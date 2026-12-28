#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/BaseListView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__BaseVerticalCollectionView_def.hpp"
#include "UnityEngine/UIElements/zzzz__BindingId_def.hpp"
#include "UnityEngine/UIElements/zzzz__BindingSourceSelectionMode_def.hpp"
#include "UnityEngine/UIElements/zzzz__ListViewReorderMode_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(BaseListView)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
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
template <typename TResult> class Func_1;
}
namespace UnityEngine::UIElements {
class BaseListViewController;
}
namespace UnityEngine::UIElements {
class BaseListView_UxmlTraits;
}
namespace UnityEngine::UIElements {
class BaseListView___c__DisplayClass82_0;
}
namespace UnityEngine::UIElements {
struct BindingSourceSelectionMode;
}
namespace UnityEngine::UIElements {
class Button;
}
namespace UnityEngine::UIElements {
template <typename T> class ChangeEvent_1;
}
namespace UnityEngine::UIElements {
class CollectionViewController;
}
namespace UnityEngine::UIElements {
struct CreationContext;
}
namespace UnityEngine::UIElements {
class Foldout;
}
namespace UnityEngine::UIElements {
class ICollectionDragAndDropController;
}
namespace UnityEngine::UIElements {
class IUxmlAttributes;
}
namespace UnityEngine::UIElements {
class IVisualElementScheduledItem;
}
namespace UnityEngine::UIElements {
class Label;
}
namespace UnityEngine::UIElements {
class ListViewDragger;
}
namespace UnityEngine::UIElements {
struct ListViewReorderMode;
}
namespace UnityEngine::UIElements {
class TextField;
}
namespace UnityEngine::UIElements {
class UxmlBoolAttributeDescription;
}
namespace UnityEngine::UIElements {
template <typename T> class UxmlEnumAttributeDescription_1;
}
namespace UnityEngine::UIElements {
class UxmlStringAttributeDescription;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class BaseListView;
}
namespace UnityEngine::UIElements {
class BaseListView_UxmlTraits;
}
namespace UnityEngine::UIElements {
class BaseListView___c__DisplayClass82_0;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::BaseListView*);
MARK_REF_T(::UnityEngine::UIElements::BaseListView_UxmlTraits*);
MARK_REF_T(::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseListView*, "UnityEngine.UIElements", "BaseListView");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseListView_UxmlTraits*, "UnityEngine.UIElements", "BaseListView/UxmlTraits");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0*, "UnityEngine.UIElements", "BaseListView/<>c__DisplayClass82_0");
// [Obsolete("UxmlTraits is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies UnityEngine.UIElements.BaseVerticalCollectionView::UxmlTraits
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseListView/UxmlTraits
class CORDL_TYPE BaseListView_UxmlTraits : public ::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits {
public:
  // Declarations
  /// @brief Field m_AllowAdd, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AllowAdd, put = __cordl_internal_set_m_AllowAdd)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_AllowAdd;

  /// @brief Field m_AllowRemove, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AllowRemove, put = __cordl_internal_set_m_AllowRemove)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_AllowRemove;

  /// @brief Field m_BindingSourceSelectionMode, offset 0x100, size 0x8
  __declspec(property(get = __cordl_internal_get_m_BindingSourceSelectionMode,
                      put = __cordl_internal_set_m_BindingSourceSelectionMode)) ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::BindingSourceSelectionMode>*
      m_BindingSourceSelectionMode;

  /// @brief Field m_HeaderTitle, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_HeaderTitle, put = __cordl_internal_set_m_HeaderTitle)) ::UnityEngine::UIElements::UxmlStringAttributeDescription* m_HeaderTitle;

