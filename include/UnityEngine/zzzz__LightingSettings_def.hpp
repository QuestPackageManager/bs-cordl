#pragma once
// IWYU pragma private; include "UnityEngine/LightingSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(LightingSettings)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace UnityEngine {
class LightingSettings;
}
// Write type traits
MARK_REF_T(::UnityEngine::LightingSettings*);
DEFINE_IL2CPP_CLASS(::UnityEngine::LightingSettings*, "UnityEngine", "LightingSettings");
// [PreventReadOnlyInstanceModification]
// [NativeHeader("Runtime/Graphics/LightingSettings.h")]
// Dependencies UnityEngine.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.LightingSettings
class CORDL_TYPE LightingSettings : public ::UnityEngine::Object {
public:
  // Declarations
  /// @brief [NativeName("EnableBakedLightmaps")]
  __declspec(property(get = get_bakedGI, put = set_bakedGI)) bool bakedGI;

  /// @brief [NativeName("RealtimeEnvironmentLighting")]
  __declspec(property(get = get_realtimeEnvironmentLighting, put = set_realtimeEnvironmentLighting)) bool realtimeEnvironmentLighting;

  /// @brief [NativeName("EnableRealtimeLightmaps")]
  __declspec(property(get = get_realtimeGI, put = set_realtimeGI)) bool realtimeGI;

  __declspec(property(get = get_usingShadowmask, put = set_usingShadowmask)) bool usingShadowmask;

  /// [FreeFunction("GetLightingSettingsPtr")]
  /// @brief Method GetActiveSettings, addr 0x6ef6584, size 0x114, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::LightingSettings> GetActiveSettings();

  /// @brief Method GetActiveSettings_Injected, addr 0x6ef6698, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetActiveSettings_Injected();

  /// @brief Method Internal_Create, addr 0x6ef6548, size 0x3c, virtual false, abstract: false, final false
  static inline void Internal_Create(/* [Writable] */ ::UnityEngine::LightingSettings* self);

  /// [RequiredByNativeCode]
  /// @brief Method LightingSettingsDontStripMe, addr 0x6ef64cc, size 0x4, virtual false, abstract: false, final false
  inline void LightingSettingsDontStripMe();

  static inline ::UnityEngine::LightingSettings* New_ctor();

  /// @brief Method .ctor, addr 0x6ef64d0, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_bakedGI, addr 0x6ef66c0, size 0x80, virtual false, abstract: false, final false
  inline bool get_bakedGI();

  /// @brief Method get_bakedGI_Injected, addr 0x6ef6740, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_bakedGI_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_realtimeEnvironmentLighting, addr 0x6ef69e0, size 0x80, virtual false, abstract: false, final false
  inline bool get_realtimeEnvironmentLighting();

  /// @brief Method get_realtimeEnvironmentLighting_Injected, addr 0x6ef6a60, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_realtimeEnvironmentLighting_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_realtimeGI, addr 0x6ef6850, size 0x80, virtual false, abstract: false, final false
  inline bool get_realtimeGI();

  /// @brief Method get_realtimeGI_Injected, addr 0x6ef68d0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_realtimeGI_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_usingShadowmask, addr 0x6ef6b70, size 0x80, virtual false, abstract: false, final false
  inline bool get_usingShadowmask();

  /// @brief Method get_usingShadowmask_Injected, addr 0x6ef6bf0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_usingShadowmask_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_bakedGI, addr 0x6ef677c, size 0x90, virtual false, abstract: false, final false
  inline void set_bakedGI(bool value);

  /// @brief Method set_bakedGI_Injected, addr 0x6ef680c, size 0x44, virtual false, abstract: false, final false
  static inline void set_bakedGI_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_realtimeEnvironmentLighting, addr 0x6ef6a9c, size 0x90, virtual false, abstract: false, final false
  inline void set_realtimeEnvironmentLighting(bool value);

  /// @brief Method set_realtimeEnvironmentLighting_Injected, addr 0x6ef6b2c, size 0x44, virtual false, abstract: false, final false
  static inline void set_realtimeEnvironmentLighting_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_realtimeGI, addr 0x6ef690c, size 0x90, virtual false, abstract: false, final false
  inline void set_realtimeGI(bool value);

  /// @brief Method set_realtimeGI_Injected, addr 0x6ef699c, size 0x44, virtual false, abstract: false, final false
  static inline void set_realtimeGI_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_usingShadowmask, addr 0x6ef6c2c, size 0x90, virtual false, abstract: false, final false
  inline void set_usingShadowmask(bool value);

  /// @brief Method set_usingShadowmask_Injected, addr 0x6ef6cbc, size 0x44, virtual false, abstract: false, final false
  static inline void set_usingShadowmask_Injected(::System::IntPtr _unity_self, bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightingSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightingSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightingSettings(LightingSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightingSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightingSettings(LightingSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9689 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::LightingSettings) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
