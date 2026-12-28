#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/CollectionViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CollectionViewController)
namespace System::Collections {
class IList;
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
namespace System {
class Object;
}
namespace Unity::Hierarchy {
class HierarchyViewModel;
}
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView;
}
namespace UnityEngine::UIElements {
class ReusableCollectionItem;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class CollectionViewController;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::CollectionViewController*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::CollectionViewController*, "UnityEngine.UIElements", "CollectionViewController");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.CollectionViewController
class CORDL_TYPE CollectionViewController : public ::System::Object {
public:
  // Declarations
  /// @brief Field itemIndexChanged, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_itemIndexChanged, put = __cordl_internal_set_itemIndexChanged)) ::System::Action_2<int32_t, int32_t>* itemIndexChanged;

  __declspec(property(get = get_itemsSource, put = set_itemsSource)) ::System::Collections::IList* itemsSource;

  /// @brief Field itemsSourceChanged, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_itemsSourceChanged, put = __cordl_internal_set_itemsSourceChanged)) ::System::Action* itemsSourceChanged;

  /// @brief Field m_ItemsSource, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ItemsSource, put = __cordl_internal_set_m_ItemsSource)) ::System::Collections::IList* m_ItemsSource;

  /// @brief Field m_View, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_View, put = __cordl_internal_set_m_View)) ::UnityEngine::UIElements::BaseVerticalCollectionView* m_View;

  __declspec(property(get = get_view)) ::UnityEngine::UIElements::BaseVerticalCollectionView* view;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method BindItem, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void BindItem(::UnityEngine::UIElements::VisualElement* element, int32_t index);

  /// @brief Method DestroyItem, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DestroyItem(::UnityEngine::UIElements::VisualElement* element);

  /// @brief Method Dispose, addr 0x70c1ba0, size 0xc, virtual true, abstract: false, final false
  inline void Dispose();

  /// @brief Method GetIdForIndex, addr 0x70c1c74, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetIdForIndex(int32_t index);

  /// @brief Method GetIndexForId, addr 0x70c1c6c, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetIndexForId(int32_t id);

  /// @brief Method GetItemForIndex, addr 0x70c1c7c, size 0x150, virtual true, abstract: false, final false
  inline ::System::Object* GetItemForIndex(int32_t index);

  /// @brief Method GetItemsCount, addr 0x70c1bac, size 0xb4, virtual true, abstract: false, final false
  inline int32_t GetItemsCount();

  /// @brief Method GetItemsMinCount, addr 0x70c1c60, size 0xc, virtual true, abstract: false, final false
  inline int32_t GetItemsMinCount();

  /// @brief Method InvokeBindItem, addr 0x70c1e0c, size 0xf0, virtual true, abstract: false, final false
  inline void InvokeBindItem(::UnityEngine::UIElements::ReusableCollectionItem* reusableItem, int32_t index);

  /// @brief Method InvokeDestroyItem, addr 0x70c1f48, size 0x20, virtual true, abstract: false, final false
  inline void InvokeDestroyItem(::UnityEngine::UIElements::ReusableCollectionItem* reusableItem);

  /// @brief Method InvokeMakeItem, addr 0x70c1dcc, size 0x3c, virtual true, abstract: false, final false
  inline void InvokeMakeItem(::UnityEngine::UIElements::ReusableCollectionItem* reusableItem);

  /// @brief Method InvokeUnbindItem, addr 0x70c1f14, size 0x34, virtual true, abstract: false, final false
  inline void InvokeUnbindItem(::UnityEngine::UIElements::ReusableCollectionItem* reusableItem, int32_t index);

  /// @brief Method MakeItem, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::UnityEngine::UIElements::VisualElement* MakeItem();

  static inline ::UnityEngine::UIElements::CollectionViewController* New_ctor();

  /// @brief Method PreRefresh, addr 0x70c1f68, size 0x4, virtual true, abstract: false, final false
  inline void PreRefresh();

  /// @brief Method PrepareView, addr 0x70c1b9c, size 0x4, virtual true, abstract: false, final false
  inline void PrepareView();

  /// @brief Method RaiseItemIndexChanged, addr 0x70c1f6c, size 0x1c, virtual false, abstract: false, final false
  inline void RaiseItemIndexChanged(int32_t srcIndex, int32_t dstIndex);