  /// @brief Field m_ReorderMode, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ReorderMode,
                      put = __cordl_internal_set_m_ReorderMode)) ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ListViewReorderMode>* m_ReorderMode;

  /// @brief Field m_ShowAddRemoveFooter, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ShowAddRemoveFooter,
                      put = __cordl_internal_set_m_ShowAddRemoveFooter)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowAddRemoveFooter;

  /// @brief Field m_ShowBoundCollectionSize, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ShowBoundCollectionSize,
                      put = __cordl_internal_set_m_ShowBoundCollectionSize)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowBoundCollectionSize;

  /// @brief Field m_ShowFoldoutHeader, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ShowFoldoutHeader, put = __cordl_internal_set_m_ShowFoldoutHeader)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowFoldoutHeader;

  /// @brief Method Init, addr 0x70cc8fc, size 0x2ac, virtual true, abstract: false, final false
  inline void Init(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::IUxmlAttributes* bag, ::UnityEngine::UIElements::CreationContext cc);

  static inline ::UnityEngine::UIElements::BaseListView_UxmlTraits* New_ctor();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_AllowAdd() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_AllowAdd();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_AllowRemove() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_AllowRemove();

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::BindingSourceSelectionMode>* const& __cordl_internal_get_m_BindingSourceSelectionMode() const;

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::BindingSourceSelectionMode>*& __cordl_internal_get_m_BindingSourceSelectionMode();

  constexpr ::UnityEngine::UIElements::UxmlStringAttributeDescription* const& __cordl_internal_get_m_HeaderTitle() const;

  constexpr ::UnityEngine::UIElements::UxmlStringAttributeDescription*& __cordl_internal_get_m_HeaderTitle();

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ListViewReorderMode>* const& __cordl_internal_get_m_ReorderMode() const;

  constexpr ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ListViewReorderMode>*& __cordl_internal_get_m_ReorderMode();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_ShowAddRemoveFooter() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_ShowAddRemoveFooter();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_ShowBoundCollectionSize() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_ShowBoundCollectionSize();

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription* const& __cordl_internal_get_m_ShowFoldoutHeader() const;

  constexpr ::UnityEngine::UIElements::UxmlBoolAttributeDescription*& __cordl_internal_get_m_ShowFoldoutHeader();

  constexpr void __cordl_internal_set_m_AllowAdd(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_AllowRemove(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_BindingSourceSelectionMode(::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::BindingSourceSelectionMode>* value);

  constexpr void __cordl_internal_set_m_HeaderTitle(::UnityEngine::UIElements::UxmlStringAttributeDescription* value);

  constexpr void __cordl_internal_set_m_ReorderMode(::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ListViewReorderMode>* value);

  constexpr void __cordl_internal_set_m_ShowAddRemoveFooter(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_ShowBoundCollectionSize(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  constexpr void __cordl_internal_set_m_ShowFoldoutHeader(::UnityEngine::UIElements::UxmlBoolAttributeDescription* value);

  /// @brief Method .ctor, addr 0x70cce24, size 0x35c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseListView_UxmlTraits();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseListView_UxmlTraits", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseListView_UxmlTraits(BaseListView_UxmlTraits&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseListView_UxmlTraits", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseListView_UxmlTraits(BaseListView_UxmlTraits const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4110 };

  /// @brief Field m_ShowFoldoutHeader, offset: 0xc8, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_ShowFoldoutHeader;

  /// @brief Field m_HeaderTitle, offset: 0xd0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlStringAttributeDescription* ___m_HeaderTitle;

  /// @brief Field m_ShowAddRemoveFooter, offset: 0xd8, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_ShowAddRemoveFooter;

  /// @brief Field m_AllowAdd, offset: 0xe0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_AllowAdd;

  /// @brief Field m_AllowRemove, offset: 0xe8, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_AllowRemove;

  /// @brief Field m_ReorderMode, offset: 0xf0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ListViewReorderMode>* ___m_ReorderMode;

  /// @brief Field m_ShowBoundCollectionSize, offset: 0xf8, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlBoolAttributeDescription* ___m_ShowBoundCollectionSize;

  /// @brief Field m_BindingSourceSelectionMode, offset: 0x100, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::BindingSourceSelectionMode>* ___m_BindingSourceSelectionMode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_ShowFoldoutHeader) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_HeaderTitle) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_ShowAddRemoveFooter) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_AllowAdd) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_AllowRemove) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_ReorderMode) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_ShowBoundCollectionSize) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView_UxmlTraits, ___m_BindingSourceSelectionMode) == 0x100, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseListView_UxmlTraits) == 0x108, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseListView/<>c__DisplayClass82_0
class CORDL_TYPE BaseListView___c__DisplayClass82_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityEngine::UIElements::BaseListView* __4__this;

  /// @brief Field itemsCountPreCallback, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_itemsCountPreCallback, put = __cordl_internal_set_itemsCountPreCallback)) int32_t itemsCountPreCallback;

  static inline ::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0* New_ctor();

  /// @brief Method <OnAddClicked>b__0, addr 0x70cd544, size 0x1c, virtual false, abstract: false, final false
  inline void _OnAddClicked_b__0();

  constexpr ::UnityEngine::UIElements::BaseListView* const& __cordl_internal_get___4__this() const;

  constexpr ::UnityEngine::UIElements::BaseListView*& __cordl_internal_get___4__this();

  constexpr int32_t const& __cordl_internal_get_itemsCountPreCallback() const;

  constexpr int32_t& __cordl_internal_get_itemsCountPreCallback();

  constexpr void __cordl_internal_set___4__this(::UnityEngine::UIElements::BaseListView* value);

  constexpr void __cordl_internal_set_itemsCountPreCallback(int32_t value);

  /// @brief Method .ctor, addr 0x70ca0b8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseListView___c__DisplayClass82_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseListView___c__DisplayClass82_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseListView___c__DisplayClass82_0(BaseListView___c__DisplayClass82_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseListView___c__DisplayClass82_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseListView___c__DisplayClass82_0(BaseListView___c__DisplayClass82_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4111 };

  /// @brief Field <>4__this, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseListView* _____4__this;

  /// @brief Field itemsCountPreCallback, offset: 0x18, size: 0x4, def value: None
  int32_t ___itemsCountPreCallback;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0, _____4__this) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0, ___itemsCountPreCallback) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.BaseVerticalCollectionView, UnityEngine.UIElements.BindingId, UnityEngine.UIElements.BindingSourceSelectionMode, UnityEngine.UIElements.ListViewReorderMode
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseListView
class CORDL_TYPE BaseListView : public ::UnityEngine::UIElements::BaseVerticalCollectionView {
public:
  // Declarations
  using UxmlTraits = ::UnityEngine::UIElements::BaseListView_UxmlTraits;

  using __c__DisplayClass82_0 = ::UnityEngine::UIElements::BaseListView___c__DisplayClass82_0;

  /// @brief [CreateProperty]
  __declspec(property(get = get_allowAdd, put = set_allowAdd)) bool allowAdd;

  /// @brief Field allowAddProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_allowAddProperty, put = setStaticF_allowAddProperty)) ::UnityEngine::UIElements::BindingId allowAddProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_allowRemove, put = set_allowRemove)) bool allowRemove;

  /// @brief Field allowRemoveProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_allowRemoveProperty, put = setStaticF_allowRemoveProperty)) ::UnityEngine::UIElements::BindingId allowRemoveProperty;

  /// @brief Field arraySizeFieldUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_arraySizeFieldUssClassName, put = setStaticF_arraySizeFieldUssClassName)) ::StringW arraySizeFieldUssClassName;

  /// @brief Field arraySizeFieldWithFooterUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_arraySizeFieldWithFooterUssClassName, put = setStaticF_arraySizeFieldWithFooterUssClassName)) ::StringW arraySizeFieldWithFooterUssClassName;

  /// @brief Field arraySizeFieldWithHeaderUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_arraySizeFieldWithHeaderUssClassName, put = setStaticF_arraySizeFieldWithHeaderUssClassName)) ::StringW arraySizeFieldWithHeaderUssClassName;

  __declspec(property(get = get_autoAssignSource)) bool autoAssignSource;

  /// @brief [CreateProperty]
  __declspec(property(get = get_bindingSourceSelectionMode, put = set_bindingSourceSelectionMode)) ::UnityEngine::UIElements::BindingSourceSelectionMode bindingSourceSelectionMode;

  /// @brief Field bindingSourceSelectionModeProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_bindingSourceSelectionModeProperty,
                      put = setStaticF_bindingSourceSelectionModeProperty)) ::UnityEngine::UIElements::BindingId bindingSourceSelectionModeProperty;

  /// @brief Field drawnFooter, offset 0x3e0, size 0x8
  __declspec(property(get = __cordl_internal_get_drawnFooter, put = __cordl_internal_set_drawnFooter)) ::UnityEngine::UIElements::VisualElement* drawnFooter;

  /// @brief Field drawnHeader, offset 0x3d0, size 0x8
  __declspec(property(get = __cordl_internal_get_drawnHeader, put = __cordl_internal_set_drawnHeader)) ::UnityEngine::UIElements::VisualElement* drawnHeader;

  /// @brief Field emptyLabelUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_emptyLabelUssClassName, put = setStaticF_emptyLabelUssClassName)) ::StringW emptyLabelUssClassName;

  /// @brief Field foldoutHeaderUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_foldoutHeaderUssClassName, put = setStaticF_foldoutHeaderUssClassName)) ::StringW foldoutHeaderUssClassName;

  __declspec(property(get = get_footer)) ::UnityEngine::UIElements::VisualElement* footer;

  /// @brief Field footerAddButtonName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_footerAddButtonName, put = setStaticF_footerAddButtonName)) ::StringW footerAddButtonName;

  /// @brief Field footerRemoveButtonName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_footerRemoveButtonName, put = setStaticF_footerRemoveButtonName)) ::StringW footerRemoveButtonName;

  /// @brief Field footerUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_footerUssClassName, put = setStaticF_footerUssClassName)) ::StringW footerUssClassName;

  /// @brief [CreateProperty]
  __declspec(property(get = get_headerTitle, put = set_headerTitle)) ::StringW headerTitle;

  /// @brief Field headerTitleProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_headerTitleProperty, put = setStaticF_headerTitleProperty)) ::UnityEngine::UIElements::BindingId headerTitleProperty;

  /// @brief Field itemUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_itemUssClassName, put = setStaticF_itemUssClassName)) ::StringW itemUssClassName;

  /// @brief Field itemsAdded, offset 0x3f8, size 0x8
  __declspec(property(get = __cordl_internal_get_itemsAdded, put = __cordl_internal_set_itemsAdded)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* itemsAdded;

  /// @brief Field itemsRemoved, offset 0x400, size 0x8
  __declspec(property(get = __cordl_internal_get_itemsRemoved, put = __cordl_internal_set_itemsRemoved)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* itemsRemoved;

  /// @brief Field itemsSourceSizeChanged, offset 0x408, size 0x8
  __declspec(property(get = __cordl_internal_get_itemsSourceSizeChanged, put = __cordl_internal_set_itemsSourceSizeChanged)) ::System::Action* itemsSourceSizeChanged;

  /// @brief Field k_EmptyListStr, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_EmptyListStr, put = setStaticF_k_EmptyListStr)) ::StringW k_EmptyListStr;

  /// @brief Field k_SizeFieldLabel, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_SizeFieldLabel, put = setStaticF_k_SizeFieldLabel)) ::StringW k_SizeFieldLabel;

  /// @brief Field listViewWithFooterUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_listViewWithFooterUssClassName, put = setStaticF_listViewWithFooterUssClassName)) ::StringW listViewWithFooterUssClassName;

  /// @brief Field listViewWithHeaderUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_listViewWithHeaderUssClassName, put = setStaticF_listViewWithHeaderUssClassName)) ::StringW listViewWithHeaderUssClassName;

  /// @brief Field m_AddButton, offset 0x458, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AddButton, put = __cordl_internal_set_m_AddButton)) ::UnityEngine::UIElements::Button* m_AddButton;

  /// @brief Field m_AllowAdd, offset 0x4a0, size 0x1
  __declspec(property(get = __cordl_internal_get_m_AllowAdd, put = __cordl_internal_set_m_AllowAdd)) bool m_AllowAdd;

  /// @brief Field m_AllowRemove, offset 0x4b8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_AllowRemove, put = __cordl_internal_set_m_AllowRemove)) bool m_AllowRemove;

  /// @brief Field m_ArraySizeField, offset 0x440, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ArraySizeField, put = __cordl_internal_set_m_ArraySizeField)) ::UnityEngine::UIElements::TextField* m_ArraySizeField;

  /// @brief Field m_BindingSourceSelectionMode, offset 0x428, size 0x4
  __declspec(property(get = __cordl_internal_get_m_BindingSourceSelectionMode,
                      put = __cordl_internal_set_m_BindingSourceSelectionMode)) ::UnityEngine::UIElements::BindingSourceSelectionMode m_BindingSourceSelectionMode;

  /// @brief Field m_Foldout, offset 0x438, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Foldout, put = __cordl_internal_set_m_Foldout)) ::UnityEngine::UIElements::Foldout* m_Foldout;

  /// @brief Field m_Footer, offset 0x450, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Footer, put = __cordl_internal_set_m_Footer)) ::UnityEngine::UIElements::VisualElement* m_Footer;

  /// @brief Field m_HeaderTitle, offset 0x3c8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_HeaderTitle, put = __cordl_internal_set_m_HeaderTitle)) ::StringW m_HeaderTitle;

  /// @brief Field m_IsOverMultiEditLimit, offset 0x448, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IsOverMultiEditLimit, put = __cordl_internal_set_m_IsOverMultiEditLimit)) bool m_IsOverMultiEditLimit;

  /// @brief Field m_ItemAddedCallback, offset 0x468, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ItemAddedCallback,
                      put = __cordl_internal_set_m_ItemAddedCallback)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* m_ItemAddedCallback;

  /// @brief Field m_ItemRemovedCallback, offset 0x470, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ItemRemovedCallback,
                      put = __cordl_internal_set_m_ItemRemovedCallback)) ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* m_ItemRemovedCallback;

  /// @brief Field m_ItemsSourceSizeChangedCallback, offset 0x478, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ItemsSourceSizeChangedCallback, put = __cordl_internal_set_m_ItemsSourceSizeChangedCallback)) ::System::Action* m_ItemsSourceSizeChangedCallback;

  /// @brief Field m_ListViewLabel, offset 0x430, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ListViewLabel, put = __cordl_internal_set_m_ListViewLabel)) ::UnityEngine::UIElements::Label* m_ListViewLabel;

  /// @brief Field m_MakeFooter, offset 0x3e8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MakeFooter, put = __cordl_internal_set_m_MakeFooter)) ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeFooter;

  /// @brief Field m_MakeHeader, offset 0x3d8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MakeHeader, put = __cordl_internal_set_m_MakeHeader)) ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeHeader;

  /// @brief Field m_MakeNoneElement, offset 0x498, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MakeNoneElement, put = __cordl_internal_set_m_MakeNoneElement)) ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeNoneElement;

  /// @brief Field m_MaxMultiEditStr, offset 0x4c8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MaxMultiEditStr, put = __cordl_internal_set_m_MaxMultiEditStr)) ::StringW m_MaxMultiEditStr;

  /// @brief Field m_NoneElement, offset 0x490, size 0x8
  __declspec(property(get = __cordl_internal_get_m_NoneElement, put = __cordl_internal_set_m_NoneElement)) ::UnityEngine::UIElements::VisualElement* m_NoneElement;

  /// @brief Field m_OnAdd, offset 0x4b0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OnAdd, put = __cordl_internal_set_m_OnAdd)) ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* m_OnAdd;

  /// @brief Field m_OnRemove, offset 0x4c0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OnRemove, put = __cordl_internal_set_m_OnRemove)) ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* m_OnRemove;

  /// @brief Field m_OverridingAddButtonBehavior, offset 0x4a8, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_OverridingAddButtonBehavior,
      put = __cordl_internal_set_m_OverridingAddButtonBehavior)) ::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* m_OverridingAddButtonBehavior;

  /// @brief Field m_RemoveButton, offset 0x460, size 0x8
  __declspec(property(get = __cordl_internal_get_m_RemoveButton, put = __cordl_internal_set_m_RemoveButton)) ::UnityEngine::UIElements::Button* m_RemoveButton;

  /// @brief Field m_ReorderMode, offset 0x480, size 0x4
  __declspec(property(get = __cordl_internal_get_m_ReorderMode, put = __cordl_internal_set_m_ReorderMode)) ::UnityEngine::UIElements::ListViewReorderMode m_ReorderMode;

  /// @brief Field m_ShowAddRemoveFooter, offset 0x3f0, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ShowAddRemoveFooter, put = __cordl_internal_set_m_ShowAddRemoveFooter)) bool m_ShowAddRemoveFooter;

  /// @brief Field m_ShowBoundCollectionSize, offset 0x3c4, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ShowBoundCollectionSize, put = __cordl_internal_set_m_ShowBoundCollectionSize)) bool m_ShowBoundCollectionSize;

  /// @brief Field m_ShowFoldoutHeader, offset 0x3c5, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ShowFoldoutHeader, put = __cordl_internal_set_m_ShowFoldoutHeader)) bool m_ShowFoldoutHeader;

  /// @brief Field m_TrackCount, offset 0x418, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TrackCount, put = __cordl_internal_set_m_TrackCount)) ::System::Action* m_TrackCount;

  /// @brief Field m_TrackedItem, offset 0x410, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TrackedItem, put = __cordl_internal_set_m_TrackedItem)) ::UnityEngine::UIElements::IVisualElementScheduledItem* m_TrackedItem;

  /// @brief Field m_WhileAutoAssign, offset 0x420, size 0x8
  __declspec(property(get = __cordl_internal_get_m_WhileAutoAssign, put = __cordl_internal_set_m_WhileAutoAssign)) ::System::Func_1<bool>* m_WhileAutoAssign;

  /// @brief [CreateProperty]
  __declspec(property(get = get_makeFooter, put = set_makeFooter)) ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* makeFooter;

  /// @brief Field makeFooterProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_makeFooterProperty, put = setStaticF_makeFooterProperty)) ::UnityEngine::UIElements::BindingId makeFooterProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_makeHeader, put = set_makeHeader)) ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* makeHeader;

  /// @brief Field makeHeaderProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_makeHeaderProperty, put = setStaticF_makeHeaderProperty)) ::UnityEngine::UIElements::BindingId makeHeaderProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_makeNoneElement, put = set_makeNoneElement)) ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* makeNoneElement;

  /// @brief Field makeNoneElementProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_makeNoneElementProperty, put = setStaticF_makeNoneElementProperty)) ::UnityEngine::UIElements::BindingId makeNoneElementProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_onAdd, put = set_onAdd)) ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* onAdd;

  /// @brief Field onAddProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_onAddProperty, put = setStaticF_onAddProperty)) ::UnityEngine::UIElements::BindingId onAddProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_onRemove, put = set_onRemove)) ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* onRemove;

  /// @brief Field onRemoveProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_onRemoveProperty, put = setStaticF_onRemoveProperty)) ::UnityEngine::UIElements::BindingId onRemoveProperty;

  /// @brief Field overMaxMultiEditLimitClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_overMaxMultiEditLimitClassName, put = setStaticF_overMaxMultiEditLimitClassName)) ::StringW overMaxMultiEditLimitClassName;

  /// @brief [CreateProperty]
  __declspec(property(get = get_overridingAddButtonBehavior,
                      put = set_overridingAddButtonBehavior)) ::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* overridingAddButtonBehavior;

  /// @brief Field overridingAddButtonBehaviorProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_overridingAddButtonBehaviorProperty,
                      put = setStaticF_overridingAddButtonBehaviorProperty)) ::UnityEngine::UIElements::BindingId overridingAddButtonBehaviorProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_reorderMode, put = set_reorderMode)) ::UnityEngine::UIElements::ListViewReorderMode reorderMode;

  /// @brief Field reorderModeChanged, offset 0x488, size 0x8
  __declspec(property(get = __cordl_internal_get_reorderModeChanged, put = __cordl_internal_set_reorderModeChanged)) ::System::Action* reorderModeChanged;

  /// @brief Field reorderModeProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_reorderModeProperty, put = setStaticF_reorderModeProperty)) ::UnityEngine::UIElements::BindingId reorderModeProperty;

  /// @brief Field reorderableItemContainerUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reorderableItemContainerUssClassName, put = setStaticF_reorderableItemContainerUssClassName)) ::StringW reorderableItemContainerUssClassName;

  /// @brief Field reorderableItemHandleBarUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reorderableItemHandleBarUssClassName, put = setStaticF_reorderableItemHandleBarUssClassName)) ::StringW reorderableItemHandleBarUssClassName;

  /// @brief Field reorderableItemHandleUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reorderableItemHandleUssClassName, put = setStaticF_reorderableItemHandleUssClassName)) ::StringW reorderableItemHandleUssClassName;

  /// @brief Field reorderableItemUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reorderableItemUssClassName, put = setStaticF_reorderableItemUssClassName)) ::StringW reorderableItemUssClassName;

  /// @brief Field reorderableUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reorderableUssClassName, put = setStaticF_reorderableUssClassName)) ::StringW reorderableUssClassName;

  /// @brief Field scrollViewWithFooterUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_scrollViewWithFooterUssClassName, put = setStaticF_scrollViewWithFooterUssClassName)) ::StringW scrollViewWithFooterUssClassName;

  /// @brief [CreateProperty]
  __declspec(property(get = get_showAddRemoveFooter, put = set_showAddRemoveFooter)) bool showAddRemoveFooter;

  /// @brief Field showAddRemoveFooterProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_showAddRemoveFooterProperty, put = setStaticF_showAddRemoveFooterProperty)) ::UnityEngine::UIElements::BindingId showAddRemoveFooterProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_showBoundCollectionSize, put = set_showBoundCollectionSize)) bool showBoundCollectionSize;

  /// @brief Field showBoundCollectionSizeProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_showBoundCollectionSizeProperty, put = setStaticF_showBoundCollectionSizeProperty)) ::UnityEngine::UIElements::BindingId showBoundCollectionSizeProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_showFoldoutHeader, put = set_showFoldoutHeader)) bool showFoldoutHeader;

  /// @brief Field showFoldoutHeaderProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_showFoldoutHeaderProperty, put = setStaticF_showFoldoutHeaderProperty)) ::UnityEngine::UIElements::BindingId showFoldoutHeaderProperty;

  __declspec(property(get = get_trackCount)) ::System::Action* trackCount;

  __declspec(property(get = get_trackItemCount)) ::UnityEngine::UIElements::IVisualElementScheduledItem* trackItemCount;

  __declspec(property(get = get_untilManualBindingSourceSelectionMode)) ::System::Func_1<bool>* untilManualBindingSourceSelectionMode;

  /// @brief Field ussClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussClassName, put = setStaticF_ussClassName)) ::StringW ussClassName;

  __declspec(property(get = get_viewController)) ::UnityEngine::UIElements::BaseListViewController* viewController;

  /// @brief Method AddFoldout, addr 0x70c8490, size 0x150, virtual false, abstract: false, final false
  inline void AddFoldout();

  /// @brief Method AddItems, addr 0x70c99f0, size 0xd4, virtual false, abstract: false, final false
  inline void AddItems(int32_t itemCount);

  /// @brief Method CreateDragAndDropController, addr 0x70cb0fc, size 0x60, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::ICollectionDragAndDropController* CreateDragAndDropController();

  /// @brief Method CreateDragger, addr 0x70cb05c, size 0xa0, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::ListViewDragger* CreateDragger();

  /// @brief Method CreateVirtualizationController, addr 0x70ca6c0, size 0x4c, virtual true, abstract: false, final false
  inline void CreateVirtualizationController();

  /// @brief Method EnableFooter, addr 0x70c8954, size 0x3dc, virtual false, abstract: false, final false
  inline void EnableFooter(bool enabled);

  /// @brief Method HandleItemNavigation, addr 0x70cb414, size 0x618, virtual true, abstract: false, final false
  inline bool HandleItemNavigation(bool moveIn, bool altPressed);

  static inline ::UnityEngine::UIElements::BaseListView* New_ctor();

  static inline ::UnityEngine::UIElements::BaseListView* New_ctor(::System::Collections::IList* itemsSource, float_t itemHeight);

  /// @brief Method OnAddClicked, addr 0x70c9d6c, size 0x34c, virtual false, abstract: false, final false
  inline void OnAddClicked();

  /// @brief Method OnAfterAddClicked, addr 0x70ca0bc, size 0x190, virtual false, abstract: false, final false
  inline void OnAfterAddClicked(int32_t itemsCountPreCallback);

  /// @brief Method OnArraySizeFieldChanged, addr 0x70c9b0c, size 0x1e0, virtual false, abstract: false, final false
  inline void OnArraySizeFieldChanged(::UnityEngine::UIElements::ChangeEvent_1<::StringW>* evt);

  /// @brief Method OnItemAdded, addr 0x70ca9c0, size 0x1c, virtual false, abstract: false, final false
  inline void OnItemAdded(::System::Collections::Generic::IEnumerable_1<int32_t>* indices);

  /// @brief Method OnItemsRemoved, addr 0x70ca9dc, size 0x1c, virtual false, abstract: false, final false
  inline void OnItemsRemoved(::System::Collections::Generic::IEnumerable_1<int32_t>* indices);

  /// @brief Method OnItemsSourceSizeChanged, addr 0x70ca24c, size 0x88, virtual false, abstract: false, final false
  inline void OnItemsSourceSizeChanged();

  /// @brief Method OnRemoveClicked, addr 0x70ca40c, size 0x260, virtual false, abstract: false, final false
  inline void OnRemoveClicked();

  /// @brief Method PostRefresh, addr 0x70cb314, size 0x28, virtual true, abstract: false, final false
  inline void PostRefresh();

  /// @brief Method RemoveFoldout, addr 0x70c85e0, size 0x44, virtual false, abstract: false, final false
  inline void RemoveFoldout();

  /// @brief Method SetViewController, addr 0x70ca70c, size 0x224, virtual true, abstract: false, final false
  inline void SetViewController(::UnityEngine::UIElements::CollectionViewController* controller);

  /// @brief Method SetupArraySizeField, addr 0x70c7edc, size 0x32c, virtual false, abstract: false, final false
  inline void SetupArraySizeField();

  /// @brief Method UpdateArraySizeField, addr 0x70c8d30, size 0xd8, virtual false, abstract: false, final false
  inline void UpdateArraySizeField();

  /// @brief Method UpdateListViewLabel, addr 0x70c8624, size 0x320, virtual false, abstract: false, final false
  inline void UpdateListViewLabel();

  /// @brief Method UpdateRemoveButton, addr 0x70c9394, size 0x4c, virtual false, abstract: false, final false
  inline void UpdateRemoveButton();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_drawnFooter() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_drawnFooter();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_drawnHeader() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_drawnHeader();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* const& __cordl_internal_get_itemsAdded() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>*& __cordl_internal_get_itemsAdded();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* const& __cordl_internal_get_itemsRemoved() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>*& __cordl_internal_get_itemsRemoved();

  constexpr ::System::Action* const& __cordl_internal_get_itemsSourceSizeChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_itemsSourceSizeChanged();

  constexpr ::UnityEngine::UIElements::Button* const& __cordl_internal_get_m_AddButton() const;

  constexpr ::UnityEngine::UIElements::Button*& __cordl_internal_get_m_AddButton();

  constexpr bool const& __cordl_internal_get_m_AllowAdd() const;

  constexpr bool& __cordl_internal_get_m_AllowAdd();

  constexpr bool const& __cordl_internal_get_m_AllowRemove() const;

  constexpr bool& __cordl_internal_get_m_AllowRemove();

  constexpr ::UnityEngine::UIElements::TextField* const& __cordl_internal_get_m_ArraySizeField() const;

  constexpr ::UnityEngine::UIElements::TextField*& __cordl_internal_get_m_ArraySizeField();

  constexpr ::UnityEngine::UIElements::BindingSourceSelectionMode const& __cordl_internal_get_m_BindingSourceSelectionMode() const;

  constexpr ::UnityEngine::UIElements::BindingSourceSelectionMode& __cordl_internal_get_m_BindingSourceSelectionMode();

  constexpr ::UnityEngine::UIElements::Foldout* const& __cordl_internal_get_m_Foldout() const;

  constexpr ::UnityEngine::UIElements::Foldout*& __cordl_internal_get_m_Foldout();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_m_Footer() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_m_Footer();

  constexpr ::StringW const& __cordl_internal_get_m_HeaderTitle() const;

  constexpr ::StringW& __cordl_internal_get_m_HeaderTitle();

  constexpr bool const& __cordl_internal_get_m_IsOverMultiEditLimit() const;

  constexpr bool& __cordl_internal_get_m_IsOverMultiEditLimit();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* const& __cordl_internal_get_m_ItemAddedCallback() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>*& __cordl_internal_get_m_ItemAddedCallback();

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* const& __cordl_internal_get_m_ItemRemovedCallback() const;

  constexpr ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>*& __cordl_internal_get_m_ItemRemovedCallback();

  constexpr ::System::Action* const& __cordl_internal_get_m_ItemsSourceSizeChangedCallback() const;

  constexpr ::System::Action*& __cordl_internal_get_m_ItemsSourceSizeChangedCallback();

  constexpr ::UnityEngine::UIElements::Label* const& __cordl_internal_get_m_ListViewLabel() const;

  constexpr ::UnityEngine::UIElements::Label*& __cordl_internal_get_m_ListViewLabel();

  constexpr ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_MakeFooter() const;

  constexpr ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_MakeFooter();

  constexpr ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_MakeHeader() const;

  constexpr ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_MakeHeader();

  constexpr ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_MakeNoneElement() const;

  constexpr ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_MakeNoneElement();

  constexpr ::StringW const& __cordl_internal_get_m_MaxMultiEditStr() const;

  constexpr ::StringW& __cordl_internal_get_m_MaxMultiEditStr();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_m_NoneElement() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_m_NoneElement();

  constexpr ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* const& __cordl_internal_get_m_OnAdd() const;

  constexpr ::System::Action_1<::UnityEngine::UIElements::BaseListView*>*& __cordl_internal_get_m_OnAdd();

  constexpr ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* const& __cordl_internal_get_m_OnRemove() const;

  constexpr ::System::Action_1<::UnityEngine::UIElements::BaseListView*>*& __cordl_internal_get_m_OnRemove();

  constexpr ::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* const& __cordl_internal_get_m_OverridingAddButtonBehavior() const;

  constexpr ::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>*& __cordl_internal_get_m_OverridingAddButtonBehavior();

  constexpr ::UnityEngine::UIElements::Button* const& __cordl_internal_get_m_RemoveButton() const;

  constexpr ::UnityEngine::UIElements::Button*& __cordl_internal_get_m_RemoveButton();

  constexpr ::UnityEngine::UIElements::ListViewReorderMode const& __cordl_internal_get_m_ReorderMode() const;

  constexpr ::UnityEngine::UIElements::ListViewReorderMode& __cordl_internal_get_m_ReorderMode();

  constexpr bool const& __cordl_internal_get_m_ShowAddRemoveFooter() const;

  constexpr bool& __cordl_internal_get_m_ShowAddRemoveFooter();

  constexpr bool const& __cordl_internal_get_m_ShowBoundCollectionSize() const;

  constexpr bool& __cordl_internal_get_m_ShowBoundCollectionSize();

  constexpr bool const& __cordl_internal_get_m_ShowFoldoutHeader() const;

  constexpr bool& __cordl_internal_get_m_ShowFoldoutHeader();

  constexpr ::System::Action* const& __cordl_internal_get_m_TrackCount() const;

  constexpr ::System::Action*& __cordl_internal_get_m_TrackCount();

  constexpr ::UnityEngine::UIElements::IVisualElementScheduledItem* const& __cordl_internal_get_m_TrackedItem() const;

  constexpr ::UnityEngine::UIElements::IVisualElementScheduledItem*& __cordl_internal_get_m_TrackedItem();

  constexpr ::System::Func_1<bool>* const& __cordl_internal_get_m_WhileAutoAssign() const;

  constexpr ::System::Func_1<bool>*& __cordl_internal_get_m_WhileAutoAssign();

  constexpr ::System::Action* const& __cordl_internal_get_reorderModeChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_reorderModeChanged();

  constexpr void __cordl_internal_set_drawnFooter(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_drawnHeader(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_itemsAdded(::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* value);

  constexpr void __cordl_internal_set_itemsRemoved(::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* value);

  constexpr void __cordl_internal_set_itemsSourceSizeChanged(::System::Action* value);

  constexpr void __cordl_internal_set_m_AddButton(::UnityEngine::UIElements::Button* value);

  constexpr void __cordl_internal_set_m_AllowAdd(bool value);

  constexpr void __cordl_internal_set_m_AllowRemove(bool value);

  constexpr void __cordl_internal_set_m_ArraySizeField(::UnityEngine::UIElements::TextField* value);

  constexpr void __cordl_internal_set_m_BindingSourceSelectionMode(::UnityEngine::UIElements::BindingSourceSelectionMode value);

  constexpr void __cordl_internal_set_m_Foldout(::UnityEngine::UIElements::Foldout* value);

  constexpr void __cordl_internal_set_m_Footer(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_m_HeaderTitle(::StringW value);

  constexpr void __cordl_internal_set_m_IsOverMultiEditLimit(bool value);

  constexpr void __cordl_internal_set_m_ItemAddedCallback(::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* value);

  constexpr void __cordl_internal_set_m_ItemRemovedCallback(::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* value);

  constexpr void __cordl_internal_set_m_ItemsSourceSizeChangedCallback(::System::Action* value);

  constexpr void __cordl_internal_set_m_ListViewLabel(::UnityEngine::UIElements::Label* value);

  constexpr void __cordl_internal_set_m_MakeFooter(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_MakeHeader(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_MakeNoneElement(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_MaxMultiEditStr(::StringW value);

  constexpr void __cordl_internal_set_m_NoneElement(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_m_OnAdd(::System::Action_1<::UnityEngine::UIElements::BaseListView*>* value);

  constexpr void __cordl_internal_set_m_OnRemove(::System::Action_1<::UnityEngine::UIElements::BaseListView*>* value);

  constexpr void __cordl_internal_set_m_OverridingAddButtonBehavior(::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* value);

  constexpr void __cordl_internal_set_m_RemoveButton(::UnityEngine::UIElements::Button* value);

  constexpr void __cordl_internal_set_m_ReorderMode(::UnityEngine::UIElements::ListViewReorderMode value);

  constexpr void __cordl_internal_set_m_ShowAddRemoveFooter(bool value);

  constexpr void __cordl_internal_set_m_ShowBoundCollectionSize(bool value);

  constexpr void __cordl_internal_set_m_ShowFoldoutHeader(bool value);

  constexpr void __cordl_internal_set_m_TrackCount(::System::Action* value);

  constexpr void __cordl_internal_set_m_TrackedItem(::UnityEngine::UIElements::IVisualElementScheduledItem* value);

  constexpr void __cordl_internal_set_m_WhileAutoAssign(::System::Func_1<bool>* value);

  constexpr void __cordl_internal_set_reorderModeChanged(::System::Action* value);

  /// @brief Method .ctor, addr 0x70cb15c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x70cb168, size 0xf4, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::IList* itemsSource, float_t itemHeight);

  /// [CompilerGenerated]
  /// @brief Method <get_trackCount>b__65_0, addr 0x70cc7d8, size 0x114, virtual false, abstract: false, final false
  inline void _get_trackCount_b__65_0();

  /// [CompilerGenerated]
  /// @brief Method <get_untilManualBindingSourceSelectionMode>b__68_0, addr 0x70cc8ec, size 0x10, virtual false, abstract: false, final false
  inline bool _get_untilManualBindingSourceSelectionMode_b__68_0();

  /// [CompilerGenerated]
  /// @brief Method add_reorderModeChanged, addr 0x70c2e6c, size 0xac, virtual false, abstract: false, final false
  inline void add_reorderModeChanged(::System::Action* value);

  static inline ::UnityEngine::UIElements::BindingId getStaticF_allowAddProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_allowRemoveProperty();

  static inline ::StringW getStaticF_arraySizeFieldUssClassName();

  static inline ::StringW getStaticF_arraySizeFieldWithFooterUssClassName();

  static inline ::StringW getStaticF_arraySizeFieldWithHeaderUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_bindingSourceSelectionModeProperty();

  static inline ::StringW getStaticF_emptyLabelUssClassName();

  static inline ::StringW getStaticF_foldoutHeaderUssClassName();

  static inline ::StringW getStaticF_footerAddButtonName();

  static inline ::StringW getStaticF_footerRemoveButtonName();

  static inline ::StringW getStaticF_footerUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_headerTitleProperty();

  static inline ::StringW getStaticF_itemUssClassName();

  static inline ::StringW getStaticF_k_EmptyListStr();

  static inline ::StringW getStaticF_k_SizeFieldLabel();

  static inline ::StringW getStaticF_listViewWithFooterUssClassName();

  static inline ::StringW getStaticF_listViewWithHeaderUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_makeFooterProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_makeHeaderProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_makeNoneElementProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_onAddProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_onRemoveProperty();

  static inline ::StringW getStaticF_overMaxMultiEditLimitClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_overridingAddButtonBehaviorProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_reorderModeProperty();

  static inline ::StringW getStaticF_reorderableItemContainerUssClassName();

  static inline ::StringW getStaticF_reorderableItemHandleBarUssClassName();

  static inline ::StringW getStaticF_reorderableItemHandleUssClassName();

  static inline ::StringW getStaticF_reorderableItemUssClassName();

  static inline ::StringW getStaticF_reorderableUssClassName();

  static inline ::StringW getStaticF_scrollViewWithFooterUssClassName();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_showAddRemoveFooterProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_showBoundCollectionSizeProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_showFoldoutHeaderProperty();

  static inline ::StringW getStaticF_ussClassName();

  /// @brief Method get_allowAdd, addr 0x70cacc8, size 0x8, virtual false, abstract: false, final false
  inline bool get_allowAdd();

  /// @brief Method get_allowRemove, addr 0x70caef8, size 0x8, virtual false, abstract: false, final false
  inline bool get_allowRemove();

  /// @brief Method get_autoAssignSource, addr 0x70c234c, size 0x10, virtual false, abstract: false, final false
  inline bool get_autoAssignSource();

  /// @brief Method get_bindingSourceSelectionMode, addr 0x70c969c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::BindingSourceSelectionMode get_bindingSourceSelectionMode();

  /// @brief Method get_footer, addr 0x70ca6b8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_footer();

  /// @brief Method get_headerTitle, addr 0x70c8e08, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_headerTitle();

  /// @brief Method get_makeFooter, addr 0x70c90d0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeFooter();

  /// @brief Method get_makeHeader, addr 0x70c8ec8, size 0x8, virtual false, abstract: false, final false
  inline ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeHeader();

  /// @brief Method get_makeNoneElement, addr 0x70cabf4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeNoneElement();

  /// @brief Method get_onAdd, addr 0x70cae38, size 0x8, virtual false, abstract: false, final false
  inline ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* get_onAdd();

  /// @brief Method get_onRemove, addr 0x70caf9c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* get_onRemove();

  /// @brief Method get_overridingAddButtonBehavior, addr 0x70cad78, size 0x8, virtual false, abstract: false, final false
  inline ::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* get_overridingAddButtonBehavior();

  /// @brief Method get_reorderMode, addr 0x70ca9f8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ListViewReorderMode get_reorderMode();

  /// @brief Method get_showAddRemoveFooter, addr 0x70c8944, size 0x10, virtual false, abstract: false, final false
  inline bool get_showAddRemoveFooter();

  /// @brief Method get_showBoundCollectionSize, addr 0x70c7e38, size 0x8, virtual false, abstract: false, final false
  inline bool get_showBoundCollectionSize();

  /// @brief Method get_showFoldoutHeader, addr 0x70c8208, size 0x8, virtual false, abstract: false, final false
  inline bool get_showFoldoutHeader();

  /// @brief Method get_trackCount, addr 0x70c952c, size 0xb8, virtual false, abstract: false, final false
  inline ::System::Action* get_trackCount();

  /// @brief Method get_trackItemCount, addr 0x70c93e0, size 0x14c, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::IVisualElementScheduledItem* get_trackItemCount();

  /// @brief Method get_untilManualBindingSourceSelectionMode, addr 0x70c95e4, size 0xb8, virtual false, abstract: false, final false
  inline ::System::Func_1<bool>* get_untilManualBindingSourceSelectionMode();

  /// @brief Method get_viewController, addr 0x70c9cec, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::BaseListViewController* get_viewController();

  /// [CompilerGenerated]
  /// @brief Method remove_reorderModeChanged, addr 0x70c2fd4, size 0xac, virtual false, abstract: false, final false
  inline void remove_reorderModeChanged(::System::Action* value);

  static inline void setStaticF_allowAddProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_allowRemoveProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_arraySizeFieldUssClassName(::StringW value);

  static inline void setStaticF_arraySizeFieldWithFooterUssClassName(::StringW value);

  static inline void setStaticF_arraySizeFieldWithHeaderUssClassName(::StringW value);

  static inline void setStaticF_bindingSourceSelectionModeProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_emptyLabelUssClassName(::StringW value);

  static inline void setStaticF_foldoutHeaderUssClassName(::StringW value);

  static inline void setStaticF_footerAddButtonName(::StringW value);

  static inline void setStaticF_footerRemoveButtonName(::StringW value);

  static inline void setStaticF_footerUssClassName(::StringW value);

  static inline void setStaticF_headerTitleProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_itemUssClassName(::StringW value);

  static inline void setStaticF_k_EmptyListStr(::StringW value);

  static inline void setStaticF_k_SizeFieldLabel(::StringW value);

  static inline void setStaticF_listViewWithFooterUssClassName(::StringW value);

  static inline void setStaticF_listViewWithHeaderUssClassName(::StringW value);

  static inline void setStaticF_makeFooterProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_makeHeaderProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_makeNoneElementProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_onAddProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_onRemoveProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_overMaxMultiEditLimitClassName(::StringW value);

  static inline void setStaticF_overridingAddButtonBehaviorProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_reorderModeProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_reorderableItemContainerUssClassName(::StringW value);

  static inline void setStaticF_reorderableItemHandleBarUssClassName(::StringW value);

  static inline void setStaticF_reorderableItemHandleUssClassName(::StringW value);

  static inline void setStaticF_reorderableItemUssClassName(::StringW value);

  static inline void setStaticF_reorderableUssClassName(::StringW value);

  static inline void setStaticF_scrollViewWithFooterUssClassName(::StringW value);

  static inline void setStaticF_showAddRemoveFooterProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_showBoundCollectionSizeProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_showFoldoutHeaderProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_ussClassName(::StringW value);

  /// @brief Method set_allowAdd, addr 0x70cacd0, size 0xa8, virtual false, abstract: false, final false
  inline void set_allowAdd(bool value);

  /// @brief Method set_allowRemove, addr 0x70caf00, size 0x9c, virtual false, abstract: false, final false
  inline void set_allowRemove(bool value);

  /// @brief Method set_bindingSourceSelectionMode, addr 0x70c96a4, size 0x130, virtual false, abstract: false, final false
  inline void set_bindingSourceSelectionMode(::UnityEngine::UIElements::BindingSourceSelectionMode value);

  /// @brief Method set_headerTitle, addr 0x70c8e10, size 0xb8, virtual false, abstract: false, final false
  inline void set_headerTitle(::StringW value);

  /// @brief Method set_makeFooter, addr 0x70c90d8, size 0x1bc, virtual false, abstract: false, final false
  inline void set_makeFooter(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* value);

  /// @brief Method set_makeHeader, addr 0x70c8ed0, size 0x200, virtual false, abstract: false, final false
  inline void set_makeHeader(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* value);

  /// @brief Method set_makeNoneElement, addr 0x70cabfc, size 0xcc, virtual false, abstract: false, final false
  inline void set_makeNoneElement(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* value);

  /// @brief Method set_onAdd, addr 0x70cae40, size 0xb8, virtual false, abstract: false, final false
  inline void set_onAdd(::System::Action_1<::UnityEngine::UIElements::BaseListView*>* value);

  /// @brief Method set_onRemove, addr 0x70cafa4, size 0xb8, virtual false, abstract: false, final false
  inline void set_onRemove(::System::Action_1<::UnityEngine::UIElements::BaseListView*>* value);

  /// @brief Method set_overridingAddButtonBehavior, addr 0x70cad80, size 0xb8, virtual false, abstract: false, final false
  inline void set_overridingAddButtonBehavior(::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* value);

  /// @brief Method set_reorderMode, addr 0x70caa00, size 0xc8, virtual false, abstract: false, final false
  inline void set_reorderMode(::UnityEngine::UIElements::ListViewReorderMode value);

  /// @brief Method set_showAddRemoveFooter, addr 0x70c9294, size 0x100, virtual false, abstract: false, final false
  inline void set_showAddRemoveFooter(bool value);

  /// @brief Method set_showBoundCollectionSize, addr 0x70c7e40, size 0x9c, virtual false, abstract: false, final false
  inline void set_showBoundCollectionSize(bool value);

  /// @brief Method set_showFoldoutHeader, addr 0x70c8210, size 0x280, virtual false, abstract: false, final false
  inline void set_showFoldoutHeader(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseListView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseListView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseListView(BaseListView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseListView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseListView(BaseListView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4112 };

  /// @brief Field m_ShowBoundCollectionSize, offset: 0x3c4, size: 0x1, def value: None
  bool ___m_ShowBoundCollectionSize;

  /// @brief Field m_ShowFoldoutHeader, offset: 0x3c5, size: 0x1, def value: None
  bool ___m_ShowFoldoutHeader;

  /// @brief Field m_HeaderTitle, offset: 0x3c8, size: 0x8, def value: None
  ::StringW ___m_HeaderTitle;

  /// @brief Field drawnHeader, offset: 0x3d0, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___drawnHeader;

  /// @brief Field m_MakeHeader, offset: 0x3d8, size: 0x8, def value: None
  ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* ___m_MakeHeader;

  /// @brief Field drawnFooter, offset: 0x3e0, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___drawnFooter;

  /// @brief Field m_MakeFooter, offset: 0x3e8, size: 0x8, def value: None
  ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* ___m_MakeFooter;

  /// @brief Field m_ShowAddRemoveFooter, offset: 0x3f0, size: 0x1, def value: None
  bool ___m_ShowAddRemoveFooter;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field itemsAdded, offset: 0x3f8, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* ___itemsAdded;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field itemsRemoved, offset: 0x400, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* ___itemsRemoved;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field itemsSourceSizeChanged, offset: 0x408, size: 0x8, def value: None
  ::System::Action* ___itemsSourceSizeChanged;

  /// @brief Field m_TrackedItem, offset: 0x410, size: 0x8, def value: None
  ::UnityEngine::UIElements::IVisualElementScheduledItem* ___m_TrackedItem;

  /// @brief Field m_TrackCount, offset: 0x418, size: 0x8, def value: None
  ::System::Action* ___m_TrackCount;

  /// @brief Field m_WhileAutoAssign, offset: 0x420, size: 0x8, def value: None
  ::System::Func_1<bool>* ___m_WhileAutoAssign;

  /// @brief Field m_BindingSourceSelectionMode, offset: 0x428, size: 0x4, def value: None
  ::UnityEngine::UIElements::BindingSourceSelectionMode ___m_BindingSourceSelectionMode;

  /// @brief Field m_ListViewLabel, offset: 0x430, size: 0x8, def value: None
  ::UnityEngine::UIElements::Label* ___m_ListViewLabel;

  /// @brief Field m_Foldout, offset: 0x438, size: 0x8, def value: None
  ::UnityEngine::UIElements::Foldout* ___m_Foldout;

  /// @brief Field m_ArraySizeField, offset: 0x440, size: 0x8, def value: None
  ::UnityEngine::UIElements::TextField* ___m_ArraySizeField;

  /// @brief Field m_IsOverMultiEditLimit, offset: 0x448, size: 0x1, def value: None
  bool ___m_IsOverMultiEditLimit;

  /// @brief Field m_Footer, offset: 0x450, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___m_Footer;

  /// @brief Field m_AddButton, offset: 0x458, size: 0x8, def value: None
  ::UnityEngine::UIElements::Button* ___m_AddButton;

  /// @brief Field m_RemoveButton, offset: 0x460, size: 0x8, def value: None
  ::UnityEngine::UIElements::Button* ___m_RemoveButton;

  /// @brief Field m_ItemAddedCallback, offset: 0x468, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* ___m_ItemAddedCallback;

  /// @brief Field m_ItemRemovedCallback, offset: 0x470, size: 0x8, def value: None
  ::System::Action_1<::System::Collections::Generic::IEnumerable_1<int32_t>*>* ___m_ItemRemovedCallback;

  /// @brief Field m_ItemsSourceSizeChangedCallback, offset: 0x478, size: 0x8, def value: None
  ::System::Action* ___m_ItemsSourceSizeChangedCallback;

  /// @brief Field m_ReorderMode, offset: 0x480, size: 0x4, def value: None
  ::UnityEngine::UIElements::ListViewReorderMode ___m_ReorderMode;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field reorderModeChanged, offset: 0x488, size: 0x8, def value: None
  ::System::Action* ___reorderModeChanged;

  /// @brief Field m_NoneElement, offset: 0x490, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___m_NoneElement;

  /// @brief Field m_MakeNoneElement, offset: 0x498, size: 0x8, def value: None
  ::System::Func_1<::UnityEngine::UIElements::VisualElement*>* ___m_MakeNoneElement;

  /// @brief Field m_AllowAdd, offset: 0x4a0, size: 0x1, def value: None
  bool ___m_AllowAdd;

  /// @brief Field m_OverridingAddButtonBehavior, offset: 0x4a8, size: 0x8, def value: None
  ::System::Action_2<::UnityEngine::UIElements::BaseListView*, ::UnityEngine::UIElements::Button*>* ___m_OverridingAddButtonBehavior;

  /// @brief Field m_OnAdd, offset: 0x4b0, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* ___m_OnAdd;

  /// @brief Field m_AllowRemove, offset: 0x4b8, size: 0x1, def value: None
  bool ___m_AllowRemove;

  /// @brief Field m_OnRemove, offset: 0x4c0, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::UIElements::BaseListView*>* ___m_OnRemove;

  /// @brief Field m_MaxMultiEditStr, offset: 0x4c8, size: 0x8, def value: None
  ::StringW ___m_MaxMultiEditStr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ShowBoundCollectionSize) == 0x3c4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ShowFoldoutHeader) == 0x3c5, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_HeaderTitle) == 0x3c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___drawnHeader) == 0x3d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_MakeHeader) == 0x3d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___drawnFooter) == 0x3e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_MakeFooter) == 0x3e8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ShowAddRemoveFooter) == 0x3f0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___itemsAdded) == 0x3f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___itemsRemoved) == 0x400, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___itemsSourceSizeChanged) == 0x408, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_TrackedItem) == 0x410, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_TrackCount) == 0x418, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_WhileAutoAssign) == 0x420, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_BindingSourceSelectionMode) == 0x428, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ListViewLabel) == 0x430, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_Foldout) == 0x438, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ArraySizeField) == 0x440, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_IsOverMultiEditLimit) == 0x448, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_Footer) == 0x450, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_AddButton) == 0x458, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_RemoveButton) == 0x460, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ItemAddedCallback) == 0x468, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ItemRemovedCallback) == 0x470, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ItemsSourceSizeChangedCallback) == 0x478, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_ReorderMode) == 0x480, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___reorderModeChanged) == 0x488, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_NoneElement) == 0x490, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_MakeNoneElement) == 0x498, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_AllowAdd) == 0x4a0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_OverridingAddButtonBehavior) == 0x4a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_OnAdd) == 0x4b0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_AllowRemove) == 0x4b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_OnRemove) == 0x4c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::BaseListView, ___m_MaxMultiEditStr) == 0x4c8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseListView) == 0x4d0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
