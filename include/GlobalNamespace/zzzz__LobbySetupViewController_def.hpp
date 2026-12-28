#pragma once
// IWYU pragma private; include "GlobalNamespace/LobbySetupViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ViewController_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(LobbySetupViewController)
namespace BGLib::Polyglot {
class LocalizedTextMeshProUGUI;
}
namespace GlobalNamespace {
struct BeatmapLevelSelectionMask;
}
namespace GlobalNamespace {
struct CannotStartGameReason;
}
namespace GlobalNamespace {
class EditableBeatmapSelectionView;
}
namespace GlobalNamespace {
class EditableModifiersSelectionView;
}
namespace GlobalNamespace {
class GameServersFilterText;
}
namespace GlobalNamespace {
class ILobbyPlayerData;
}
namespace GlobalNamespace {
struct MultiplayerLobbyState;
}
namespace HMUI {
class HoverHint;
}
namespace HMUI {
class ToggleBinder;
}
namespace System {
class Action;
}
namespace UnityEngine::UI {
class Button;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class LobbySetupViewController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LobbySetupViewController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LobbySetupViewController*, "", "LobbySetupViewController");
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: LobbySetupViewController
class CORDL_TYPE LobbySetupViewController : public ::HMUI::ViewController {
public:
  // Declarations
  /// @brief Field _beatmapSelectionView, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapSelectionView, put = __cordl_internal_set__beatmapSelectionView)) ::UnityW<::GlobalNamespace::EditableBeatmapSelectionView>
      _beatmapSelectionView;

  /// @brief Field _cancelGameUnreadyButton, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__cancelGameUnreadyButton, put = __cordl_internal_set__cancelGameUnreadyButton)) ::UnityW<::UnityEngine::UI::Button> _cancelGameUnreadyButton;

  /// @brief Field _cancelUnreadyText, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__cancelUnreadyText, put = __cordl_internal_set__cancelUnreadyText)) ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> _cancelUnreadyText;

  /// @brief Field _cantStartGameHoverHint, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__cantStartGameHoverHint, put = __cordl_internal_set__cantStartGameHoverHint)) ::UnityW<::HMUI::HoverHint> _cantStartGameHoverHint;

  /// @brief Field _isPartyOwner, offset 0x110, size 0x1
  __declspec(property(get = __cordl_internal_get__isPartyOwner, put = __cordl_internal_set__isPartyOwner)) bool _isPartyOwner;

  /// @brief Field _isQuickStart, offset 0x111, size 0x1
  __declspec(property(get = __cordl_internal_get__isQuickStart, put = __cordl_internal_set__isQuickStart)) bool _isQuickStart;

  /// @brief Field _modifiersSelectionView, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__modifiersSelectionView, put = __cordl_internal_set__modifiersSelectionView)) ::UnityW<::GlobalNamespace::EditableModifiersSelectionView>
      _modifiersSelectionView;

  /// @brief Field _playerMissingLevelHoverHintWrapper, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__playerMissingLevelHoverHintWrapper, put = __cordl_internal_set__playerMissingLevelHoverHintWrapper)) ::UnityW<::UnityEngine::GameObject>
      _playerMissingLevelHoverHintWrapper;

  /// @brief Field _playersMissingLevelHoverHint, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__playersMissingLevelHoverHint, put = __cordl_internal_set__playersMissingLevelHoverHint)) ::UnityW<::HMUI::HoverHint> _playersMissingLevelHoverHint;

  /// @brief Field _serverSettings, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__serverSettings, put = __cordl_internal_set__serverSettings)) ::UnityW<::GlobalNamespace::GameServersFilterText> _serverSettings;

  /// @brief Field _spectatorWarningTextWrapper, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get__spectatorWarningTextWrapper, put = __cordl_internal_set__spectatorWarningTextWrapper)) ::UnityW<::UnityEngine::GameObject>
      _spectatorWarningTextWrapper;

