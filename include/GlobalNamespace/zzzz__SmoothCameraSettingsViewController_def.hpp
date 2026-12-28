#pragma once
// IWYU pragma private; include "GlobalNamespace/SmoothCameraSettingsViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ViewController_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SmoothCameraSettingsViewController)
namespace GlobalNamespace {
class FormattedFloatListSettingsController;
}
namespace GlobalNamespace {
class SettingsManager;
}
namespace HMUI {
class ToggleBinder;
}
namespace UnityEngine::UI {
class Toggle;
}
// Forward declare root types
namespace GlobalNamespace {
class SmoothCameraSettingsViewController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SmoothCameraSettingsViewController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SmoothCameraSettingsViewController*, "", "SmoothCameraSettingsViewController");
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: SmoothCameraSettingsViewController
class CORDL_TYPE SmoothCameraSettingsViewController : public ::HMUI::ViewController {
public:
  // Declarations
  /// @brief Field _enabledToggle, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__enabledToggle, put = __cordl_internal_set__enabledToggle)) ::UnityW<::UnityEngine::UI::Toggle> _enabledToggle;

  /// @brief Field _fovSettingsList, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__fovSettingsList, put = __cordl_internal_set__fovSettingsList)) ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> _fovSettingsList;

  /// @brief Field _settingsManager, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsManager, put = __cordl_internal_set__settingsManager)) ::GlobalNamespace::SettingsManager* _settingsManager;

  /// @brief Field _toggleBinder, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__toggleBinder, put = __cordl_internal_set__toggleBinder)) ::HMUI::ToggleBinder* _toggleBinder;

  /// @brief Method DidActivate, addr 0x5e62294, size 0x1a0, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method DidDeactivate, addr 0x5e62434, size 0x8c, virtual true, abstract: false, final false
  inline void DidDeactivate(bool removedFromHierarchy, bool screenSystemDisabling);

  /// @brief Method HandleEnabledChanged, addr 0x5e624e8, size 0x1c, virtual false, abstract: false, final false
  inline void HandleEnabledChanged(bool newValue);

  /// @brief Method HandleFovChanged, addr 0x5e62504, size 0x18, virtual false, abstract: false, final false
  inline void HandleFovChanged(::GlobalNamespace::FormattedFloatListSettingsController* controller, float_t newValue);

  static inline ::GlobalNamespace::SmoothCameraSettingsViewController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e624c0, size 0x28, virtual true, abstract: false, final false
  inline void OnDestroy();

  constexpr ::UnityW<::UnityEngine::UI::Toggle> const& __cordl_internal_get__enabledToggle() const;

  constexpr ::UnityW<::UnityEngine::UI::Toggle>& __cordl_internal_get__enabledToggle();

  constexpr ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> const& __cordl_internal_get__fovSettingsList() const;

  constexpr ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController>& __cordl_internal_get__fovSettingsList();

  constexpr ::GlobalNamespace::SettingsManager* const& __cordl_internal_get__settingsManager() const;

  constexpr ::GlobalNamespace::SettingsManager*& __cordl_internal_get__settingsManager();

  constexpr ::HMUI::ToggleBinder* const& __cordl_internal_get__toggleBinder() const;

  constexpr ::HMUI::ToggleBinder*& __cordl_internal_get__toggleBinder();

  constexpr void __cordl_internal_set__enabledToggle(::UnityW<::UnityEngine::UI::Toggle> value);

  constexpr void __cordl_internal_set__fovSettingsList(::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> value);

  constexpr void __cordl_internal_set__settingsManager(::GlobalNamespace::SettingsManager* value);

  constexpr void __cordl_internal_set__toggleBinder(::HMUI::ToggleBinder* value);

  /// @brief Method .ctor, addr 0x5e6251c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SmoothCameraSettingsViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SmoothCameraSettingsViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SmoothCameraSettingsViewController(SmoothCameraSettingsViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SmoothCameraSettingsViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SmoothCameraSettingsViewController(SmoothCameraSettingsViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6598 };

  /// [SerializeField]
  /// @brief Field _enabledToggle, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Toggle> ____enabledToggle;

  /// [SerializeField]
  /// @brief Field _fovSettingsList, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> ____fovSettingsList;

  /// [Inject]
  /// @brief Field _settingsManager, offset: 0x88, size: 0x8, def value: None
  ::GlobalNamespace::SettingsManager* ____settingsManager;

  /// @brief Field _toggleBinder, offset: 0x90, size: 0x8, def value: None
  ::HMUI::ToggleBinder* ____toggleBinder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SmoothCameraSettingsViewController, ____enabledToggle) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SmoothCameraSettingsViewController, ____fovSettingsList) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SmoothCameraSettingsViewController, ____settingsManager) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SmoothCameraSettingsViewController, ____toggleBinder) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SmoothCameraSettingsViewController) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
