#pragma once
// IWYU pragma private; include "GlobalNamespace/JoiningLobbyViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ViewController_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(JoiningLobbyViewController)
namespace GlobalNamespace {
class LoadingControl;
}
namespace System {
class Action;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace GlobalNamespace {
class JoiningLobbyViewController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::JoiningLobbyViewController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::JoiningLobbyViewController*, "", "JoiningLobbyViewController");
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: JoiningLobbyViewController
class CORDL_TYPE JoiningLobbyViewController : public ::HMUI::ViewController {
public:
  // Declarations
  /// @brief Field _cancelJoiningButton, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__cancelJoiningButton, put = __cordl_internal_set__cancelJoiningButton)) ::UnityW<::UnityEngine::UI::Button> _cancelJoiningButton;

  /// @brief Field _loadingControl, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__loadingControl, put = __cordl_internal_set__loadingControl)) ::UnityW<::GlobalNamespace::LoadingControl> _loadingControl;

  /// @brief Field _text, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::StringW _text;

  /// @brief Field didCancelEvent, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_didCancelEvent, put = __cordl_internal_set_didCancelEvent)) ::System::Action* didCancelEvent;

  /// @brief Method DidActivate, addr 0x5e5b798, size 0x100, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method HideLoading, addr 0x5e5b758, size 0x40, virtual false, abstract: false, final false
  inline void HideLoading();

  /// @brief Method Init, addr 0x5e5b724, size 0x34, virtual false, abstract: false, final false
  inline void Init(::StringW text);

  static inline ::GlobalNamespace::JoiningLobbyViewController* New_ctor();

  /// [CompilerGenerated]
  /// @brief Method <DidActivate>b__8_0, addr 0x5e5b89c, size 0x1c, virtual false, abstract: false, final false
  inline void _DidActivate_b__8_0();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__cancelJoiningButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__cancelJoiningButton();

  constexpr ::UnityW<::GlobalNamespace::LoadingControl> const& __cordl_internal_get__loadingControl() const;

  constexpr ::UnityW<::GlobalNamespace::LoadingControl>& __cordl_internal_get__loadingControl();

  constexpr ::StringW const& __cordl_internal_get__text() const;

  constexpr ::StringW& __cordl_internal_get__text();

  constexpr ::System::Action* const& __cordl_internal_get_didCancelEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_didCancelEvent();

  constexpr void __cordl_internal_set__cancelJoiningButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__loadingControl(::UnityW<::GlobalNamespace::LoadingControl> value);

  constexpr void __cordl_internal_set__text(::StringW value);

  constexpr void __cordl_internal_set_didCancelEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5e5b898, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didCancelEvent, addr 0x5e5b5cc, size 0xac, virtual false, abstract: false, final false
  inline void add_didCancelEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didCancelEvent, addr 0x5e5b678, size 0xac, virtual false, abstract: false, final false
  inline void remove_didCancelEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JoiningLobbyViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JoiningLobbyViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JoiningLobbyViewController(JoiningLobbyViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JoiningLobbyViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JoiningLobbyViewController(JoiningLobbyViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6573 };

  /// [SerializeField]
  /// @brief Field _cancelJoiningButton, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____cancelJoiningButton;

  /// [SerializeField]
  /// @brief Field _loadingControl, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LoadingControl> ____loadingControl;

  /// @brief Field _text, offset: 0x88, size: 0x8, def value: None
  ::StringW ____text;

  /// [CompilerGenerated]
  /// @brief Field didCancelEvent, offset: 0x90, size: 0x8, def value: None
  ::System::Action* ___didCancelEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::JoiningLobbyViewController, ____cancelJoiningButton) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::JoiningLobbyViewController, ____loadingControl) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::JoiningLobbyViewController, ____text) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::JoiningLobbyViewController, ___didCancelEvent) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::JoiningLobbyViewController) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