  /// @brief Field _startGameReadyButton, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__startGameReadyButton, put = __cordl_internal_set__startGameReadyButton)) ::UnityW<::UnityEngine::UI::Button> _startGameReadyButton;

  /// @brief Field _startReadyText, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__startReadyText, put = __cordl_internal_set__startReadyText)) ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> _startReadyText;

  /// @brief Field _suggestionHeader, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__suggestionHeader, put = __cordl_internal_set__suggestionHeader)) ::UnityW<::UnityEngine::GameObject> _suggestionHeader;

  /// @brief Field _toggleBinder, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get__toggleBinder, put = __cordl_internal_set__toggleBinder)) ::HMUI::ToggleBinder* _toggleBinder;

  /// @brief Field cancelGameOrUnreadyEvent, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_cancelGameOrUnreadyEvent, put = __cordl_internal_set_cancelGameOrUnreadyEvent)) ::System::Action* cancelGameOrUnreadyEvent;

  /// @brief Field clearSuggestedBeatmapEvent, offset 0x100, size 0x8
  __declspec(property(get = __cordl_internal_get_clearSuggestedBeatmapEvent, put = __cordl_internal_set_clearSuggestedBeatmapEvent)) ::System::Action* clearSuggestedBeatmapEvent;

  /// @brief Field clearSuggestedModifiersEvent, offset 0x108, size 0x8
  __declspec(property(get = __cordl_internal_get_clearSuggestedModifiersEvent, put = __cordl_internal_set_clearSuggestedModifiersEvent)) ::System::Action* clearSuggestedModifiersEvent;

  /// @brief Field selectBeatmapEvent, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_selectBeatmapEvent, put = __cordl_internal_set_selectBeatmapEvent)) ::System::Action* selectBeatmapEvent;

  /// @brief Field selectModifiersEvent, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get_selectModifiersEvent, put = __cordl_internal_set_selectModifiersEvent)) ::System::Action* selectModifiersEvent;

  /// @brief Field startGameOrReadyEvent, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_startGameOrReadyEvent, put = __cordl_internal_set_startGameOrReadyEvent)) ::System::Action* startGameOrReadyEvent;

  /// @brief Method DidActivate, addr 0x5d9f428, size 0x38c, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  static inline ::GlobalNamespace::LobbySetupViewController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d9f7b4, size 0x18, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method SetLobbyPlayerData, addr 0x5d9edcc, size 0x3d4, virtual false, abstract: false, final false
  inline void SetLobbyPlayerData(::GlobalNamespace::ILobbyPlayerData* lobbyPlayerData);

  /// @brief Method SetLobbyState, addr 0x5d9f288, size 0xe0, virtual false, abstract: false, final false
  inline void SetLobbyState(::GlobalNamespace::MultiplayerLobbyState lobbyState);

  /// @brief Method SetPlayerActiveState, addr 0x5d9f1a0, size 0x20, virtual false, abstract: false, final false
  inline void SetPlayerActiveState(bool isActive);

  /// @brief Method SetPlayersMissingLevelText, addr 0x5d9f1c0, size 0x60, virtual false, abstract: false, final false
  inline void SetPlayersMissingLevelText(::StringW playersMissingLevelText);

  /// @brief Method SetReadyButtonActive, addr 0x5d9ed9c, size 0x30, virtual false, abstract: false, final false
  inline void SetReadyButtonActive(bool active);

  /// @brief Method SetStartGameEnabled, addr 0x5d9f220, size 0x68, virtual false, abstract: false, final false
  inline void SetStartGameEnabled(::GlobalNamespace::CannotStartGameReason cannotStartGameReason);

