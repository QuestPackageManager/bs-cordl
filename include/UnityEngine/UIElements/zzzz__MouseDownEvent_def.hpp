#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/MouseDownEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__MouseEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(MouseDownEvent)
namespace UnityEngine::UIElements {
class IPointerEvent;
}
namespace UnityEngine::UIElements {
class MouseDownEvent___c;
}
namespace UnityEngine::UIElements {
class PointerDownEvent;
}
namespace UnityEngine::UIElements {
class PointerMoveEvent;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class MouseDownEvent;
}
namespace UnityEngine::UIElements {
class MouseDownEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::MouseDownEvent*);
MARK_REF_T(::UnityEngine::UIElements::MouseDownEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseDownEvent*, "UnityEngine.UIElements", "MouseDownEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseDownEvent___c*, "UnityEngine.UIElements", "MouseDownEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseDownEvent/<>c
class CORDL_TYPE MouseDownEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::MouseDownEvent___c* __9;

  static inline ::UnityEngine::UIElements::MouseDownEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7251b24, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::MouseDownEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7251b20, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::MouseDownEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::MouseDownEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseDownEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseDownEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseDownEvent___c(MouseDownEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseDownEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseDownEvent___c(MouseDownEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4486 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseDownEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)3)]
// Dependencies UnityEngine.UIElements.MouseEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseDownEvent
class CORDL_TYPE MouseDownEvent : public ::UnityEngine::UIElements::MouseEventBase_1<::UnityEngine::UIElements::MouseDownEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::MouseDownEvent___c;

  /// @brief Method GetPooled, addr 0x7251a1c, size 0x58, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::MouseDownEvent* GetPooled(::UnityEngine::UIElements::PointerDownEvent* pointerEvent);

  /// @brief Method GetPooled, addr 0x7251a74, size 0x58, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::MouseDownEvent* GetPooled(::UnityEngine::UIElements::PointerMoveEvent* pointerEvent);

  /// @brief Method Init, addr 0x7251870, size 0x88, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x72518f8, size 0x50, virtual false, abstract: false, final false
  inline void LocalInit();

  /// @brief Method MakeFromPointerEvent, addr 0x72519d0, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::MouseDownEvent* MakeFromPointerEvent(::UnityEngine::UIElements::IPointerEvent* pointerEvent);

  static inline ::UnityEngine::UIElements::MouseDownEvent* New_ctor();

  /// @brief Method .ctor, addr 0x7251948, size 0x88, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseDownEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseDownEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseDownEvent(MouseDownEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseDownEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseDownEvent(MouseDownEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4487 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseDownEvent) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
