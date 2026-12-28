#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ListViewDragger.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__DragAndDropPosition_def.hpp"
#include "UnityEngine/UIElements/zzzz__DragEventsProcessor_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ListViewDragger)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView;
}
namespace UnityEngine::UIElements {
struct DragAndDropArgs;
}
namespace UnityEngine::UIElements {
struct DragVisualMode;
}
namespace UnityEngine::UIElements {
class GeometryChangedEvent;
}
namespace UnityEngine::UIElements {
class ICollectionDragAndDropController;
}
namespace UnityEngine::UIElements {
struct ListViewDragger_DragPosition;
}
namespace UnityEngine::UIElements {
class ReusableCollectionItem;
}
namespace UnityEngine::UIElements {
class ScrollView;
}
namespace UnityEngine::UIElements {
struct StartDragArgs;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
struct EventModifiers;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ListViewDragger;
}
namespace UnityEngine::UIElements {
struct ListViewDragger_DragPosition;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ListViewDragger*);
MARK_VAL_T(::UnityEngine::UIElements::ListViewDragger_DragPosition);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ListViewDragger*, "UnityEngine.UIElements", "ListViewDragger");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ListViewDragger_DragPosition, "UnityEngine.UIElements", "ListViewDragger/DragPosition");
// Dependencies UnityEngine.UIElements.DragAndDropPosition
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.ListViewDragger/DragPosition
struct CORDL_TYPE ListViewDragger_DragPosition {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::ListViewDragger_DragPosition>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::ListViewDragger_DragPosition>*();

  /// @brief Method Equals, addr 0x7242d70, size 0x8c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x7240c90, size 0x9c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::ListViewDragger_DragPosition other);

  /// @brief Method GetHashCode, addr 0x7242dfc, size 0x64, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::ListViewDragger_DragPosition>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::ListViewDragger_DragPosition>* i___System__IEquatable_1___UnityEngine__UIElements__ListViewDragger_DragPosition_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ListViewDragger_DragPosition();

  // Ctor Parameters [CppParam { name: "insertAtIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "parentId", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "childIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "recycledItem", ty:
  // "::UnityEngine::UIElements::ReusableCollectionItem*", modifiers: "", def_value: None, comment: None }, CppParam { name: "dropPosition", ty: "::UnityEngine::UIElements::DragAndDropPosition",
  // modifiers: "", def_value: None, comment: None }]
  constexpr ListViewDragger_DragPosition(int32_t insertAtIndex, int32_t parentId, int32_t childIndex, ::UnityEngine::UIElements::ReusableCollectionItem* recycledItem,
                                         ::UnityEngine::UIElements::DragAndDropPosition dropPosition) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4402 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field insertAtIndex, offset: 0x0, size: 0x4, def value: None
  int32_t insertAtIndex;

  /// @brief Field parentId, offset: 0x4, size: 0x4, def value: None
  int32_t parentId;

  /// @brief Field childIndex, offset: 0x8, size: 0x4, def value: None
  int32_t childIndex;

  /// @brief Field recycledItem, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::ReusableCollectionItem* recycledItem;

  /// @brief Field dropPosition, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::UIElements::DragAndDropPosition dropPosition;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger_DragPosition, insertAtIndex) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger_DragPosition, parentId) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger_DragPosition, childIndex) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger_DragPosition, recycledItem) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger_DragPosition, dropPosition) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ListViewDragger_DragPosition) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.DragEventsProcessor, UnityEngine.UIElements.ListViewDragger::DragPosition
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ListViewDragger
class CORDL_TYPE ListViewDragger : public ::UnityEngine::UIElements::DragEventsProcessor {
public:
  // Declarations
  using DragPosition = ::UnityEngine::UIElements::ListViewDragger_DragPosition;

