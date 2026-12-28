#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerCancelEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__PointerEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(PointerCancelEvent)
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
class PointerCancelEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerCancelEvent;
}
namespace UnityEngine::UIElements {
class PointerCancelEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerCancelEvent*);
MARK_REF_T(::UnityEngine::UIElements::PointerCancelEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCancelEvent*, "UnityEngine.UIElements", "PointerCancelEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCancelEvent___c*, "UnityEngine.UIElements", "PointerCancelEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCancelEvent/<>c
class CORDL_TYPE PointerCancelEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::PointerCancelEvent___c* __9;

  static inline ::UnityEngine::UIElements::PointerCancelEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7258e88, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::PointerCancelEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7258e84, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::PointerCancelEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::PointerCancelEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCancelEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCancelEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCancelEvent___c(PointerCancelEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCancelEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCancelEvent___c(PointerCancelEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4547 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCancelEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.PointerEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCancelEvent
class CORDL_TYPE PointerCancelEvent : public ::UnityEngine::UIElements::PointerEventBase_1<::UnityEngine::UIElements::PointerCancelEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::PointerCancelEvent___c;

  /// @brief Method Dispatch, addr 0x7258dc4, size 0x6c, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// @brief Method GetPooledCompatibilityMouseEvent, addr 0x7258a80, size 0x58, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::IMouseEvent* GetPooledCompatibilityMouseEvent();

  /// @brief Method Init, addr 0x7258920, size 0x88, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x72589a8, size 0x50, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::PointerCancelEvent* New_ctor();

  /// @brief Method PostDispatch, addr 0x7258b34, size 0x290, virtual true, abstract: false, final false
  inline void PostDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method PreDispatch, addr 0x7258ad8, size 0x5c, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x72589f8, size 0x88, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCancelEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCancelEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCancelEvent(PointerCancelEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCancelEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCancelEvent(PointerCancelEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4548 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCancelEvent) == 0x118, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
