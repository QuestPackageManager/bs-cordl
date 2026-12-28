#pragma once
// IWYU pragma private; include "BeatSaber/Settings/DebugSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(DebugSettings)
// Forward declare root types
namespace BeatSaber::Settings {
struct DebugSettings;
}
// Write type traits
MARK_VAL_T(::BeatSaber::Settings::DebugSettings);
DEFINE_IL2CPP_CLASS(::BeatSaber::Settings::DebugSettings, "BeatSaber.Settings", "DebugSettings");
// Dependencies
namespace BeatSaber::Settings {
// Is value type: true
// CS Name: BeatSaber.Settings.DebugSettings
struct CORDL_TYPE DebugSettings {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugSettings();

  // Ctor Parameters [CppParam { name: "showBeatmapLevelVersion", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "disableVRTrackingInAutoplayPS4", ty: "bool", modifiers:
  // "", def_value: None, comment: None }]
  constexpr DebugSettings(bool showBeatmapLevelVersion, bool disableVRTrackingInAutoplayPS4) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22875 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x2 };

  /// @brief Field showBeatmapLevelVersion, offset: 0x0, size: 0x1, def value: None
  bool showBeatmapLevelVersion;

  /// @brief Field disableVRTrackingInAutoplayPS4, offset: 0x1, size: 0x1, def value: None
  bool disableVRTrackingInAutoplayPS4;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::Settings::DebugSettings, showBeatmapLevelVersion) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Settings::DebugSettings, disableVRTrackingInAutoplayPS4) == 0x1, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::Settings::DebugSettings) == 0x2, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Settings
