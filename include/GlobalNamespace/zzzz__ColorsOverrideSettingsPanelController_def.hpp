#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorsOverrideSettingsPanelController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ColorsOverrideSettingsPanelController)
namespace BeatSaber::Analytics::Settings {
class SettingsChangeAnalytics;
}
namespace GlobalNamespace {
class ColorSchemeDropdown;
}
namespace GlobalNamespace {
class ColorScheme;
}
namespace GlobalNamespace {
class ColorSchemesSettings;
}
namespace GlobalNamespace {
class EditColorSchemeController;
}
namespace GlobalNamespace {
class IAnalyticsModel;
}
namespace GlobalNamespace {
class IRefreshable;
}
namespace HMUI {
class ButtonBinder;
}
namespace HMUI {
class DropdownWithTableView;
}
namespace HMUI {
class ModalView;
}
namespace HMUI {
class PanelAnimationSO;
}
namespace HMUI {
class SimpleTextDropdown;
}
namespace UnityEngine::UI {
class Button;
}
namespace UnityEngine::UI {
class Toggle;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorsOverrideSettingsPanelController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorsOverrideSettingsPanelController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorsOverrideSettingsPanelController*, "", "ColorsOverrideSettingsPanelController");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorsOverrideSettingsPanelController
class CORDL_TYPE ColorsOverrideSettingsPanelController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _analyticsModel, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__analyticsModel, put = __cordl_internal_set__analyticsModel)) ::GlobalNamespace::IAnalyticsModel* _analyticsModel;

  /// @brief Field _buttonBinder, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__buttonBinder, put = __cordl_internal_set__buttonBinder)) ::HMUI::ButtonBinder* _buttonBinder;

  /// @brief Field _colorOverrideTypeDropdown, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__colorOverrideTypeDropdown, put = __cordl_internal_set__colorOverrideTypeDropdown)) ::UnityW<::HMUI::SimpleTextDropdown> _colorOverrideTypeDropdown;

  /// @brief Field _colorSchemeDropDown, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__colorSchemeDropDown, put = __cordl_internal_set__colorSchemeDropDown)) ::UnityW<::GlobalNamespace::ColorSchemeDropdown> _colorSchemeDropDown;

  /// @brief Field _colorSchemesSettings, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__colorSchemesSettings, put = __cordl_internal_set__colorSchemesSettings)) ::GlobalNamespace::ColorSchemesSettings* _colorSchemesSettings;

  /// @brief Field _detailsPanelGO, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__detailsPanelGO, put = __cordl_internal_set__detailsPanelGO)) ::UnityW<::UnityEngine::GameObject> _detailsPanelGO;

  /// @brief Field _dismissPanelAnimation, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__dismissPanelAnimation, put = __cordl_internal_set__dismissPanelAnimation)) ::UnityW<::HMUI::PanelAnimationSO> _dismissPanelAnimation;

  /// @brief Field _editColorSchemeButton, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__editColorSchemeButton, put = __cordl_internal_set__editColorSchemeButton)) ::UnityW<::UnityEngine::UI::Button> _editColorSchemeButton;

  /// @brief Field _editColorSchemeController, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__editColorSchemeController, put = __cordl_internal_set__editColorSchemeController)) ::UnityW<::GlobalNamespace::EditColorSchemeController>
      _editColorSchemeController;

  /// @brief Field _editColorSchemeModalView, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__editColorSchemeModalView, put = __cordl_internal_set__editColorSchemeModalView)) ::UnityW<::HMUI::ModalView> _editColorSchemeModalView;

  /// @brief Field _initialized, offset 0x80, size 0x1
  __declspec(property(get = __cordl_internal_get__initialized, put = __cordl_internal_set__initialized)) bool _initialized;

  /// @brief Field _isDirty, offset 0x90, size 0x1
  __declspec(property(get = __cordl_internal_get__isDirty, put = __cordl_internal_set__isDirty)) bool _isDirty;

  /// @brief Field _overrideColorsToggle, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__overrideColorsToggle, put = __cordl_internal_set__overrideColorsToggle)) ::UnityW<::UnityEngine::UI::Toggle> _overrideColorsToggle;

  /// @brief Field _presentPanelAnimation, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__presentPanelAnimation, put = __cordl_internal_set__presentPanelAnimation)) ::UnityW<::HMUI::PanelAnimationSO> _presentPanelAnimation;

  /// @brief Field _settingsChangeAnalytics, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsChangeAnalytics,
                      put = __cordl_internal_set__settingsChangeAnalytics)) ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* _settingsChangeAnalytics;

  __declspec(property(get = get_editColorSchemeModalView)) ::UnityW<::HMUI::ModalView> editColorSchemeModalView;

  /// @brief Convert operator to "::GlobalNamespace::IRefreshable"
  constexpr operator ::GlobalNamespace::IRefreshable*() noexcept;

  /// @brief Method HandleColorOverrideTypeDropdownDidSelectCellWithIdx, addr 0x5d5e330, size 0x18, virtual false, abstract: false, final false
  inline void HandleColorOverrideTypeDropdownDidSelectCellWithIdx(::HMUI::DropdownWithTableView* _, int32_t idx);

  /// @brief Method HandleDropDownDidSelectCellWithIdx, addr 0x5d5de80, size 0x1dc, virtual false, abstract: false, final false
  inline void HandleDropDownDidSelectCellWithIdx(::HMUI::DropdownWithTableView* dropDownWithTableView, int32_t idx);

  /// @brief Method HandleEditColorSchemeButtonWasPressed, addr 0x5d5e348, size 0x80, virtual false, abstract: false, final false
  inline void HandleEditColorSchemeButtonWasPressed();

  /// @brief Method HandleEditColorSchemeControllerDidChangeColorScheme, addr 0x5d5e430, size 0x2c, virtual false, abstract: false, final false
  inline void HandleEditColorSchemeControllerDidChangeColorScheme(::GlobalNamespace::ColorScheme* colorScheme);

  /// @brief Method HandleEditColorSchemeControllerDidFinish, addr 0x5d5e3dc, size 0x54, virtual false, abstract: false, final false
  inline void HandleEditColorSchemeControllerDidFinish();

  /// @brief Method HandleOverrideColorsToggleValueChanged, addr 0x5d5e05c, size 0x2d4, virtual false, abstract: false, final false
  inline void HandleOverrideColorsToggleValueChanged(bool isOn);

  /// @brief Method HideDropdown, addr 0x5d5de34, size 0x4c, virtual false, abstract: false, final false
  inline void HideDropdown(bool animated);

  static inline ::GlobalNamespace::ColorsOverrideSettingsPanelController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d5d70c, size 0x338, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnDisable, addr 0x5d5dbb0, size 0x70, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5d5dc20, size 0x10, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method Refresh, addr 0x5d5dc30, size 0x204, virtual true, abstract: false, final true
  inline void Refresh();

  /// @brief Method SetData, addr 0x5d5d150, size 0x450, virtual false, abstract: false, final false
  inline void SetData(::GlobalNamespace::ColorSchemesSettings* colorSchemesSettings);

  /// [CompilerGenerated]
  /// @brief Method <HandleOverrideColorsToggleValueChanged>b__26_0, addr 0x5d5e460, size 0x1c, virtual false, abstract: false, final false
  inline void _HandleOverrideColorsToggleValueChanged_b__26_0();

  constexpr ::GlobalNamespace::IAnalyticsModel* const& __cordl_internal_get__analyticsModel() const;

  constexpr ::GlobalNamespace::IAnalyticsModel*& __cordl_internal_get__analyticsModel();

  constexpr ::HMUI::ButtonBinder* const& __cordl_internal_get__buttonBinder() const;

  constexpr ::HMUI::ButtonBinder*& __cordl_internal_get__buttonBinder();

  constexpr ::UnityW<::HMUI::SimpleTextDropdown> const& __cordl_internal_get__colorOverrideTypeDropdown() const;

  constexpr ::UnityW<::HMUI::SimpleTextDropdown>& __cordl_internal_get__colorOverrideTypeDropdown();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeDropdown> const& __cordl_internal_get__colorSchemeDropDown() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeDropdown>& __cordl_internal_get__colorSchemeDropDown();

  constexpr ::GlobalNamespace::ColorSchemesSettings* const& __cordl_internal_get__colorSchemesSettings() const;

  constexpr ::GlobalNamespace::ColorSchemesSettings*& __cordl_internal_get__colorSchemesSettings();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__detailsPanelGO() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__detailsPanelGO();

  constexpr ::UnityW<::HMUI::PanelAnimationSO> const& __cordl_internal_get__dismissPanelAnimation() const;

  constexpr ::UnityW<::HMUI::PanelAnimationSO>& __cordl_internal_get__dismissPanelAnimation();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__editColorSchemeButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__editColorSchemeButton();

  constexpr ::UnityW<::GlobalNamespace::EditColorSchemeController> const& __cordl_internal_get__editColorSchemeController() const;

  constexpr ::UnityW<::GlobalNamespace::EditColorSchemeController>& __cordl_internal_get__editColorSchemeController();

  constexpr ::UnityW<::HMUI::ModalView> const& __cordl_internal_get__editColorSchemeModalView() const;

  constexpr ::UnityW<::HMUI::ModalView>& __cordl_internal_get__editColorSchemeModalView();

  constexpr bool const& __cordl_internal_get__initialized() const;

  constexpr bool& __cordl_internal_get__initialized();

  constexpr bool const& __cordl_internal_get__isDirty() const;

  constexpr bool& __cordl_internal_get__isDirty();

  constexpr ::UnityW<::UnityEngine::UI::Toggle> const& __cordl_internal_get__overrideColorsToggle() const;

  constexpr ::UnityW<::UnityEngine::UI::Toggle>& __cordl_internal_get__overrideColorsToggle();

  constexpr ::UnityW<::HMUI::PanelAnimationSO> const& __cordl_internal_get__presentPanelAnimation() const;

  constexpr ::UnityW<::HMUI::PanelAnimationSO>& __cordl_internal_get__presentPanelAnimation();

  constexpr ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* const& __cordl_internal_get__settingsChangeAnalytics() const;

  constexpr ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics*& __cordl_internal_get__settingsChangeAnalytics();

  constexpr void __cordl_internal_set__analyticsModel(::GlobalNamespace::IAnalyticsModel* value);

  constexpr void __cordl_internal_set__buttonBinder(::HMUI::ButtonBinder* value);

  constexpr void __cordl_internal_set__colorOverrideTypeDropdown(::UnityW<::HMUI::SimpleTextDropdown> value);

  constexpr void __cordl_internal_set__colorSchemeDropDown(::UnityW<::GlobalNamespace::ColorSchemeDropdown> value);

  constexpr void __cordl_internal_set__colorSchemesSettings(::GlobalNamespace::ColorSchemesSettings* value);

  constexpr void __cordl_internal_set__detailsPanelGO(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__dismissPanelAnimation(::UnityW<::HMUI::PanelAnimationSO> value);

  constexpr void __cordl_internal_set__editColorSchemeButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__editColorSchemeController(::UnityW<::GlobalNamespace::EditColorSchemeController> value);

  constexpr void __cordl_internal_set__editColorSchemeModalView(::UnityW<::HMUI::ModalView> value);

  constexpr void __cordl_internal_set__initialized(bool value);

  constexpr void __cordl_internal_set__isDirty(bool value);

  constexpr void __cordl_internal_set__overrideColorsToggle(::UnityW<::UnityEngine::UI::Toggle> value);

  constexpr void __cordl_internal_set__presentPanelAnimation(::UnityW<::HMUI::PanelAnimationSO> value);

  constexpr void __cordl_internal_set__settingsChangeAnalytics(::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* value);

  /// @brief Method .ctor, addr 0x5d5e45c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_editColorSchemeModalView, addr 0x5d5d148, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::HMUI::ModalView> get_editColorSchemeModalView();

  /// @brief Convert to "::GlobalNamespace::IRefreshable"
  constexpr ::GlobalNamespace::IRefreshable* i___GlobalNamespace__IRefreshable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorsOverrideSettingsPanelController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorsOverrideSettingsPanelController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorsOverrideSettingsPanelController(ColorsOverrideSettingsPanelController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorsOverrideSettingsPanelController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorsOverrideSettingsPanelController(ColorsOverrideSettingsPanelController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6939 };

  /// @brief Field kColorTypeOverrideAllLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kColorTypeOverrideAllLocalizationKey{ u"COLOR_TYPE_OVERRIDE_ALL" };

  /// @brief Field kColorTypeOverrideNotesOnlyLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kColorTypeOverrideNotesOnlyLocalizationKey{ u"COLOR_TYPE_OVERRIDE_NOTES_ONLY" };

  /// [SerializeField]
  /// @brief Field _overrideColorsToggle, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Toggle> ____overrideColorsToggle;

  /// [SerializeField]
  /// @brief Field _detailsPanelGO, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____detailsPanelGO;

  /// [SerializeField]
  /// @brief Field _colorSchemeDropDown, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeDropdown> ____colorSchemeDropDown;

  /// [SerializeField]
  /// @brief Field _editColorSchemeController, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::EditColorSchemeController> ____editColorSchemeController;

  /// [SerializeField]
  /// @brief Field _editColorSchemeModalView, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::HMUI::ModalView> ____editColorSchemeModalView;

  /// [SerializeField]
  /// @brief Field _editColorSchemeButton, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____editColorSchemeButton;

  /// [SerializeField]
  /// @brief Field _colorOverrideTypeDropdown, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::HMUI::SimpleTextDropdown> ____colorOverrideTypeDropdown;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _presentPanelAnimation, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::HMUI::PanelAnimationSO> ____presentPanelAnimation;

  /// [SerializeField]
  /// @brief Field _dismissPanelAnimation, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::HMUI::PanelAnimationSO> ____dismissPanelAnimation;

  /// [Inject]
  /// @brief Field _analyticsModel, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::IAnalyticsModel* ____analyticsModel;

  /// [Inject]
  /// @brief Field _settingsChangeAnalytics, offset: 0x70, size: 0x8, def value: None
  ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* ____settingsChangeAnalytics;

  /// @brief Field _colorSchemesSettings, offset: 0x78, size: 0x8, def value: None
  ::GlobalNamespace::ColorSchemesSettings* ____colorSchemesSettings;

  /// @brief Field _initialized, offset: 0x80, size: 0x1, def value: None
  bool ____initialized;

  /// @brief Field _buttonBinder, offset: 0x88, size: 0x8, def value: None
  ::HMUI::ButtonBinder* ____buttonBinder;

  /// @brief Field _isDirty, offset: 0x90, size: 0x1, def value: None
  bool ____isDirty;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____overrideColorsToggle) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____detailsPanelGO) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____colorSchemeDropDown) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____editColorSchemeController) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____editColorSchemeModalView) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____editColorSchemeButton) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____colorOverrideTypeDropdown) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____presentPanelAnimation) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____dismissPanelAnimation) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____analyticsModel) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____settingsChangeAnalytics) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____colorSchemesSettings) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____initialized) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____buttonBinder) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorsOverrideSettingsPanelController, ____isDirty) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColorsOverrideSettingsPanelController) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
