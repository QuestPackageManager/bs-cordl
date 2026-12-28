#pragma once
// IWYU pragma private; include "HMUI/IconAndTextSegmentedControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__SegmentedControl_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IconAndTextSegmentedControl)
namespace HMUI {
class IconAndTextSegmentedControlCell;
}
namespace HMUI {
class IconAndTextSegmentedControl_DataItem;
}
namespace HMUI {
class SegmentedControlCell;
}
namespace HMUI {
class SegmentedControl_IDataSource;
}
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace HMUI {
class IconAndTextSegmentedControl;
}
namespace HMUI {
class IconAndTextSegmentedControl_DataItem;
}
// Write type traits
MARK_REF_T(::HMUI::IconAndTextSegmentedControl*);
MARK_REF_T(::HMUI::IconAndTextSegmentedControl_DataItem*);
DEFINE_IL2CPP_CLASS(::HMUI::IconAndTextSegmentedControl*, "HMUI", "IconAndTextSegmentedControl");
DEFINE_IL2CPP_CLASS(::HMUI::IconAndTextSegmentedControl_DataItem*, "HMUI", "IconAndTextSegmentedControl/DataItem");
// Dependencies System.Object
namespace HMUI {
// Is value type: false
// CS Name: HMUI.IconAndTextSegmentedControl/DataItem
class CORDL_TYPE IconAndTextSegmentedControl_DataItem : public ::System::Object {
public:
  // Declarations
  /// @brief Field <icon>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__icon_k__BackingField, put = __cordl_internal_set__icon_k__BackingField)) ::UnityW<::UnityEngine::Sprite> _icon_k__BackingField;

  /// @brief Field <interactable>k__BackingField, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get__interactable_k__BackingField, put = __cordl_internal_set__interactable_k__BackingField)) bool _interactable_k__BackingField;

  /// @brief Field <text>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__text_k__BackingField, put = __cordl_internal_set__text_k__BackingField)) ::StringW _text_k__BackingField;

  __declspec(property(get = get_icon, put = set_icon)) ::UnityW<::UnityEngine::Sprite> icon;

  __declspec(property(get = get_interactable, put = set_interactable)) bool interactable;

  __declspec(property(get = get_text, put = set_text)) ::StringW text;

  static inline ::HMUI::IconAndTextSegmentedControl_DataItem* New_ctor(::UnityEngine::Sprite* icon, ::StringW text, bool interactable);

  constexpr ::UnityW<::UnityEngine::Sprite> const& __cordl_internal_get__icon_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::Sprite>& __cordl_internal_get__icon_k__BackingField();

  constexpr bool const& __cordl_internal_get__interactable_k__BackingField() const;

  constexpr bool& __cordl_internal_get__interactable_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__text_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__text_k__BackingField();

  constexpr void __cordl_internal_set__icon_k__BackingField(::UnityW<::UnityEngine::Sprite> value);

  constexpr void __cordl_internal_set__interactable_k__BackingField(bool value);

  constexpr void __cordl_internal_set__text_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x63964bc, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Sprite* icon, ::StringW text, bool interactable);

  /// [CompilerGenerated]
  /// @brief Method get_icon, addr 0x639648c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_icon();

  /// [CompilerGenerated]
  /// @brief Method get_interactable, addr 0x63964ac, size 0x8, virtual false, abstract: false, final false
  inline bool get_interactable();

  /// [CompilerGenerated]
  /// @brief Method get_text, addr 0x639649c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_text();

  /// [CompilerGenerated]
  /// @brief Method set_icon, addr 0x6396494, size 0x8, virtual false, abstract: false, final false
  inline void set_icon(::UnityEngine::Sprite* value);

