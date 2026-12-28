#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Internal/MultiColumnCollectionHeader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__Length_def.hpp"
#include "UnityEngine/UIElements/zzzz__SortDirection_def.hpp"
#include "UnityEngine/UIElements/zzzz__VisualElement_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MultiColumnCollectionHeader)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
class Action;
}
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements::Internal {
class ColumnMover;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader_ColumnData;
}
namespace UnityEngine::UIElements::Internal {
struct MultiColumnCollectionHeader_SortedColumnState;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader_ViewState;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader___c__DisplayClass67_0;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader___c__DisplayClass73_0;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnHeaderColumnResizeHandle;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnHeaderColumn;
}
namespace UnityEngine::UIElements::Internal {
struct ViewState_MultiColumnCollectionHeader_ColumnState;
}
namespace UnityEngine::UIElements {
struct ColumnDataType;
}
namespace UnityEngine::UIElements {
class ColumnLayout;
}
namespace UnityEngine::UIElements {
class Column;
}
namespace UnityEngine::UIElements {
class Columns;
}
namespace UnityEngine::UIElements {
class ContextualMenuPopulateEvent;
}
namespace UnityEngine::UIElements {
struct DropdownMenuAction_Status;
}
namespace UnityEngine::UIElements {
class DropdownMenuAction;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class GeometryChangedEvent;
}
namespace UnityEngine::UIElements {
class SortColumnDescription;
}
namespace UnityEngine::UIElements {
class SortColumnDescriptions;
}
namespace UnityEngine::UIElements {
struct SortDirection;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
struct EventModifiers;
}
// Forward declare root types
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader_ColumnData;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader_ViewState;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader___c__DisplayClass67_0;
}
namespace UnityEngine::UIElements::Internal {
class MultiColumnCollectionHeader___c__DisplayClass73_0;
}
namespace UnityEngine::UIElements::Internal {
struct MultiColumnCollectionHeader_SortedColumnState;
}
namespace UnityEngine::UIElements::Internal {
struct ViewState_MultiColumnCollectionHeader_ColumnState;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*);
MARK_REF_T(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*);
MARK_REF_T(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState*);
MARK_REF_T(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0*);
MARK_REF_T(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass73_0*);
MARK_VAL_T(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState);
MARK_VAL_T(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader/ColumnData");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState*, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader/ViewState");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0*, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader/<>c__DisplayClass67_0");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass73_0*, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader/<>c__DisplayClass73_0");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader/SortedColumnState");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState, "UnityEngine.UIElements.Internal", "MultiColumnCollectionHeader/ViewState/ColumnState");
// Dependencies UnityEngine.UIElements.Length
namespace UnityEngine::UIElements::Internal {
// Is value type: true
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader/ViewState/ColumnState
struct CORDL_TYPE ViewState_MultiColumnCollectionHeader_ColumnState {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ViewState_MultiColumnCollectionHeader_ColumnState();

  // Ctor Parameters [CppParam { name: "index", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "actualWidth", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "width", ty: "::UnityEngine::UIElements::Length", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "visible", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr ViewState_MultiColumnCollectionHeader_ColumnState(int32_t index, ::StringW name, float_t actualWidth, ::UnityEngine::UIElements::Length width, bool visible) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5632 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field index, offset: 0x0, size: 0x4, def value: None
  int32_t index;

  /// @brief Field name, offset: 0x8, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field actualWidth, offset: 0x10, size: 0x4, def value: None
  float_t actualWidth;

  /// @brief Field width, offset: 0x14, size: 0x8, def value: None
  ::UnityEngine::UIElements::Length width;

  /// @brief Field visible, offset: 0x1c, size: 0x1, def value: None
  bool visible;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState, index) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState, name) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState, actualWidth) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState, width) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState, visible) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
// Dependencies System.Object
namespace UnityEngine::UIElements::Internal {
// Is value type: false
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader/ViewState
class CORDL_TYPE MultiColumnCollectionHeader_ViewState : public ::System::Object {
public:
  // Declarations
  using ColumnState = ::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState;

  /// @brief Field m_HasPersistedData, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasPersistedData, put = __cordl_internal_set_m_HasPersistedData)) bool m_HasPersistedData;

  /// @brief Field m_OrderedColumnStates, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OrderedColumnStates,
                      put = __cordl_internal_set_m_OrderedColumnStates)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState>*
      m_OrderedColumnStates;

