#pragma once
// IWYU pragma private; include "HMUI/NoTransitionSlider2D.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__Slider2D_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NoTransitionSlider2D)
namespace HMUI {
struct NoTransitionSlider2D_SelectionState;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine::UI {
struct Selectable_SelectionState;
}
// Forward declare root types
namespace HMUI {
struct NoTransitionSlider2D_SelectionState;
}
namespace HMUI {
class NoTransitionSlider2D;
}
// Write type traits
MARK_VAL_T(::HMUI::NoTransitionSlider2D_SelectionState);
MARK_REF_T(::HMUI::NoTransitionSlider2D*);
DEFINE_IL2CPP_CLASS(::HMUI::NoTransitionSlider2D_SelectionState, "HMUI", "NoTransitionSlider2D/SelectionState");
DEFINE_IL2CPP_CLASS(::HMUI::NoTransitionSlider2D*, "HMUI", "NoTransitionSlider2D");
// Dependencies
namespace HMUI {
// Is value type: true
// CS Name: HMUI.NoTransitionSlider2D/SelectionState
struct CORDL_TYPE NoTransitionSlider2D_SelectionState {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __NoTransitionSlider2D_SelectionState_Unwrapped
  enum struct __NoTransitionSlider2D_SelectionState_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_Highlighted = static_cast<int32_t>(0x1),
    __E_Pressed = static_cast<int32_t>(0x2),
    __E_Disabled = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __NoTransitionSlider2D_SelectionState_Unwrapped() const noexcept {
    return static_cast<__NoTransitionSlider2D_SelectionState_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr NoTransitionSlider2D_SelectionState();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr NoTransitionSlider2D_SelectionState(int32_t value__) noexcept;

  /// @brief Field Disabled value: I32(3)
  static ::HMUI::NoTransitionSlider2D_SelectionState const Disabled;

  /// @brief Field Highlighted value: I32(1)
  static ::HMUI::NoTransitionSlider2D_SelectionState const Highlighted;

  /// @brief Field Normal value: I32(0)
  static ::HMUI::NoTransitionSlider2D_SelectionState const Normal;

  /// @brief Field Pressed value: I32(2)
  static ::HMUI::NoTransitionSlider2D_SelectionState const Pressed;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19715 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::NoTransitionSlider2D_SelectionState, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::HMUI::NoTransitionSlider2D_SelectionState) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
// Dependencies HMUI.NoTransitionSlider2D::SelectionState, HMUI.Slider2D
namespace HMUI {
// Is value type: false
// CS Name: HMUI.NoTransitionSlider2D
class CORDL_TYPE NoTransitionSlider2D : public ::HMUI::Slider2D {
public:
  // Declarations
  using SelectionState = ::HMUI::NoTransitionSlider2D_SelectionState;

  /// @brief Field _selectionState, offset 0x138, size 0x4
  __declspec(property(get = __cordl_internal_get__selectionState, put = __cordl_internal_set__selectionState)) ::HMUI::NoTransitionSlider2D_SelectionState _selectionState;

  __declspec(property(get = get_selectionState)) ::HMUI::NoTransitionSlider2D_SelectionState selectionState;

  /// @brief Field selectionStateDidChangeEvent, offset 0x130, size 0x8
  __declspec(property(get = __cordl_internal_get_selectionStateDidChangeEvent,
                      put = __cordl_internal_set_selectionStateDidChangeEvent)) ::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>* selectionStateDidChangeEvent;

  /// @brief Method DoStateTransition, addr 0x5cc31ec, size 0x40, virtual true, abstract: false, final false
  inline void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState state, bool instant);

  static inline ::HMUI::NoTransitionSlider2D* New_ctor();

  constexpr ::HMUI::NoTransitionSlider2D_SelectionState const& __cordl_internal_get__selectionState() const;

  constexpr ::HMUI::NoTransitionSlider2D_SelectionState& __cordl_internal_get__selectionState();

  constexpr ::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>* const& __cordl_internal_get_selectionStateDidChangeEvent() const;

  constexpr ::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>*& __cordl_internal_get_selectionStateDidChangeEvent();

  constexpr void __cordl_internal_set__selectionState(::HMUI::NoTransitionSlider2D_SelectionState value);

  constexpr void __cordl_internal_set_selectionStateDidChangeEvent(::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>* value);

  /// @brief Method .ctor, addr 0x5cc322c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_selectionStateDidChangeEvent, addr 0x5cc306c, size 0xc0, virtual false, abstract: false, final false
  inline void add_selectionStateDidChangeEvent(::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>* value);

  /// @brief Method get_selectionState, addr 0x5cc3064, size 0x8, virtual false, abstract: false, final false
  inline ::HMUI::NoTransitionSlider2D_SelectionState get_selectionState();

  /// [CompilerGenerated]
  /// @brief Method remove_selectionStateDidChangeEvent, addr 0x5cc312c, size 0xc0, virtual false, abstract: false, final false
  inline void remove_selectionStateDidChangeEvent(::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoTransitionSlider2D();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoTransitionSlider2D", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoTransitionSlider2D(NoTransitionSlider2D&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoTransitionSlider2D", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoTransitionSlider2D(NoTransitionSlider2D const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19716 };

  /// [CompilerGenerated]
  /// @brief Field selectionStateDidChangeEvent, offset: 0x130, size: 0x8, def value: None
  ::System::Action_1<::HMUI::NoTransitionSlider2D_SelectionState>* ___selectionStateDidChangeEvent;

  /// @brief Field _selectionState, offset: 0x138, size: 0x4, def value: None
  ::HMUI::NoTransitionSlider2D_SelectionState ____selectionState;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::NoTransitionSlider2D, ___selectionStateDidChangeEvent) == 0x130, "Offset mismatch!");

static_assert(offsetof(::HMUI::NoTransitionSlider2D, ____selectionState) == 0x138, "Offset mismatch!");

static_assert(sizeof(::HMUI::NoTransitionSlider2D) == 0x140, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
