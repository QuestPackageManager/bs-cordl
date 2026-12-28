#pragma once
// IWYU pragma private; include "GlobalNamespace/GameplaySetupViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ViewController_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(GameplaySetupViewController)
namespace BeatSaber::Analytics::Settings {
class SettingsChangeAnalytics;
}
namespace GlobalNamespace {
class ColorSchemesSettings;
}
namespace GlobalNamespace {
class ColorsOverrideSettingsPanelController;
}
namespace GlobalNamespace {
class EnvironmentOverrideSettingsPanelController;
}
namespace GlobalNamespace {
class GameplayModifiersPanelController;
}
namespace GlobalNamespace {
class GameplayModifiers;
}
namespace GlobalNamespace {
class GameplaySetupViewController_Panel;
}
namespace GlobalNamespace {
class IRefreshable;
}
namespace GlobalNamespace {
class MultiplayerSettingsPanelController;
}
namespace GlobalNamespace {
class OverrideEnvironmentSettings;
}
namespace GlobalNamespace {
class PlayerDataModel;
}
namespace GlobalNamespace {
struct PlayerSettingsPanelController_PlayerSettingsPanelLayout;
}
namespace GlobalNamespace {
class PlayerSettingsPanelController;
}
namespace GlobalNamespace {
class PlayerSpecificSettings;
}
namespace HMUI {
class SegmentedControl;
}
namespace HMUI {
class TextSegmentedControl;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class GameplaySetupViewController;
}
namespace GlobalNamespace {
class GameplaySetupViewController_Panel;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameplaySetupViewController*);
MARK_REF_T(::GlobalNamespace::GameplaySetupViewController_Panel*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameplaySetupViewController*, "", "GameplaySetupViewController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameplaySetupViewController_Panel*, "", "GameplaySetupViewController/Panel");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameplaySetupViewController/Panel
class CORDL_TYPE GameplaySetupViewController_Panel : public ::System::Object {
public:
  // Declarations
  /// @brief Field gameObject, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_gameObject, put = __cordl_internal_set_gameObject)) ::UnityW<::UnityEngine::GameObject> gameObject;

  /// @brief Field refreshable, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_refreshable, put = __cordl_internal_set_refreshable)) ::GlobalNamespace::IRefreshable* refreshable;

  /// @brief Field title, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_title, put = __cordl_internal_set_title)) ::StringW title;

  static inline ::GlobalNamespace::GameplaySetupViewController_Panel* New_ctor(::StringW title, ::GlobalNamespace::IRefreshable* refreshable, ::UnityEngine::GameObject* gameObject);

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get_gameObject() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get_gameObject();

  constexpr ::GlobalNamespace::IRefreshable* const& __cordl_internal_get_refreshable() const;

  constexpr ::GlobalNamespace::IRefreshable*& __cordl_internal_get_refreshable();

  constexpr ::StringW const& __cordl_internal_get_title() const;

  constexpr ::StringW& __cordl_internal_get_title();

  constexpr void __cordl_internal_set_gameObject(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set_refreshable(::GlobalNamespace::IRefreshable* value);

  constexpr void __cordl_internal_set_title(::StringW value);

  /// @brief Method .ctor, addr 0x5d83d5c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW title, ::GlobalNamespace::IRefreshable* refreshable, ::UnityEngine::GameObject* gameObject);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplaySetupViewController_Panel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameplaySetupViewController_Panel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameplaySetupViewController_Panel(GameplaySetupViewController_Panel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameplaySetupViewController_Panel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameplaySetupViewController_Panel(GameplaySetupViewController_Panel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7033 };

  /// @brief Field title, offset: 0x10, size: 0x8, def value: None
  ::StringW ___title;

  /// @brief Field refreshable, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::IRefreshable* ___refreshable;

  /// @brief Field gameObject, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ___gameObject;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController_Panel, ___title) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController_Panel, ___refreshable) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController_Panel, ___gameObject) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameplaySetupViewController_Panel) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameplaySetupViewController
class CORDL_TYPE GameplaySetupViewController : public ::HMUI::ViewController {
public:
  // Declarations
  using Panel = ::GlobalNamespace::GameplaySetupViewController_Panel;

  /// @brief Field _activePanelIdx, offset 0xc0, size 0x4
  __declspec(property(get = __cordl_internal_get__activePanelIdx, put = __cordl_internal_set__activePanelIdx)) int32_t _activePanelIdx;

  /// @brief Field _colorsOverrideSettingsPanelController, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__colorsOverrideSettingsPanelController,
                      put = __cordl_internal_set__colorsOverrideSettingsPanelController)) ::UnityW<::GlobalNamespace::ColorsOverrideSettingsPanelController>
      _colorsOverrideSettingsPanelController;

  /// @brief Field _environmentOverrideSettingsPanelController, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentOverrideSettingsPanelController,
                      put = __cordl_internal_set__environmentOverrideSettingsPanelController)) ::UnityW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController>
      _environmentOverrideSettingsPanelController;

  /// @brief Field _gameplayModifiersPanelController, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifiersPanelController,
                      put = __cordl_internal_set__gameplayModifiersPanelController)) ::UnityW<::GlobalNamespace::GameplayModifiersPanelController>
      _gameplayModifiersPanelController;

  /// @brief Field _multiplayerSettingsPanelController, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerSettingsPanelController,
                      put = __cordl_internal_set__multiplayerSettingsPanelController)) ::UnityW<::GlobalNamespace::MultiplayerSettingsPanelController>
      _multiplayerSettingsPanelController;

  /// @brief Field _panels, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__panels, put = __cordl_internal_set__panels)) ::System::Collections::Generic::List_1<::GlobalNamespace::GameplaySetupViewController_Panel*>* _panels;

  /// @brief Field _playerDataModel, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__playerDataModel, put = __cordl_internal_set__playerDataModel)) ::UnityW<::GlobalNamespace::PlayerDataModel> _playerDataModel;

  /// @brief Field _playerSettingsPanelController, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__playerSettingsPanelController, put = __cordl_internal_set__playerSettingsPanelController)) ::UnityW<::GlobalNamespace::PlayerSettingsPanelController>
      _playerSettingsPanelController;

  /// @brief Field _selectionSegmentedControl, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__selectionSegmentedControl, put = __cordl_internal_set__selectionSegmentedControl)) ::UnityW<::HMUI::TextSegmentedControl> _selectionSegmentedControl;

  /// @brief Field _settingsChangeAnalytics, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsChangeAnalytics,
                      put = __cordl_internal_set__settingsChangeAnalytics)) ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* _settingsChangeAnalytics;

  /// @brief Field _shouldRefreshContent, offset 0xc8, size 0x1
  __declspec(property(get = __cordl_internal_get__shouldRefreshContent, put = __cordl_internal_set__shouldRefreshContent)) bool _shouldRefreshContent;

  /// @brief Field _showColorSchemesSettings, offset 0xc6, size 0x1
  __declspec(property(get = __cordl_internal_get__showColorSchemesSettings, put = __cordl_internal_set__showColorSchemesSettings)) bool _showColorSchemesSettings;

  /// @brief Field _showEnvironmentOverrideSettings, offset 0xc5, size 0x1
  __declspec(property(get = __cordl_internal_get__showEnvironmentOverrideSettings, put = __cordl_internal_set__showEnvironmentOverrideSettings)) bool _showEnvironmentOverrideSettings;

  /// @brief Field _showModifiers, offset 0xc4, size 0x1
  __declspec(property(get = __cordl_internal_get__showModifiers, put = __cordl_internal_set__showModifiers)) bool _showModifiers;

  /// @brief Field _showMultiplayer, offset 0xc7, size 0x1
  __declspec(property(get = __cordl_internal_get__showMultiplayer, put = __cordl_internal_set__showMultiplayer)) bool _showMultiplayer;

  __declspec(property(get = get_colorSchemesSettings)) ::GlobalNamespace::ColorSchemesSettings* colorSchemesSettings;

  __declspec(property(get = get_environmentOverrideSettings)) ::GlobalNamespace::OverrideEnvironmentSettings* environmentOverrideSettings;

  __declspec(property(get = get_gameplayModifiers)) ::GlobalNamespace::GameplayModifiers* gameplayModifiers;

  __declspec(property(get = get_playerSettings)) ::GlobalNamespace::PlayerSpecificSettings* playerSettings;

  /// @brief Method DidActivate, addr 0x5d83604, size 0x24c, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method DidDeactivate, addr 0x5d838fc, size 0xe4, virtual true, abstract: false, final false
  inline void DidDeactivate(bool removedFromHierarchy, bool screenSystemDisabling);

  /// @brief Method HandleGameplayModifiersPanelControllerDidChangeGameplayModifiers, addr 0x5d83c30, size 0x4c, virtual false, abstract: false, final false
  inline void HandleGameplayModifiersPanelControllerDidChangeGameplayModifiers();

  /// @brief Method HandlePlayerSettingsPanelControllerDidChangePlayerSettings, addr 0x5d83c00, size 0x30, virtual false, abstract: false, final false
  inline void HandlePlayerSettingsPanelControllerDidChangePlayerSettings();

  /// @brief Method HandleSelectionSegmentedControlDidSelectCell, addr 0x5d83b3c, size 0x8, virtual false, abstract: false, final false
  inline void HandleSelectionSegmentedControlDidSelectCell(::HMUI::SegmentedControl* segmentedControl, int32_t cellIdx);

  /// @brief Method Init, addr 0x5d82df0, size 0x90, virtual false, abstract: false, final false
  inline void Init();

  static inline ::GlobalNamespace::GameplaySetupViewController* New_ctor();

  /// @brief Method OnDisable, addr 0x5d839e0, size 0x15c, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method RefreshActivePanel, addr 0x5d83c7c, size 0xe0, virtual false, abstract: false, final false
  inline void RefreshActivePanel();

  /// @brief Method RefreshContent, addr 0x5d82e98, size 0x6bc, virtual false, abstract: false, final false
  inline void RefreshContent();

  /// @brief Method SetActivePanel, addr 0x5d83b44, size 0xbc, virtual false, abstract: false, final false
  inline void SetActivePanel(int32_t panelIdx);

  /// @brief Method SetIsInteractable, addr 0x5d83554, size 0x90, virtual false, abstract: false, final false
  inline void SetIsInteractable(bool interactable);

  /// @brief Method Setup, addr 0x5d759f0, size 0xa0, virtual false, abstract: false, final false
  inline void Setup(bool showModifiers, bool showEnvironmentOverrideSettings, bool showColorSchemesSettings, bool showMultiplayer,
                    ::GlobalNamespace::PlayerSettingsPanelController_PlayerSettingsPanelLayout playerSettingsPanelLayout);

  constexpr int32_t const& __cordl_internal_get__activePanelIdx() const;

  constexpr int32_t& __cordl_internal_get__activePanelIdx();

  constexpr ::UnityW<::GlobalNamespace::ColorsOverrideSettingsPanelController> const& __cordl_internal_get__colorsOverrideSettingsPanelController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorsOverrideSettingsPanelController>& __cordl_internal_get__colorsOverrideSettingsPanelController();

  constexpr ::UnityW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController> const& __cordl_internal_get__environmentOverrideSettingsPanelController() const;

  constexpr ::UnityW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController>& __cordl_internal_get__environmentOverrideSettingsPanelController();

  constexpr ::UnityW<::GlobalNamespace::GameplayModifiersPanelController> const& __cordl_internal_get__gameplayModifiersPanelController() const;

  constexpr ::UnityW<::GlobalNamespace::GameplayModifiersPanelController>& __cordl_internal_get__gameplayModifiersPanelController();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerSettingsPanelController> const& __cordl_internal_get__multiplayerSettingsPanelController() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerSettingsPanelController>& __cordl_internal_get__multiplayerSettingsPanelController();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::GameplaySetupViewController_Panel*>* const& __cordl_internal_get__panels() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::GameplaySetupViewController_Panel*>*& __cordl_internal_get__panels();

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel> const& __cordl_internal_get__playerDataModel() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel>& __cordl_internal_get__playerDataModel();

  constexpr ::UnityW<::GlobalNamespace::PlayerSettingsPanelController> const& __cordl_internal_get__playerSettingsPanelController() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerSettingsPanelController>& __cordl_internal_get__playerSettingsPanelController();

  constexpr ::UnityW<::HMUI::TextSegmentedControl> const& __cordl_internal_get__selectionSegmentedControl() const;

  constexpr ::UnityW<::HMUI::TextSegmentedControl>& __cordl_internal_get__selectionSegmentedControl();

  constexpr ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* const& __cordl_internal_get__settingsChangeAnalytics() const;

  constexpr ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics*& __cordl_internal_get__settingsChangeAnalytics();

  constexpr bool const& __cordl_internal_get__shouldRefreshContent() const;

  constexpr bool& __cordl_internal_get__shouldRefreshContent();

  constexpr bool const& __cordl_internal_get__showColorSchemesSettings() const;

  constexpr bool& __cordl_internal_get__showColorSchemesSettings();

  constexpr bool const& __cordl_internal_get__showEnvironmentOverrideSettings() const;

  constexpr bool& __cordl_internal_get__showEnvironmentOverrideSettings();

  constexpr bool const& __cordl_internal_get__showModifiers() const;

  constexpr bool& __cordl_internal_get__showModifiers();

  constexpr bool const& __cordl_internal_get__showMultiplayer() const;

  constexpr bool& __cordl_internal_get__showMultiplayer();

  constexpr void __cordl_internal_set__activePanelIdx(int32_t value);

  constexpr void __cordl_internal_set__colorsOverrideSettingsPanelController(::UnityW<::GlobalNamespace::ColorsOverrideSettingsPanelController> value);

  constexpr void __cordl_internal_set__environmentOverrideSettingsPanelController(::UnityW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController> value);

  constexpr void __cordl_internal_set__gameplayModifiersPanelController(::UnityW<::GlobalNamespace::GameplayModifiersPanelController> value);

  constexpr void __cordl_internal_set__multiplayerSettingsPanelController(::UnityW<::GlobalNamespace::MultiplayerSettingsPanelController> value);

  constexpr void __cordl_internal_set__panels(::System::Collections::Generic::List_1<::GlobalNamespace::GameplaySetupViewController_Panel*>* value);

  constexpr void __cordl_internal_set__playerDataModel(::UnityW<::GlobalNamespace::PlayerDataModel> value);

  constexpr void __cordl_internal_set__playerSettingsPanelController(::UnityW<::GlobalNamespace::PlayerSettingsPanelController> value);

  constexpr void __cordl_internal_set__selectionSegmentedControl(::UnityW<::HMUI::TextSegmentedControl> value);

  constexpr void __cordl_internal_set__settingsChangeAnalytics(::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* value);

  constexpr void __cordl_internal_set__shouldRefreshContent(bool value);

  constexpr void __cordl_internal_set__showColorSchemesSettings(bool value);

  constexpr void __cordl_internal_set__showEnvironmentOverrideSettings(bool value);

  constexpr void __cordl_internal_set__showModifiers(bool value);

  constexpr void __cordl_internal_set__showMultiplayer(bool value);

  /// @brief Method .ctor, addr 0x5d83d68, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_colorSchemesSettings, addr 0x5d758d8, size 0x24, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorSchemesSettings* get_colorSchemesSettings();

  /// @brief Method get_environmentOverrideSettings, addr 0x5d758b4, size 0x24, virtual false, abstract: false, final false
  inline ::GlobalNamespace::OverrideEnvironmentSettings* get_environmentOverrideSettings();

  /// @brief Method get_gameplayModifiers, addr 0x5d74e20, size 0x18, virtual false, abstract: false, final false
  inline ::GlobalNamespace::GameplayModifiers* get_gameplayModifiers();

  /// @brief Method get_playerSettings, addr 0x5d74dd0, size 0x14, virtual false, abstract: false, final false
  inline ::GlobalNamespace::PlayerSpecificSettings* get_playerSettings();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplaySetupViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameplaySetupViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameplaySetupViewController(GameplaySetupViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameplaySetupViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameplaySetupViewController(GameplaySetupViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7034 };

  /// @brief Field kButtonColorsLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kButtonColorsLocalizationKey{ u"BUTTON_COLORS" };

  /// @brief Field kButtonEnvironmentsLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kButtonEnvironmentsLocalizationKey{ u"BUTTON_ENVIRONMENTS" };

  /// @brief Field kButtonModifiersLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kButtonModifiersLocalizationKey{ u"BUTTON_MODIFIERS" };

  /// [SerializeField]
  /// @brief Field _selectionSegmentedControl, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::HMUI::TextSegmentedControl> ____selectionSegmentedControl;

  /// [SerializeField]
  /// @brief Field _playerSettingsPanelController, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerSettingsPanelController> ____playerSettingsPanelController;

  /// [SerializeField]
  /// @brief Field _gameplayModifiersPanelController, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameplayModifiersPanelController> ____gameplayModifiersPanelController;

  /// [SerializeField]
  /// @brief Field _environmentOverrideSettingsPanelController, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController> ____environmentOverrideSettingsPanelController;

  /// [SerializeField]
  /// @brief Field _colorsOverrideSettingsPanelController, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorsOverrideSettingsPanelController> ____colorsOverrideSettingsPanelController;

  /// [SerializeField]
  /// @brief Field _multiplayerSettingsPanelController, offset: 0xa0, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerSettingsPanelController> ____multiplayerSettingsPanelController;

  /// [Inject]
  /// @brief Field _playerDataModel, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerDataModel> ____playerDataModel;

  /// [Inject]
  /// @brief Field _settingsChangeAnalytics, offset: 0xb0, size: 0x8, def value: None
  ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* ____settingsChangeAnalytics;

  /// @brief Field _panels, offset: 0xb8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::GameplaySetupViewController_Panel*>* ____panels;

  /// @brief Field _activePanelIdx, offset: 0xc0, size: 0x4, def value: None
  int32_t ____activePanelIdx;

  /// @brief Field _showModifiers, offset: 0xc4, size: 0x1, def value: None
  bool ____showModifiers;

  /// @brief Field _showEnvironmentOverrideSettings, offset: 0xc5, size: 0x1, def value: None
  bool ____showEnvironmentOverrideSettings;

  /// @brief Field _showColorSchemesSettings, offset: 0xc6, size: 0x1, def value: None
  bool ____showColorSchemesSettings;

  /// @brief Field _showMultiplayer, offset: 0xc7, size: 0x1, def value: None
  bool ____showMultiplayer;

  /// @brief Field _shouldRefreshContent, offset: 0xc8, size: 0x1, def value: None
  bool ____shouldRefreshContent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____selectionSegmentedControl) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____playerSettingsPanelController) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____gameplayModifiersPanelController) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____environmentOverrideSettingsPanelController) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____colorsOverrideSettingsPanelController) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____multiplayerSettingsPanelController) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____playerDataModel) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____settingsChangeAnalytics) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____panels) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____activePanelIdx) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____showModifiers) == 0xc4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____showEnvironmentOverrideSettings) == 0xc5, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____showColorSchemesSettings) == 0xc6, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____showMultiplayer) == 0xc7, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplaySetupViewController, ____shouldRefreshContent) == 0xc8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameplaySetupViewController) == 0xd0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