  /// @brief Field m_SortDescriptions, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SortDescriptions,
                      put = __cordl_internal_set_m_SortDescriptions)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* m_SortDescriptions;

  /// @brief Method Apply, addr 0x71ff9f8, size 0x338, virtual false, abstract: false, final false
  inline void Apply(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* header);

  static inline ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState* New_ctor();

  /// @brief Method Save, addr 0x71ffd30, size 0x684, virtual false, abstract: false, final false
  inline void Save(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* header);

  constexpr bool const& __cordl_internal_get_m_HasPersistedData() const;

  constexpr bool& __cordl_internal_get_m_HasPersistedData();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState>* const& __cordl_internal_get_m_OrderedColumnStates() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState>*& __cordl_internal_get_m_OrderedColumnStates();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* const& __cordl_internal_get_m_SortDescriptions() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>*& __cordl_internal_get_m_SortDescriptions();

  constexpr void __cordl_internal_set_m_HasPersistedData(bool value);

  constexpr void __cordl_internal_set_m_OrderedColumnStates(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState>* value);

  constexpr void __cordl_internal_set_m_SortDescriptions(::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* value);

  /// @brief Method .ctor, addr 0x7200a78, size 0xbc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnCollectionHeader_ViewState();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader_ViewState", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiColumnCollectionHeader_ViewState(MultiColumnCollectionHeader_ViewState&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader_ViewState", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiColumnCollectionHeader_ViewState(MultiColumnCollectionHeader_ViewState const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5633 };

  /// [SerializeField]
  /// @brief Field m_HasPersistedData, offset: 0x10, size: 0x1, def value: None
  bool ___m_HasPersistedData;

  /// [SerializeField]
  /// @brief Field m_SortDescriptions, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* ___m_SortDescriptions;

  /// [SerializeField]
  /// @brief Field m_OrderedColumnStates, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::ViewState_MultiColumnCollectionHeader_ColumnState>* ___m_OrderedColumnStates;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState, ___m_HasPersistedData) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState, ___m_SortDescriptions) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState, ___m_OrderedColumnStates) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
