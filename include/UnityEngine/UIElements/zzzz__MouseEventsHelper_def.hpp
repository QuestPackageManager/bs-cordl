#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/MouseEventsHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__MouseEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(MouseEventsHelper)
namespace UnityEngine::UIElements {
class IMouseEvent;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class MouseEventsHelper;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::MouseEventsHelper*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::MouseEventsHelper*, "UnityEngine.UIElements", "MouseEventsHelper");
// Dependencies System.Object, UnityEngine.UIElements.MouseEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.MouseEventsHelper
class CORDL_TYPE MouseEventsHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method SendEnterLeave, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TLeaveEvent, typename TEnterEvent>
    requires(::cordl_internals::type_constraint<TLeaveEvent, ::UnityEngine::UIElements::MouseEventBase_1<TLeaveEvent>*> && ::cordl_internals::default_constructor_constraint<TLeaveEvent> &&
             ::cordl_internals::type_constraint<TEnterEvent, ::UnityEngine::UIElements::MouseEventBase_1<TEnterEvent>*> && ::cordl_internals::default_constructor_constraint<TEnterEvent>)
  static inline void SendEnterLeave(::UnityEngine::UIElements::VisualElement* previousTopElementUnderMouse, ::UnityEngine::UIElements::VisualElement* currentTopElementUnderMouse,
                                    ::UnityEngine::UIElements::IMouseEvent* triggerEvent, ::UnityEngine::Vector2 mousePosition);

  /// @brief Method SendMouseOverMouseOut, addr 0x724aaf4, size 0x2b0, virtual false, abstract: false, final false
  static inline void SendMouseOverMouseOut(::UnityEngine::UIElements::VisualElement* previousTopElementUnderMouse, ::UnityEngine::UIElements::VisualElement* currentTopElementUnderMouse,
                                           ::UnityEngine::UIElements::IMouseEvent* triggerEvent, ::UnityEngine::Vector2 mousePosition);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseEventsHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseEventsHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseEventsHelper(MouseEventsHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseEventsHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseEventsHelper(MouseEventsHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4510 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::MouseEventsHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