  /// @brief Method Setup, addr 0x5d9eb0c, size 0x230, virtual false, abstract: false, final false
  inline void Setup(::GlobalNamespace::BeatmapLevelSelectionMask selectionMask, bool isPartyOwner, bool allowSongSelection, bool allowModifierSelection, bool isManaged, bool isQuickStart);

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__39_0, addr 0x5d9f830, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__39_0();

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__39_1, addr 0x5d9f84c, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__39_1();

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__39_2, addr 0x5d9f868, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__39_2();

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__39_3, addr 0x5d9f884, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__39_3();

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__39_4, addr 0x5d9f8a0, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__39_4();

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__39_5, addr 0x5d9f8bc, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__39_5();

  constexpr ::UnityW<::GlobalNamespace::EditableBeatmapSelectionView> const& __cordl_internal_get__beatmapSelectionView() const;

  constexpr ::UnityW<::GlobalNamespace::EditableBeatmapSelectionView>& __cordl_internal_get__beatmapSelectionView();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__cancelGameUnreadyButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__cancelGameUnreadyButton();

  constexpr ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> const& __cordl_internal_get__cancelUnreadyText() const;

  constexpr ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI>& __cordl_internal_get__cancelUnreadyText();

  constexpr ::UnityW<::HMUI::HoverHint> const& __cordl_internal_get__cantStartGameHoverHint() const;

  constexpr ::UnityW<::HMUI::HoverHint>& __cordl_internal_get__cantStartGameHoverHint();

  constexpr bool const& __cordl_internal_get__isPartyOwner() const;

  constexpr bool& __cordl_internal_get__isPartyOwner();

  constexpr bool const& __cordl_internal_get__isQuickStart() const;

  constexpr bool& __cordl_internal_get__isQuickStart();

  constexpr ::UnityW<::GlobalNamespace::EditableModifiersSelectionView> const& __cordl_internal_get__modifiersSelectionView() const;

  constexpr ::UnityW<::GlobalNamespace::EditableModifiersSelectionView>& __cordl_internal_get__modifiersSelectionView();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__playerMissingLevelHoverHintWrapper() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__playerMissingLevelHoverHintWrapper();

  constexpr ::UnityW<::HMUI::HoverHint> const& __cordl_internal_get__playersMissingLevelHoverHint() const;

  constexpr ::UnityW<::HMUI::HoverHint>& __cordl_internal_get__playersMissingLevelHoverHint();

  constexpr ::UnityW<::GlobalNamespace::GameServersFilterText> const& __cordl_internal_get__serverSettings() const;

  constexpr ::UnityW<::GlobalNamespace::GameServersFilterText>& __cordl_internal_get__serverSettings();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__spectatorWarningTextWrapper() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__spectatorWarningTextWrapper();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__startGameReadyButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__startGameReadyButton();

  constexpr ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> const& __cordl_internal_get__startReadyText() const;

  constexpr ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI>& __cordl_internal_get__startReadyText();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__suggestionHeader() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__suggestionHeader();

  constexpr ::HMUI::ToggleBinder* const& __cordl_internal_get__toggleBinder() const;

  constexpr ::HMUI::ToggleBinder*& __cordl_internal_get__toggleBinder();

  constexpr ::System::Action* const& __cordl_internal_get_cancelGameOrUnreadyEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_cancelGameOrUnreadyEvent();

  constexpr ::System::Action* const& __cordl_internal_get_clearSuggestedBeatmapEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_clearSuggestedBeatmapEvent();

  constexpr ::System::Action* const& __cordl_internal_get_clearSuggestedModifiersEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_clearSuggestedModifiersEvent();

  constexpr ::System::Action* const& __cordl_internal_get_selectBeatmapEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_selectBeatmapEvent();

  constexpr ::System::Action* const& __cordl_internal_get_selectModifiersEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_selectModifiersEvent();

  constexpr ::System::Action* const& __cordl_internal_get_startGameOrReadyEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_startGameOrReadyEvent();

  constexpr void __cordl_internal_set__beatmapSelectionView(::UnityW<::GlobalNamespace::EditableBeatmapSelectionView> value);

  constexpr void __cordl_internal_set__cancelGameUnreadyButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__cancelUnreadyText(::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> value);