// Dependencies System.Object
namespace UnityEngine::UIElements::Internal {
// Is value type: false
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader/ColumnData
class CORDL_TYPE MultiColumnCollectionHeader_ColumnData : public ::System::Object {
public:
  // Declarations
  /// @brief Field <control>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__control_k__BackingField,
                      put = __cordl_internal_set__control_k__BackingField)) ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* _control_k__BackingField;

  /// @brief Field <resizeHandle>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__resizeHandle_k__BackingField,
                      put = __cordl_internal_set__resizeHandle_k__BackingField)) ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* _resizeHandle_k__BackingField;

  __declspec(property(get = get_control, put = set_control)) ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* control;

  __declspec(property(get = get_resizeHandle, put = set_resizeHandle)) ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* resizeHandle;

  static inline ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData* New_ctor();

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* const& __cordl_internal_get__control_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn*& __cordl_internal_get__control_k__BackingField();

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* const& __cordl_internal_get__resizeHandle_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle*& __cordl_internal_get__resizeHandle_k__BackingField();

  constexpr void __cordl_internal_set__control_k__BackingField(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* value);

  constexpr void __cordl_internal_set__resizeHandle_k__BackingField(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* value);

  /// @brief Method .ctor, addr 0x71fd6f4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_control, addr 0x7200b34, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* get_control();

  /// [CompilerGenerated]
  /// @brief Method get_resizeHandle, addr 0x7200b44, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* get_resizeHandle();

  /// [CompilerGenerated]
  /// @brief Method set_control, addr 0x7200b3c, size 0x8, virtual false, abstract: false, final false
  inline void set_control(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* value);

  /// [CompilerGenerated]
  /// @brief Method set_resizeHandle, addr 0x7200b4c, size 0x8, virtual false, abstract: false, final false
  inline void set_resizeHandle(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnCollectionHeader_ColumnData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader_ColumnData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiColumnCollectionHeader_ColumnData(MultiColumnCollectionHeader_ColumnData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader_ColumnData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiColumnCollectionHeader_ColumnData(MultiColumnCollectionHeader_ColumnData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5634 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <control>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* ____control_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <resizeHandle>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* ____resizeHandle_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData, ____control_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData, ____resizeHandle_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
// Dependencies UnityEngine.UIElements.SortDirection
namespace UnityEngine::UIElements::Internal {
// Is value type: true
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader/SortedColumnState
struct CORDL_TYPE MultiColumnCollectionHeader_SortedColumnState {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x71fc734, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::SortColumnDescription* desc, ::UnityEngine::UIElements::SortDirection dir);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnCollectionHeader_SortedColumnState();

  // Ctor Parameters [CppParam { name: "columnDesc", ty: "::UnityEngine::UIElements::SortColumnDescription*", modifiers: "", def_value: None, comment: None }, CppParam { name: "direction", ty:
  // "::UnityEngine::UIElements::SortDirection", modifiers: "", def_value: None, comment: None }]
  constexpr MultiColumnCollectionHeader_SortedColumnState(::UnityEngine::UIElements::SortColumnDescription* columnDesc, ::UnityEngine::UIElements::SortDirection direction) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5635 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field columnDesc, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::UIElements::SortColumnDescription* columnDesc;

  /// @brief Field direction, offset: 0x8, size: 0x4, def value: None
  ::UnityEngine::UIElements::SortDirection direction;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState, columnDesc) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState, direction) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements::Internal {
// Is value type: false
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader/<>c__DisplayClass67_0
class CORDL_TYPE MultiColumnCollectionHeader___c__DisplayClass67_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* __4__this;

  /// @brief Field column, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_column, put = __cordl_internal_set_column)) ::UnityEngine::UIElements::Column* column;

  static inline ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0* New_ctor();

  /// @brief Method <OnContextualMenuManipulator>b__1, addr 0x7200b54, size 0x24, virtual false, abstract: false, final false
  inline void _OnContextualMenuManipulator_b__1(::UnityEngine::UIElements::DropdownMenuAction* a);

  /// @brief Method <OnContextualMenuManipulator>b__2, addr 0x7200b78, size 0x70, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::DropdownMenuAction_Status _OnContextualMenuManipulator_b__2(::UnityEngine::UIElements::DropdownMenuAction* a);

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* const& __cordl_internal_get___4__this() const;

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*& __cordl_internal_get___4__this();

  constexpr ::UnityEngine::UIElements::Column* const& __cordl_internal_get_column() const;

  constexpr ::UnityEngine::UIElements::Column*& __cordl_internal_get_column();

  constexpr void __cordl_internal_set___4__this(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* value);

  constexpr void __cordl_internal_set_column(::UnityEngine::UIElements::Column* value);

  /// @brief Method .ctor, addr 0x71fecb8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnCollectionHeader___c__DisplayClass67_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader___c__DisplayClass67_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiColumnCollectionHeader___c__DisplayClass67_0(MultiColumnCollectionHeader___c__DisplayClass67_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader___c__DisplayClass67_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiColumnCollectionHeader___c__DisplayClass67_0(MultiColumnCollectionHeader___c__DisplayClass67_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5636 };

  /// @brief Field column, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::Column* ___column;

  /// @brief Field <>4__this, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0, ___column) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0, _____4__this) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements::Internal {
// Is value type: false
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader/<>c__DisplayClass73_0
class CORDL_TYPE MultiColumnCollectionHeader___c__DisplayClass73_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field column, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_column, put = __cordl_internal_set_column)) ::UnityEngine::UIElements::Column* column;

  static inline ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass73_0* New_ctor();

  /// @brief Method <UpdateSortColumnDescriptionsOnClick>b__0, addr 0x7200be8, size 0x88, virtual false, abstract: false, final false
  inline bool _UpdateSortColumnDescriptionsOnClick_b__0(::UnityEngine::UIElements::SortColumnDescription* d);

  constexpr ::UnityEngine::UIElements::Column* const& __cordl_internal_get_column() const;

  constexpr ::UnityEngine::UIElements::Column*& __cordl_internal_get_column();

  constexpr void __cordl_internal_set_column(::UnityEngine::UIElements::Column* value);

  /// @brief Method .ctor, addr 0x71ff6bc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnCollectionHeader___c__DisplayClass73_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader___c__DisplayClass73_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiColumnCollectionHeader___c__DisplayClass73_0(MultiColumnCollectionHeader___c__DisplayClass73_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader___c__DisplayClass73_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiColumnCollectionHeader___c__DisplayClass73_0(MultiColumnCollectionHeader___c__DisplayClass73_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5637 };

  /// @brief Field column, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::Column* ___column;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass73_0, ___column) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass73_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
// Dependencies UnityEngine.UIElements.VisualElement
namespace UnityEngine::UIElements::Internal {
// Is value type: false
// CS Name: UnityEngine.UIElements.Internal.MultiColumnCollectionHeader
class CORDL_TYPE MultiColumnCollectionHeader : public ::UnityEngine::UIElements::VisualElement {
public:
  // Declarations
  using ColumnData = ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData;

  using SortedColumnState = ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState;

  using ViewState = ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState;

  using __c__DisplayClass67_0 = ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass67_0;

  using __c__DisplayClass73_0 = ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader___c__DisplayClass73_0;

  /// @brief Field <columnContainer>k__BackingField, offset 0x310, size 0x8
  __declspec(property(get = __cordl_internal_get__columnContainer_k__BackingField,
                      put = __cordl_internal_set__columnContainer_k__BackingField)) ::UnityEngine::UIElements::VisualElement* _columnContainer_k__BackingField;

  /// @brief Field <columnDataMap>k__BackingField, offset 0x300, size 0x8
  __declspec(property(get = __cordl_internal_get__columnDataMap_k__BackingField, put = __cordl_internal_set__columnDataMap_k__BackingField)) ::System::Collections::Generic::Dictionary_2<
      ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>* _columnDataMap_k__BackingField;

  /// @brief Field <columnLayout>k__BackingField, offset 0x308, size 0x8
  __declspec(property(get = __cordl_internal_get__columnLayout_k__BackingField,
                      put = __cordl_internal_set__columnLayout_k__BackingField)) ::UnityEngine::UIElements::ColumnLayout* _columnLayout_k__BackingField;

  /// @brief Field <columns>k__BackingField, offset 0x320, size 0x8
  __declspec(property(get = __cordl_internal_get__columns_k__BackingField, put = __cordl_internal_set__columns_k__BackingField)) ::UnityEngine::UIElements::Columns* _columns_k__BackingField;

  /// @brief Field <resizeHandleContainer>k__BackingField, offset 0x318, size 0x8
  __declspec(property(get = __cordl_internal_get__resizeHandleContainer_k__BackingField,
                      put = __cordl_internal_set__resizeHandleContainer_k__BackingField)) ::UnityEngine::UIElements::VisualElement* _resizeHandleContainer_k__BackingField;

  __declspec(property(get = get_columnContainer)) ::UnityEngine::UIElements::VisualElement* columnContainer;

  /// @brief Field columnContainerUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_columnContainerUssClassName, put = setStaticF_columnContainerUssClassName)) ::StringW columnContainerUssClassName;

  __declspec(property(get = get_columnDataMap)) ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*,
                                                                                             ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>* columnDataMap;

  __declspec(property(get = get_columnLayout)) ::UnityEngine::UIElements::ColumnLayout* columnLayout;

  /// @brief Field columnResized, offset 0x328, size 0x8
  __declspec(property(get = __cordl_internal_get_columnResized, put = __cordl_internal_set_columnResized)) ::System::Action_2<int32_t, float_t>* columnResized;

  /// @brief Field columnSortingChanged, offset 0x330, size 0x8
  __declspec(property(get = __cordl_internal_get_columnSortingChanged, put = __cordl_internal_set_columnSortingChanged)) ::System::Action* columnSortingChanged;

  __declspec(property(get = get_columns)) ::UnityEngine::UIElements::Columns* columns;

  /// @brief Field contextMenuPopulateEvent, offset 0x338, size 0x8
  __declspec(property(
      get = __cordl_internal_get_contextMenuPopulateEvent,
      put = __cordl_internal_set_contextMenuPopulateEvent)) ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* contextMenuPopulateEvent;

  /// @brief Field handleContainerUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_handleContainerUssClassName, put = setStaticF_handleContainerUssClassName)) ::StringW handleContainerUssClassName;

  __declspec(property(get = get_isApplyingViewState)) bool isApplyingViewState;

  /// @brief Field m_ApplyingViewState, offset 0x2f8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ApplyingViewState, put = __cordl_internal_set_m_ApplyingViewState)) bool m_ApplyingViewState;

  /// @brief Field m_DoLayoutScheduled, offset 0x2f9, size 0x1
  __declspec(property(get = __cordl_internal_get_m_DoLayoutScheduled, put = __cordl_internal_set_m_DoLayoutScheduled)) bool m_DoLayoutScheduled;

  /// @brief Field m_OldSortedColumnStates, offset 0x2e0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OldSortedColumnStates,
                      put = __cordl_internal_set_m_OldSortedColumnStates)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState>*
      m_OldSortedColumnStates;

  /// @brief Field m_SortDescriptions, offset 0x2d8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SortDescriptions, put = __cordl_internal_set_m_SortDescriptions)) ::UnityEngine::UIElements::SortColumnDescriptions* m_SortDescriptions;

  /// @brief Field m_SortedColumns, offset 0x2d0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SortedColumns,
                      put = __cordl_internal_set_m_SortedColumns)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* m_SortedColumns;

  /// @brief Field m_SortingEnabled, offset 0x2c8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_SortingEnabled, put = __cordl_internal_set_m_SortingEnabled)) bool m_SortingEnabled;

  /// @brief Field m_SortingUpdatesTemporarilyDisabled, offset 0x2e8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_SortingUpdatesTemporarilyDisabled, put = __cordl_internal_set_m_SortingUpdatesTemporarilyDisabled)) bool m_SortingUpdatesTemporarilyDisabled;

  /// @brief Field m_ViewState, offset 0x2f0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ViewState, put = __cordl_internal_set_m_ViewState)) ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState* m_ViewState;

  /// @brief Field reorderableUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reorderableUssClassName, put = setStaticF_reorderableUssClassName)) ::StringW reorderableUssClassName;

  __declspec(property(get = get_resizeHandleContainer)) ::UnityEngine::UIElements::VisualElement* resizeHandleContainer;

  __declspec(property(get = get_sortDescriptions, put = set_sortDescriptions)) ::UnityEngine::UIElements::SortColumnDescriptions* sortDescriptions;

  __declspec(property(get = get_sortedColumnReadonly)) ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::UIElements::SortColumnDescription*>* sortedColumnReadonly;

  __declspec(property(get = get_sortedColumns)) ::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::SortColumnDescription*>* sortedColumns;

  __declspec(property(get = get_sortingEnabled, put = set_sortingEnabled)) bool sortingEnabled;

  /// @brief Field ussClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussClassName, put = setStaticF_ussClassName)) ::StringW ussClassName;

  /// @brief Field viewDataRestored, offset 0x340, size 0x8
  __declspec(property(get = __cordl_internal_get_viewDataRestored, put = __cordl_internal_set_viewDataRestored)) ::System::Action* viewDataRestored;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method ApplyColumnSorting, addr 0x71fd9d8, size 0x850, virtual false, abstract: false, final false
  inline void ApplyColumnSorting();

  /// @brief Method CleanupColumnData, addr 0x71fd7c0, size 0x1bc, virtual false, abstract: false, final false
  inline void CleanupColumnData(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData* data);

  /// @brief Method Dispose, addr 0x7200544, size 0x41c, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method DoLayout, addr 0x71feea8, size 0x60, virtual false, abstract: false, final false
  inline void DoLayout();

  static inline ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* New_ctor(::UnityEngine::UIElements::Columns* columns,
                                                                                           ::UnityEngine::UIElements::SortColumnDescriptions* sortDescriptions,
                                                                                           ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* sortedColumns);

  /// @brief Method OnColumnAdded, addr 0x71fc270, size 0x340, virtual false, abstract: false, final false
  inline void OnColumnAdded(::UnityEngine::UIElements::Column* column);

  /// @brief Method OnColumnAdded, addr 0x71fcf10, size 0x4, virtual false, abstract: false, final false
  inline void OnColumnAdded(::UnityEngine::UIElements::Column* column, int32_t index);

  /// @brief Method OnColumnChanged, addr 0x71fd97c, size 0x5c, virtual false, abstract: false, final false
  inline void OnColumnChanged(::UnityEngine::UIElements::Column* column, ::UnityEngine::UIElements::ColumnDataType type);

  /// @brief Method OnColumnClicked, addr 0x71ff230, size 0x224, virtual false, abstract: false, final false
  inline void OnColumnClicked(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method OnColumnControlGeometryChanged, addr 0x71fef08, size 0x228, virtual false, abstract: false, final false
  inline void OnColumnControlGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* evt);

  /// @brief Method OnColumnRemoved, addr 0x71fd6f8, size 0xc8, virtual false, abstract: false, final false
  inline void OnColumnRemoved(::UnityEngine::UIElements::Column* column);

  /// @brief Method OnColumnReordered, addr 0x71fe228, size 0x18c, virtual false, abstract: false, final false
  inline void OnColumnReordered(::UnityEngine::UIElements::Column* column, int32_t from, int32_t to);

  /// @brief Method OnColumnResized, addr 0x71fe3b4, size 0x4, virtual false, abstract: false, final false
  inline void OnColumnResized(::UnityEngine::UIElements::Column* column);

  /// @brief Method OnContextualMenuManipulator, addr 0x71fe3b8, size 0x900, virtual false, abstract: false, final false
  inline void OnContextualMenuManipulator(::UnityEngine::UIElements::ContextualMenuPopulateEvent* evt);

  /// @brief Method OnGeometryChanged, addr 0x71fedb0, size 0xf8, virtual false, abstract: false, final false
  inline void OnGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* e);

  /// @brief Method OnMoveManipulatorActivated, addr 0x71fecbc, size 0xf4, virtual false, abstract: false, final false
  inline void OnMoveManipulatorActivated(::UnityEngine::UIElements::Internal::ColumnMover* mover);

  /// @brief Method OnViewDataReady, addr 0x71ff90c, size 0xec, virtual true, abstract: false, final false
  inline void OnViewDataReady();

  /// @brief Method RaiseColumnResized, addr 0x71ff130, size 0x100, virtual false, abstract: false, final false
  inline void RaiseColumnResized(int32_t columnIndex);

  /// @brief Method RaiseColumnSortingChanged, addr 0x71fc774, size 0x38, virtual false, abstract: false, final false
  inline void RaiseColumnSortingChanged();

  /// @brief Method ResizeToFit, addr 0x71fc6e8, size 0x4c, virtual false, abstract: false, final false
  inline void ResizeToFit();

  /// @brief Method SaveViewState, addr 0x71fc740, size 0x34, virtual false, abstract: false, final false
  inline void SaveViewState();

  /// @brief Method ScheduleDoLayout, addr 0x71fc5b0, size 0x138, virtual false, abstract: false, final false
  inline void ScheduleDoLayout();

  /// @brief Method ScrollHorizontally, addr 0x71ff6c0, size 0x220, virtual false, abstract: false, final false
  inline void ScrollHorizontally(float_t horizontalOffset);

  /// @brief Method UpdateColumnControls, addr 0x71fc7ac, size 0x764, virtual false, abstract: false, final false
  inline void UpdateColumnControls();

  /// @brief Method UpdateSortColumnDescriptionsOnClick, addr 0x71ff454, size 0x268, virtual false, abstract: false, final false
  inline void UpdateSortColumnDescriptionsOnClick(::UnityEngine::UIElements::Column* column, ::UnityEngine::EventModifiers modifiers);

  /// @brief Method UpdateSortedColumns, addr 0x71fa7b8, size 0x658, virtual false, abstract: false, final false
  inline void UpdateSortedColumns();

  /// @brief Method UpdateSortingStatus, addr 0x71fae50, size 0x608, virtual false, abstract: false, final false
  inline void UpdateSortingStatus();

  /// [CompilerGenerated]
  /// @brief Method <OnContextualMenuManipulator>b__67_0, addr 0x7200a74, size 0x4, virtual false, abstract: false, final false
  inline void _OnContextualMenuManipulator_b__67_0(::UnityEngine::UIElements::DropdownMenuAction* a);

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get__columnContainer_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get__columnContainer_k__BackingField();

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>* const&
  __cordl_internal_get__columnDataMap_k__BackingField() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>*&
  __cordl_internal_get__columnDataMap_k__BackingField();

  constexpr ::UnityEngine::UIElements::ColumnLayout* const& __cordl_internal_get__columnLayout_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::ColumnLayout*& __cordl_internal_get__columnLayout_k__BackingField();

  constexpr ::UnityEngine::UIElements::Columns* const& __cordl_internal_get__columns_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::Columns*& __cordl_internal_get__columns_k__BackingField();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get__resizeHandleContainer_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get__resizeHandleContainer_k__BackingField();

  constexpr ::System::Action_2<int32_t, float_t>* const& __cordl_internal_get_columnResized() const;

  constexpr ::System::Action_2<int32_t, float_t>*& __cordl_internal_get_columnResized();

  constexpr ::System::Action* const& __cordl_internal_get_columnSortingChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_columnSortingChanged();

  constexpr ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* const& __cordl_internal_get_contextMenuPopulateEvent() const;

  constexpr ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>*& __cordl_internal_get_contextMenuPopulateEvent();

  constexpr bool const& __cordl_internal_get_m_ApplyingViewState() const;

  constexpr bool& __cordl_internal_get_m_ApplyingViewState();

  constexpr bool const& __cordl_internal_get_m_DoLayoutScheduled() const;

  constexpr bool& __cordl_internal_get_m_DoLayoutScheduled();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState>* const& __cordl_internal_get_m_OldSortedColumnStates() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState>*& __cordl_internal_get_m_OldSortedColumnStates();

  constexpr ::UnityEngine::UIElements::SortColumnDescriptions* const& __cordl_internal_get_m_SortDescriptions() const;

  constexpr ::UnityEngine::UIElements::SortColumnDescriptions*& __cordl_internal_get_m_SortDescriptions();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* const& __cordl_internal_get_m_SortedColumns() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>*& __cordl_internal_get_m_SortedColumns();

  constexpr bool const& __cordl_internal_get_m_SortingEnabled() const;

  constexpr bool& __cordl_internal_get_m_SortingEnabled();

  constexpr bool const& __cordl_internal_get_m_SortingUpdatesTemporarilyDisabled() const;

  constexpr bool& __cordl_internal_get_m_SortingUpdatesTemporarilyDisabled();

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState* const& __cordl_internal_get_m_ViewState() const;

  constexpr ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState*& __cordl_internal_get_m_ViewState();

  constexpr ::System::Action* const& __cordl_internal_get_viewDataRestored() const;

  constexpr ::System::Action*& __cordl_internal_get_viewDataRestored();

  constexpr void __cordl_internal_set__columnContainer_k__BackingField(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set__columnDataMap_k__BackingField(
      ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>* value);

  constexpr void __cordl_internal_set__columnLayout_k__BackingField(::UnityEngine::UIElements::ColumnLayout* value);

  constexpr void __cordl_internal_set__columns_k__BackingField(::UnityEngine::UIElements::Columns* value);

  constexpr void __cordl_internal_set__resizeHandleContainer_k__BackingField(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_columnResized(::System::Action_2<int32_t, float_t>* value);

  constexpr void __cordl_internal_set_columnSortingChanged(::System::Action* value);

  constexpr void __cordl_internal_set_contextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* value);

  constexpr void __cordl_internal_set_m_ApplyingViewState(bool value);

  constexpr void __cordl_internal_set_m_DoLayoutScheduled(bool value);

  constexpr void __cordl_internal_set_m_OldSortedColumnStates(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState>* value);

  constexpr void __cordl_internal_set_m_SortDescriptions(::UnityEngine::UIElements::SortColumnDescriptions* value);

  constexpr void __cordl_internal_set_m_SortedColumns(::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* value);

  constexpr void __cordl_internal_set_m_SortingEnabled(bool value);

  constexpr void __cordl_internal_set_m_SortingUpdatesTemporarilyDisabled(bool value);

  constexpr void __cordl_internal_set_m_ViewState(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState* value);

  constexpr void __cordl_internal_set_viewDataRestored(::System::Action* value);

  /// @brief Method .ctor, addr 0x71fba08, size 0x868, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::Columns* columns, ::UnityEngine::UIElements::SortColumnDescriptions* sortDescriptions,
                    ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* sortedColumns);

  /// [CompilerGenerated]
  /// @brief Method add_columnResized, addr 0x71fb458, size 0xc0, virtual false, abstract: false, final false
  inline void add_columnResized(::System::Action_2<int32_t, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method add_columnSortingChanged, addr 0x71fb5d8, size 0xac, virtual false, abstract: false, final false
  inline void add_columnSortingChanged(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_contextMenuPopulateEvent, addr 0x71fb730, size 0xc0, virtual false, abstract: false, final false
  inline void add_contextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_viewDataRestored, addr 0x71fb8b0, size 0xac, virtual false, abstract: false, final false
  inline void add_viewDataRestored(::System::Action* value);

  static inline ::StringW getStaticF_columnContainerUssClassName();

  static inline ::StringW getStaticF_handleContainerUssClassName();

  static inline ::StringW getStaticF_reorderableUssClassName();

  static inline ::StringW getStaticF_ussClassName();

  /// [CompilerGenerated]
  /// @brief Method get_columnContainer, addr 0x71fa6ec, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_columnContainer();

  /// [CompilerGenerated]
  /// @brief Method get_columnDataMap, addr 0x71fa6dc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>* get_columnDataMap();

  /// [CompilerGenerated]
  /// @brief Method get_columnLayout, addr 0x71fa6e4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ColumnLayout* get_columnLayout();

  /// [CompilerGenerated]
  /// @brief Method get_columns, addr 0x71fae10, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::Columns* get_columns();

  /// @brief Method get_isApplyingViewState, addr 0x71fa6d4, size 0x8, virtual false, abstract: false, final false
  inline bool get_isApplyingViewState();

  /// [CompilerGenerated]
  /// @brief Method get_resizeHandleContainer, addr 0x71fa6f4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_resizeHandleContainer();

  /// @brief Method get_sortDescriptions, addr 0x71fa70c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::SortColumnDescriptions* get_sortDescriptions();

  /// @brief Method get_sortedColumnReadonly, addr 0x71fa704, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::UIElements::SortColumnDescription*>* get_sortedColumnReadonly();

  /// @brief Method get_sortedColumns, addr 0x71fa6fc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::SortColumnDescription*>* get_sortedColumns();

  /// @brief Method get_sortingEnabled, addr 0x71fae18, size 0x8, virtual false, abstract: false, final false
  inline bool get_sortingEnabled();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_columnResized, addr 0x71fb518, size 0xc0, virtual false, abstract: false, final false
  inline void remove_columnResized(::System::Action_2<int32_t, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_columnSortingChanged, addr 0x71fb684, size 0xac, virtual false, abstract: false, final false
  inline void remove_columnSortingChanged(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_contextMenuPopulateEvent, addr 0x71fb7f0, size 0xc0, virtual false, abstract: false, final false
  inline void remove_contextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_viewDataRestored, addr 0x71fb95c, size 0xac, virtual false, abstract: false, final false
  inline void remove_viewDataRestored(::System::Action* value);

  static inline void setStaticF_columnContainerUssClassName(::StringW value);

  static inline void setStaticF_handleContainerUssClassName(::StringW value);

  static inline void setStaticF_reorderableUssClassName(::StringW value);

  static inline void setStaticF_ussClassName(::StringW value);

  /// @brief Method set_sortDescriptions, addr 0x71fa714, size 0xa4, virtual false, abstract: false, final false
  inline void set_sortDescriptions(::UnityEngine::UIElements::SortColumnDescriptions* value);

  /// @brief Method set_sortingEnabled, addr 0x71fae20, size 0x30, virtual false, abstract: false, final false
  inline void set_sortingEnabled(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnCollectionHeader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiColumnCollectionHeader(MultiColumnCollectionHeader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnCollectionHeader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiColumnCollectionHeader(MultiColumnCollectionHeader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5638 };

  /// @brief Field m_SortingEnabled, offset: 0x2c8, size: 0x1, def value: None
  bool ___m_SortingEnabled;

  /// @brief Field m_SortedColumns, offset: 0x2d0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* ___m_SortedColumns;

  /// @brief Field m_SortDescriptions, offset: 0x2d8, size: 0x8, def value: None
  ::UnityEngine::UIElements::SortColumnDescriptions* ___m_SortDescriptions;

  /// @brief Field m_OldSortedColumnStates, offset: 0x2e0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_SortedColumnState>* ___m_OldSortedColumnStates;

  /// @brief Field m_SortingUpdatesTemporarilyDisabled, offset: 0x2e8, size: 0x1, def value: None
  bool ___m_SortingUpdatesTemporarilyDisabled;

  /// @brief Field m_ViewState, offset: 0x2f0, size: 0x8, def value: None
  ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState* ___m_ViewState;

  /// @brief Field m_ApplyingViewState, offset: 0x2f8, size: 0x1, def value: None
  bool ___m_ApplyingViewState;

  /// @brief Field m_DoLayoutScheduled, offset: 0x2f9, size: 0x1, def value: None
  bool ___m_DoLayoutScheduled;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <columnDataMap>k__BackingField, offset: 0x300, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ColumnData*>* ____columnDataMap_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <columnLayout>k__BackingField, offset: 0x308, size: 0x8, def value: None
  ::UnityEngine::UIElements::ColumnLayout* ____columnLayout_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <columnContainer>k__BackingField, offset: 0x310, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ____columnContainer_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <resizeHandleContainer>k__BackingField, offset: 0x318, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ____resizeHandleContainer_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <columns>k__BackingField, offset: 0x320, size: 0x8, def value: None
  ::UnityEngine::UIElements::Columns* ____columns_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field columnResized, offset: 0x328, size: 0x8, def value: None
  ::System::Action_2<int32_t, float_t>* ___columnResized;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field columnSortingChanged, offset: 0x330, size: 0x8, def value: None
  ::System::Action* ___columnSortingChanged;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field contextMenuPopulateEvent, offset: 0x338, size: 0x8, def value: None
  ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* ___contextMenuPopulateEvent;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field viewDataRestored, offset: 0x340, size: 0x8, def value: None
  ::System::Action* ___viewDataRestored;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_SortingEnabled) == 0x2c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_SortedColumns) == 0x2d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_SortDescriptions) == 0x2d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_OldSortedColumnStates) == 0x2e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_SortingUpdatesTemporarilyDisabled) == 0x2e8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_ViewState) == 0x2f0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_ApplyingViewState) == 0x2f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___m_DoLayoutScheduled) == 0x2f9, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ____columnDataMap_k__BackingField) == 0x300, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ____columnLayout_k__BackingField) == 0x308, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ____columnContainer_k__BackingField) == 0x310, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ____resizeHandleContainer_k__BackingField) == 0x318, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ____columns_k__BackingField) == 0x320, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___columnResized) == 0x328, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___columnSortingChanged) == 0x330, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___contextMenuPopulateEvent) == 0x338, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader, ___viewDataRestored) == 0x340, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader) == 0x348, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
