#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/MouseOutEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__MouseEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(MouseOutEvent)
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class MouseOutEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class MouseOutEvent;
}
namespace UnityEngine::UIElements {
class MouseOutEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::MouseOutEvent*);
MARK_REF_T(::UnityEngine::UIElements::MouseOutEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseOutEvent*, "UnityEngine.UIElements", "MouseOutEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseOutEvent___c*, "UnityEngine.UIElements", "MouseOutEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseOutEvent/<>c
class CORDL_TYPE MouseOutEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::MouseOutEvent___c* __9;

  static inline ::UnityEngine::UIElements::MouseOutEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x72533e0, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::MouseOutEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x72533dc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::MouseOutEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::MouseOutEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseOutEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseOutEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseOutEvent___c(MouseOutEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseOutEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseOutEvent___c(MouseOutEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4502 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseOutEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)4)]
// Dependencies UnityEngine.UIElements.MouseEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseOutEvent
class CORDL_TYPE MouseOutEvent : public ::UnityEngine::UIElements::MouseEventBase_1<::UnityEngine::UIElements::MouseOutEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::MouseOutEvent___c;

  /// @brief Method Dispatch, addr 0x72532b0, size 0x4, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  static inline ::UnityEngine::UIElements::MouseOutEvent* New_ctor();

  /// @brief Method PreDispatch, addr 0x72532b4, size 0x88, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x725333c, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseOutEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseOutEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseOutEvent(MouseOutEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseOutEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseOutEvent(MouseOutEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4503 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseOutEvent) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