  constexpr void __cordl_internal_set__cantStartGameHoverHint(::UnityW<::HMUI::HoverHint> value);

  constexpr void __cordl_internal_set__isPartyOwner(bool value);

  constexpr void __cordl_internal_set__isQuickStart(bool value);

  constexpr void __cordl_internal_set__modifiersSelectionView(::UnityW<::GlobalNamespace::EditableModifiersSelectionView> value);

  constexpr void __cordl_internal_set__playerMissingLevelHoverHintWrapper(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__playersMissingLevelHoverHint(::UnityW<::HMUI::HoverHint> value);

  constexpr void __cordl_internal_set__serverSettings(::UnityW<::GlobalNamespace::GameServersFilterText> value);

  constexpr void __cordl_internal_set__spectatorWarningTextWrapper(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__startGameReadyButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__startReadyText(::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> value);

  constexpr void __cordl_internal_set__suggestionHeader(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__toggleBinder(::HMUI::ToggleBinder* value);

  constexpr void __cordl_internal_set_cancelGameOrUnreadyEvent(::System::Action* value);

  constexpr void __cordl_internal_set_clearSuggestedBeatmapEvent(::System::Action* value);

  constexpr void __cordl_internal_set_clearSuggestedModifiersEvent(::System::Action* value);

  constexpr void __cordl_internal_set_selectBeatmapEvent(::System::Action* value);

  constexpr void __cordl_internal_set_selectModifiersEvent(::System::Action* value);

  constexpr void __cordl_internal_set_startGameOrReadyEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5d9f7cc, size 0x64, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_cancelGameOrUnreadyEvent, addr 0x5d9e704, size 0xac, virtual false, abstract: false, final false
  inline void add_cancelGameOrUnreadyEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_clearSuggestedBeatmapEvent, addr 0x5d9e85c, size 0xac, virtual false, abstract: false, final false
  inline void add_clearSuggestedBeatmapEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_clearSuggestedModifiersEvent, addr 0x5d9e9b4, size 0xac, virtual false, abstract: false, final false
  inline void add_clearSuggestedModifiersEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_selectBeatmapEvent, addr 0x5d9e2fc, size 0xac, virtual false, abstract: false, final false
  inline void add_selectBeatmapEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_selectModifiersEvent, addr 0x5d9e454, size 0xac, virtual false, abstract: false, final false
  inline void add_selectModifiersEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_startGameOrReadyEvent, addr 0x5d9e5ac, size 0xac, virtual false, abstract: false, final false
  inline void add_startGameOrReadyEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_cancelGameOrUnreadyEvent, addr 0x5d9e7b0, size 0xac, virtual false, abstract: false, final false
  inline void remove_cancelGameOrUnreadyEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_clearSuggestedBeatmapEvent, addr 0x5d9e908, size 0xac, virtual false, abstract: false, final false
  inline void remove_clearSuggestedBeatmapEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_clearSuggestedModifiersEvent, addr 0x5d9ea60, size 0xac, virtual false, abstract: false, final false
  inline void remove_clearSuggestedModifiersEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_selectBeatmapEvent, addr 0x5d9e3a8, size 0xac, virtual false, abstract: false, final false
  inline void remove_selectBeatmapEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_selectModifiersEvent, addr 0x5d9e500, size 0xac, virtual false, abstract: false, final false
  inline void remove_selectModifiersEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_startGameOrReadyEvent, addr 0x5d9e658, size 0xac, virtual false, abstract: false, final false
  inline void remove_startGameOrReadyEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LobbySetupViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LobbySetupViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LobbySetupViewController(LobbySetupViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LobbySetupViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LobbySetupViewController(LobbySetupViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7102 };

  /// [SerializeField]
  /// @brief Field _startGameReadyButton, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____startGameReadyButton;

  /// [SerializeField]
  /// @brief Field _cancelGameUnreadyButton, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____cancelGameUnreadyButton;

  /// [SerializeField]
  /// @brief Field _startReadyText, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> ____startReadyText;

  /// [SerializeField]
  /// @brief Field _cancelUnreadyText, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::BGLib::Polyglot::LocalizedTextMeshProUGUI> ____cancelUnreadyText;

  /// [SerializeField]
  /// @brief Field _serverSettings, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameServersFilterText> ____serverSettings;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _suggestionHeader, offset: 0xa0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____suggestionHeader;

  /// [SerializeField]
  /// @brief Field _beatmapSelectionView, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::EditableBeatmapSelectionView> ____beatmapSelectionView;

  /// [SerializeField]
  /// @brief Field _modifiersSelectionView, offset: 0xb0, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::EditableModifiersSelectionView> ____modifiersSelectionView;

  /// [SerializeField]
  /// @brief Field _cantStartGameHoverHint, offset: 0xb8, size: 0x8, def value: None
  ::UnityW<::HMUI::HoverHint> ____cantStartGameHoverHint;

  /// [SerializeField]
  /// @brief Field _playerMissingLevelHoverHintWrapper, offset: 0xc0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____playerMissingLevelHoverHintWrapper;

  /// [SerializeField]
  /// @brief Field _playersMissingLevelHoverHint, offset: 0xc8, size: 0x8, def value: None
  ::UnityW<::HMUI::HoverHint> ____playersMissingLevelHoverHint;

  /// [SerializeField]
  /// @brief Field _spectatorWarningTextWrapper, offset: 0xd0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____spectatorWarningTextWrapper;

  /// @brief Field _toggleBinder, offset: 0xd8, size: 0x8, def value: None
  ::HMUI::ToggleBinder* ____toggleBinder;

  /// [CompilerGenerated]
  /// @brief Field selectBeatmapEvent, offset: 0xe0, size: 0x8, def value: None
  ::System::Action* ___selectBeatmapEvent;

  /// [CompilerGenerated]
  /// @brief Field selectModifiersEvent, offset: 0xe8, size: 0x8, def value: None
  ::System::Action* ___selectModifiersEvent;

  /// [CompilerGenerated]
  /// @brief Field startGameOrReadyEvent, offset: 0xf0, size: 0x8, def value: None
  ::System::Action* ___startGameOrReadyEvent;

  /// [CompilerGenerated]
  /// @brief Field cancelGameOrUnreadyEvent, offset: 0xf8, size: 0x8, def value: None
  ::System::Action* ___cancelGameOrUnreadyEvent;

  /// [CompilerGenerated]
  /// @brief Field clearSuggestedBeatmapEvent, offset: 0x100, size: 0x8, def value: None
  ::System::Action* ___clearSuggestedBeatmapEvent;

  /// [CompilerGenerated]
  /// @brief Field clearSuggestedModifiersEvent, offset: 0x108, size: 0x8, def value: None
  ::System::Action* ___clearSuggestedModifiersEvent;

  /// @brief Field _isPartyOwner, offset: 0x110, size: 0x1, def value: None
  bool ____isPartyOwner;

  /// @brief Field _isQuickStart, offset: 0x111, size: 0x1, def value: None
  bool ____isQuickStart;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____startGameReadyButton) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____cancelGameUnreadyButton) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____startReadyText) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____cancelUnreadyText) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____serverSettings) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____suggestionHeader) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____beatmapSelectionView) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____modifiersSelectionView) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____cantStartGameHoverHint) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____playerMissingLevelHoverHintWrapper) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____playersMissingLevelHoverHint) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____spectatorWarningTextWrapper) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____toggleBinder) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ___selectBeatmapEvent) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ___selectModifiersEvent) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ___startGameOrReadyEvent) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ___cancelGameOrUnreadyEvent) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ___clearSuggestedBeatmapEvent) == 0x100, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ___clearSuggestedModifiersEvent) == 0x108, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____isPartyOwner) == 0x110, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LobbySetupViewController, ____isQuickStart) == 0x111, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LobbySetupViewController) == 0x118, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
