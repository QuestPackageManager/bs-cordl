#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/BaseVerticalCollectionView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/Generic/zzzz__List_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "Unity/Profiling/zzzz__ProfilerMarker_def.hpp"
#include "UnityEngine/UIElements/zzzz__AlternatingRowBackground_def.hpp"
#include "UnityEngine/UIElements/zzzz__BindableElement_def.hpp"
#include "UnityEngine/UIElements/zzzz__BindingId_def.hpp"
#include "UnityEngine/UIElements/zzzz__CollectionVirtualizationMethod_def.hpp"
#include "UnityEngine/UIElements/zzzz__CustomStyleProperty_1_def.hpp"
#include "UnityEngine/UIElements/zzzz__ReusableCollectionItem_def.hpp"
#include "UnityEngine/UIElements/zzzz__SelectionType_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BaseVerticalCollectionView)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System::Collections {
class IList;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
class Action;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace UnityEngine::UIElements {
struct AlternatingRowBackground;
}
namespace UnityEngine::UIElements {
class AttachToPanelEvent;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView_RangeSelectionDirection;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView_Selection;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView_UxmlTraits;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView___c;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView___c__DisplayClass194_0;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView___c__DisplayClass205_0;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView___c__DisplayClass216_0;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView__get_selectedItems_d__88;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView_pointerProcessingStateEnum;
}
namespace UnityEngine::UIElements {
struct CanStartDragArgs;
}
namespace UnityEngine::UIElements {
class CollectionViewController;
}
namespace UnityEngine::UIElements {
class CollectionVirtualizationController;
}
namespace UnityEngine::UIElements {
struct CollectionVirtualizationMethod;
}
namespace UnityEngine::UIElements {
struct CreationContext;
}
namespace UnityEngine::UIElements {
class CustomStyleResolvedEvent;
}
namespace UnityEngine::UIElements {
class DetachFromPanelEvent;
}
namespace UnityEngine::UIElements {
struct DragAndDropArgs;
}
namespace UnityEngine::UIElements {
struct DragVisualMode;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class GeometryChangedEvent;
}
namespace UnityEngine::UIElements {
struct HandleDragAndDropArgs;
}
namespace UnityEngine::UIElements {
class ICollectionDragAndDropController;
}
namespace UnityEngine::UIElements {
class IPointerEvent;
}
namespace UnityEngine::UIElements {
class IUxmlAttributes;
}
namespace UnityEngine::UIElements {
class IVisualElementScheduledItem;
}
namespace UnityEngine::UIElements {
class KeyboardNavigationManipulator;
}
namespace UnityEngine::UIElements {
struct KeyboardNavigationOperation;
}
namespace UnityEngine::UIElements {
class ListViewDragger;
}
namespace UnityEngine::UIElements {
class PointerCancelEvent;
}
namespace UnityEngine::UIElements {
class PointerDownEvent;
}
namespace UnityEngine::UIElements {
class PointerMoveEvent;
}
namespace UnityEngine::UIElements {
class PointerUpEvent;
}
namespace UnityEngine::UIElements {
class ReusableCollectionItem;
}
namespace UnityEngine::UIElements {
class ScrollView;
}
namespace UnityEngine::UIElements {
struct SelectionType;
}
namespace UnityEngine::UIElements {
class SerializedVirtualizationData;
}
namespace UnityEngine::UIElements {
struct SetupDragAndDropArgs;
}
namespace UnityEngine::UIElements {
struct StartDragArgs;
}
namespace UnityEngine::UIElements {
class UxmlBoolAttributeDescription;
}
namespace UnityEngine::UIElements {
template <typename T> class UxmlEnumAttributeDescription_1;
}
namespace UnityEngine::UIElements {
class UxmlIntAttributeDescription;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
struct EventModifiers;
}
namespace UnityEngine {
class ISerializationCallbackReceiver;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView_RangeSelectionDirection;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView_pointerProcessingStateEnum;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView_Selection;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView_UxmlTraits;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView___c;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView___c__DisplayClass194_0;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView__get_selectedItems_d__88;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView___c__DisplayClass205_0;
}
namespace UnityEngine::UIElements {
struct BaseVerticalCollectionView___c__DisplayClass216_0;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection);
MARK_VAL_T(::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum);
MARK_REF_T(::UnityEngine::UIElements::BaseVerticalCollectionView*);
MARK_REF_T(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection*);
MARK_REF_T(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits*);
MARK_REF_T(::UnityEngine::UIElements::BaseVerticalCollectionView___c*);
MARK_REF_T(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass194_0*);
MARK_REF_T(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88*);
MARK_VAL_T(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0);
MARK_VAL_T(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection, "UnityEngine.UIElements", "BaseVerticalCollectionView/RangeSelectionDirection");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum, "UnityEngine.UIElements", "BaseVerticalCollectionView/pointerProcessingStateEnum");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView*, "UnityEngine.UIElements", "BaseVerticalCollectionView");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection*, "UnityEngine.UIElements", "BaseVerticalCollectionView/Selection");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits*, "UnityEngine.UIElements", "BaseVerticalCollectionView/UxmlTraits");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView___c*, "UnityEngine.UIElements", "BaseVerticalCollectionView/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass194_0*, "UnityEngine.UIElements", "BaseVerticalCollectionView/<>c__DisplayClass194_0");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88*, "UnityEngine.UIElements", "BaseVerticalCollectionView/<get_selectedItems>d__88");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0, "UnityEngine.UIElements", "BaseVerticalCollectionView/<>c__DisplayClass205_0");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0, "UnityEngine.UIElements", "BaseVerticalCollectionView/<>c__DisplayClass216_0");
// [Obsolete("UxmlTraits is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies UnityEngine.UIElements.BindableElement::UxmlTraits
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/UxmlTraits
class CORDL_TYPE BaseVerticalCollectionView_UxmlTraits : public ::UnityEngine::UIElements::BindableElement_UxmlTraits {
public:
  // Declarations
  /// @brief Field m_FixedItemHeight, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_m_FixedItemHeight, put = __cordl_internal_set_m_FixedItemHeight)) ::UnityEngine::UIElements::UxmlIntAttributeDescription* m_FixedItemHeight;