  /// [CompilerGenerated]
  /// @brief Method set_interactable, addr 0x63964b4, size 0x8, virtual false, abstract: false, final false
  inline void set_interactable(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_text, addr 0x63964a4, size 0x8, virtual false, abstract: false, final false
  inline void set_text(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IconAndTextSegmentedControl_DataItem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IconAndTextSegmentedControl_DataItem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IconAndTextSegmentedControl_DataItem(IconAndTextSegmentedControl_DataItem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IconAndTextSegmentedControl_DataItem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IconAndTextSegmentedControl_DataItem(IconAndTextSegmentedControl_DataItem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23868 };

  /// [CompilerGenerated]
  /// @brief Field <icon>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> ____icon_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <text>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____text_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <interactable>k__BackingField, offset: 0x20, size: 0x1, def value: None
  bool ____interactable_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::IconAndTextSegmentedControl_DataItem, ____icon_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl_DataItem, ____text_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl_DataItem, ____interactable_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::HMUI::IconAndTextSegmentedControl_DataItem) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
// Dependencies HMUI.IconAndTextSegmentedControl::DataItem, HMUI.SegmentedControl
namespace HMUI {
// Is value type: false
// CS Name: HMUI.IconAndTextSegmentedControl
class CORDL_TYPE IconAndTextSegmentedControl : public ::HMUI::SegmentedControl {
public:
  // Declarations
  using DataItem = ::HMUI::IconAndTextSegmentedControl_DataItem;

  /// @brief Field _dataItems, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__dataItems, put = __cordl_internal_set__dataItems)) ::ArrayW<::HMUI::IconAndTextSegmentedControl_DataItem*> _dataItems;

  /// @brief Field _firstCellPrefab, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__firstCellPrefab, put = __cordl_internal_set__firstCellPrefab)) ::UnityW<::HMUI::IconAndTextSegmentedControlCell> _firstCellPrefab;

  /// @brief Field _isInitialized, offset 0xa8, size 0x1
  __declspec(property(get = __cordl_internal_get__isInitialized, put = __cordl_internal_set__isInitialized)) bool _isInitialized;

  /// @brief Field _lastCellPrefab, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__lastCellPrefab, put = __cordl_internal_set__lastCellPrefab)) ::UnityW<::HMUI::IconAndTextSegmentedControlCell> _lastCellPrefab;

  /// @brief Field _middleCellPrefab, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__middleCellPrefab, put = __cordl_internal_set__middleCellPrefab)) ::UnityW<::HMUI::IconAndTextSegmentedControlCell> _middleCellPrefab;

  /// @brief Field _singleCellPrefab, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__singleCellPrefab, put = __cordl_internal_set__singleCellPrefab)) ::UnityW<::HMUI::IconAndTextSegmentedControlCell> _singleCellPrefab;

  /// @brief Convert operator to "::HMUI::SegmentedControl_IDataSource"
  constexpr operator ::HMUI::SegmentedControl_IDataSource*() noexcept;

  /// @brief Method CellForCellNumber, addr 0x6395da8, size 0x168, virtual true, abstract: false, final true
  inline ::UnityW<::HMUI::SegmentedControlCell> CellForCellNumber(int32_t cellNumber);

  /// @brief Method Init, addr 0x63958b8, size 0x1c, virtual false, abstract: false, final false
  inline void Init();

  static inline ::HMUI::IconAndTextSegmentedControl* New_ctor();

  /// @brief Method NumberOfCells, addr 0x6395d90, size 0x18, virtual true, abstract: false, final true
  inline int32_t NumberOfCells();

  /// @brief Method SetData, addr 0x63958dc, size 0x40, virtual false, abstract: false, final false
  inline void SetData(::ArrayW<::HMUI::IconAndTextSegmentedControl_DataItem*> dataItems);

  /// @brief Method SetTextsActive, addr 0x6395f48, size 0x304, virtual false, abstract: false, final false
  inline void SetTextsActive(bool active);

  constexpr ::ArrayW<::HMUI::IconAndTextSegmentedControl_DataItem*> const& __cordl_internal_get__dataItems() const;

  constexpr ::ArrayW<::HMUI::IconAndTextSegmentedControl_DataItem*>& __cordl_internal_get__dataItems();

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell> const& __cordl_internal_get__firstCellPrefab() const;

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell>& __cordl_internal_get__firstCellPrefab();

  constexpr bool const& __cordl_internal_get__isInitialized() const;

  constexpr bool& __cordl_internal_get__isInitialized();

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell> const& __cordl_internal_get__lastCellPrefab() const;

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell>& __cordl_internal_get__lastCellPrefab();

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell> const& __cordl_internal_get__middleCellPrefab() const;

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell>& __cordl_internal_get__middleCellPrefab();

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell> const& __cordl_internal_get__singleCellPrefab() const;

  constexpr ::UnityW<::HMUI::IconAndTextSegmentedControlCell>& __cordl_internal_get__singleCellPrefab();

  constexpr void __cordl_internal_set__dataItems(::ArrayW<::HMUI::IconAndTextSegmentedControl_DataItem*> value);

  constexpr void __cordl_internal_set__firstCellPrefab(::UnityW<::HMUI::IconAndTextSegmentedControlCell> value);

  constexpr void __cordl_internal_set__isInitialized(bool value);

  constexpr void __cordl_internal_set__lastCellPrefab(::UnityW<::HMUI::IconAndTextSegmentedControlCell> value);

  constexpr void __cordl_internal_set__middleCellPrefab(::UnityW<::HMUI::IconAndTextSegmentedControlCell> value);

  constexpr void __cordl_internal_set__singleCellPrefab(::UnityW<::HMUI::IconAndTextSegmentedControlCell> value);

  /// @brief Method .ctor, addr 0x639627c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::HMUI::SegmentedControl_IDataSource"
  constexpr ::HMUI::SegmentedControl_IDataSource* i___HMUI__SegmentedControl_IDataSource() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IconAndTextSegmentedControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IconAndTextSegmentedControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IconAndTextSegmentedControl(IconAndTextSegmentedControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IconAndTextSegmentedControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IconAndTextSegmentedControl(IconAndTextSegmentedControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23869 };

  /// [Space]
  /// [SerializeField]
  /// @brief Field _firstCellPrefab, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::HMUI::IconAndTextSegmentedControlCell> ____firstCellPrefab;

  /// [SerializeField]
  /// @brief Field _lastCellPrefab, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::HMUI::IconAndTextSegmentedControlCell> ____lastCellPrefab;

  /// [SerializeField]
  /// @brief Field _singleCellPrefab, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::HMUI::IconAndTextSegmentedControlCell> ____singleCellPrefab;

  /// [SerializeField]
  /// @brief Field _middleCellPrefab, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::HMUI::IconAndTextSegmentedControlCell> ____middleCellPrefab;

  /// @brief Field _dataItems, offset: 0xa0, size: 0x8, def value: None
  ::ArrayW<::HMUI::IconAndTextSegmentedControl_DataItem*> ____dataItems;

  /// @brief Field _isInitialized, offset: 0xa8, size: 0x1, def value: None
  bool ____isInitialized;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::IconAndTextSegmentedControl, ____firstCellPrefab) == 0x80, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl, ____lastCellPrefab) == 0x88, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl, ____singleCellPrefab) == 0x90, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl, ____middleCellPrefab) == 0x98, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl, ____dataItems) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControl, ____isInitialized) == 0xa8, "Offset mismatch!");

static_assert(sizeof(::HMUI::IconAndTextSegmentedControl) == 0xb0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
