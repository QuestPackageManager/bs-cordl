#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/TransitionEndEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__TransitionEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(TransitionEndEvent)
namespace UnityEngine::UIElements {
class TransitionEndEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class TransitionEndEvent;
}
namespace UnityEngine::UIElements {
class TransitionEndEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::TransitionEndEvent*);
MARK_REF_T(::UnityEngine::UIElements::TransitionEndEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::TransitionEndEvent*, "UnityEngine.UIElements", "TransitionEndEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::TransitionEndEvent___c*, "UnityEngine.UIElements", "TransitionEndEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.TransitionEndEvent/<>c
class CORDL_TYPE TransitionEndEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::TransitionEndEvent___c* __9;

  static inline ::UnityEngine::UIElements::TransitionEndEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x725abd8, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::TransitionEndEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x725abd4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::TransitionEndEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::TransitionEndEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TransitionEndEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TransitionEndEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TransitionEndEvent___c(TransitionEndEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TransitionEndEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TransitionEndEvent___c(TransitionEndEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4572 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::TransitionEndEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.TransitionEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.TransitionEndEvent
class CORDL_TYPE TransitionEndEvent : public ::UnityEngine::UIElements::TransitionEventBase_1<::UnityEngine::UIElements::TransitionEndEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::TransitionEndEvent___c;

  static inline ::UnityEngine::UIElements::TransitionEndEvent* New_ctor();

  /// @brief Method .ctor, addr 0x725ab34, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TransitionEndEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TransitionEndEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TransitionEndEvent(TransitionEndEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TransitionEndEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TransitionEndEvent(TransitionEndEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4573 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::TransitionEndEvent) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
