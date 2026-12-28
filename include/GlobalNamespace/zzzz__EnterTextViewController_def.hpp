#pragma once
// IWYU pragma private; include "GlobalNamespace/EnterTextViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ViewController_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(EnterTextViewController)
namespace GlobalNamespace {
class VRTextEntryController;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace GlobalNamespace {
class EnterTextViewController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnterTextViewController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnterTextViewController*, "", "EnterTextViewController");
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnterTextViewController
class CORDL_TYPE EnterTextViewController : public ::HMUI::ViewController {
public:
  // Declarations
  /// @brief Field _okButton, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__okButton, put = __cordl_internal_set__okButton)) ::UnityW<::UnityEngine::UI::Button> _okButton;

  /// @brief Field _textEntryController, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__textEntryController, put = __cordl_internal_set__textEntryController)) ::UnityW<::GlobalNamespace::VRTextEntryController> _textEntryController;

  /// @brief Field _titleText, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__titleText, put = __cordl_internal_set__titleText)) ::UnityW<::TMPro::TextMeshProUGUI> _titleText;

  /// @brief Field didFinishEvent, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_didFinishEvent,
                      put = __cordl_internal_set_didFinishEvent)) ::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>* didFinishEvent;

  /// @brief Method DidActivate, addr 0x5e59e74, size 0xec, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method Init, addr 0x5e59e54, size 0x20, virtual false, abstract: false, final false
  inline void Init(::StringW titleText);

  static inline ::GlobalNamespace::EnterTextViewController* New_ctor();

  /// @brief Method OkButtonPressed, addr 0x5e59f60, size 0xac, virtual false, abstract: false, final false
  inline void OkButtonPressed();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__okButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__okButton();

  constexpr ::UnityW<::GlobalNamespace::VRTextEntryController> const& __cordl_internal_get__textEntryController() const;

  constexpr ::UnityW<::GlobalNamespace::VRTextEntryController>& __cordl_internal_get__textEntryController();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__titleText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__titleText();

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>* const& __cordl_internal_get_didFinishEvent() const;

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>*& __cordl_internal_get_didFinishEvent();

  constexpr void __cordl_internal_set__okButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__textEntryController(::UnityW<::GlobalNamespace::VRTextEntryController> value);

  constexpr void __cordl_internal_set__titleText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set_didFinishEvent(::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>* value);

  /// @brief Method .ctor, addr 0x5e5a00c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didFinishEvent, addr 0x5e59cd4, size 0xc0, virtual false, abstract: false, final false
  inline void add_didFinishEvent(::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didFinishEvent, addr 0x5e59d94, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didFinishEvent(::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnterTextViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnterTextViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnterTextViewController(EnterTextViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnterTextViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnterTextViewController(EnterTextViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6557 };

  /// [SerializeField]
  /// @brief Field _textEntryController, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VRTextEntryController> ____textEntryController;

  /// [SerializeField]
  /// @brief Field _titleText, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____titleText;

  /// [SerializeField]
  /// @brief Field _okButton, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____okButton;

  /// [CompilerGenerated]
  /// @brief Field didFinishEvent, offset: 0x90, size: 0x8, def value: None
  ::System::Action_2<::UnityW<::GlobalNamespace::EnterTextViewController>, ::StringW>* ___didFinishEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnterTextViewController, ____textEntryController) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterTextViewController, ____titleText) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterTextViewController, ____okButton) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterTextViewController, ___didFinishEvent) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnterTextViewController) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
