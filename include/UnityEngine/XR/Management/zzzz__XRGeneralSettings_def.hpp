#pragma once
// IWYU pragma private; include "UnityEngine/XR/Management/XRGeneralSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XRGeneralSettings)
namespace UnityEngine::XR::Management {
class XRManagerSettings;
}
// Forward declare root types
namespace UnityEngine::XR::Management {
class XRGeneralSettings;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::Management::XRGeneralSettings*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::Management::XRGeneralSettings*, "UnityEngine.XR.Management", "XRGeneralSettings");
// Dependencies UnityEngine.ScriptableObject
namespace UnityEngine::XR::Management {
// Is value type: false
// CS Name: UnityEngine.XR.Management.XRGeneralSettings
class CORDL_TYPE XRGeneralSettings : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  __declspec(property(get = get_AssignedSettings)) ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> AssignedSettings;

  __declspec(property(get = get_InitManagerOnStart)) bool InitManagerOnStart;

  __declspec(property(get = get_Manager, put = set_Manager)) ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> Manager;

  /// @brief Field k_SettingsKey, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_SettingsKey, put = setStaticF_k_SettingsKey)) ::StringW k_SettingsKey;

  /// @brief Field m_InitManagerOnStart, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_m_InitManagerOnStart, put = __cordl_internal_set_m_InitManagerOnStart)) bool m_InitManagerOnStart;

  /// @brief Field m_LoaderManagerInstance, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LoaderManagerInstance, put = __cordl_internal_set_m_LoaderManagerInstance)) ::UnityW<::UnityEngine::XR::Management::XRManagerSettings>
      m_LoaderManagerInstance;

  /// @brief Field m_ProviderIntialized, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ProviderIntialized, put = __cordl_internal_set_m_ProviderIntialized)) bool m_ProviderIntialized;

  /// @brief Field m_ProviderStarted, offset 0x31, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ProviderStarted, put = __cordl_internal_set_m_ProviderStarted)) bool m_ProviderStarted;

  /// @brief Field m_XRManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_XRManager, put = __cordl_internal_set_m_XRManager)) ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> m_XRManager;

