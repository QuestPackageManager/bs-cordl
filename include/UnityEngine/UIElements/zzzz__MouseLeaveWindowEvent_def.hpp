#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/MouseLeaveWindowEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__MouseEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(MouseLeaveWindowEvent)
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class MouseLeaveWindowEvent___c;
}
namespace UnityEngine {
class Event;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class MouseLeaveWindowEvent;
}
namespace UnityEngine::UIElements {
class MouseLeaveWindowEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::MouseLeaveWindowEvent*);
MARK_REF_T(::UnityEngine::UIElements::MouseLeaveWindowEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseLeaveWindowEvent*, "UnityEngine.UIElements", "MouseLeaveWindowEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseLeaveWindowEvent___c*, "UnityEngine.UIElements", "MouseLeaveWindowEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseLeaveWindowEvent/<>c
class CORDL_TYPE MouseLeaveWindowEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::MouseLeaveWindowEvent___c* __9;

  static inline ::UnityEngine::UIElements::MouseLeaveWindowEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7253d1c, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::MouseLeaveWindowEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7253d18, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::MouseLeaveWindowEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::MouseLeaveWindowEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseLeaveWindowEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseLeaveWindowEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseLeaveWindowEvent___c(MouseLeaveWindowEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseLeaveWindowEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseLeaveWindowEvent___c(MouseLeaveWindowEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4506 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseLeaveWindowEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)5)]
// Dependencies UnityEngine.UIElements.MouseEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseLeaveWindowEvent
class CORDL_TYPE MouseLeaveWindowEvent : public ::UnityEngine::UIElements::MouseEventBase_1<::UnityEngine::UIElements::MouseLeaveWindowEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::MouseLeaveWindowEvent___c;

  /// @brief Method Dispatch, addr 0x7253c3c, size 0x88, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// @brief Method GetPooled, addr 0x72539f0, size 0xb8, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::MouseLeaveWindowEvent* GetPooled(::UnityEngine::Event* systemEvent);

  /// @brief Method Init, addr 0x725389c, size 0x84, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x7253920, size 0x4c, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::MouseLeaveWindowEvent* New_ctor();

  /// @brief Method PostDispatch, addr 0x7253b28, size 0x114, virtual true, abstract: false, final false
  inline void PostDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x725396c, size 0x84, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseLeaveWindowEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseLeaveWindowEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseLeaveWindowEvent(MouseLeaveWindowEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseLeaveWindowEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseLeaveWindowEvent(MouseLeaveWindowEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4507 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseLeaveWindowEvent) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
