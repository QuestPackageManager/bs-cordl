#pragma once
// IWYU pragma private; include "GlobalNamespace/PresentHiddenSettingsAfterNClicks.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PresentHiddenSettingsAfterNClicks)
namespace GlobalNamespace {
class SettingsFlowCoordinator;
}
namespace HMUI {
class ButtonBinder;
}
namespace HMUI {
class ViewController;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace GlobalNamespace {
class PresentHiddenSettingsAfterNClicks;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PresentHiddenSettingsAfterNClicks*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PresentHiddenSettingsAfterNClicks*, "", "PresentHiddenSettingsAfterNClicks");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: PresentHiddenSettingsAfterNClicks
class CORDL_TYPE PresentHiddenSettingsAfterNClicks : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _buttonBinder, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__buttonBinder, put = __cordl_internal_set__buttonBinder)) ::HMUI::ButtonBinder* _buttonBinder;

  /// @brief Field _currentNumberOfClicks, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__currentNumberOfClicks, put = __cordl_internal_set__currentNumberOfClicks)) int32_t _currentNumberOfClicks;

  /// @brief Field _hiddenSettingsButton, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__hiddenSettingsButton, put = __cordl_internal_set__hiddenSettingsButton)) ::UnityW<::UnityEngine::UI::Button> _hiddenSettingsButton;

  /// @brief Field _hiddenSettingsViewController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__hiddenSettingsViewController, put = __cordl_internal_set__hiddenSettingsViewController)) ::UnityW<::HMUI::ViewController>
      _hiddenSettingsViewController;

  /// @brief Field _numberOfClicksRequired, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__numberOfClicksRequired, put = __cordl_internal_set__numberOfClicksRequired)) int32_t _numberOfClicksRequired;

  /// @brief Field _settingsFlowCoordinator, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsFlowCoordinator, put = __cordl_internal_set__settingsFlowCoordinator)) ::UnityW<::GlobalNamespace::SettingsFlowCoordinator>
      _settingsFlowCoordinator;

  static inline ::GlobalNamespace::PresentHiddenSettingsAfterNClicks* New_ctor();

  /// @brief Method OnDisable, addr 0x5d81120, size 0x18, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5d81080, size 0xa0, virtual false, abstract: false, final false
  inline void OnEnable();

  /// [CompilerGenerated]
  /// @brief Method <OnEnable>b__6_0, addr 0x5d8119c, size 0x3c, virtual false, abstract: false, final false
  inline void _OnEnable_b__6_0();

  constexpr ::HMUI::ButtonBinder* const& __cordl_internal_get__buttonBinder() const;

  constexpr ::HMUI::ButtonBinder*& __cordl_internal_get__buttonBinder();

  constexpr int32_t const& __cordl_internal_get__currentNumberOfClicks() const;

  constexpr int32_t& __cordl_internal_get__currentNumberOfClicks();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__hiddenSettingsButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__hiddenSettingsButton();

  constexpr ::UnityW<::HMUI::ViewController> const& __cordl_internal_get__hiddenSettingsViewController() const;

  constexpr ::UnityW<::HMUI::ViewController>& __cordl_internal_get__hiddenSettingsViewController();

  constexpr int32_t const& __cordl_internal_get__numberOfClicksRequired() const;

  constexpr int32_t& __cordl_internal_get__numberOfClicksRequired();

  constexpr ::UnityW<::GlobalNamespace::SettingsFlowCoordinator> const& __cordl_internal_get__settingsFlowCoordinator() const;

  constexpr ::UnityW<::GlobalNamespace::SettingsFlowCoordinator>& __cordl_internal_get__settingsFlowCoordinator();

  constexpr void __cordl_internal_set__buttonBinder(::HMUI::ButtonBinder* value);

  constexpr void __cordl_internal_set__currentNumberOfClicks(int32_t value);

  constexpr void __cordl_internal_set__hiddenSettingsButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__hiddenSettingsViewController(::UnityW<::HMUI::ViewController> value);

  constexpr void __cordl_internal_set__numberOfClicksRequired(int32_t value);

  constexpr void __cordl_internal_set__settingsFlowCoordinator(::UnityW<::GlobalNamespace::SettingsFlowCoordinator> value);

  /// @brief Method .ctor, addr 0x5d81138, size 0x64, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PresentHiddenSettingsAfterNClicks();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PresentHiddenSettingsAfterNClicks", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PresentHiddenSettingsAfterNClicks(PresentHiddenSettingsAfterNClicks&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PresentHiddenSettingsAfterNClicks", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PresentHiddenSettingsAfterNClicks(PresentHiddenSettingsAfterNClicks const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7028 };

  /// [SerializeField]
  /// @brief Field _hiddenSettingsButton, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____hiddenSettingsButton;

  /// [SerializeField]
  /// @brief Field _hiddenSettingsViewController, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::HMUI::ViewController> ____hiddenSettingsViewController;

  /// [SerializeField]
  /// @brief Field _numberOfClicksRequired, offset: 0x30, size: 0x4, def value: None
  int32_t ____numberOfClicksRequired;

  /// [Inject]
  /// @brief Field _settingsFlowCoordinator, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SettingsFlowCoordinator> ____settingsFlowCoordinator;

  /// @brief Field _currentNumberOfClicks, offset: 0x40, size: 0x4, def value: None
  int32_t ____currentNumberOfClicks;

  /// @brief Field _buttonBinder, offset: 0x48, size: 0x8, def value: None
  ::HMUI::ButtonBinder* ____buttonBinder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks, ____hiddenSettingsButton) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks, ____hiddenSettingsViewController) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks, ____numberOfClicksRequired) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks, ____settingsFlowCoordinator) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks, ____currentNumberOfClicks) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks, ____buttonBinder) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PresentHiddenSettingsAfterNClicks) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
