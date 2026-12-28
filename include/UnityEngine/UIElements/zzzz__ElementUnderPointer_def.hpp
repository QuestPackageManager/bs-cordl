#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ElementUnderPointer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__IPointerOrMouseEvent_def.hpp"
#include "UnityEngine/UIElements/zzzz__VisualElement_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ElementUnderPointer)
namespace UnityEngine::UIElements {
struct ContextType;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class EventDispatcher;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ElementUnderPointer;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ElementUnderPointer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ElementUnderPointer*, "UnityEngine.UIElements", "ElementUnderPointer");
// Dependencies System.Object, UnityEngine.UIElements.IPointerOrMouseEvent, UnityEngine.UIElements.VisualElement, UnityEngine.Vector2
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ElementUnderPointer
class CORDL_TYPE ElementUnderPointer : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_IsPickingPointerTemporaries, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_IsPickingPointerTemporaries, put = __cordl_internal_set_m_IsPickingPointerTemporaries)) ::ArrayW<bool> m_IsPickingPointerTemporaries;

  /// @brief Field m_IsPrimaryPointer, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_IsPrimaryPointer, put = __cordl_internal_set_m_IsPrimaryPointer)) ::ArrayW<bool> m_IsPrimaryPointer;

  /// @brief Field m_PendingTopElementUnderPointer, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PendingTopElementUnderPointer, put = __cordl_internal_set_m_PendingTopElementUnderPointer)) ::ArrayW<::UnityEngine::UIElements::VisualElement*>
      m_PendingTopElementUnderPointer;

  /// @brief Field m_PickingPointerPositions, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PickingPointerPositions, put = __cordl_internal_set_m_PickingPointerPositions)) ::ArrayW<::UnityEngine::Vector2> m_PickingPointerPositions;

  /// @brief Field m_TopElementUnderPointer, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TopElementUnderPointer, put = __cordl_internal_set_m_TopElementUnderPointer)) ::ArrayW<::UnityEngine::UIElements::VisualElement*>
      m_TopElementUnderPointer;

  /// @brief Field m_TriggerEvent, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TriggerEvent, put = __cordl_internal_set_m_TriggerEvent)) ::ArrayW<::UnityEngine::UIElements::IPointerOrMouseEvent*> m_TriggerEvent;

  /// @brief Method CommitElementUnderPointers, addr 0x724a244, size 0x560, virtual false, abstract: false, final false
  inline bool CommitElementUnderPointers(::UnityEngine::UIElements::EventDispatcher* dispatcher, ::UnityEngine::UIElements::ContextType contextType);

  /// @brief Method GetEventPointerPosition, addr 0x7249dec, size 0x1c0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 GetEventPointerPosition(::UnityEngine::UIElements::EventBase* triggerEvent);

  /// @brief Method GetTopElementUnderPointer, addr 0x7249bd8, size 0x30, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer(int32_t pointerId);

  /// @brief Method GetTopElementUnderPointer, addr 0x7249b64, size 0x74, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer(int32_t pointerId, ::by_ref<::UnityEngine::Vector2> pickPosition, ::by_ref<bool> isTemporary);

  static inline ::UnityEngine::UIElements::ElementUnderPointer* New_ctor();

  /// @brief Method RemoveElementUnderPointer, addr 0x7249c08, size 0x78, virtual false, abstract: false, final false
  inline void RemoveElementUnderPointer(::UnityEngine::UIElements::VisualElement* elementToRemove);

  /// @brief Method SetElementUnderPointer, addr 0x7249c88, size 0x164, virtual false, abstract: false, final false
  inline void SetElementUnderPointer(::UnityEngine::UIElements::VisualElement* newElementUnderPointer, int32_t pointerId, ::UnityEngine::Vector2 pointerPos);

  /// @brief Method SetElementUnderPointer, addr 0x7249c80, size 0x8, virtual false, abstract: false, final false
  inline void SetElementUnderPointer(::UnityEngine::UIElements::VisualElement* newElementUnderPointer, int32_t pointerId, ::UnityEngine::UIElements::EventBase* triggerEvent);

  /// @brief Method SetElementUnderPointer, addr 0x7249fb4, size 0x290, virtual false, abstract: false, final false
  inline void SetElementUnderPointer(::UnityEngine::UIElements::VisualElement* newElementUnderPointer, int32_t pointerId, ::UnityEngine::UIElements::EventBase* triggerEvent, bool temporary);

  /// @brief Method SetTemporaryElementUnderPointer, addr 0x7249fac, size 0x8, virtual false, abstract: false, final false
  inline void SetTemporaryElementUnderPointer(::UnityEngine::UIElements::VisualElement* newElementUnderPointer, int32_t pointerId, ::UnityEngine::UIElements::EventBase* triggerEvent);

  constexpr ::ArrayW<bool> const& __cordl_internal_get_m_IsPickingPointerTemporaries() const;

  constexpr ::ArrayW<bool>& __cordl_internal_get_m_IsPickingPointerTemporaries();

  constexpr ::ArrayW<bool> const& __cordl_internal_get_m_IsPrimaryPointer() const;

  constexpr ::ArrayW<bool>& __cordl_internal_get_m_IsPrimaryPointer();

  constexpr ::ArrayW<::UnityEngine::UIElements::VisualElement*> const& __cordl_internal_get_m_PendingTopElementUnderPointer() const;

  constexpr ::ArrayW<::UnityEngine::UIElements::VisualElement*>& __cordl_internal_get_m_PendingTopElementUnderPointer();

  constexpr ::ArrayW<::UnityEngine::Vector2> const& __cordl_internal_get_m_PickingPointerPositions() const;

  constexpr ::ArrayW<::UnityEngine::Vector2>& __cordl_internal_get_m_PickingPointerPositions();

  constexpr ::ArrayW<::UnityEngine::UIElements::VisualElement*> const& __cordl_internal_get_m_TopElementUnderPointer() const;

  constexpr ::ArrayW<::UnityEngine::UIElements::VisualElement*>& __cordl_internal_get_m_TopElementUnderPointer();

  constexpr ::ArrayW<::UnityEngine::UIElements::IPointerOrMouseEvent*> const& __cordl_internal_get_m_TriggerEvent() const;

  constexpr ::ArrayW<::UnityEngine::UIElements::IPointerOrMouseEvent*>& __cordl_internal_get_m_TriggerEvent();

  constexpr void __cordl_internal_set_m_IsPickingPointerTemporaries(::ArrayW<bool> value);

  constexpr void __cordl_internal_set_m_IsPrimaryPointer(::ArrayW<bool> value);

  constexpr void __cordl_internal_set_m_PendingTopElementUnderPointer(::ArrayW<::UnityEngine::UIElements::VisualElement*> value);

  constexpr void __cordl_internal_set_m_PickingPointerPositions(::ArrayW<::UnityEngine::Vector2> value);

  constexpr void __cordl_internal_set_m_TopElementUnderPointer(::ArrayW<::UnityEngine::UIElements::VisualElement*> value);

  constexpr void __cordl_internal_set_m_TriggerEvent(::ArrayW<::UnityEngine::UIElements::IPointerOrMouseEvent*> value);

  /// @brief Method .ctor, addr 0x7249958, size 0x20c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ElementUnderPointer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ElementUnderPointer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ElementUnderPointer(ElementUnderPointer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ElementUnderPointer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ElementUnderPointer(ElementUnderPointer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4440 };

  /// @brief Field m_PendingTopElementUnderPointer, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::UIElements::VisualElement*> ___m_PendingTopElementUnderPointer;

  /// @brief Field m_TopElementUnderPointer, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::UIElements::VisualElement*> ___m_TopElementUnderPointer;

  /// @brief Field m_TriggerEvent, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::UIElements::IPointerOrMouseEvent*> ___m_TriggerEvent;

  /// @brief Field m_PickingPointerPositions, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Vector2> ___m_PickingPointerPositions;

  /// @brief Field m_IsPrimaryPointer, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<bool> ___m_IsPrimaryPointer;

  /// @brief Field m_IsPickingPointerTemporaries, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<bool> ___m_IsPickingPointerTemporaries;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ElementUnderPointer, ___m_PendingTopElementUnderPointer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ElementUnderPointer, ___m_TopElementUnderPointer) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ElementUnderPointer, ___m_TriggerEvent) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ElementUnderPointer, ___m_PickingPointerPositions) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ElementUnderPointer, ___m_IsPrimaryPointer) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ElementUnderPointer, ___m_IsPickingPointerTemporaries) == 0x38, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ElementUnderPointer) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
