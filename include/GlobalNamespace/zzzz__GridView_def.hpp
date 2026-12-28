#pragma once
// IWYU pragma private; include "GlobalNamespace/GridView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/Generic/zzzz__Dictionary_2_def.hpp"
#include "System/Collections/Generic/zzzz__List_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Component_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(GridView)
namespace GlobalNamespace {
class GridViewCellsEnumerator_GridView__GetEnumerator_d__1;
}
namespace GlobalNamespace {
class GridView_GridViewCellsEnumerator;
}
namespace GlobalNamespace {
class GridView_IDataSource;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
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
namespace System::Collections::Generic {
template <typename T> class Queue_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine {
class Component;
}
namespace UnityEngine {
class RectTransform;
}
// Forward declare root types
namespace GlobalNamespace {
class GridView;
}
namespace GlobalNamespace {
class GridViewCellsEnumerator_GridView__GetEnumerator_d__1;
}
namespace GlobalNamespace {
class GridView_GridViewCellsEnumerator;
}
namespace GlobalNamespace {
class GridView_IDataSource;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GridView*);
MARK_REF_T(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1*);
MARK_REF_T(::GlobalNamespace::GridView_GridViewCellsEnumerator*);
MARK_REF_T(::GlobalNamespace::GridView_IDataSource*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GridView*, "", "GridView");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1*, "", "GridView/GridViewCellsEnumerator/<GetEnumerator>d__1");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GridView_GridViewCellsEnumerator*, "", "GridView/GridViewCellsEnumerator");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GridView_IDataSource*, "", "GridView/IDataSource");
// Dependencies
namespace GlobalNamespace {
// Is value type: false
// CS Name: GridView/IDataSource
class CORDL_TYPE GridView_IDataSource {
public:
  // Declarations
  __declspec(property(get = get_cellHeight)) float_t cellHeight;

  __declspec(property(get = get_cellWidth)) float_t cellWidth;

  __declspec(property(get = get_numberOfCells)) int32_t numberOfCells;

  /// @brief Method CellForIdx, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::UnityW<::UnityEngine::Component> CellForIdx(::GlobalNamespace::GridView* gridView, int32_t idx);

  /// @brief Method get_cellHeight, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline float_t get_cellHeight();

  /// @brief Method get_cellWidth, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline float_t get_cellWidth();

  /// @brief Method get_numberOfCells, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t get_numberOfCells();

