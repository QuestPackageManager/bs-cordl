#! /usr/bin/pwsh

Param(
    [Parameter(Mandatory=$true)]
    [String] $ApkFile="",
    [String] $CordlPath="cordl",
    [Switch] $NoCommit,
    [Switch] $IgnoreChanges
)

if (-not (Test-Path $ApkFile)) {
    Write-Output "File does not exist"
    exit 1
}

$qpmCmd = if (Get-Command qpm2 -ErrorAction SilentlyContinue) { "qpm2" } else { "qpm" }

git fetch origin main
$githead = git log origin/main..HEAD
if ("$githead".Length -ne 0 -and -not $IgnoreChanges) {
    Write-Output 'You have unpushed local changes, it is recommended to reset the git tree using `git reset --hard origin/main`'
    Write-Output 'If you would like to continue anyway, re-run this script with `-IgnoreChanges`'
}

# Extract il2cpp files from apk
apktool d $ApkFile -f -o "$PSScriptRoot/apk"
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
Copy-Item "$PSScriptRoot/apk/lib/arm64-v8a/libil2cpp.so" $PSScriptRoot
Copy-Item "$PSScriptRoot/apk/assets/bin/Data/Managed/Metadata/global-metadata.dat" $PSScriptRoot

& $CordlPath --metadata "$PSScriptRoot/global-metadata.dat" --libil2cpp "$PSScriptRoot/libil2cpp.so" cpp --format
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

# Move generated headers
Remove-Item -Recurse -Force "$PSScriptRoot/include"
Move-Item "$PSScriptRoot/codegen/include" $PSScriptRoot
Remove-Item -Recurse -Force "$PSScriptRoot/codegen"

# Generate types.json
& $CordlPath --metadata "$PSScriptRoot/global-metadata.dat" --libil2cpp "$PSScriptRoot/libil2cpp.so" single-json
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
Move-Item "$PSScriptRoot/cordl.json" "$PSScriptRoot/types.json" -Force
if (Test-Path "$PSScriptRoot/types.json.zip" -ErrorAction SilentlyContinue) {
    Remove-Item "$PSScriptRoot/types.json.zip" -Force
}
Compress-Archive -Path "$PSScriptRoot/types.json" -DestinationPath "$PSScriptRoot/types.json.zip"
Remove-Item "$PSScriptRoot/types.json" -Force

# Create version.txt and update QMOD_GAME_VERSION in qpm2.json
$content = Get-Content "$PSScriptRoot/apk/apktool.yml"
$versionline = ($content -match 'versionName:\s*[\.\d_]+' | Select-Object -First 1)
$version = $versionline.Trim().Split(" ")[1]
[System.IO.File]::WriteAllText("$PSScriptRoot/include/version.txt", $version)

$qpmJsonPath = "$PSScriptRoot/qpm2.json"
$qpmText = [System.IO.File]::ReadAllText($qpmJsonPath)
$qpmText = [regex]::Replace($qpmText, '("QMOD_GAME_VERSION"\s*:\s*")[^"]*(")', "`${1}$version`${2}")
[System.IO.File]::WriteAllText($qpmJsonPath, $qpmText)

Remove-Item -Recurse -Force "$PSScriptRoot/apk"
Remove-Item -Force "$PSScriptRoot/libil2cpp.so"
Remove-Item -Force "$PSScriptRoot/global-metadata.dat"

# Ensure generated headers are correct
& $qpmCmd restore --update
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
& $qpmCmd build
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

if (-not $NoCommit) {
    git add include qpm2.json qpm2.shared.json types.json.zip
    git commit -m "Update for $version"
    Write-Output "Committed changes, use `git push` to push changes to remote"
}
