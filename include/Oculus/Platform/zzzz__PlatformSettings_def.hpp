#pragma once
// IWYU pragma private; include "Oculus/Platform/PlatformSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlatformSettings)
// Forward declare root types
namespace Oculus::Platform {
class PlatformSettings;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::PlatformSettings*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::PlatformSettings*, "Oculus.Platform", "PlatformSettings");
// Dependencies UnityEngine.ScriptableObject
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.PlatformSettings
class CORDL_TYPE PlatformSettings : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  /// @brief Field instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_instance, put = setStaticF_instance)) ::UnityW<::Oculus::Platform::PlatformSettings> instance;

  /// @brief Field ovrAppID, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_ovrAppID, put = __cordl_internal_set_ovrAppID)) ::StringW ovrAppID;

  /// @brief Field ovrMobileAppID, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_ovrMobileAppID, put = __cordl_internal_set_ovrMobileAppID)) ::StringW ovrMobileAppID;

  /// @brief Field ovrUseMobileAppIDInEditor, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get_ovrUseMobileAppIDInEditor, put = __cordl_internal_set_ovrUseMobileAppIDInEditor)) bool ovrUseMobileAppIDInEditor;

  /// @brief Field ovrUseStandalonePlatform, offset 0x29, size 0x1
  __declspec(property(get = __cordl_internal_get_ovrUseStandalonePlatform, put = __cordl_internal_set_ovrUseStandalonePlatform)) bool ovrUseStandalonePlatform;

  static inline ::Oculus::Platform::PlatformSettings* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_ovrAppID() const;

  constexpr ::StringW& __cordl_internal_get_ovrAppID();

  constexpr ::StringW const& __cordl_internal_get_ovrMobileAppID() const;

  constexpr ::StringW& __cordl_internal_get_ovrMobileAppID();

  constexpr bool const& __cordl_internal_get_ovrUseMobileAppIDInEditor() const;

  constexpr bool& __cordl_internal_get_ovrUseMobileAppIDInEditor();

  constexpr bool const& __cordl_internal_get_ovrUseStandalonePlatform() const;

  constexpr bool& __cordl_internal_get_ovrUseStandalonePlatform();

  constexpr void __cordl_internal_set_ovrAppID(::StringW value);

  constexpr void __cordl_internal_set_ovrMobileAppID(::StringW value);

  constexpr void __cordl_internal_set_ovrUseMobileAppIDInEditor(bool value);

  constexpr void __cordl_internal_set_ovrUseStandalonePlatform(bool value);

  /// @brief Method .ctor, addr 0x6229784, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityW<::Oculus::Platform::PlatformSettings> getStaticF_instance();

  /// @brief Method get_AppID, addr 0x621cc8c, size 0x1c, virtual false, abstract: false, final false
  static inline ::StringW get_AppID();

  /// @brief Method get_Instance, addr 0x6229574, size 0x138, virtual false, abstract: false, final false
  static inline ::UnityW<::Oculus::Platform::PlatformSettings> get_Instance();

  /// @brief Method get_MobileAppID, addr 0x621cc54, size 0x1c, virtual false, abstract: false, final false
  static inline ::StringW get_MobileAppID();

  /// @brief Method get_UseMobileAppIDInEditor, addr 0x621cc70, size 0x1c, virtual false, abstract: false, final false
  static inline bool get_UseMobileAppIDInEditor();

  /// @brief Method get_UseStandalonePlatform, addr 0x621c168, size 0x1c, virtual false, abstract: false, final false
  static inline bool get_UseStandalonePlatform();

  static inline void setStaticF_instance(::UnityW<::Oculus::Platform::PlatformSettings> value);

  /// @brief Method set_AppID, addr 0x62296ac, size 0x20, virtual false, abstract: false, final false
  static inline void set_AppID(::StringW value);

  /// @brief Method set_Instance, addr 0x6229734, size 0x50, virtual false, abstract: false, final false
  static inline void set_Instance(::Oculus::Platform::PlatformSettings* value);

  /// @brief Method set_MobileAppID, addr 0x62296cc, size 0x20, virtual false, abstract: false, final false
  static inline void set_MobileAppID(::StringW value);

  /// @brief Method set_UseMobileAppIDInEditor, addr 0x6229710, size 0x24, virtual false, abstract: false, final false
  static inline void set_UseMobileAppIDInEditor(bool value);

  /// @brief Method set_UseStandalonePlatform, addr 0x62296ec, size 0x24, virtual false, abstract: false, final false
  static inline void set_UseStandalonePlatform(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlatformSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlatformSettings(PlatformSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlatformSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlatformSettings(PlatformSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18548 };

  /// [SerializeField]
  /// @brief Field ovrAppID, offset: 0x18, size: 0x8, def value: None
  ::StringW ___ovrAppID;

  /// [SerializeField]
  /// @brief Field ovrMobileAppID, offset: 0x20, size: 0x8, def value: None
  ::StringW ___ovrMobileAppID;

  /// [SerializeField]
  /// @brief Field ovrUseMobileAppIDInEditor, offset: 0x28, size: 0x1, def value: None
  bool ___ovrUseMobileAppIDInEditor;

  /// [SerializeField]
  /// @brief Field ovrUseStandalonePlatform, offset: 0x29, size: 0x1, def value: None
  bool ___ovrUseStandalonePlatform;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::PlatformSettings, ___ovrAppID) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Oculus::Platform::PlatformSettings, ___ovrMobileAppID) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Oculus::Platform::PlatformSettings, ___ovrUseMobileAppIDInEditor) == 0x28, "Offset mismatch!");

static_assert(offsetof(::Oculus::Platform::PlatformSettings, ___ovrUseStandalonePlatform) == 0x29, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::PlatformSettings) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