  // Ctor Parameters [CppParam { name: "", ty: "GridView_IDataSource", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GridView_IDataSource(GridView_IDataSource const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21666 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Collections.Generic.Dictionary`2::KeyCollection::Enumerator<TKey, TValue>, System.Collections.Generic.List`1::Enumerator<T>, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GridView/GridViewCellsEnumerator/<GetEnumerator>d__1
class CORDL_TYPE GridViewCellsEnumerator_GridView__GetEnumerator_d__1 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_Component__get_Current)) ::UnityW<::UnityEngine::Component>
      System_Collections_Generic_IEnumerator_UnityEngine_Component__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityW<::UnityEngine::Component> __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::GlobalNamespace::GridView_GridViewCellsEnumerator* __4__this;

  /// @brief Field <>7__wrap1, offset 0x28, size 0x18
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::System::Collections::Generic::KeyCollection_Dictionary_2_Enumerator<
      ::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>
      __7__wrap1;

  /// @brief Field <>7__wrap2, offset 0x40, size 0x18
  __declspec(property(get = __cordl_internal_get___7__wrap2, put = __cordl_internal_set___7__wrap2)) ::System::Collections::Generic::List_1_Enumerator<::UnityW<::UnityEngine::Component>> __7__wrap2;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Component>>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Component>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x358734c, size 0x310, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.Component>.get_Current, addr 0x35876ec, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::Component> System_Collections_Generic_IEnumerator_UnityEngine_Component__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x35876f4, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x358772c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x3587238, size 0x114, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityW<::UnityEngine::Component> const& __cordl_internal_get___2__current() const;

  constexpr ::UnityW<::UnityEngine::Component>& __cordl_internal_get___2__current();

  constexpr ::GlobalNamespace::GridView_GridViewCellsEnumerator* const& __cordl_internal_get___4__this() const;

  constexpr ::GlobalNamespace::GridView_GridViewCellsEnumerator*& __cordl_internal_get___4__this();

  constexpr ::System::Collections::Generic::KeyCollection_Dictionary_2_Enumerator<::UnityW<::UnityEngine::Component>,
                                                                                  ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*> const&
  __cordl_internal_get___7__wrap1() const;

  constexpr ::System::Collections::Generic::KeyCollection_Dictionary_2_Enumerator<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>&
  __cordl_internal_get___7__wrap1();

  constexpr ::System::Collections::Generic::List_1_Enumerator<::UnityW<::UnityEngine::Component>> const& __cordl_internal_get___7__wrap2() const;

  constexpr ::System::Collections::Generic::List_1_Enumerator<::UnityW<::UnityEngine::Component>>& __cordl_internal_get___7__wrap2();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityW<::UnityEngine::Component> value);

  constexpr void __cordl_internal_set___4__this(::GlobalNamespace::GridView_GridViewCellsEnumerator* value);

  constexpr void __cordl_internal_set___7__wrap1(
      ::System::Collections::Generic::KeyCollection_Dictionary_2_Enumerator<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*> value);

  constexpr void __cordl_internal_set___7__wrap2(::System::Collections::Generic::List_1_Enumerator<::UnityW<::UnityEngine::Component>> value);

  /// @brief Method <>m__Finally1, addr 0x35876a4, size 0x48, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// @brief Method <>m__Finally2, addr 0x358765c, size 0x48, virtual false, abstract: false, final false
  inline void __m__Finally2();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x358722c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Component>>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Component>>* i___System__Collections__Generic__IEnumerator_1___UnityW___UnityEngine__Component__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GridViewCellsEnumerator_GridView__GetEnumerator_d__1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GridViewCellsEnumerator_GridView__GetEnumerator_d__1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GridViewCellsEnumerator_GridView__GetEnumerator_d__1(GridViewCellsEnumerator_GridView__GetEnumerator_d__1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GridViewCellsEnumerator_GridView__GetEnumerator_d__1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GridViewCellsEnumerator_GridView__GetEnumerator_d__1(GridViewCellsEnumerator_GridView__GetEnumerator_d__1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21667 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Component> _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::GridView_GridViewCellsEnumerator* _____4__this;

  /// @brief Field <>7__wrap1, offset: 0x28, size: 0x18, def value: None
  ::System::Collections::Generic::KeyCollection_Dictionary_2_Enumerator<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*> _____7__wrap1;

  /// @brief Field <>7__wrap2, offset: 0x40, size: 0x18, def value: None
  ::System::Collections::Generic::List_1_Enumerator<::UnityW<::UnityEngine::Component>> _____7__wrap2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1, _____7__wrap1) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1, _____7__wrap2) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GridView/GridViewCellsEnumerator
class CORDL_TYPE GridView_GridViewCellsEnumerator : public ::System::Object {
public:
  // Declarations
  using _GetEnumerator_d__1 = ::GlobalNamespace::GridViewCellsEnumerator_GridView__GetEnumerator_d__1;

  /// @brief Field _gridView, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__gridView, put = __cordl_internal_set__gridView)) ::UnityW<::GlobalNamespace::GridView> _gridView;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Component>>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Component>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// [IteratorStateMachine(typeof(GridView::GridViewCellsEnumerator::<GetEnumerator>d__1))]
  /// @brief Method GetEnumerator, addr 0x35871d8, size 0x54, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Component>>* GetEnumerator();

  static inline ::GlobalNamespace::GridView_GridViewCellsEnumerator* New_ctor(::GlobalNamespace::GridView* gridView);

  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x3587234, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  constexpr ::UnityW<::GlobalNamespace::GridView> const& __cordl_internal_get__gridView() const;

  constexpr ::UnityW<::GlobalNamespace::GridView>& __cordl_internal_get__gridView();

  constexpr void __cordl_internal_set__gridView(::UnityW<::GlobalNamespace::GridView> value);

  /// @brief Method .ctor, addr 0x35869a0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::GridView* gridView);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Component>>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Component>>* i___System__Collections__Generic__IEnumerable_1___UnityW___UnityEngine__Component__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GridView_GridViewCellsEnumerator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GridView_GridViewCellsEnumerator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GridView_GridViewCellsEnumerator(GridView_GridViewCellsEnumerator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GridView_GridViewCellsEnumerator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GridView_GridViewCellsEnumerator(GridView_GridViewCellsEnumerator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21668 };

