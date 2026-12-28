#pragma once
// IWYU pragma private; include "HMUI/ButtonStaticAnimations.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ButtonStaticAnimations)
namespace HMUI {
struct NoTransitionsButton_SelectionState;
}
namespace HMUI {
class NoTransitionsButton;
}
namespace UnityEngine {
class AnimationClip;
}
// Forward declare root types
namespace HMUI {
class ButtonStaticAnimations;
}
// Write type traits
MARK_REF_T(::HMUI::ButtonStaticAnimations*);
DEFINE_IL2CPP_CLASS(::HMUI::ButtonStaticAnimations*, "HMUI", "ButtonStaticAnimations");
// Dependencies UnityEngine.MonoBehaviour
namespace HMUI {
// Is value type: false
// CS Name: HMUI.ButtonStaticAnimations
class CORDL_TYPE ButtonStaticAnimations : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _button, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__button, put = __cordl_internal_set__button)) ::UnityW<::HMUI::NoTransitionsButton> _button;

  /// @brief Field _didStart, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get__didStart, put = __cordl_internal_set__didStart)) bool _didStart;

  /// @brief Field _disabledClip, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__disabledClip, put = __cordl_internal_set__disabledClip)) ::UnityW<::UnityEngine::AnimationClip> _disabledClip;

  /// @brief Field _highlightedClip, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__highlightedClip, put = __cordl_internal_set__highlightedClip)) ::UnityW<::UnityEngine::AnimationClip> _highlightedClip;

  /// @brief Field _normalClip, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__normalClip, put = __cordl_internal_set__normalClip)) ::UnityW<::UnityEngine::AnimationClip> _normalClip;

  /// @brief Field _pressedClip, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__pressedClip, put = __cordl_internal_set__pressedClip)) ::UnityW<::UnityEngine::AnimationClip> _pressedClip;

  /// @brief Method Awake, addr 0x5cb8588, size 0x8c, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method HandleButtonSelectionStateDidChange, addr 0x5cb8634, size 0x114, virtual false, abstract: false, final false
  inline void HandleButtonSelectionStateDidChange(::HMUI::NoTransitionsButton_SelectionState state);

  static inline ::HMUI::ButtonStaticAnimations* New_ctor();

  /// @brief Method OnDestroy, addr 0x5cb8760, size 0x110, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnEnable, addr 0x5cb8748, size 0x18, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method Start, addr 0x5cb8614, size 0x20, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::HMUI::NoTransitionsButton> const& __cordl_internal_get__button() const;

  constexpr ::UnityW<::HMUI::NoTransitionsButton>& __cordl_internal_get__button();

  constexpr bool const& __cordl_internal_get__didStart() const;

  constexpr bool& __cordl_internal_get__didStart();

  constexpr ::UnityW<::UnityEngine::AnimationClip> const& __cordl_internal_get__disabledClip() const;

  constexpr ::UnityW<::UnityEngine::AnimationClip>& __cordl_internal_get__disabledClip();

  constexpr ::UnityW<::UnityEngine::AnimationClip> const& __cordl_internal_get__highlightedClip() const;

  constexpr ::UnityW<::UnityEngine::AnimationClip>& __cordl_internal_get__highlightedClip();

  constexpr ::UnityW<::UnityEngine::AnimationClip> const& __cordl_internal_get__normalClip() const;

  constexpr ::UnityW<::UnityEngine::AnimationClip>& __cordl_internal_get__normalClip();

  constexpr ::UnityW<::UnityEngine::AnimationClip> const& __cordl_internal_get__pressedClip() const;

  constexpr ::UnityW<::UnityEngine::AnimationClip>& __cordl_internal_get__pressedClip();

  constexpr void __cordl_internal_set__button(::UnityW<::HMUI::NoTransitionsButton> value);

  constexpr void __cordl_internal_set__didStart(bool value);

  constexpr void __cordl_internal_set__disabledClip(::UnityW<::UnityEngine::AnimationClip> value);

  constexpr void __cordl_internal_set__highlightedClip(::UnityW<::UnityEngine::AnimationClip> value);

  constexpr void __cordl_internal_set__normalClip(::UnityW<::UnityEngine::AnimationClip> value);

  constexpr void __cordl_internal_set__pressedClip(::UnityW<::UnityEngine::AnimationClip> value);

  /// @brief Method .ctor, addr 0x5cb8870, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ButtonStaticAnimations();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ButtonStaticAnimations", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ButtonStaticAnimations(ButtonStaticAnimations&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ButtonStaticAnimations", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ButtonStaticAnimations(ButtonStaticAnimations const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19673 };

  /// [SerializeField]
  /// @brief Field _button, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::HMUI::NoTransitionsButton> ____button;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _normalClip, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AnimationClip> ____normalClip;

  /// [SerializeField]
  /// @brief Field _highlightedClip, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AnimationClip> ____highlightedClip;

  /// [SerializeField]
  /// @brief Field _pressedClip, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AnimationClip> ____pressedClip;

  /// [SerializeField]
  /// @brief Field _disabledClip, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AnimationClip> ____disabledClip;

  /// @brief Field _didStart, offset: 0x48, size: 0x1, def value: None
  bool ____didStart;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::ButtonStaticAnimations, ____button) == 0x20, "Offset mismatch!");

static_assert(offsetof(::HMUI::ButtonStaticAnimations, ____normalClip) == 0x28, "Offset mismatch!");

static_assert(offsetof(::HMUI::ButtonStaticAnimations, ____highlightedClip) == 0x30, "Offset mismatch!");

static_assert(offsetof(::HMUI::ButtonStaticAnimations, ____pressedClip) == 0x38, "Offset mismatch!");

static_assert(offsetof(::HMUI::ButtonStaticAnimations, ____disabledClip) == 0x40, "Offset mismatch!");

static_assert(offsetof(::HMUI::ButtonStaticAnimations, ____didStart) == 0x48, "Offset mismatch!");

static_assert(sizeof(::HMUI::ButtonStaticAnimations) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
