#pragma once
// IWYU pragma private; include "GlobalNamespace/SettingsManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/Settings/zzzz__Settings_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SettingsManager)
namespace BeatSaber::Settings {
struct Settings;
}
namespace GlobalNamespace {
struct HardwareCategory;
}
// Forward declare root types
namespace GlobalNamespace {
class SettingsManager;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SettingsManager*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SettingsManager*, "", "SettingsManager");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies BeatSaber.Settings.Settings, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SettingsManager
class CORDL_TYPE SettingsManager : public ::System::Object {
public:
  // Declarations
  /// @brief Field settings, offset 0x10, size 0xf0
  __declspec(property(get = __cordl_internal_get_settings, put = __cordl_internal_set_settings)) ::BeatSaber::Settings::Settings settings;

  /// @brief Field skipValidation, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF_skipValidation, put = setStaticF_skipValidation)) bool skipValidation;

  /// @brief Method AdjustPlatformSettings, addr 0x352bd30, size 0x128, virtual false, abstract: false, final false
  static inline void AdjustPlatformSettings(::by_ref<::BeatSaber::Settings::Settings> settings, ::GlobalNamespace::HardwareCategory platform);

  /// @brief Method CreateInstanceWithCurrentPlatformPreset, addr 0x352eb8c, size 0x70, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SettingsManager* CreateInstanceWithCurrentPlatformPreset();

  /// @brief Method CreateUninitialized, addr 0x352eb48, size 0x44, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SettingsManager* CreateUninitialized();

  /// @brief Method GetCurrentPlatformPreset, addr 0x352ebfc, size 0x10, virtual false, abstract: false, final false
  static inline ::by_ref<::BeatSaber::Settings::Settings> GetCurrentPlatformPreset();

  /// @brief Method GetPlatformPreset, addr 0x352bb00, size 0x104, virtual false, abstract: false, final false
  static inline ::by_ref<::BeatSaber::Settings::Settings> GetPlatformPreset(::GlobalNamespace::HardwareCategory platform);

  static inline ::GlobalNamespace::SettingsManager* New_ctor();

  constexpr ::BeatSaber::Settings::Settings const& __cordl_internal_get_settings() const;

  constexpr ::BeatSaber::Settings::Settings& __cordl_internal_get_settings();

  constexpr void __cordl_internal_set_settings(::BeatSaber::Settings::Settings value);

  /// @brief Method .ctor, addr 0x352eb44, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline bool getStaticF_skipValidation();

  static inline void setStaticF_skipValidation(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SettingsManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SettingsManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SettingsManager(SettingsManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SettingsManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SettingsManager(SettingsManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22782 };

  /// @brief Field settings, offset: 0x10, size: 0xf0, def value: None
  ::BeatSaber::Settings::Settings ___settings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SettingsManager, ___settings) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SettingsManager) == 0x100, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
