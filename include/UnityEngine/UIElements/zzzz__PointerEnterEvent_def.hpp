#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerEnterEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__PointerEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(PointerEnterEvent)
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class PointerEnterEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerEnterEvent;
}
namespace UnityEngine::UIElements {
class PointerEnterEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerEnterEvent*);
MARK_REF_T(::UnityEngine::UIElements::PointerEnterEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerEnterEvent*, "UnityEngine.UIElements", "PointerEnterEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerEnterEvent___c*, "UnityEngine.UIElements", "PointerEnterEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerEnterEvent/<>c
class CORDL_TYPE PointerEnterEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::PointerEnterEvent___c* __9;

  static inline ::UnityEngine::UIElements::PointerEnterEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7259454, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::PointerEnterEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7259450, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::PointerEnterEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::PointerEnterEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerEnterEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerEnterEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerEnterEvent___c(PointerEnterEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerEnterEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerEnterEvent___c(PointerEnterEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4551 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerEnterEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)4)]
// Dependencies UnityEngine.UIElements.PointerEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerEnterEvent
class CORDL_TYPE PointerEnterEvent : public ::UnityEngine::UIElements::PointerEventBase_1<::UnityEngine::UIElements::PointerEnterEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::PointerEnterEvent___c;

  /// @brief Method Dispatch, addr 0x725935c, size 0x4, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// @brief Method Init, addr 0x72592a0, size 0x58, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x72592f8, size 0xc, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::PointerEnterEvent* New_ctor();

  /// @brief Method PreDispatch, addr 0x7259360, size 0x9c, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x7259304, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerEnterEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerEnterEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerEnterEvent(PointerEnterEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerEnterEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerEnterEvent(PointerEnterEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4552 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerEnterEvent) == 0x118, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