  /// @brief Field <dragAndDropController>k__BackingField, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__dragAndDropController_k__BackingField,
                      put = __cordl_internal_set__dragAndDropController_k__BackingField)) ::UnityEngine::UIElements::ICollectionDragAndDropController* _dragAndDropController_k__BackingField;

  __declspec(property(get = get_dragAndDropController, put = set_dragAndDropController)) ::UnityEngine::UIElements::ICollectionDragAndDropController* dragAndDropController;

  __declspec(property(get = get_enabled, put = set_enabled)) bool enabled;

  /// @brief Field m_DragHoverBar, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DragHoverBar, put = __cordl_internal_set_m_DragHoverBar)) ::UnityEngine::UIElements::VisualElement* m_DragHoverBar;

  /// @brief Field m_DragHoverItemMarker, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DragHoverItemMarker, put = __cordl_internal_set_m_DragHoverItemMarker)) ::UnityEngine::UIElements::VisualElement* m_DragHoverItemMarker;

  /// @brief Field m_DragHoverSiblingMarker, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DragHoverSiblingMarker, put = __cordl_internal_set_m_DragHoverSiblingMarker)) ::UnityEngine::UIElements::VisualElement* m_DragHoverSiblingMarker;

  /// @brief Field m_Enabled, offset 0x70, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Enabled, put = __cordl_internal_set_m_Enabled)) bool m_Enabled;

  /// @brief Field m_LastDragPosition, offset 0x30, size 0x20
  __declspec(property(get = __cordl_internal_get_m_LastDragPosition, put = __cordl_internal_set_m_LastDragPosition)) ::UnityEngine::UIElements::ListViewDragger_DragPosition m_LastDragPosition;

  /// @brief Field m_LeftIndentation, offset 0x68, size 0x4
  __declspec(property(get = __cordl_internal_get_m_LeftIndentation, put = __cordl_internal_set_m_LeftIndentation)) float_t m_LeftIndentation;

  /// @brief Field m_SiblingBottom, offset 0x6c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_SiblingBottom, put = __cordl_internal_set_m_SiblingBottom)) float_t m_SiblingBottom;

  __declspec(property(get = get_targetScrollView)) ::UnityEngine::UIElements::ScrollView* targetScrollView;

  __declspec(property(get = get_targetView)) ::UnityEngine::UIElements::BaseVerticalCollectionView* targetView;

  /// @brief Method ApplyDragAndDropUI, addr 0x723feb8, size 0x7fc, virtual false, abstract: false, final false
  inline void ApplyDragAndDropUI(::UnityEngine::UIElements::ListViewDragger_DragPosition dragPosition);

  /// @brief Method CanStartDrag, addr 0x723ec9c, size 0x3bc, virtual true, abstract: false, final false
  inline bool CanStartDrag(::UnityEngine::Vector3 pointerPosition, ::UnityEngine::EventModifiers modifiers);

  /// @brief Method ClearDragAndDropUI, addr 0x7242624, size 0x62c, virtual true, abstract: false, final false
  inline void ClearDragAndDropUI(bool dragCancelled);

  /// @brief Method GetHoverBarTopPosition, addr 0x7242544, size 0xe0, virtual false, abstract: false, final false
  inline float_t GetHoverBarTopPosition(::UnityEngine::UIElements::ReusableCollectionItem* item);

  /// @brief Method GetPreviousAndNextItemsIgnoringDraggedItems, addr 0x72422c0, size 0x284, virtual false, abstract: false, final false
  inline void GetPreviousAndNextItemsIgnoringDraggedItems(int32_t insertAtIndex, ::by_ref<int32_t> previousItemId, ::by_ref<int32_t> nextItemId);

  /// @brief Method GetRecycledItem, addr 0x723f058, size 0x400, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ReusableCollectionItem* GetRecycledItem(::UnityEngine::Vector3 pointerPosition);

  /// @brief Method GetVisualMode, addr 0x723f9a8, size 0x1c8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::DragVisualMode GetVisualMode(::UnityEngine::Vector3 pointerPosition, ::UnityEngine::EventModifiers modifiers,
                                                                 ::by_ref<::UnityEngine::UIElements::ListViewDragger_DragPosition> dragPosition);

  /// @brief Method HandleAutoExpansion, addr 0x723fdc8, size 0xf0, virtual false, abstract: false, final false
  inline void HandleAutoExpansion(::UnityEngine::Vector2 pointerPosition);

  /// @brief Method HandleDragAndScroll, addr 0x723fb70, size 0x258, virtual false, abstract: false, final false
  inline void HandleDragAndScroll(::UnityEngine::Vector2 pointerPosition);

  /// @brief Method HandleSiblingInsertionAtAvailableDepthsAndChangeTargetIfNeeded, addr 0x7241c8c, size 0x634, virtual false, abstract: false, final false
  inline void HandleSiblingInsertionAtAvailableDepthsAndChangeTargetIfNeeded(::by_ref<::UnityEngine::UIElements::ListViewDragger_DragPosition> dragPosition, ::UnityEngine::Vector2 pointerPosition);

  /// @brief Method HandleTreePosition, addr 0x7241b70, size 0x11c, virtual false, abstract: false, final false
  inline void HandleTreePosition(::UnityEngine::Vector2 pointerPosition, ::by_ref<::UnityEngine::UIElements::ListViewDragger_DragPosition> dragPosition);

  /// @brief Method IsDraggingDisabled, addr 0x7240ba4, size 0xec, virtual false, abstract: false, final false
  inline bool IsDraggingDisabled();

  /// @brief Method MakeDragAndDropArgs, addr 0x72406b4, size 0x134, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::DragAndDropArgs MakeDragAndDropArgs(::UnityEngine::UIElements::ListViewDragger_DragPosition dragPosition, ::UnityEngine::EventModifiers modifiers);

  static inline ::UnityEngine::UIElements::ListViewDragger* New_ctor(::UnityEngine::UIElements::BaseVerticalCollectionView* listView);

  /// @brief Method OnDrop, addr 0x72407e8, size 0x3bc, virtual true, abstract: false, final false
  inline void OnDrop(::UnityEngine::Vector3 pointerPosition, ::UnityEngine::EventModifiers modifiers);

  /// @brief Method PlaceHoverBarAt, addr 0x7240d2c, size 0x6a4, virtual false, abstract: false, final false
  inline void PlaceHoverBarAt(float_t top, float_t indentationPadding, float_t siblingBottom);

  /// @brief Method PlaceHoverBarAtElement, addr 0x72416cc, size 0x1c, virtual false, abstract: false, final false
  inline void PlaceHoverBarAtElement(::UnityEngine::UIElements::ReusableCollectionItem* item);

  /// @brief Method StartDrag, addr 0x723f458, size 0x374, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::StartDragArgs StartDrag(::UnityEngine::Vector3 pointerPosition, ::UnityEngine::EventModifiers modifiers);

  /// @brief Method TryGetDragPosition, addr 0x72416e8, size 0x488, virtual true, abstract: false, final false
  inline bool TryGetDragPosition(::UnityEngine::Vector2 pointerPosition, ::by_ref<::UnityEngine::UIElements::ListViewDragger_DragPosition> dragPosition);

  /// @brief Method UpdateDrag, addr 0x723f7cc, size 0x1dc, virtual true, abstract: false, final false
  inline void UpdateDrag(::UnityEngine::Vector3 pointerPosition, ::UnityEngine::EventModifiers modifiers);

  /// [CompilerGenerated]
  /// @brief Method <ApplyDragAndDropUI>g__GeometryChangedCallback|31_0, addr 0x7242c50, size 0x120, virtual false, abstract: false, final false
  inline void _ApplyDragAndDropUI_g__GeometryChangedCallback_31_0(::UnityEngine::UIElements::GeometryChangedEvent* e);

  constexpr ::UnityEngine::UIElements::ICollectionDragAndDropController* const& __cordl_internal_get__dragAndDropController_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::ICollectionDragAndDropController*& __cordl_internal_get__dragAndDropController_k__BackingField();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_m_DragHoverBar() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_m_DragHoverBar();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_m_DragHoverItemMarker() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_m_DragHoverItemMarker();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_m_DragHoverSiblingMarker() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_m_DragHoverSiblingMarker();

  constexpr bool const& __cordl_internal_get_m_Enabled() const;

  constexpr bool& __cordl_internal_get_m_Enabled();

  constexpr ::UnityEngine::UIElements::ListViewDragger_DragPosition const& __cordl_internal_get_m_LastDragPosition() const;

  constexpr ::UnityEngine::UIElements::ListViewDragger_DragPosition& __cordl_internal_get_m_LastDragPosition();

  constexpr float_t const& __cordl_internal_get_m_LeftIndentation() const;

  constexpr float_t& __cordl_internal_get_m_LeftIndentation();

  constexpr float_t const& __cordl_internal_get_m_SiblingBottom() const;

  constexpr float_t& __cordl_internal_get_m_SiblingBottom();

  constexpr void __cordl_internal_set__dragAndDropController_k__BackingField(::UnityEngine::UIElements::ICollectionDragAndDropController* value);

  constexpr void __cordl_internal_set_m_DragHoverBar(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_m_DragHoverItemMarker(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_m_DragHoverSiblingMarker(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_m_Enabled(bool value);

  constexpr void __cordl_internal_set_m_LastDragPosition(::UnityEngine::UIElements::ListViewDragger_DragPosition value);

  constexpr void __cordl_internal_set_m_LeftIndentation(float_t value);

  constexpr void __cordl_internal_set_m_SiblingBottom(float_t value);

  /// @brief Method .ctor, addr 0x723ec88, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::BaseVerticalCollectionView* listView);

  /// [CompilerGenerated]
  /// @brief Method get_dragAndDropController, addr 0x723e8d8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ICollectionDragAndDropController* get_dragAndDropController();

  /// @brief Method get_enabled, addr 0x723e8e8, size 0x8, virtual false, abstract: false, final false
  inline bool get_enabled();

  /// @brief Method get_targetScrollView, addr 0x723e8bc, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ScrollView* get_targetScrollView();

  /// @brief Method get_targetView, addr 0x723e83c, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::BaseVerticalCollectionView* get_targetView();

  /// [CompilerGenerated]
  /// @brief Method set_dragAndDropController, addr 0x723e8e0, size 0x8, virtual false, abstract: false, final false
  inline void set_dragAndDropController(::UnityEngine::UIElements::ICollectionDragAndDropController* value);

  /// @brief Method set_enabled, addr 0x723e8f0, size 0x398, virtual false, abstract: false, final false
  inline void set_enabled(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ListViewDragger();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ListViewDragger", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ListViewDragger(ListViewDragger&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ListViewDragger", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ListViewDragger(ListViewDragger const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4403 };

  /// @brief Field m_LastDragPosition, offset: 0x30, size: 0x20, def value: None
  ::UnityEngine::UIElements::ListViewDragger_DragPosition ___m_LastDragPosition;

  /// @brief Field m_DragHoverBar, offset: 0x50, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___m_DragHoverBar;

  /// @brief Field m_DragHoverItemMarker, offset: 0x58, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___m_DragHoverItemMarker;

  /// @brief Field m_DragHoverSiblingMarker, offset: 0x60, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___m_DragHoverSiblingMarker;

  /// @brief Field m_LeftIndentation, offset: 0x68, size: 0x4, def value: None
  float_t ___m_LeftIndentation;

  /// @brief Field m_SiblingBottom, offset: 0x6c, size: 0x4, def value: None
  float_t ___m_SiblingBottom;

  /// @brief Field m_Enabled, offset: 0x70, size: 0x1, def value: None
  bool ___m_Enabled;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <dragAndDropController>k__BackingField, offset: 0x78, size: 0x8, def value: None
  ::UnityEngine::UIElements::ICollectionDragAndDropController* ____dragAndDropController_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_LastDragPosition) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_DragHoverBar) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_DragHoverItemMarker) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_DragHoverSiblingMarker) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_LeftIndentation) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_SiblingBottom) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ___m_Enabled) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ListViewDragger, ____dragAndDropController_k__BackingField) == 0x78, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ListViewDragger) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