  /// @brief Field _gridView, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GridView> ____gridView;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GridView_GridViewCellsEnumerator, ____gridView) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GridView_GridViewCellsEnumerator) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.Component, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: GridView
class CORDL_TYPE GridView : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using GridViewCellsEnumerator = ::GlobalNamespace::GridView_GridViewCellsEnumerator;

  using IDataSource = ::GlobalNamespace::GridView_IDataSource;

  /// @brief Field _availableCellsPerPrefabDictionary, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__availableCellsPerPrefabDictionary, put = __cordl_internal_set__availableCellsPerPrefabDictionary)) ::System::Collections::Generic::Dictionary_2<
      ::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::Queue_1<::UnityW<::UnityEngine::Component>>*>* _availableCellsPerPrefabDictionary;

  /// @brief Field <cellsEnumerator>k__BackingField, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__cellsEnumerator_k__BackingField,
                      put = __cordl_internal_set__cellsEnumerator_k__BackingField)) ::GlobalNamespace::GridView_GridViewCellsEnumerator* _cellsEnumerator_k__BackingField;

  /// @brief Field _columnCount, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__columnCount, put = __cordl_internal_set__columnCount)) int32_t _columnCount;

  /// @brief Field _contentTransform, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__contentTransform, put = __cordl_internal_set__contentTransform)) ::UnityW<::UnityEngine::RectTransform> _contentTransform;

  /// @brief Field _dataSource, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__dataSource, put = __cordl_internal_set__dataSource)) ::GlobalNamespace::GridView_IDataSource* _dataSource;

  /// @brief Field _rowCount, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__rowCount, put = __cordl_internal_set__rowCount)) int32_t _rowCount;

  /// @brief Field _spawnedCellsPerPrefabDictionary, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__spawnedCellsPerPrefabDictionary, put = __cordl_internal_set__spawnedCellsPerPrefabDictionary)) ::System::Collections::Generic::Dictionary_2<
      ::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>* _spawnedCellsPerPrefabDictionary;

  /// @brief Field _visibleColumnCount, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__visibleColumnCount, put = __cordl_internal_set__visibleColumnCount)) int32_t _visibleColumnCount;

  __declspec(property(get = get_cellsEnumerator, put = set_cellsEnumerator)) ::GlobalNamespace::GridView_GridViewCellsEnumerator* cellsEnumerator;

  __declspec(property(get = get_columnCount)) int32_t columnCount;

  __declspec(property(get = get_contentTransform)) ::UnityW<::UnityEngine::RectTransform> contentTransform;

  __declspec(property(get = get_dataSource)) ::GlobalNamespace::GridView_IDataSource* dataSource;

  __declspec(property(get = get_rowCount)) int32_t rowCount;

  __declspec(property(get = get_visibleColumnCount)) int32_t visibleColumnCount;

  /// @brief Method GetActiveCellsForCellPrefab, addr 0x3586fc8, size 0x108, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>* GetActiveCellsForCellPrefab(::UnityEngine::Component* prefab);

  /// @brief Method GetReusableCellView, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Component*>)
  inline T GetReusableCellView(::UnityEngine::Component* prefab);

  static inline ::GlobalNamespace::GridView* New_ctor();

  /// @brief Method ReloadData, addr 0x35869a8, size 0x620, virtual false, abstract: false, final false
  inline void ReloadData();

  /// @brief Method SetDataSource, addr 0x3586918, size 0x88, virtual false, abstract: false, final false
  inline void SetDataSource(::GlobalNamespace::GridView_IDataSource* newDataSource, bool reloadData);

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::Queue_1<::UnityW<::UnityEngine::Component>>*>* const&
  __cordl_internal_get__availableCellsPerPrefabDictionary() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::Queue_1<::UnityW<::UnityEngine::Component>>*>*&
  __cordl_internal_get__availableCellsPerPrefabDictionary();

  constexpr ::GlobalNamespace::GridView_GridViewCellsEnumerator* const& __cordl_internal_get__cellsEnumerator_k__BackingField() const;

  constexpr ::GlobalNamespace::GridView_GridViewCellsEnumerator*& __cordl_internal_get__cellsEnumerator_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__columnCount() const;

  constexpr int32_t& __cordl_internal_get__columnCount();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get__contentTransform() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get__contentTransform();

  constexpr ::GlobalNamespace::GridView_IDataSource* const& __cordl_internal_get__dataSource() const;

  constexpr ::GlobalNamespace::GridView_IDataSource*& __cordl_internal_get__dataSource();

  constexpr int32_t const& __cordl_internal_get__rowCount() const;

  constexpr int32_t& __cordl_internal_get__rowCount();

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>* const&
  __cordl_internal_get__spawnedCellsPerPrefabDictionary() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>*&
  __cordl_internal_get__spawnedCellsPerPrefabDictionary();

  constexpr int32_t const& __cordl_internal_get__visibleColumnCount() const;

  constexpr int32_t& __cordl_internal_get__visibleColumnCount();

  constexpr void __cordl_internal_set__availableCellsPerPrefabDictionary(
      ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::Queue_1<::UnityW<::UnityEngine::Component>>*>* value);

  constexpr void __cordl_internal_set__cellsEnumerator_k__BackingField(::GlobalNamespace::GridView_GridViewCellsEnumerator* value);

  constexpr void __cordl_internal_set__columnCount(int32_t value);

  constexpr void __cordl_internal_set__contentTransform(::UnityW<::UnityEngine::RectTransform> value);

  constexpr void __cordl_internal_set__dataSource(::GlobalNamespace::GridView_IDataSource* value);

  constexpr void __cordl_internal_set__rowCount(int32_t value);

  constexpr void __cordl_internal_set__spawnedCellsPerPrefabDictionary(
      ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>* value);

  constexpr void __cordl_internal_set__visibleColumnCount(int32_t value);

  /// @brief Method .ctor, addr 0x35870d0, size 0x108, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_cellsEnumerator, addr 0x35868f8, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::GridView_GridViewCellsEnumerator* get_cellsEnumerator();

  /// @brief Method get_columnCount, addr 0x3586910, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_columnCount();

  /// @brief Method get_contentTransform, addr 0x35868f0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RectTransform> get_contentTransform();

  /// @brief Method get_dataSource, addr 0x35868e8, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::GridView_IDataSource* get_dataSource();

  /// @brief Method get_rowCount, addr 0x3586908, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_rowCount();

  /// @brief Method get_visibleColumnCount, addr 0x35868e0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_visibleColumnCount();

  /// [CompilerGenerated]
  /// @brief Method set_cellsEnumerator, addr 0x3586900, size 0x8, virtual false, abstract: false, final false
  inline void set_cellsEnumerator(::GlobalNamespace::GridView_GridViewCellsEnumerator* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GridView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GridView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GridView(GridView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GridView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GridView(GridView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21669 };

  /// [SerializeField]
  /// @brief Field _contentTransform, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ____contentTransform;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _columnCount, offset: 0x28, size: 0x4, def value: None
  int32_t ____columnCount;

  /// [SerializeField]
  /// @brief Field _visibleColumnCount, offset: 0x2c, size: 0x4, def value: None
  int32_t ____visibleColumnCount;

  /// @brief Field _dataSource, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::GridView_IDataSource* ____dataSource;

  /// @brief Field _rowCount, offset: 0x38, size: 0x4, def value: None
  int32_t ____rowCount;

  /// @brief Field _availableCellsPerPrefabDictionary, offset: 0x40, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::Queue_1<::UnityW<::UnityEngine::Component>>*>* ____availableCellsPerPrefabDictionary;

  /// @brief Field _spawnedCellsPerPrefabDictionary, offset: 0x48, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::Component>, ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*>* ____spawnedCellsPerPrefabDictionary;

  /// [CompilerGenerated]
  /// @brief Field <cellsEnumerator>k__BackingField, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::GridView_GridViewCellsEnumerator* ____cellsEnumerator_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GridView, ____contentTransform) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____columnCount) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____visibleColumnCount) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____dataSource) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____rowCount) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____availableCellsPerPrefabDictionary) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____spawnedCellsPerPrefabDictionary) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GridView, ____cellsEnumerator_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GridView) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