  /// @brief Method RaiseItemsSourceChanged, addr 0x70c1a64, size 0x1c, virtual false, abstract: false, final false
  inline void RaiseItemsSourceChanged();

  /// @brief Method SetBindingContext, addr 0x70c1e08, size 0x4, virtual true, abstract: false, final false
  inline void SetBindingContext(::UnityEngine::UIElements::ReusableCollectionItem* reusableItem, int32_t index);

  /// @brief Method SetHierarchyViewModelWithoutNotify, addr 0x70c1a80, size 0x60, virtual false, abstract: false, final false
  inline void SetHierarchyViewModelWithoutNotify(::Unity::Hierarchy::HierarchyViewModel* source);

  /// @brief Method SetView, addr 0x70c1ae8, size 0xb4, virtual false, abstract: false, final false
  inline void SetView(::UnityEngine::UIElements::BaseVerticalCollectionView* collectionView);

  /// @brief Method UnbindItem, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void UnbindItem(::UnityEngine::UIElements::VisualElement* element, int32_t index);

  constexpr ::System::Action_2<int32_t, int32_t>* const& __cordl_internal_get_itemIndexChanged() const;

  constexpr ::System::Action_2<int32_t, int32_t>*& __cordl_internal_get_itemIndexChanged();

  constexpr ::System::Action* const& __cordl_internal_get_itemsSourceChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_itemsSourceChanged();

  constexpr ::System::Collections::IList* const& __cordl_internal_get_m_ItemsSource() const;

  constexpr ::System::Collections::IList*& __cordl_internal_get_m_ItemsSource();

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView* const& __cordl_internal_get_m_View() const;

  constexpr ::UnityEngine::UIElements::BaseVerticalCollectionView*& __cordl_internal_get_m_View();

  constexpr void __cordl_internal_set_itemIndexChanged(::System::Action_2<int32_t, int32_t>* value);

  constexpr void __cordl_internal_set_itemsSourceChanged(::System::Action* value);

  constexpr void __cordl_internal_set_m_ItemsSource(::System::Collections::IList* value);

  constexpr void __cordl_internal_set_m_View(::UnityEngine::UIElements::BaseVerticalCollectionView* value);

  /// @brief Method .ctor, addr 0x70c1f88, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_itemIndexChanged, addr 0x70c15ec, size 0xc0, virtual false, abstract: false, final false
  inline void add_itemIndexChanged(::System::Action_2<int32_t, int32_t>* value);

  /// [CompilerGenerated]
  /// @brief Method add_itemsSourceChanged, addr 0x70c1494, size 0xac, virtual false, abstract: false, final false
  inline void add_itemsSourceChanged(::System::Action* value);

  /// @brief Method get_itemsSource, addr 0x70c176c, size 0x8, virtual true, abstract: false, final false
  inline ::System::Collections::IList* get_itemsSource();

  /// @brief Method get_view, addr 0x70c1ae0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::BaseVerticalCollectionView* get_view();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_itemIndexChanged, addr 0x70c16ac, size 0xc0, virtual false, abstract: false, final false
  inline void remove_itemIndexChanged(::System::Action_2<int32_t, int32_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_itemsSourceChanged, addr 0x70c1540, size 0xac, virtual false, abstract: false, final false
  inline void remove_itemsSourceChanged(::System::Action* value);

  /// @brief Method set_itemsSource, addr 0x70c1774, size 0xb8, virtual true, abstract: false, final false
  inline void set_itemsSource(::System::Collections::IList* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CollectionViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CollectionViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CollectionViewController(CollectionViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CollectionViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CollectionViewController(CollectionViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4080 };

  /// @brief Field m_View, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseVerticalCollectionView* ___m_View;

  /// @brief Field m_ItemsSource, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::IList* ___m_ItemsSource;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field itemsSourceChanged, offset: 0x20, size: 0x8, def value: None
  ::System::Action* ___itemsSourceChanged;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field itemIndexChanged, offset: 0x28, size: 0x8, def value: None
  ::System::Action_2<int32_t, int32_t>* ___itemIndexChanged;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::CollectionViewController, ___m_View) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::CollectionViewController, ___m_ItemsSource) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::CollectionViewController, ___itemsSourceChanged) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::CollectionViewController, ___itemIndexChanged) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::CollectionViewController) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
