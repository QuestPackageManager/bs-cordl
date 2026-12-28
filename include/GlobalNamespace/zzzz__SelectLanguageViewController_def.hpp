#pragma once
// IWYU pragma private; include "GlobalNamespace/SelectLanguageViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__CompletableViewController_def.hpp"
CORDL_MODULE_EXPORT(SelectLanguageViewController)
namespace BGLib::Polyglot {
struct LocalizationLanguage;
}
namespace GlobalNamespace {
class LanguageSettingsController;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace GlobalNamespace {
class SelectLanguageViewController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SelectLanguageViewController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SelectLanguageViewController*, "", "SelectLanguageViewController");
// Dependencies CompletableViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: SelectLanguageViewController
class CORDL_TYPE SelectLanguageViewController : public ::GlobalNamespace::CompletableViewController {
public:
  // Declarations
  /// @brief Field _continueButton, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__continueButton, put = __cordl_internal_set__continueButton)) ::UnityW<::UnityEngine::UI::Button> _continueButton;

  /// @brief Field _languageSettingsController, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__languageSettingsController, put = __cordl_internal_set__languageSettingsController)) ::UnityW<::GlobalNamespace::LanguageSettingsController>
      _languageSettingsController;

  /// @brief Field didChangeLanguageEvent, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_didChangeLanguageEvent,
                      put = __cordl_internal_set_didChangeLanguageEvent)) ::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>* didChangeLanguageEvent;

  /// @brief Method DidActivate, addr 0x5da4288, size 0x138, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method HandleLanguageSettingsControllerOndropDownValueDidChange, addr 0x5da44dc, size 0x30, virtual false, abstract: false, final false
  inline void HandleLanguageSettingsControllerOndropDownValueDidChange();

  static inline ::GlobalNamespace::SelectLanguageViewController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5da43c0, size 0x11c, virtual true, abstract: false, final false
  inline void OnDestroy();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__continueButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__continueButton();

  constexpr ::UnityW<::GlobalNamespace::LanguageSettingsController> const& __cordl_internal_get__languageSettingsController() const;

  constexpr ::UnityW<::GlobalNamespace::LanguageSettingsController>& __cordl_internal_get__languageSettingsController();

  constexpr ::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>* const& __cordl_internal_get_didChangeLanguageEvent() const;

  constexpr ::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>*& __cordl_internal_get_didChangeLanguageEvent();

  constexpr void __cordl_internal_set__continueButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__languageSettingsController(::UnityW<::GlobalNamespace::LanguageSettingsController> value);

  constexpr void __cordl_internal_set_didChangeLanguageEvent(::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>* value);

  /// @brief Method .ctor, addr 0x5da450c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didChangeLanguageEvent, addr 0x5da4108, size 0xc0, virtual false, abstract: false, final false
  inline void add_didChangeLanguageEvent(::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didChangeLanguageEvent, addr 0x5da41c8, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didChangeLanguageEvent(::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectLanguageViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SelectLanguageViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SelectLanguageViewController(SelectLanguageViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SelectLanguageViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SelectLanguageViewController(SelectLanguageViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7116 };

  /// [SerializeField]
  /// @brief Field _continueButton, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____continueButton;

  /// [SerializeField]
  /// @brief Field _languageSettingsController, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LanguageSettingsController> ____languageSettingsController;

  /// [CompilerGenerated]
  /// @brief Field didChangeLanguageEvent, offset: 0x90, size: 0x8, def value: None
  ::System::Action_1<::BGLib::Polyglot::LocalizationLanguage>* ___didChangeLanguageEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SelectLanguageViewController, ____continueButton) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectLanguageViewController, ____languageSettingsController) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectLanguageViewController, ___didChangeLanguageEvent) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SelectLanguageViewController) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
