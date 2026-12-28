#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapDataAssetsModel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(BeatmapDataAssetsModel)
namespace GlobalNamespace {
struct BeatmapLevelDataVersion;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapDataAssetsModel;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapDataAssetsModel*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapDataAssetsModel*, "", "BeatmapDataAssetsModel");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapDataAssetsModel
class CORDL_TYPE BeatmapDataAssetsModel : public ::System::Object {
public:
  // Declarations
  /// @brief Field kBeatmapLevelsDataStreamingAssetsPath, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_kBeatmapLevelsDataStreamingAssetsPath, put = setStaticF_kBeatmapLevelsDataStreamingAssetsPath)) ::StringW kBeatmapLevelsDataStreamingAssetsPath;

  /// @brief Method AssetBundleStreamingAssetsPathForAssetBundleName, addr 0x39b94e8, size 0x98, virtual false, abstract: false, final false
  static inline ::StringW AssetBundleStreamingAssetsPathForAssetBundleName(::StringW assetBundleName);

  /// @brief Method GetAssetBundleNameForBeatmapLevel, addr 0x39b93a4, size 0x90, virtual false, abstract: false, final false
  static inline ::StringW GetAssetBundleNameForBeatmapLevel(::StringW levelID, ::GlobalNamespace::BeatmapLevelDataVersion version);

  /// @brief Method GetAssetBundleStreamingAssetsPathForBeatmapLevelId, addr 0x39b9434, size 0xb4, virtual false, abstract: false, final false
  static inline ::StringW GetAssetBundleStreamingAssetsPathForBeatmapLevelId(::StringW levelID, ::GlobalNamespace::BeatmapLevelDataVersion version);

  /// @brief Method GetBeatmapLevelAssetFilenameForBeatmapLevel, addr 0x39b92b4, size 0x50, virtual false, abstract: false, final false
  static inline ::StringW GetBeatmapLevelAssetFilenameForBeatmapLevel(::StringW levelID);

  /// @brief Method GetBeatmapLevelDataAssetFilenameForBeatmapLevel, addr 0x39b9264, size 0x50, virtual false, abstract: false, final false
  static inline ::StringW GetBeatmapLevelDataAssetFilenameForBeatmapLevel(::StringW levelID);

  /// @brief Method GetBeatmapLevelDataAssetNameForBeatmapLevel, addr 0x39b9354, size 0x50, virtual false, abstract: false, final false
  static inline ::StringW GetBeatmapLevelDataAssetNameForBeatmapLevel(::StringW levelID);

  /// @brief Method GetBeatmapLevelPackAssetFilename, addr 0x39b9304, size 0x50, virtual false, abstract: false, final false
  static inline ::StringW GetBeatmapLevelPackAssetFilename(::StringW packId);

  static inline ::StringW getStaticF_kBeatmapLevelsDataStreamingAssetsPath();

  static inline void setStaticF_kBeatmapLevelsDataStreamingAssetsPath(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapDataAssetsModel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapDataAssetsModel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapDataAssetsModel(BeatmapDataAssetsModel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapDataAssetsModel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapDataAssetsModel(BeatmapDataAssetsModel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14396 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BeatmapDataAssetsModel) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
