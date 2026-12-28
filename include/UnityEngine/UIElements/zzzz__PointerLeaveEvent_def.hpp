#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerLeaveEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__PointerEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(PointerLeaveEvent)
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class PointerLeaveEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerLeaveEvent;
}
namespace UnityEngine::UIElements {
class PointerLeaveEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerLeaveEvent*);
MARK_REF_T(::UnityEngine::UIElements::PointerLeaveEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerLeaveEvent*, "UnityEngine.UIElements", "PointerLeaveEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerLeaveEvent___c*, "UnityEngine.UIElements", "PointerLeaveEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerLeaveEvent/<>c
class CORDL_TYPE PointerLeaveEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::PointerLeaveEvent___c* __9;

  static inline ::UnityEngine::UIElements::PointerLeaveEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x725974c, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::PointerLeaveEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7259748, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::PointerLeaveEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::PointerLeaveEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerLeaveEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerLeaveEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerLeaveEvent___c(PointerLeaveEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerLeaveEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerLeaveEvent___c(PointerLeaveEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4553 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerLeaveEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)4)]
// Dependencies UnityEngine.UIElements.PointerEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerLeaveEvent
class CORDL_TYPE PointerLeaveEvent : public ::UnityEngine::UIElements::PointerEventBase_1<::UnityEngine::UIElements::PointerLeaveEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::PointerLeaveEvent___c;

  /// @brief Method Dispatch, addr 0x7259654, size 0x4, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// @brief Method Init, addr 0x7259598, size 0x58, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x72595f0, size 0xc, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::PointerLeaveEvent* New_ctor();

  /// @brief Method PreDispatch, addr 0x7259658, size 0x9c, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x72595fc, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerLeaveEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerLeaveEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerLeaveEvent(PointerLeaveEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerLeaveEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerLeaveEvent(PointerLeaveEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4554 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerLeaveEvent) == 0x118, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