  /// @brief Field s_RuntimeSettingsInstance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_RuntimeSettingsInstance, put = setStaticF_s_RuntimeSettingsInstance)) ::UnityW<::UnityEngine::XR::Management::XRGeneralSettings> s_RuntimeSettingsInstance;

  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)2)]
  /// @brief Method AttemptInitializeXRSDKOnLoad, addr 0x6e4c3b4, size 0xf4, virtual false, abstract: false, final false
  static inline void AttemptInitializeXRSDKOnLoad();

  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)3)]
  /// @brief Method AttemptStartXRSDKOnBeforeSplashScreen, addr 0x6e4c750, size 0xf4, virtual false, abstract: false, final false
  static inline void AttemptStartXRSDKOnBeforeSplashScreen();

  /// @brief Method Awake, addr 0x6e4bff0, size 0x168, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method DeInitXRSDK, addr 0x6e4c244, size 0xb4, virtual false, abstract: false, final false
  inline void DeInitXRSDK();

  /// @brief Method InitXRSDK, addr 0x6e4c4a8, size 0x2a8, virtual false, abstract: false, final false
  inline void InitXRSDK();

  static inline ::UnityEngine::XR::Management::XRGeneralSettings* New_ctor();

  /// @brief Method OnDestroy, addr 0x6e4c3b0, size 0x4, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Quit, addr 0x6e4c158, size 0xec, virtual false, abstract: false, final false
  static inline void Quit();

  /// @brief Method Start, addr 0x6e4c2f8, size 0x4, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method StartXRSDK, addr 0x6e4c2fc, size 0xb4, virtual false, abstract: false, final false
  inline void StartXRSDK();

  /// @brief Method StopXRSDK, addr 0x6e4cb30, size 0xb0, virtual false, abstract: false, final false
  inline void StopXRSDK();

  constexpr bool const& __cordl_internal_get_m_InitManagerOnStart() const;

  constexpr bool& __cordl_internal_get_m_InitManagerOnStart();

  constexpr ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> const& __cordl_internal_get_m_LoaderManagerInstance() const;

  constexpr ::UnityW<::UnityEngine::XR::Management::XRManagerSettings>& __cordl_internal_get_m_LoaderManagerInstance();

  constexpr bool const& __cordl_internal_get_m_ProviderIntialized() const;

  constexpr bool& __cordl_internal_get_m_ProviderIntialized();

  constexpr bool const& __cordl_internal_get_m_ProviderStarted() const;

  constexpr bool& __cordl_internal_get_m_ProviderStarted();

  constexpr ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> const& __cordl_internal_get_m_XRManager() const;

  constexpr ::UnityW<::UnityEngine::XR::Management::XRManagerSettings>& __cordl_internal_get_m_XRManager();

  constexpr void __cordl_internal_set_m_InitManagerOnStart(bool value);

  constexpr void __cordl_internal_set_m_LoaderManagerInstance(::UnityW<::UnityEngine::XR::Management::XRManagerSettings> value);

  constexpr void __cordl_internal_set_m_ProviderIntialized(bool value);

  constexpr void __cordl_internal_set_m_ProviderStarted(bool value);

  constexpr void __cordl_internal_set_m_XRManager(::UnityW<::UnityEngine::XR::Management::XRManagerSettings> value);

  /// @brief Method .ctor, addr 0x6e4cdb8, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::StringW getStaticF_k_SettingsKey();

  static inline ::UnityW<::UnityEngine::XR::Management::XRGeneralSettings> getStaticF_s_RuntimeSettingsInstance();

  /// @brief Method get_AssignedSettings, addr 0x6e4bfe0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> get_AssignedSettings();

  /// @brief Method get_InitManagerOnStart, addr 0x6e4bfe8, size 0x8, virtual false, abstract: false, final false
  inline bool get_InitManagerOnStart();

  /// @brief Method get_Instance, addr 0x6e4bf84, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::XR::Management::XRGeneralSettings> get_Instance();

  /// @brief Method get_Manager, addr 0x6e4bf74, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> get_Manager();

  static inline void setStaticF_k_SettingsKey(::StringW value);

  static inline void setStaticF_s_RuntimeSettingsInstance(::UnityW<::UnityEngine::XR::Management::XRGeneralSettings> value);

  /// @brief Method set_Manager, addr 0x6e4bf7c, size 0x8, virtual false, abstract: false, final false
  inline void set_Manager(::UnityEngine::XR::Management::XRManagerSettings* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRGeneralSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRGeneralSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRGeneralSettings(XRGeneralSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRGeneralSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRGeneralSettings(XRGeneralSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23814 };

  /// [SerializeField]
  /// @brief Field m_LoaderManagerInstance, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> ___m_LoaderManagerInstance;

  /// [SerializeField]
  /// [Tooltip("Toggling this on/off will enable/disable the automatic startup of XR at run time.")]
  /// @brief Field m_InitManagerOnStart, offset: 0x20, size: 0x1, def value: None
  bool ___m_InitManagerOnStart;

  /// @brief Field m_XRManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::XR::Management::XRManagerSettings> ___m_XRManager;

  /// @brief Field m_ProviderIntialized, offset: 0x30, size: 0x1, def value: None
  bool ___m_ProviderIntialized;

  /// @brief Field m_ProviderStarted, offset: 0x31, size: 0x1, def value: None
  bool ___m_ProviderStarted;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::Management::XRGeneralSettings, ___m_LoaderManagerInstance) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::Management::XRGeneralSettings, ___m_InitManagerOnStart) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::Management::XRGeneralSettings, ___m_XRManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::Management::XRGeneralSettings, ___m_ProviderIntialized) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::Management::XRGeneralSettings, ___m_ProviderStarted) == 0x31, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::Management::XRGeneralSettings) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::Management