  /// @brief Field m_HorizontalScrollingEnabled, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_HorizontalScrollingEnabled,
                      put = __cordl_internal_set_m_HorizontalScrollingEnabled)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_HorizontalScrollingEnabled;

  /// @brief Field m_Reorderable, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Reorderable, put = __cordl_internal_set_m_Reorderable)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Reorderable;

  /// @brief Field m_SelectionType, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SelectionType,
                      put = __cordl_internal_set_m_SelectionType)) ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SelectionType>* m_SelectionType;

  /// @brief Field m_ShowAlternatingRowBackgrounds, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ShowAlternatingRowBackgrounds,
                      put = __cordl_internal_set_m_ShowAlternatingRowBackgrounds)) ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::AlternatingRowBackground>*
      m_ShowAlternatingRowBackgrounds;

  /// @brief Field m_ShowBorder, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ShowBorder, put = __cordl_internal_set_m_ShowBorder)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowBorder;

  /// @brief Field m_VirtualizationMethod, offset 0x90, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_VirtualizationMethod,
      put = __cordl_internal_set_m_VirtualizationMethod)) ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::CollectionVirtualizationMethod>* m_VirtualizationMethod;

  /// @brief Method Init, addr 0x70ccba8, size 0x27c, virtual true, abstract: false, final false
  inline void Init(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::IUxmlAttributes* bag, ::UnityEngine::UIElements::CreationContext cc);

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits* New_ctor();

  constexpr ::UnityEngine::UIElements::UxmlIntAttributeDescription* const& __cordl_internal_get_m_FixedItemHeight() const;

  constexpr ::UnityEngine::UIElements::UxmlIntAttributeDescription*& __cordl_internal_get_m_FixedItemHeight();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_HorizontalScrollingEnabled() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_HorizontalScrollingEnabled();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_Reorderable() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_Reorderable();

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SelectionType>* const& __cordl_internal_get_m_SelectionType() const;

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SelectionType>*& __cordl_internal_get_m_SelectionType();

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::AlternatingRowBackground>* const& __cordl_internal_get_m_ShowAlternatingRowBackgrounds() const;

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::AlternatingRowBackground>*& __cordl_internal_get_m_ShowAlternatingRowBackgrounds();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_ShowBorder() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_ShowBorder();

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::CollectionVirtualizationMethod>* const& __cordl_internal_get_m_VirtualizationMethod() const;

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::CollectionVirtualizationMethod>*& __cordl_internal_get_m_VirtualizationMethod();

  constexpr void __cordl_internal_set_m_FixedItemHeight(::UnityEngine::UIElements::UxmlIntAttributeDescription* value);

  constexpr void __cordl_internal_set_m_HorizontalScrollingEnabled(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_Reorderable(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_SelectionType(::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SelectionType>* value);

  constexpr void __cordl_internal_set_m_ShowAlternatingRowBackgrounds(::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::AlternatingRowBackground>* value);

  constexpr void __cordl_internal_set_m_ShowBorder(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_VirtualizationMethod(::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::CollectionVirtualizationMethod>* value);

  /// @brief Method .ctor, addr 0x70cd180, size 0x3c4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView_UxmlTraits();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView_UxmlTraits", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVerticalCollectionView_UxmlTraits(BaseVerticalCollectionView_UxmlTraits&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView_UxmlTraits", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVerticalCollectionView_UxmlTraits(BaseVerticalCollectionView_UxmlTraits const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4127 };

  /// @brief Field m_VirtualizationMethod, offset: 0x90, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::CollectionVirtualizationMethod>* ___m_VirtualizationMethod;

  /// @brief Field m_FixedItemHeight, offset: 0x98, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlIntAttributeDescription* ___m_FixedItemHeight;

  /// @brief Field m_ShowBorder, offset: 0xa0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_ShowBorder;

  /// @brief Field m_SelectionType, offset: 0xa8, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SelectionType>* ___m_SelectionType;

  /// @brief Field m_ShowAlternatingRowBackgrounds, offset: 0xb0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::AlternatingRowBackground>* ___m_ShowAlternatingRowBackgrounds;

  /// @brief Field m_Reorderable, offset: 0xb8, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_Reorderable;

  /// @brief Field m_HorizontalScrollingEnabled, offset: 0xc0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_HorizontalScrollingEnabled;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_VirtualizationMethod) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_FixedItemHeight) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_ShowBorder) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_SelectionType) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_ShowAlternatingRowBackgrounds) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_Reorderable) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits, ___m_HorizontalScrollingEnabled) == 0xc0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits) == 0xc8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/Selection
class CORDL_TYPE BaseVerticalCollectionView_Selection : public ::System::Object {
public:
  // Declarations
  /// @brief Field <selectedIds>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__selectedIds_k__BackingField,
                      put = __cordl_internal_set__selectedIds_k__BackingField)) ::System::Collections::Generic::List_1<int32_t>* _selectedIds_k__BackingField;

  __declspec(property(get = get_capacity, put = set_capacity)) int32_t capacity;

  __declspec(property(get = get_idCount)) int32_t idCount;

  __declspec(property(get = get_indexCount)) int32_t indexCount;

  /// @brief Field indices, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_indices, put = __cordl_internal_set_indices)) ::System::Collections::Generic::List_1<int32_t>* indices;

  /// @brief Field items, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_items, put = __cordl_internal_set_items)) ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Object*>* items;

  /// @brief Field m_IdLookup, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_IdLookup, put = __cordl_internal_set_m_IdLookup)) ::System::Collections::Generic::HashSet_1<int32_t>* m_IdLookup;

  /// @brief Field m_IndexLookup, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_IndexLookup, put = __cordl_internal_set_m_IndexLookup)) ::System::Collections::Generic::HashSet_1<int32_t>* m_IndexLookup;

  /// @brief Field m_MaxIndex, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_m_MaxIndex, put = __cordl_internal_set_m_MaxIndex)) int32_t m_MaxIndex;

  /// @brief Field m_MinIndex, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_m_MinIndex, put = __cordl_internal_set_m_MinIndex)) int32_t m_MinIndex;

  __declspec(property(get = get_maxIndex)) int32_t maxIndex;

  __declspec(property(get = get_minIndex)) int32_t minIndex;

  __declspec(property(get = get_selectedIds, put = set_selectedIds)) ::System::Collections::Generic::List_1<int32_t>* selectedIds;

  /// @brief Method AddId, addr 0x70d4a98, size 0xe0, virtual false, abstract: false, final false
  inline void AddId(int32_t id);

  /// @brief Method AddIndex, addr 0x70d1714, size 0x148, virtual false, abstract: false, final false
  inline void AddIndex(int32_t index, ::System::Object* obj);

  /// @brief Method Clear, addr 0x70d585c, size 0x20, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method ClearIds, addr 0x70d6b00, size 0x80, virtual false, abstract: false, final false
  inline void ClearIds();

  /// @brief Method ClearIndices, addr 0x70d1588, size 0x88, virtual false, abstract: false, final false
  inline void ClearIndices();

  /// @brief Method ClearItems, addr 0x70d6aac, size 0x54, virtual false, abstract: false, final false
  inline void ClearItems();

  /// @brief Method ContainsId, addr 0x70d4210, size 0x64, virtual false, abstract: false, final false
  inline bool ContainsId(int32_t id);

  /// @brief Method ContainsIndex, addr 0x70d16b0, size 0x64, virtual false, abstract: false, final false
  inline bool ContainsIndex(int32_t index);

  /// @brief Method FirstIndex, addr 0x70cf9e4, size 0x88, virtual false, abstract: false, final false
  inline int32_t FirstIndex();

  /// @brief Method FirstObject, addr 0x70cfa80, size 0x84, virtual false, abstract: false, final false
  inline ::System::Object* FirstObject();

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView_Selection* New_ctor();

  /// @brief Method RemoveId, addr 0x70d53d8, size 0x90, virtual false, abstract: false, final false
  inline void RemoveId(int32_t id);

  /// @brief Method TryRemove, addr 0x70d529c, size 0x13c, virtual false, abstract: false, final false
  inline bool TryRemove(int32_t index);

  constexpr ::System::Collections::Generic::List_1<int32_t>* const& __cordl_internal_get__selectedIds_k__BackingField() const;

  constexpr ::System::Collections::Generic::List_1<int32_t>*& __cordl_internal_get__selectedIds_k__BackingField();

  constexpr ::System::Collections::Generic::List_1<int32_t>* const& __cordl_internal_get_indices() const;

  constexpr ::System::Collections::Generic::List_1<int32_t>*& __cordl_internal_get_indices();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Object*>* const& __cordl_internal_get_items() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Object*>*& __cordl_internal_get_items();

  constexpr ::System::Collections::Generic::HashSet_1<int32_t>* const& __cordl_internal_get_m_IdLookup() const;

  constexpr ::System::Collections::Generic::HashSet_1<int32_t>*& __cordl_internal_get_m_IdLookup();

  constexpr ::System::Collections::Generic::HashSet_1<int32_t>* const& __cordl_internal_get_m_IndexLookup() const;

  constexpr ::System::Collections::Generic::HashSet_1<int32_t>*& __cordl_internal_get_m_IndexLookup();

  constexpr int32_t const& __cordl_internal_get_m_MaxIndex() const;

  constexpr int32_t& __cordl_internal_get_m_MaxIndex();

  constexpr int32_t const& __cordl_internal_get_m_MinIndex() const;

  constexpr int32_t& __cordl_internal_get_m_MinIndex();

  constexpr void __cordl_internal_set__selectedIds_k__BackingField(::System::Collections::Generic::List_1<int32_t>* value);

  constexpr void __cordl_internal_set_indices(::System::Collections::Generic::List_1<int32_t>* value);

  constexpr void __cordl_internal_set_items(::System::Collections::Generic::Dictionary_2<int32_t, ::System::Object*>* value);

  constexpr void __cordl_internal_set_m_IdLookup(::System::Collections::Generic::HashSet_1<int32_t>* value);

  constexpr void __cordl_internal_set_m_IndexLookup(::System::Collections::Generic::HashSet_1<int32_t>* value);

  constexpr void __cordl_internal_set_m_MaxIndex(int32_t value);

  constexpr void __cordl_internal_set_m_MinIndex(int32_t value);

  /// @brief Method .ctor, addr 0x70d0ba4, size 0x150, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_capacity, addr 0x70d5754, size 0x58, virtual false, abstract: false, final false
  inline int32_t get_capacity();

  /// @brief Method get_idCount, addr 0x70d1660, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_idCount();

  /// @brief Method get_indexCount, addr 0x70cf994, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_indexCount();

  /// @brief Method get_maxIndex, addr 0x70d2ab4, size 0x2c, virtual false, abstract: false, final false
  inline int32_t get_maxIndex();

  /// @brief Method get_minIndex, addr 0x70d2ae0, size 0x2c, virtual false, abstract: false, final false
  inline int32_t get_minIndex();

  /// [CompilerGenerated]
  /// @brief Method get_selectedIds, addr 0x70d6a9c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<int32_t>* get_selectedIds();

  /// @brief Method set_capacity, addr 0x70d57ac, size 0xb0, virtual false, abstract: false, final false
  inline void set_capacity(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_selectedIds, addr 0x70d6aa4, size 0x8, virtual false, abstract: false, final false
  inline void set_selectedIds(::System::Collections::Generic::List_1<int32_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView_Selection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView_Selection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVerticalCollectionView_Selection(BaseVerticalCollectionView_Selection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView_Selection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVerticalCollectionView_Selection(BaseVerticalCollectionView_Selection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4128 };

  /// @brief Field m_IndexLookup, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<int32_t>* ___m_IndexLookup;

  /// @brief Field m_IdLookup, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<int32_t>* ___m_IdLookup;

  /// @brief Field m_MinIndex, offset: 0x20, size: 0x4, def value: None
  int32_t ___m_MinIndex;

  /// @brief Field m_MaxIndex, offset: 0x24, size: 0x4, def value: None
  int32_t ___m_MaxIndex;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <selectedIds>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<int32_t>* ____selectedIds_k__BackingField;

  /// @brief Field indices, offset: 0x30, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<int32_t>* ___indices;

  /// @brief Field items, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Object*>* ___items;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ___m_IndexLookup) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ___m_IdLookup) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ___m_MinIndex) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ___m_MaxIndex) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ____selectedIds_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ___indices) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection, ___items) == 0x38, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/RangeSelectionDirection
struct CORDL_TYPE BaseVerticalCollectionView_RangeSelectionDirection {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BaseVerticalCollectionView_RangeSelectionDirection_Unwrapped
  enum struct __BaseVerticalCollectionView_RangeSelectionDirection_Unwrapped : int32_t {
    __E_Up = static_cast<int32_t>(0xffffffff),
    __E_None = static_cast<int32_t>(0x0),
    __E_Down = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BaseVerticalCollectionView_RangeSelectionDirection_Unwrapped() const noexcept {
    return static_cast<__BaseVerticalCollectionView_RangeSelectionDirection_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView_RangeSelectionDirection();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BaseVerticalCollectionView_RangeSelectionDirection(int32_t value__) noexcept;

  /// @brief Field Down value: I32(1)
  static ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection const Down;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection const None;

  /// @brief Field Up value: I32(-1)
  static ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection const Up;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4129 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [VisibleToOtherModules(new[] { "UnityEngine.HierarchyModule" })]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/pointerProcessingStateEnum
struct CORDL_TYPE BaseVerticalCollectionView_pointerProcessingStateEnum {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BaseVerticalCollectionView_pointerProcessingStateEnum_Unwrapped
  enum struct __BaseVerticalCollectionView_pointerProcessingStateEnum_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_PointerDown = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BaseVerticalCollectionView_pointerProcessingStateEnum_Unwrapped() const noexcept {
    return static_cast<__BaseVerticalCollectionView_pointerProcessingStateEnum_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView_pointerProcessingStateEnum();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BaseVerticalCollectionView_pointerProcessingStateEnum(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum const None;

  /// @brief Field PointerDown value: I32(1)
  static ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum const PointerDown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4130 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/<>c
class CORDL_TYPE BaseVerticalCollectionView___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::BaseVerticalCollectionView___c* __9;

  /// @brief Field <>9__191_1, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__191_1, put = setStaticF___9__191_1)) ::System::Action* __9__191_1;

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView___c* New_ctor();

  /// @brief Method <.ctor>b__191_1, addr 0x70d6bd8, size 0x4, virtual false, abstract: false, final false
  inline void __ctor_b__191_1();

  /// @brief Method .ctor, addr 0x70d6bd4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView___c* getStaticF___9();

  static inline ::System::Action* getStaticF___9__191_1();

  static inline void setStaticF___9(::UnityEngine::UIElements::BaseVerticalCollectionView___c* value);

  static inline void setStaticF___9__191_1(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVerticalCollectionView___c(BaseVerticalCollectionView___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVerticalCollectionView___c(BaseVerticalCollectionView___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4131 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/<>c__DisplayClass194_0
class CORDL_TYPE BaseVerticalCollectionView___c__DisplayClass194_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field id, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_id, put = __cordl_internal_set_id)) int32_t id;

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass194_0* New_ctor();

  /// @brief Method <GetRootElementForId>b__0, addr 0x70d6bdc, size 0x20, virtual false, abstract: false, final false
  inline bool _GetRootElementForId_b__0(::UnityEngine::UIElements::ReusableCollectionItem* t);

  constexpr int32_t const& __cordl_internal_get_id() const;

  constexpr int32_t& __cordl_internal_get_id();

  constexpr void __cordl_internal_set_id(int32_t value);

  /// @brief Method .ctor, addr 0x70d0dfc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView___c__DisplayClass194_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView___c__DisplayClass194_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVerticalCollectionView___c__DisplayClass194_0(BaseVerticalCollectionView___c__DisplayClass194_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView___c__DisplayClass194_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVerticalCollectionView___c__DisplayClass194_0(BaseVerticalCollectionView___c__DisplayClass194_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4132 };

  /// @brief Field id, offset: 0x10, size: 0x4, def value: None
  int32_t ___id;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass194_0, ___id) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass194_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [CompilerGenerated]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/<>c__DisplayClass205_0
struct CORDL_TYPE BaseVerticalCollectionView___c__DisplayClass205_0 {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView___c__DisplayClass205_0();

  // Ctor Parameters [CppParam { name: "selectedIndicesChanged", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::UnityEngine::UIElements::BaseVerticalCollectionView*", modifiers: "", def_value: None, comment: None }, CppParam { name: "previousSelectionCount", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr BaseVerticalCollectionView___c__DisplayClass205_0(bool selectedIndicesChanged, ::UnityEngine::UIElements::BaseVerticalCollectionView* __4__this, int32_t previousSelectionCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4133 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field selectedIndicesChanged, offset: 0x0, size: 0x1, def value: None
  bool selectedIndicesChanged;

  /// @brief Field <>4__this, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView* __4__this;

  /// @brief Field previousSelectionCount, offset: 0x10, size: 0x4, def value: None
  int32_t previousSelectionCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0, selectedIndicesChanged) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0, __4__this) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0, previousSelectionCount) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [CompilerGenerated]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/<>c__DisplayClass216_0
struct CORDL_TYPE BaseVerticalCollectionView___c__DisplayClass216_0 {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView___c__DisplayClass216_0();

  // Ctor Parameters [CppParam { name: "__4__this", ty: "::UnityEngine::UIElements::BaseVerticalCollectionView*", modifiers: "", def_value: None, comment: None }, CppParam { name: "shiftKey", ty:
  // "bool", modifiers: "", def_value: None, comment: None }]
  constexpr BaseVerticalCollectionView___c__DisplayClass216_0(::UnityEngine::UIElements::BaseVerticalCollectionView* __4__this, bool shiftKey) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4134 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field <>4__this, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView* __4__this;

  /// @brief Field shiftKey, offset: 0x8, size: 0x1, def value: None
  bool shiftKey;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0, __4__this) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0, shiftKey) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [CompilerGenerated]
// Dependencies System.Collections.Generic.List`1::Enumerator<T>, System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView/<get_selectedItems>d__88
class CORDL_TYPE BaseVerticalCollectionView__get_selectedItems_d__88 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityEngine::UIElements::BaseVerticalCollectionView* __4__this;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field <>s__1, offset 0x30, size 0x18
  __declspec(property(get = __cordl_internal_get___s__1, put = __cordl_internal_set___s__1)) ::System::Collections::Generic::List_1_Enumerator<int32_t> __s__1;

  /// @brief Field <index>5__2, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__index_5__2, put = __cordl_internal_set__index_5__2)) int32_t _index_5__2;

  /// @brief Field <item>5__3, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__item_5__3, put = __cordl_internal_set__item_5__3)) ::System::Object* _item_5__3;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x70d6c68, size 0x244, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<System.Object>.GetEnumerator, addr 0x70d6f3c, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_System_Object__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x70d6ef4, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x70d6fd4, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x70d6efc, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x70d6f34, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x70d6bfc, size 0x6c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView* const& __cordl_internal_get___4__this() const;

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView*& __cordl_internal_get___4__this();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr ::System::Collections::Generic::List_1_Enumerator<int32_t> const& __cordl_internal_get___s__1() const;

  constexpr ::System::Collections::Generic::List_1_Enumerator<int32_t>& __cordl_internal_get___s__1();

  constexpr int32_t const& __cordl_internal_get__index_5__2() const;

  constexpr int32_t& __cordl_internal_get__index_5__2();

  constexpr ::System::Object* const& __cordl_internal_get__item_5__3() const;

  constexpr ::System::Object*& __cordl_internal_get__item_5__3();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityEngine::UIElements::BaseVerticalCollectionView* value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set___s__1(::System::Collections::Generic::List_1_Enumerator<int32_t> value);

  constexpr void __cordl_internal_set__index_5__2(int32_t value);

  constexpr void __cordl_internal_set__item_5__3(::System::Object* value);

  /// @brief Method <>m__Finally1, addr 0x70d6eac, size 0x48, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x70cfb74, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::System::Object*>* i___System__Collections__Generic__IEnumerable_1___System__Object__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::System::Object*>* i___System__Collections__Generic__IEnumerator_1___System__Object__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView__get_selectedItems_d__88();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView__get_selectedItems_d__88", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVerticalCollectionView__get_selectedItems_d__88(BaseVerticalCollectionView__get_selectedItems_d__88&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView__get_selectedItems_d__88", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVerticalCollectionView__get_selectedItems_d__88(BaseVerticalCollectionView__get_selectedItems_d__88 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4135 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView* _____4__this;

  /// @brief Field <>s__1, offset: 0x30, size: 0x18, def value: None
  ::System::Collections::Generic::List_1_Enumerator<int32_t> _____s__1;

  /// @brief Field <index>5__2, offset: 0x48, size: 0x4, def value: None
  int32_t ____index_5__2;

  /// @brief Field <item>5__3, offset: 0x50, size: 0x8, def value: None
  ::System::Object* ____item_5__3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, _____4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, _____s__1) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, ____index_5__2) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88, ____item_5__3) == 0x50, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies Unity.Profiling.ProfilerMarker, UnityEngine.UIElements.AlternatingRowBackground, UnityEngine.UIElements.BaseVerticalCollectionView::RangeSelectionDirection,
// UnityEngine.UIElements.BaseVerticalCollectionView::pointerProcessingStateEnum, UnityEngine.UIElements.BindableElement, UnityEngine.UIElements.BindingId,
// UnityEngine.UIElements.CollectionVirtualizationMethod, UnityEngine.UIElements.CustomStyleProperty`1<T>, UnityEngine.UIElements.ReusableCollectionItem, UnityEngine.UIElements.SelectionType,
// UnityEngine.Vector3
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseVerticalCollectionView
class CORDL_TYPE BaseVerticalCollectionView : public ::UnityEngine::UIElements::BindableElement {
public:
  // Declarations
  using RangeSelectionDirection = ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection;

  using Selection = ::UnityEngine::UIElements::BaseVerticalCollectionView_Selection;

  using UxmlTraits = ::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits;

  using __c = ::UnityEngine::UIElements::BaseVerticalCollectionView___c;

  using __c__DisplayClass194_0 = ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass194_0;

  using __c__DisplayClass205_0 = ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0;

  using __c__DisplayClass216_0 = ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0;

  using _get_selectedItems_d__88 = ::UnityEngine::UIElements::BaseVerticalCollectionView__get_selectedItems_d__88;

  using pointerProcessingStateEnum = ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum;

  /// @brief Field <currentPointerButton>k__BackingField, offset 0x3a4, size 0x4
  __declspec(property(get = __cordl_internal_get__currentPointerButton_k__BackingField,
                      put = __cordl_internal_set__currentPointerButton_k__BackingField)) int32_t _currentPointerButton_k__BackingField;

  /// @brief Field <pointerProcessingState>k__BackingField, offset 0x3a0, size 0x4
  __declspec(property(
      get = __cordl_internal_get__pointerProcessingState_k__BackingField,
      put = __cordl_internal_set__pointerProcessingState_k__BackingField)) ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum _pointerProcessingState_k__BackingField;

  __declspec(property(get = get_activeItems)) ::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::ReusableCollectionItem*>* activeItems;

  /// @brief Field allowSingleClickChoice, offset 0x32c, size 0x1
  __declspec(property(get = __cordl_internal_get_allowSingleClickChoice, put = __cordl_internal_set_allowSingleClickChoice)) bool allowSingleClickChoice;

  /// @brief Field backgroundFillUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_backgroundFillUssClassName, put = setStaticF_backgroundFillUssClassName)) ::StringW backgroundFillUssClassName;

  /// @brief Field borderUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_borderUssClassName, put = setStaticF_borderUssClassName)) ::StringW borderUssClassName;

  /// @brief Field canStartDrag, offset 0x308, size 0x8
  __declspec(property(get = __cordl_internal_get_canStartDrag, put = __cordl_internal_set_canStartDrag)) ::System::Func_2<::UnityEngine::UIElements::CanStartDragArgs, bool>* canStartDrag;

  __declspec(property(get = get_contentContainer)) ::UnityEngine::UIElements::VisualElement* contentContainer;

  __declspec(property(put = set_currentPointerButton)) int32_t currentPointerButton;

  /// @brief Field dragAndDropUpdate, offset 0x318, size 0x8
  __declspec(property(get = __cordl_internal_get_dragAndDropUpdate,
                      put = __cordl_internal_set_dragAndDropUpdate)) ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* dragAndDropUpdate;

  /// @brief Field dragHoverBarUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_dragHoverBarUssClassName, put = setStaticF_dragHoverBarUssClassName)) ::StringW dragHoverBarUssClassName;

  /// @brief Field dragHoverMarkerUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_dragHoverMarkerUssClassName, put = setStaticF_dragHoverMarkerUssClassName)) ::StringW dragHoverMarkerUssClassName;

  __declspec(property(get = get_dragger)) ::UnityEngine::UIElements::ListViewDragger* dragger;

  /// @brief [CreateProperty]
  __declspec(property(get = get_fixedItemHeight, put = set_fixedItemHeight)) float_t fixedItemHeight;

  /// @brief Field fixedItemHeightProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_fixedItemHeightProperty, put = setStaticF_fixedItemHeightProperty)) ::UnityEngine::UIElements::BindingId fixedItemHeightProperty;

  /// @brief Field handleDrop, offset 0x320, size 0x8
  __declspec(property(get = __cordl_internal_get_handleDrop,
                      put = __cordl_internal_set_handleDrop)) ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* handleDrop;

  /// @brief [CreateProperty]
  __declspec(property(get = get_horizontalScrollingEnabled, put = set_horizontalScrollingEnabled)) bool horizontalScrollingEnabled;

  /// @brief Field horizontalScrollingEnabledProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_horizontalScrollingEnabledProperty,
                      put = setStaticF_horizontalScrollingEnabledProperty)) ::UnityEngine::UIElements::BindingId horizontalScrollingEnabledProperty;

  __declspec(property(get = get_isRebuildScheduled)) bool isRebuildScheduled;

  /// @brief Field itemAlternativeBackgroundUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_itemAlternativeBackgroundUssClassName, put = setStaticF_itemAlternativeBackgroundUssClassName)) ::StringW itemAlternativeBackgroundUssClassName;

  /// @brief Field itemDragHoverUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_itemDragHoverUssClassName, put = setStaticF_itemDragHoverUssClassName)) ::StringW itemDragHoverUssClassName;

  /// @brief Field itemIndexChanged, offset 0x2f0, size 0x8
  __declspec(property(get = __cordl_internal_get_itemIndexChanged, put = __cordl_internal_set_itemIndexChanged)) ::System::Action_2<int32_t, int32_t>* itemIndexChanged;

  /// @brief Field itemSelectedVariantUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_itemSelectedVariantUssClassName, put = setStaticF_itemSelectedVariantUssClassName)) ::StringW itemSelectedVariantUssClassName;

  /// @brief Field itemUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_itemUssClassName, put = setStaticF_itemUssClassName)) ::StringW itemUssClassName;

  /// @brief Field itemsChosen, offset 0x2d8, size 0x8
  __declspec(property(get = __cordl_internal_get_itemsChosen,
                      put = __cordl_internal_set_itemsChosen)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* itemsChosen;

  /// @brief [CreateProperty]
  __declspec(property(get = get_itemsSource, put = set_itemsSource)) ::System::Collections::IList* itemsSource;

  /// @brief Field itemsSourceChanged, offset 0x2f8, size 0x8
  __declspec(property(get = __cordl_internal_get_itemsSourceChanged, put = __cordl_internal_set_itemsSourceChanged)) ::System::Action* itemsSourceChanged;

  /// @brief Field itemsSourceProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_itemsSourceProperty, put = setStaticF_itemsSourceProperty)) ::UnityEngine::UIElements::BindingId itemsSourceProperty;

  /// @brief Field k_EmptyItems, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_EmptyItems, put = setStaticF_k_EmptyItems)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ReusableCollectionItem*>* k_EmptyItems;

  /// @brief Field k_InvalidTemplateError, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_InvalidTemplateError, put = setStaticF_k_InvalidTemplateError)) ::StringW k_InvalidTemplateError;

  /// @brief Field k_RebuildMarker, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_RebuildMarker, put = setStaticF_k_RebuildMarker)) ::Unity::Profiling::ProfilerMarker k_RebuildMarker;

  /// @brief Field k_RefreshMarker, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_RefreshMarker, put = setStaticF_k_RefreshMarker)) ::Unity::Profiling::ProfilerMarker k_RefreshMarker;

  /// @brief Field listScrollViewUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_listScrollViewUssClassName, put = setStaticF_listScrollViewUssClassName)) ::StringW listScrollViewUssClassName;

  /// @brief Field m_Dragger, offset 0x380, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Dragger, put = __cordl_internal_set_m_Dragger)) ::UnityEngine::UIElements::ListViewDragger* m_Dragger;

  /// @brief Field m_FixedItemHeight, offset 0x334, size 0x4
  __declspec(property(get = __cordl_internal_get_m_FixedItemHeight, put = __cordl_internal_set_m_FixedItemHeight)) float_t m_FixedItemHeight;

  /// @brief Field m_HorizontalScrollingEnabled, offset 0x32d, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HorizontalScrollingEnabled, put = __cordl_internal_set_m_HorizontalScrollingEnabled)) bool m_HorizontalScrollingEnabled;

  /// @brief Field m_ItemHeightIsInline, offset 0x338, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ItemHeightIsInline, put = __cordl_internal_set_m_ItemHeightIsInline)) bool m_ItemHeightIsInline;

  /// @brief Field m_ItemIndexChangedCallback, offset 0x388, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ItemIndexChangedCallback, put = __cordl_internal_set_m_ItemIndexChangedCallback)) ::System::Action_2<int32_t, int32_t>* m_ItemIndexChangedCallback;

  /// @brief Field m_ItemsSourceChangedCallback, offset 0x390, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ItemsSourceChangedCallback, put = __cordl_internal_set_m_ItemsSourceChangedCallback)) ::System::Action* m_ItemsSourceChangedCallback;

  /// @brief Field m_LastHeight, offset 0x378, size 0x4
  __declspec(property(get = __cordl_internal_get_m_LastHeight, put = __cordl_internal_set_m_LastHeight)) float_t m_LastHeight;

  /// @brief Field m_LastPointerDownTimeStamp, offset 0x3b8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LastPointerDownTimeStamp, put = __cordl_internal_set_m_LastPointerDownTimeStamp)) int64_t m_LastPointerDownTimeStamp;

  /// @brief Field m_NavigationManipulator, offset 0x358, size 0x8
  __declspec(property(get = __cordl_internal_get_m_NavigationManipulator,
                      put = __cordl_internal_set_m_NavigationManipulator)) ::UnityEngine::UIElements::KeyboardNavigationManipulator* m_NavigationManipulator;

  /// @brief Field m_PointerDownCount, offset 0x3c0, size 0x4
  __declspec(property(get = __cordl_internal_get_m_PointerDownCount, put = __cordl_internal_set_m_PointerDownCount)) int32_t m_PointerDownCount;

  /// @brief Field m_PreviousRefreshedCount, offset 0x3a8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_PreviousRefreshedCount, put = __cordl_internal_set_m_PreviousRefreshedCount)) int32_t m_PreviousRefreshedCount;

  /// @brief Field m_RangeSelectionDirection, offset 0x37c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_RangeSelectionDirection,
                      put = __cordl_internal_set_m_RangeSelectionDirection)) ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection m_RangeSelectionDirection;

  /// @brief Field m_RebuildScheduled, offset 0x398, size 0x8
  __declspec(property(get = __cordl_internal_get_m_RebuildScheduled, put = __cordl_internal_set_m_RebuildScheduled)) ::UnityEngine::UIElements::IVisualElementScheduledItem* m_RebuildScheduled;

  /// @brief Field m_ScrollView, offset 0x340, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ScrollView, put = __cordl_internal_set_m_ScrollView)) ::UnityEngine::UIElements::ScrollView* m_ScrollView;

  /// @brief Field m_SelectedIds, offset 0x368, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SelectedIds, put = __cordl_internal_set_m_SelectedIds)) ::System::Collections::Generic::List_1<int32_t>* m_SelectedIds;

  /// @brief Field m_Selection, offset 0x370, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Selection, put = __cordl_internal_set_m_Selection)) ::UnityEngine::UIElements::BaseVerticalCollectionView_Selection* m_Selection;

  /// @brief Field m_SelectionNotChanged, offset 0x300, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SelectionNotChanged, put = __cordl_internal_set_m_SelectionNotChanged)) ::System::Action* m_SelectionNotChanged;

  /// @brief Field m_SelectionType, offset 0x328, size 0x4
  __declspec(property(get = __cordl_internal_get_m_SelectionType, put = __cordl_internal_set_m_SelectionType)) ::UnityEngine::UIElements::SelectionType m_SelectionType;

  /// @brief Field m_ShowAlternatingRowBackgrounds, offset 0x330, size 0x4
  __declspec(property(get = __cordl_internal_get_m_ShowAlternatingRowBackgrounds,
                      put = __cordl_internal_set_m_ShowAlternatingRowBackgrounds)) ::UnityEngine::UIElements::AlternatingRowBackground m_ShowAlternatingRowBackgrounds;

  /// @brief Field m_TouchDownPosition, offset 0x3ac, size 0xc
  __declspec(property(get = __cordl_internal_get_m_TouchDownPosition, put = __cordl_internal_set_m_TouchDownPosition)) ::UnityEngine::Vector3 m_TouchDownPosition;

  /// @brief Field m_ViewController, offset 0x348, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ViewController, put = __cordl_internal_set_m_ViewController)) ::UnityEngine::UIElements::CollectionViewController* m_ViewController;

  /// @brief Field m_VirtualizationController, offset 0x350, size 0x8
  __declspec(property(get = __cordl_internal_get_m_VirtualizationController,
                      put = __cordl_internal_set_m_VirtualizationController)) ::UnityEngine::UIElements::CollectionVirtualizationController* m_VirtualizationController;

  /// @brief Field m_VirtualizationMethod, offset 0x33c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_VirtualizationMethod,
                      put = __cordl_internal_set_m_VirtualizationMethod)) ::UnityEngine::UIElements::CollectionVirtualizationMethod m_VirtualizationMethod;

  __declspec(property(put = set_pointerProcessingState)) ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum pointerProcessingState;

  /// @brief [CreateProperty]
  __declspec(property(get = get_reorderable, put = set_reorderable)) bool reorderable;

  /// @brief Field reorderableProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_reorderableProperty, put = setStaticF_reorderableProperty)) ::UnityEngine::UIElements::BindingId reorderableProperty;

  /// @brief Field s_ItemHeightProperty, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_ItemHeightProperty, put = setStaticF_s_ItemHeightProperty)) ::UnityEngine::UIElements::CustomStyleProperty_1<int32_t> s_ItemHeightProperty;

  __declspec(property(get = get_scrollView)) ::UnityEngine::UIElements::ScrollView* scrollView;

  __declspec(property(get = get_selectedIds)) ::System::Collections::Generic::IEnumerable_1<int32_t>* selectedIds;

  /// @brief [CreateProperty]
  __declspec(property(get = get_selectedIndex, put = set_selectedIndex)) int32_t selectedIndex;

  /// @brief Field selectedIndexProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_selectedIndexProperty, put = setStaticF_selectedIndexProperty)) ::UnityEngine::UIElements::BindingId selectedIndexProperty;

  /// @brief [CreateProperty(ReadOnly = true)]
  __declspec(property(get = get_selectedIndices)) ::System::Collections::Generic::IEnumerable_1<int32_t>* selectedIndices;

  /// @brief Field selectedIndicesChanged, offset 0x2e8, size 0x8
  __declspec(property(get = __cordl_internal_get_selectedIndicesChanged,
                      put = __cordl_internal_set_selectedIndicesChanged)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* selectedIndicesChanged;

  /// @brief Field selectedIndicesProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_selectedIndicesProperty, put = setStaticF_selectedIndicesProperty)) ::UnityEngine::UIElements::BindingId selectedIndicesProperty;

  /// @brief [CreateProperty(ReadOnly = true)]
  __declspec(property(get = get_selectedItem)) ::System::Object* selectedItem;

  /// @brief Field selectedItemProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_selectedItemProperty, put = setStaticF_selectedItemProperty)) ::UnityEngine::UIElements::BindingId selectedItemProperty;

  /// @brief [CreateProperty(ReadOnly = true)]
  __declspec(property(get = get_selectedItems)) ::System::Collections::Generic::IEnumerable_1<::System::Object*>* selectedItems;

  /// @brief Field selectedItemsProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_selectedItemsProperty, put = setStaticF_selectedItemsProperty)) ::UnityEngine::UIElements::BindingId selectedItemsProperty;

  /// @brief Field selectionChanged, offset 0x2e0, size 0x8
  __declspec(property(get = __cordl_internal_get_selectionChanged,
                      put = __cordl_internal_set_selectionChanged)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* selectionChanged;

  /// @brief [CreateProperty]
  __declspec(property(get = get_selectionType, put = set_selectionType)) ::UnityEngine::UIElements::SelectionType selectionType;

  /// @brief Field selectionTypeProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_selectionTypeProperty, put = setStaticF_selectionTypeProperty)) ::UnityEngine::UIElements::BindingId selectionTypeProperty;

  /// @brief Field serializedVirtualizationData, offset 0x360, size 0x8
  __declspec(property(get = __cordl_internal_get_serializedVirtualizationData,
                      put = __cordl_internal_set_serializedVirtualizationData)) ::UnityEngine::UIElements::SerializedVirtualizationData* serializedVirtualizationData;

  /// @brief Field setupDragAndDrop, offset 0x310, size 0x8
  __declspec(property(get = __cordl_internal_get_setupDragAndDrop,
                      put = __cordl_internal_set_setupDragAndDrop)) ::System::Func_2<::UnityEngine::UIElements::SetupDragAndDropArgs, ::UnityEngine::UIElements::StartDragArgs>* setupDragAndDrop;

  /// @brief [CreateProperty]
  __declspec(property(get = get_showAlternatingRowBackgrounds, put = set_showAlternatingRowBackgrounds)) ::UnityEngine::UIElements::AlternatingRowBackground showAlternatingRowBackgrounds;

  /// @brief Field showAlternatingRowBackgroundsProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_showAlternatingRowBackgroundsProperty,
                      put = setStaticF_showAlternatingRowBackgroundsProperty)) ::UnityEngine::UIElements::BindingId showAlternatingRowBackgroundsProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_showBorder, put = set_showBorder)) bool showBorder;

  /// @brief Field showBorderProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_showBorderProperty, put = setStaticF_showBorderProperty)) ::UnityEngine::UIElements::BindingId showBorderProperty;

  /// @brief Field ussClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussClassName, put = setStaticF_ussClassName)) ::StringW ussClassName;

  __declspec(property(get = get_viewController)) ::UnityEngine::UIElements::CollectionViewController* viewController;

  __declspec(property(get = get_virtualizationController)) ::UnityEngine::UIElements::CollectionVirtualizationController* virtualizationController;

  /// @brief [CreateProperty]
  __declspec(property(get = get_virtualizationMethod, put = set_virtualizationMethod)) ::UnityEngine::UIElements::CollectionVirtualizationMethod virtualizationMethod;

  /// @brief Field virtualizationMethodProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_virtualizationMethodProperty, put = setStaticF_virtualizationMethodProperty)) ::UnityEngine::UIElements::BindingId virtualizationMethodProperty;

  /// @brief Convert operator to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr operator ::UnityEngine::ISerializationCallbackReceiver*() noexcept;

  /// @brief Method AddToSelection, addr 0x70d42d0, size 0xa4, virtual false, abstract: false, final false
  inline void AddToSelection(int32_t index);

  /// @brief Method AddToSelection, addr 0x70d49ec, size 0xac, virtual false, abstract: false, final false
  inline void AddToSelection(::System::ReadOnlySpan_1<int32_t> indexes);

  /// @brief Method AddToSelectionWithoutValidation, addr 0x70d4bfc, size 0x370, virtual false, abstract: false, final false
  inline void AddToSelectionWithoutValidation(int32_t index);

  /// @brief Method Apply, addr 0x70d2018, size 0x630, virtual false, abstract: false, final false
  inline bool Apply(::UnityEngine::UIElements::KeyboardNavigationOperation op, bool shiftKey, bool altKey);

  /// @brief Method Apply, addr 0x70d2c44, size 0x28c, virtual false, abstract: false, final false
  inline void Apply(::UnityEngine::UIElements::KeyboardNavigationOperation op, ::UnityEngine::UIElements::EventBase* sourceEvent);

  /// @brief Method ClearSelection, addr 0x70ca66c, size 0x4c, virtual false, abstract: false, final false
  inline void ClearSelection();

  /// @brief Method ClearSelectionWithoutValidation, addr 0x70d4718, size 0x2d4, virtual false, abstract: false, final false
  inline void ClearSelectionWithoutValidation();

  /// @brief Method CreateDragAndDropController, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::UnityEngine::UIElements::ICollectionDragAndDropController* CreateDragAndDropController();

  /// @brief Method CreateDragger, addr 0x70d03e8, size 0x6c, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::ListViewDragger* CreateDragger();

  /// @brief Method CreateViewController, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::UnityEngine::UIElements::CollectionViewController* CreateViewController();

  /// @brief Method CreateVirtualizationController, addr 0x70d039c, size 0x4c, virtual true, abstract: false, final false
  inline void CreateVirtualizationController();

  /// @brief Method CreateVirtualizationController, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::ReusableCollectionItem*> && ::cordl_internals::default_constructor_constraint<T>)
  inline void CreateVirtualizationController();

  /// @brief Method DoRangeSelection, addr 0x70d4374, size 0x3a4, virtual false, abstract: false, final false
  inline void DoRangeSelection(int32_t rangeSelectionFinalIndex);

  /// @brief Method DoSelect, addr 0x70d3bc8, size 0x644, virtual false, abstract: false, final false
  inline void DoSelect(::UnityEngine::Vector2 localPosition, int32_t mouseButton, int32_t clickCount, bool actionKey, bool shiftKey);

  /// [EventInterest((UnityEngine.UIElements.EventInterestOptions)0)]
  /// [Obsolete("ExecuteDefaultAction override has been removed because default event handling was migrated to HandleEventBubbleUp. Please use HandleEventBubbleUp.", false)]
  /// @brief Method ExecuteDefaultAction, addr 0x70d5bdc, size 0x4, virtual true, abstract: false, final false
  inline void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method GetOrCreateViewController, addr 0x70c9ac4, size 0x48, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::CollectionViewController* GetOrCreateViewController();

  /// @brief Method GetOrCreateVirtualizationController, addr 0x70cfba8, size 0x30, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::CollectionVirtualizationController* GetOrCreateVirtualizationController();

  /// @brief Method GetRootElementForId, addr 0x70d0cf4, size 0x108, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetRootElementForId(int32_t id);

  /// [EventInterest(new[] { typeof(UnityEngine.UIElements.PointerUpEvent), typeof(UnityEngine.UIElements.FocusInEvent), typeof(UnityEngine.UIElements.FocusOutEvent),
  /// typeof(UnityEngine.UIElements.NavigationSubmitEvent) })]
  /// @brief Method HandleEventBubbleUp, addr 0x70d587c, size 0x360, virtual true, abstract: false, final false
  inline void HandleEventBubbleUp(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method HandleItemNavigation, addr 0x70d2ed0, size 0x8, virtual true, abstract: false, final false
  inline bool HandleItemNavigation(bool moveIn, bool altKey);

  /// @brief Method HasCanStartDrag, addr 0x70cf5f4, size 0x10, virtual false, abstract: false, final false
  inline bool HasCanStartDrag();

  /// @brief Method HasValidDataAndBindings, addr 0x70d0e00, size 0x28, virtual true, abstract: false, final false
  inline bool HasValidDataAndBindings();

  /// @brief Method InitializeDragAndDropController, addr 0x70caac8, size 0x12c, virtual false, abstract: false, final false
  inline void InitializeDragAndDropController(bool enableReordering);

  /// @brief Method MatchesExistingSelection, addr 0x70d55d8, size 0x17c, virtual false, abstract: false, final false
  inline bool MatchesExistingSelection(::System::ReadOnlySpan_1<int32_t> indices);

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView* New_ctor();

  static inline ::UnityEngine::UIElements::BaseVerticalCollectionView* New_ctor(::System::Collections::IList* itemsSource, float_t itemHeight);

  /// @brief Method NotifyOfSelectionChange, addr 0x70d4b78, size 0x84, virtual false, abstract: false, final false
  inline void NotifyOfSelectionChange();

  /// @brief Method OnAttachToPanel, addr 0x70d1964, size 0x3b8, virtual false, abstract: false, final false
  inline void OnAttachToPanel(::UnityEngine::UIElements::AttachToPanelEvent* evt);

  /// @brief Method OnCustomStyleResolved, addr 0x70d5db0, size 0x18c, virtual false, abstract: false, final false
  inline void OnCustomStyleResolved(::UnityEngine::UIElements::CustomStyleResolvedEvent* e);

  /// @brief Method OnDetachFromPanel, addr 0x70d1d1c, size 0x2fc, virtual false, abstract: false, final false
  inline void OnDetachFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* evt);

  /// @brief Method OnItemIndexChanged, addr 0x70d0e28, size 0x2c, virtual false, abstract: false, final false
  inline void OnItemIndexChanged(int32_t srcIndex, int32_t dstIndex);

  /// @brief Method OnItemsSourceChanged, addr 0x70d0e54, size 0x7c, virtual false, abstract: false, final false
  inline void OnItemsSourceChanged();

  /// @brief Method OnPointerCancel, addr 0x70d3b3c, size 0x88, virtual false, abstract: false, final false
  inline void OnPointerCancel(::UnityEngine::UIElements::PointerCancelEvent* evt);

  /// @brief Method OnPointerDown, addr 0x70d3b38, size 0x4, virtual false, abstract: false, final false
  inline void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* evt);

  /// @brief Method OnPointerMove, addr 0x70d2ed8, size 0xa8, virtual false, abstract: false, final false
  inline void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* evt);

  /// @brief Method OnPointerUp, addr 0x70d3bc4, size 0x4, virtual false, abstract: false, final false
  inline void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* evt);

  /// @brief Method OnScroll, addr 0x70d18ec, size 0x78, virtual false, abstract: false, final false
  inline void OnScroll(::UnityEngine::Vector2 offset);

  /// @brief Method OnSizeChanged, addr 0x70d5be0, size 0x1d0, virtual false, abstract: false, final false
  inline void OnSizeChanged(::UnityEngine::UIElements::GeometryChangedEvent* evt);

  /// @brief Method OnViewDataReady, addr 0x70cdd4c, size 0x3c, virtual true, abstract: false, final false
  inline void OnViewDataReady();

  /// @brief Method PostRefresh, addr 0x70cb33c, size 0xd8, virtual true, abstract: false, final false
  inline void PostRefresh();

  /// @brief Method ProcessPointerDown, addr 0x70d3580, size 0x5b8, virtual false, abstract: false, final false
  inline void ProcessPointerDown(::UnityEngine::UIElements::IPointerEvent* evt);

  /// @brief Method ProcessPointerUp, addr 0x70d2f80, size 0x600, virtual false, abstract: false, final false
  inline void ProcessPointerUp(::UnityEngine::UIElements::IPointerEvent* evt);

  /// @brief Method ProcessSingleClick, addr 0x70d420c, size 0x4, virtual false, abstract: false, final false
  inline void ProcessSingleClick(int32_t clickedIndex);

  /// @brief Method RaiseCanStartDrag, addr 0x70cf604, size 0xe4, virtual false, abstract: false, final false
  inline bool RaiseCanStartDrag(::UnityEngine::UIElements::ReusableCollectionItem* item, ::System::Collections::Generic::IEnumerable_1<int32_t>* ids, ::UnityEngine::EventModifiers modifiers);

  /// @brief Method RaiseDrop, addr 0x70cf7f0, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::DragVisualMode RaiseDrop(::UnityEngine::Vector2 pointerPosition, ::UnityEngine::UIElements::DragAndDropArgs dragAndDropArgs);

  /// @brief Method RaiseHandleDragAndDrop, addr 0x70cf7a4, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::DragVisualMode RaiseHandleDragAndDrop(::UnityEngine::Vector2 pointerPosition, ::UnityEngine::UIElements::DragAndDropArgs dragAndDropArgs);

  /// @brief Method RaiseSetupDragAndDrop, addr 0x70cf6e8, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::StartDragArgs RaiseSetupDragAndDrop(::UnityEngine::UIElements::ReusableCollectionItem* item, ::System::Collections::Generic::IEnumerable_1<int32_t>* ids,
                                                                        ::UnityEngine::UIElements::StartDragArgs args);

  /// @brief Method Rebuild, addr 0x70c97d4, size 0x21c, virtual false, abstract: false, final false
  inline void Rebuild();

  /// @brief Method RefreshItems, addr 0x70c182c, size 0x238, virtual false, abstract: false, final false
  inline void RefreshItems();

  /// @brief Method RefreshSelection, addr 0x70d0ed0, size 0x4a0, virtual false, abstract: false, final false
  inline void RefreshSelection();

  /// @brief Method RemoveFromSelection, addr 0x70d4274, size 0x5c, virtual false, abstract: false, final false
  inline void RemoveFromSelection(int32_t index);

  /// @brief Method RemoveFromSelectionWithoutValidation, addr 0x70d4f6c, size 0x330, virtual false, abstract: false, final false
  inline void RemoveFromSelectionWithoutValidation(int32_t index);

  /// @brief Method Resize, addr 0x70d185c, size 0x90, virtual false, abstract: false, final false
  inline void Resize(::UnityEngine::Vector2 size);

  /// @brief Method ResolveItemHeight, addr 0x70cfbe0, size 0x10, virtual false, abstract: false, final false
  inline float_t ResolveItemHeight(float_t height);

  /// @brief Method ScheduleRebuild, addr 0x70d1370, size 0x218, virtual false, abstract: false, final false
  inline void ScheduleRebuild();

  /// @brief Method ScrollToItem, addr 0x70ca398, size 0x74, virtual false, abstract: false, final false
  inline void ScrollToItem(int32_t index);

  /// @brief Method ScrollToItemById, addr 0x70ce48c, size 0x94, virtual false, abstract: false, final false
  inline void ScrollToItemById(int32_t id);

  /// @brief Method SelectAll, addr 0x70d2648, size 0x46c, virtual false, abstract: false, final false
  inline void SelectAll();

  /// @brief Method SetSelection, addr 0x70ca2d4, size 0xc4, virtual false, abstract: false, final false
  inline void SetSelection(int32_t index);

  /// @brief Method SetSelection, addr 0x70d5468, size 0x8, virtual false, abstract: false, final false
  inline void SetSelection(::System::ReadOnlySpan_1<int32_t> indices);

  /// @brief Method SetSelectionInternal, addr 0x70ce618, size 0x950, virtual false, abstract: false, final false
  inline void SetSelectionInternal(::System::Collections::Generic::IEnumerable_1<int32_t>* indices, bool sendNotification);

  /// @brief Method SetSelectionInternal, addr 0x70d5470, size 0x160, virtual false, abstract: false, final false
  inline void SetSelectionInternal(::System::ReadOnlySpan_1<int32_t> indices, bool sendNotification);

  /// @brief Method SetSelectionWithoutNotify, addr 0x70d55d0, size 0x8, virtual false, abstract: false, final false
  inline void SetSelectionWithoutNotify(::System::Collections::Generic::IEnumerable_1<int32_t>* indices);

  /// @brief Method SetViewController, addr 0x70ca930, size 0x90, virtual true, abstract: false, final false
  inline void SetViewController(::UnityEngine::UIElements::CollectionViewController* controller);

  /// @brief Method UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize, addr 0x70d5f40, size 0x1c, virtual true, abstract: false, final true
  inline void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize();

  /// @brief Method UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize, addr 0x70d5f3c, size 0x4, virtual true, abstract: false, final true
  inline void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize();

  /// [CompilerGenerated]
  /// @brief Method <Apply>g__HandleSelectionAndScroll|216_0, addr 0x70d2b0c, size 0x138, virtual false, abstract: false, final false
  inline void _Apply_g__HandleSelectionAndScroll_216_0(int32_t index, ::by_ref<::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass216_0> _cordl_fixed_empty_name_whitespace);

  /// [CompilerGenerated]
  /// @brief Method <RefreshSelection>g__NotifyIfChanged|205_0, addr 0x70d1610, size 0x50, virtual false, abstract: false, final false
  inline void _RefreshSelection_g__NotifyIfChanged_205_0(::by_ref<::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass205_0> _cordl_fixed_empty_name_whitespace);

  constexpr int32_t const& __cordl_internal_get__currentPointerButton_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__currentPointerButton_k__BackingField();

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum const& __cordl_internal_get__pointerProcessingState_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum& __cordl_internal_get__pointerProcessingState_k__BackingField();

  constexpr bool const& __cordl_internal_get_allowSingleClickChoice() const;

  constexpr bool& __cordl_internal_get_allowSingleClickChoice();

  constexpr ::System::Func_2<::UnityEngine::UIElements::CanStartDragArgs, bool>* const& __cordl_internal_get_canStartDrag() const;

  constexpr ::System::Func_2<::UnityEngine::UIElements::CanStartDragArgs, bool>*& __cordl_internal_get_canStartDrag();

  constexpr ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* const& __cordl_internal_get_dragAndDropUpdate() const;

  constexpr ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>*& __cordl_internal_get_dragAndDropUpdate();

  constexpr ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* const& __cordl_internal_get_handleDrop() const;

  constexpr ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>*& __cordl_internal_get_handleDrop();

  constexpr ::System::Action_2<int32_t, int32_t>* const& __cordl_internal_get_itemIndexChanged() const;

  constexpr ::System::Action_2<int32_t, int32_t>*& __cordl_internal_get_itemIndexChanged();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* const& __cordl_internal_get_itemsChosen() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>*& __cordl_internal_get_itemsChosen();

  constexpr ::System::Action* const& __cordl_internal_get_itemsSourceChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_itemsSourceChanged();

  constexpr ::UnityEngine::UIElements::ListViewDragger* const& __cordl_internal_get_m_Dragger() const;

  constexpr ::UnityEngine::UIElements::ListViewDragger*& __cordl_internal_get_m_Dragger();

  constexpr float_t const& __cordl_internal_get_m_FixedItemHeight() const;

  constexpr float_t& __cordl_internal_get_m_FixedItemHeight();

  constexpr bool const& __cordl_internal_get_m_HorizontalScrollingEnabled() const;

  constexpr bool& __cordl_internal_get_m_HorizontalScrollingEnabled();

  constexpr bool const& __cordl_internal_get_m_ItemHeightIsInline() const;

  constexpr bool& __cordl_internal_get_m_ItemHeightIsInline();

  constexpr ::System::Action_2<int32_t, int32_t>* const& __cordl_internal_get_m_ItemIndexChangedCallback() const;

  constexpr ::System::Action_2<int32_t, int32_t>*& __cordl_internal_get_m_ItemIndexChangedCallback();

  constexpr ::System::Action* const& __cordl_internal_get_m_ItemsSourceChangedCallback() const;

  constexpr ::System::Action*& __cordl_internal_get_m_ItemsSourceChangedCallback();

  constexpr float_t const& __cordl_internal_get_m_LastHeight() const;

  constexpr float_t& __cordl_internal_get_m_LastHeight();

  constexpr int64_t const& __cordl_internal_get_m_LastPointerDownTimeStamp() const;

  constexpr int64_t& __cordl_internal_get_m_LastPointerDownTimeStamp();

  constexpr ::UnityEngine::UIElements::KeyboardNavigationManipulator* const& __cordl_internal_get_m_NavigationManipulator() const;

  constexpr ::UnityEngine::UIElements::KeyboardNavigationManipulator*& __cordl_internal_get_m_NavigationManipulator();

  constexpr int32_t const& __cordl_internal_get_m_PointerDownCount() const;

  constexpr int32_t& __cordl_internal_get_m_PointerDownCount();

  constexpr int32_t const& __cordl_internal_get_m_PreviousRefreshedCount() const;

  constexpr int32_t& __cordl_internal_get_m_PreviousRefreshedCount();

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection const& __cordl_internal_get_m_RangeSelectionDirection() const;

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection& __cordl_internal_get_m_RangeSelectionDirection();

  constexpr ::UnityEngine::UIElements::IVisualElementScheduledItem* const& __cordl_internal_get_m_RebuildScheduled() const;

  constexpr ::UnityEngine::UIElements::IVisualElementScheduledItem*& __cordl_internal_get_m_RebuildScheduled();

  constexpr ::UnityEngine::UIElements::ScrollView* const& __cordl_internal_get_m_ScrollView() const;

  constexpr ::UnityEngine::UIElements::ScrollView*& __cordl_internal_get_m_ScrollView();

  constexpr ::System::Collections::Generic::List_1<int32_t>* const& __cordl_internal_get_m_SelectedIds() const;

  constexpr ::System::Collections::Generic::List_1<int32_t>*& __cordl_internal_get_m_SelectedIds();

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView_Selection* const& __cordl_internal_get_m_Selection() const;

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView_Selection*& __cordl_internal_get_m_Selection();

  constexpr ::System::Action* const& __cordl_internal_get_m_SelectionNotChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_m_SelectionNotChanged();

  constexpr ::UnityEngine::UIElements::SelectionType const& __cordl_internal_get_m_SelectionType() const;

  constexpr ::UnityEngine::UIElements::SelectionType& __cordl_internal_get_m_SelectionType();

  constexpr ::UnityEngine::UIElements::AlternatingRowBackground const& __cordl_internal_get_m_ShowAlternatingRowBackgrounds() const;

  constexpr ::UnityEngine::UIElements::AlternatingRowBackground& __cordl_internal_get_m_ShowAlternatingRowBackgrounds();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_TouchDownPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_TouchDownPosition();

  constexpr ::UnityEngine::UIElements::CollectionViewController* const& __cordl_internal_get_m_ViewController() const;

  constexpr ::UnityEngine::UIElements::CollectionViewController*& __cordl_internal_get_m_ViewController();

  constexpr ::UnityEngine::UIElements::CollectionVirtualizationController* const& __cordl_internal_get_m_VirtualizationController() const;

  constexpr ::UnityEngine::UIElements::CollectionVirtualizationController*& __cordl_internal_get_m_VirtualizationController();

  constexpr ::UnityEngine::UIElements::CollectionVirtualizationMethod const& __cordl_internal_get_m_VirtualizationMethod() const;

  constexpr ::UnityEngine::UIElements::CollectionVirtualizationMethod& __cordl_internal_get_m_VirtualizationMethod();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* const& __cordl_internal_get_selectedIndicesChanged() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>*& __cordl_internal_get_selectedIndicesChanged();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* const& __cordl_internal_get_selectionChanged() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>*& __cordl_internal_get_selectionChanged();

  constexpr ::UnityEngine::UIElements::SerializedVirtualizationData* const& __cordl_internal_get_serializedVirtualizationData() const;

  constexpr ::UnityEngine::UIElements::SerializedVirtualizationData*& __cordl_internal_get_serializedVirtualizationData();

  constexpr ::System::Func_2<::UnityEngine::UIElements::SetupDragAndDropArgs, ::UnityEngine::UIElements::StartDragArgs>* const& __cordl_internal_get_setupDragAndDrop() const;

  constexpr ::System::Func_2<::UnityEngine::UIElements::SetupDragAndDropArgs, ::UnityEngine::UIElements::StartDragArgs>*& __cordl_internal_get_setupDragAndDrop();

  constexpr void __cordl_internal_set__currentPointerButton_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__pointerProcessingState_k__BackingField(::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum value);

  constexpr void __cordl_internal_set_allowSingleClickChoice(bool value);

  constexpr void __cordl_internal_set_canStartDrag(::System::Func_2<::UnityEngine::UIElements::CanStartDragArgs, bool>* value);

  constexpr void __cordl_internal_set_dragAndDropUpdate(::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* value);

  constexpr void __cordl_internal_set_handleDrop(::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* value);

  constexpr void __cordl_internal_set_itemIndexChanged(::System::Action_2<int32_t, int32_t>* value);

  constexpr void __cordl_internal_set_itemsChosen(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* value);

  constexpr void __cordl_internal_set_itemsSourceChanged(::System::Action* value);

  constexpr void __cordl_internal_set_m_Dragger(::UnityEngine::UIElements::ListViewDragger* value);

  constexpr void __cordl_internal_set_m_FixedItemHeight(float_t value);

  constexpr void __cordl_internal_set_m_HorizontalScrollingEnabled(bool value);

  constexpr void __cordl_internal_set_m_ItemHeightIsInline(bool value);

  constexpr void __cordl_internal_set_m_ItemIndexChangedCallback(::System::Action_2<int32_t, int32_t>* value);

  constexpr void __cordl_internal_set_m_ItemsSourceChangedCallback(::System::Action* value);

  constexpr void __cordl_internal_set_m_LastHeight(float_t value);

  constexpr void __cordl_internal_set_m_LastPointerDownTimeStamp(int64_t value);

  constexpr void __cordl_internal_set_m_NavigationManipulator(::UnityEngine::UIElements::KeyboardNavigationManipulator* value);

  constexpr void __cordl_internal_set_m_PointerDownCount(int32_t value);

  constexpr void __cordl_internal_set_m_PreviousRefreshedCount(int32_t value);

  constexpr void __cordl_internal_set_m_RangeSelectionDirection(::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection value);

  constexpr void __cordl_internal_set_m_RebuildScheduled(::UnityEngine::UIElements::IVisualElementScheduledItem* value);

  constexpr void __cordl_internal_set_m_ScrollView(::UnityEngine::UIElements::ScrollView* value);

  constexpr void __cordl_internal_set_m_SelectedIds(::System::Collections::Generic::List_1<int32_t>* value);

  constexpr void __cordl_internal_set_m_Selection(::UnityEngine::UIElements::BaseVerticalCollectionView_Selection* value);

  constexpr void __cordl_internal_set_m_SelectionNotChanged(::System::Action* value);

  constexpr void __cordl_internal_set_m_SelectionType(::UnityEngine::UIElements::SelectionType value);

  constexpr void __cordl_internal_set_m_ShowAlternatingRowBackgrounds(::UnityEngine::UIElements::AlternatingRowBackground value);

  constexpr void __cordl_internal_set_m_TouchDownPosition(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_m_ViewController(::UnityEngine::UIElements::CollectionViewController* value);

  constexpr void __cordl_internal_set_m_VirtualizationController(::UnityEngine::UIElements::CollectionVirtualizationController* value);

  constexpr void __cordl_internal_set_m_VirtualizationMethod(::UnityEngine::UIElements::CollectionVirtualizationMethod value);

  constexpr void __cordl_internal_set_selectedIndicesChanged(::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* value);

  constexpr void __cordl_internal_set_selectionChanged(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* value);

  constexpr void __cordl_internal_set_serializedVirtualizationData(::UnityEngine::UIElements::SerializedVirtualizationData* value);

  constexpr void __cordl_internal_set_setupDragAndDrop(::System::Func_2<::UnityEngine::UIElements::SetupDragAndDropArgs, ::UnityEngine::UIElements::StartDragArgs>* value);

  /// [CompilerGenerated]
  /// @brief Method <.ctor>b__191_0, addr 0x70d6a90, size 0xc, virtual false, abstract: false, final false
  inline void __ctor_b__191_0(float_t v);

  /// @brief Method .ctor, addr 0x70d0464, size 0x740, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x70cb25c, size 0xb8, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::IList* itemsSource, float_t itemHeight);

  static inline ::StringW getStaticF_backgroundFillUssClassName();

  static inline ::StringW getStaticF_borderUssClassName();

  static inline ::StringW getStaticF_dragHoverBarUssClassName();

  static inline ::StringW getStaticF_dragHoverMarkerUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_fixedItemHeightProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_horizontalScrollingEnabledProperty();

  static inline ::StringW getStaticF_itemAlternativeBackgroundUssClassName();

  static inline ::StringW getStaticF_itemDragHoverUssClassName();

  static inline ::StringW getStaticF_itemSelectedVariantUssClassName();

  static inline ::StringW getStaticF_itemUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_itemsSourceProperty();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ReusableCollectionItem*>* getStaticF_k_EmptyItems();

  static inline ::StringW getStaticF_k_InvalidTemplateError();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_k_RebuildMarker();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_k_RefreshMarker();

  static inline ::StringW getStaticF_listScrollViewUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_reorderableProperty();

  static inline ::UnityEngine::UIElements::CustomStyleProperty_1<int32_t> getStaticF_s_ItemHeightProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_selectedIndexProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_selectedIndicesProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_selectedItemProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_selectedItemsProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_selectionTypeProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_showAlternatingRowBackgroundsProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_showBorderProperty();

  static inline ::StringW getStaticF_ussClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_virtualizationMethodProperty();

  /// @brief Method get_activeItems, addr 0x70cba2c, size 0x7c, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::ReusableCollectionItem*>* get_activeItems();

  /// @brief Method get_contentContainer, addr 0x70cf8a4, size 0x8, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_contentContainer();

  /// @brief Method get_dragger, addr 0x70cfba0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ListViewDragger* get_dragger();

  /// @brief Method get_fixedItemHeight, addr 0x70d01a8, size 0x8, virtual false, abstract: false, final false
  inline float_t get_fixedItemHeight();

  /// @brief Method get_horizontalScrollingEnabled, addr 0x70cff74, size 0x8, virtual false, abstract: false, final false
  inline bool get_horizontalScrollingEnabled();

  /// @brief Method get_isRebuildScheduled, addr 0x70d02ec, size 0xb0, virtual false, abstract: false, final false
  inline bool get_isRebuildScheduled();

  /// @brief Method get_itemsSource, addr 0x70c235c, size 0x18, virtual false, abstract: false, final false
  inline ::System::Collections::IList* get_itemsSource();

  /// @brief Method get_reorderable, addr 0x70c3148, size 0xe0, virtual false, abstract: false, final false
  inline bool get_reorderable();

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule", "UnityEngine.HierarchyModule" })]
  /// @brief Method get_scrollView, addr 0x70cfb98, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ScrollView* get_scrollView();

  /// @brief Method get_selectedIds, addr 0x70ce2a8, size 0x18, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<int32_t>* get_selectedIds();

  /// @brief Method get_selectedIndex, addr 0x70ce3d4, size 0x38, virtual false, abstract: false, final false
  inline int32_t get_selectedIndex();

  /// @brief Method get_selectedIndices, addr 0x70c1efc, size 0x18, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<int32_t>* get_selectedIndices();

  /// @brief Method get_selectedItem, addr 0x70cfa6c, size 0x14, virtual false, abstract: false, final false
  inline ::System::Object* get_selectedItem();

  /// [IteratorStateMachine(typeof(UnityEngine.UIElements.BaseVerticalCollectionView::<get_selectedItems>d__88))]
  /// @brief Method get_selectedItems, addr 0x70cfb04, size 0x70, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::System::Object*>* get_selectedItems();

  /// @brief Method get_selectionType, addr 0x70cf8ac, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::SelectionType get_selectionType();

  /// @brief Method get_showAlternatingRowBackgrounds, addr 0x70d004c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::AlternatingRowBackground get_showAlternatingRowBackgrounds();

  /// @brief Method get_showBorder, addr 0x70cfbf0, size 0x74, virtual false, abstract: false, final false
  inline bool get_showBorder();

  /// @brief Method get_viewController, addr 0x70cfbd8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::CollectionViewController* get_viewController();

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule", "UnityEngine.HierarchyModule" })]
  /// @brief Method get_virtualizationController, addr 0x70cdcd8, size 0x30, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::CollectionVirtualizationController* get_virtualizationController();

  /// @brief Method get_virtualizationMethod, addr 0x70d00f0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::CollectionVirtualizationMethod get_virtualizationMethod();

  /// @brief Convert to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr ::UnityEngine::ISerializationCallbackReceiver* i___UnityEngine__ISerializationCallbackReceiver() noexcept;

  static inline void setStaticF_backgroundFillUssClassName(::StringW value);

  static inline void setStaticF_borderUssClassName(::StringW value);

  static inline void setStaticF_dragHoverBarUssClassName(::StringW value);

  static inline void setStaticF_dragHoverMarkerUssClassName(::StringW value);

  static inline void setStaticF_fixedItemHeightProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_horizontalScrollingEnabledProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_itemAlternativeBackgroundUssClassName(::StringW value);

  static inline void setStaticF_itemDragHoverUssClassName(::StringW value);

  static inline void setStaticF_itemSelectedVariantUssClassName(::StringW value);

  static inline void setStaticF_itemUssClassName(::StringW value);

  static inline void setStaticF_itemsSourceProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_k_EmptyItems(::System::Collections::Generic::List_1<::UnityEngine::UIElements::ReusableCollectionItem*>* value);

  static inline void setStaticF_k_InvalidTemplateError(::StringW value);

  static inline void setStaticF_k_RebuildMarker(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_k_RefreshMarker(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_listScrollViewUssClassName(::StringW value);

  static inline void setStaticF_reorderableProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_s_ItemHeightProperty(::UnityEngine::UIElements::CustomStyleProperty_1<int32_t> value);

  static inline void setStaticF_selectedIndexProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_selectedIndicesProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_selectedItemProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_selectedItemsProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_selectionTypeProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_showAlternatingRowBackgroundsProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_showBorderProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_ussClassName(::StringW value);

  static inline void setStaticF_virtualizationMethodProperty(::UnityEngine::UIElements::BindingId value);

  /// [CompilerGenerated]
  /// @brief Method set_currentPointerButton, addr 0x70d045c, size 0x8, virtual false, abstract: false, final false
  inline void set_currentPointerButton(int32_t value);

  /// @brief Method set_fixedItemHeight, addr 0x70d01b0, size 0x13c, virtual false, abstract: false, final false
  inline void set_fixedItemHeight(float_t value);

  /// @brief Method set_horizontalScrollingEnabled, addr 0x70cff7c, size 0xd0, virtual false, abstract: false, final false
  inline void set_horizontalScrollingEnabled(bool value);

  /// @brief Method set_itemsSource, addr 0x70cf83c, size 0x68, virtual false, abstract: false, final false
  inline void set_itemsSource(::System::Collections::IList* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerProcessingState, addr 0x70d0454, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerProcessingState(::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum value);

  /// @brief Method set_reorderable, addr 0x70cfd4c, size 0x228, virtual false, abstract: false, final false
  inline void set_reorderable(bool value);

  /// @brief Method set_selectedIndex, addr 0x70cfb94, size 0x4, virtual false, abstract: false, final false
  inline void set_selectedIndex(int32_t value);

  /// @brief Method set_selectionType, addr 0x70cf8b4, size 0xe0, virtual false, abstract: false, final false
  inline void set_selectionType(::UnityEngine::UIElements::SelectionType value);

  /// @brief Method set_showAlternatingRowBackgrounds, addr 0x70d0054, size 0x9c, virtual false, abstract: false, final false
  inline void set_showAlternatingRowBackgrounds(::UnityEngine::UIElements::AlternatingRowBackground value);

  /// @brief Method set_showBorder, addr 0x70cfc64, size 0xe8, virtual false, abstract: false, final false
  inline void set_showBorder(bool value);

  /// @brief Method set_virtualizationMethod, addr 0x70d00f8, size 0xb0, virtual false, abstract: false, final false
  inline void set_virtualizationMethod(::UnityEngine::UIElements::CollectionVirtualizationMethod value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVerticalCollectionView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVerticalCollectionView(BaseVerticalCollectionView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVerticalCollectionView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVerticalCollectionView(BaseVerticalCollectionView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4136 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field itemsChosen, offset: 0x2d8, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* ___itemsChosen;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field selectionChanged, offset: 0x2e0, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* ___selectionChanged;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field selectedIndicesChanged, offset: 0x2e8, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* ___selectedIndicesChanged;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field itemIndexChanged, offset: 0x2f0, size: 0x8, def value: None
  ::System::Action_2<int32_t, int32_t>* ___itemIndexChanged;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field itemsSourceChanged, offset: 0x2f8, size: 0x8, def value: None
  ::System::Action* ___itemsSourceChanged;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field m_SelectionNotChanged, offset: 0x300, size: 0x8, def value: None
  ::System::Action* ___m_SelectionNotChanged;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field canStartDrag, offset: 0x308, size: 0x8, def value: None
  ::System::Func_2<::UnityEngine::UIElements::CanStartDragArgs, bool>* ___canStartDrag;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field setupDragAndDrop, offset: 0x310, size: 0x8, def value: None
  ::System::Func_2<::UnityEngine::UIElements::SetupDragAndDropArgs, ::UnityEngine::UIElements::StartDragArgs>* ___setupDragAndDrop;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field dragAndDropUpdate, offset: 0x318, size: 0x8, def value: None
  ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* ___dragAndDropUpdate;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field handleDrop, offset: 0x320, size: 0x8, def value: None
  ::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* ___handleDrop;

  /// @brief Field m_SelectionType, offset: 0x328, size: 0x4, def value: None
  ::UnityEngine::UIElements::SelectionType ___m_SelectionType;

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
  /// @brief Field allowSingleClickChoice, offset: 0x32c, size: 0x1, def value: None
  bool ___allowSingleClickChoice;

  /// @brief Field m_HorizontalScrollingEnabled, offset: 0x32d, size: 0x1, def value: None
  bool ___m_HorizontalScrollingEnabled;

  /// [SerializeField]
  /// [DontCreateProperty]
  /// @brief Field m_ShowAlternatingRowBackgrounds, offset: 0x330, size: 0x4, def value: None
  ::UnityEngine::UIElements::AlternatingRowBackground ___m_ShowAlternatingRowBackgrounds;

  /// @brief Field m_FixedItemHeight, offset: 0x334, size: 0x4, def value: None
  float_t ___m_FixedItemHeight;

  /// @brief Field m_ItemHeightIsInline, offset: 0x338, size: 0x1, def value: None
  bool ___m_ItemHeightIsInline;

  /// @brief Field m_VirtualizationMethod, offset: 0x33c, size: 0x4, def value: None
  ::UnityEngine::UIElements::CollectionVirtualizationMethod ___m_VirtualizationMethod;

  /// @brief Field m_ScrollView, offset: 0x340, size: 0x8, def value: None
  ::UnityEngine::UIElements::ScrollView* ___m_ScrollView;

  /// @brief Field m_ViewController, offset: 0x348, size: 0x8, def value: None
  ::UnityEngine::UIElements::CollectionViewController* ___m_ViewController;

  /// @brief Field m_VirtualizationController, offset: 0x350, size: 0x8, def value: None
  ::UnityEngine::UIElements::CollectionVirtualizationController* ___m_VirtualizationController;

  /// @brief Field m_NavigationManipulator, offset: 0x358, size: 0x8, def value: None
  ::UnityEngine::UIElements::KeyboardNavigationManipulator* ___m_NavigationManipulator;

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
  /// [DontCreateProperty]
  /// [SerializeField]
  /// @brief Field serializedVirtualizationData, offset: 0x360, size: 0x8, def value: None
  ::UnityEngine::UIElements::SerializedVirtualizationData* ___serializedVirtualizationData;

  /// [DontCreateProperty]
  /// [SerializeField]
  /// @brief Field m_SelectedIds, offset: 0x368, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<int32_t>* ___m_SelectedIds;

  /// @brief Field m_Selection, offset: 0x370, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView_Selection* ___m_Selection;

  /// @brief Field m_LastHeight, offset: 0x378, size: 0x4, def value: None
  float_t ___m_LastHeight;

  /// @brief Field m_RangeSelectionDirection, offset: 0x37c, size: 0x4, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView_RangeSelectionDirection ___m_RangeSelectionDirection;

  /// @brief Field m_Dragger, offset: 0x380, size: 0x8, def value: None
  ::UnityEngine::UIElements::ListViewDragger* ___m_Dragger;

  /// @brief Field m_ItemIndexChangedCallback, offset: 0x388, size: 0x8, def value: None
  ::System::Action_2<int32_t, int32_t>* ___m_ItemIndexChangedCallback;

  /// @brief Field m_ItemsSourceChangedCallback, offset: 0x390, size: 0x8, def value: None
  ::System::Action* ___m_ItemsSourceChangedCallback;

  /// @brief Field m_RebuildScheduled, offset: 0x398, size: 0x8, def value: None
  ::UnityEngine::UIElements::IVisualElementScheduledItem* ___m_RebuildScheduled;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <pointerProcessingState>k__BackingField, offset: 0x3a0, size: 0x4, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView_pointerProcessingStateEnum ____pointerProcessingState_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <currentPointerButton>k__BackingField, offset: 0x3a4, size: 0x4, def value: None
  int32_t ____currentPointerButton_k__BackingField;

  /// @brief Field m_PreviousRefreshedCount, offset: 0x3a8, size: 0x4, def value: None
  int32_t ___m_PreviousRefreshedCount;

  /// @brief Field m_TouchDownPosition, offset: 0x3ac, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_TouchDownPosition;

  /// @brief Field m_LastPointerDownTimeStamp, offset: 0x3b8, size: 0x8, def value: None
  int64_t ___m_LastPointerDownTimeStamp;

  /// @brief Field m_PointerDownCount, offset: 0x3c0, size: 0x4, def value: None
  int32_t ___m_PointerDownCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___itemsChosen) == 0x2d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___selectionChanged) == 0x2e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___selectedIndicesChanged) == 0x2e8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___itemIndexChanged) == 0x2f0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___itemsSourceChanged) == 0x2f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_SelectionNotChanged) == 0x300, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___canStartDrag) == 0x308, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___setupDragAndDrop) == 0x310, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___dragAndDropUpdate) == 0x318, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___handleDrop) == 0x320, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_SelectionType) == 0x328, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___allowSingleClickChoice) == 0x32c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_HorizontalScrollingEnabled) == 0x32d, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_ShowAlternatingRowBackgrounds) == 0x330, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_FixedItemHeight) == 0x334, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_ItemHeightIsInline) == 0x338, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_VirtualizationMethod) == 0x33c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_ScrollView) == 0x340, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_ViewController) == 0x348, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_VirtualizationController) == 0x350, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_NavigationManipulator) == 0x358, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___serializedVirtualizationData) == 0x360, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_SelectedIds) == 0x368, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_Selection) == 0x370, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_LastHeight) == 0x378, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_RangeSelectionDirection) == 0x37c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_Dragger) == 0x380, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_ItemIndexChangedCallback) == 0x388, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_ItemsSourceChangedCallback) == 0x390, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_RebuildScheduled) == 0x398, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ____pointerProcessingState_k__BackingField) == 0x3a0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ____currentPointerButton_k__BackingField) == 0x3a4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_PreviousRefreshedCount) == 0x3a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_TouchDownPosition) == 0x3ac, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_LastPointerDownTimeStamp) == 0x3b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseVerticalCollectionView, ___m_PointerDownCount) == 0x3c0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseVerticalCollectionView) == 0x3c8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
