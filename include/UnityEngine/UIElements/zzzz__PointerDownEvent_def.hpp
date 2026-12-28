#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerDownEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__PointerEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(PointerDownEvent)
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class IMouseEvent;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class PointerDownEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerDownEvent;
}
namespace UnityEngine::UIElements {
class PointerDownEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerDownEvent*);
MARK_REF_T(::UnityEngine::UIElements::PointerDownEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerDownEvent*, "UnityEngine.UIElements", "PointerDownEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerDownEvent___c*, "UnityEngine.UIElements", "PointerDownEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerDownEvent/<>c
class CORDL_TYPE PointerDownEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::PointerDownEvent___c* __9;

  static inline ::UnityEngine::UIElements::PointerDownEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7257ac0, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::PointerDownEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7257abc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::PointerDownEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::PointerDownEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerDownEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerDownEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerDownEvent___c(PointerDownEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerDownEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerDownEvent___c(PointerDownEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4541 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerDownEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)3)]
// Dependencies UnityEngine.UIElements.PointerEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerDownEvent
class CORDL_TYPE PointerDownEvent : public ::UnityEngine::UIElements::PointerEventBase_1<::UnityEngine::UIElements::PointerDownEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::PointerDownEvent___c;

  /// @brief Method Dispatch, addr 0x72579fc, size 0x6c, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// @brief Method GetPooledCompatibilityMouseEvent, addr 0x7257714, size 0x58, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::IMouseEvent* GetPooledCompatibilityMouseEvent();

  /// @brief Method Init, addr 0x72575b4, size 0x88, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x725763c, size 0x50, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::PointerDownEvent* New_ctor();

  /// @brief Method PostDispatch, addr 0x725781c, size 0x1e0, virtual true, abstract: false, final false
  inline void PostDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method PreDispatch, addr 0x725776c, size 0xb0, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x725768c, size 0x88, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerDownEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerDownEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerDownEvent(PointerDownEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerDownEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerDownEvent(PointerDownEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4542 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerDownEvent) == 0x118, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
