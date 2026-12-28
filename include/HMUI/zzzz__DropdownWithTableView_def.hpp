#pragma once
// IWYU pragma private; include "HMUI/DropdownWithTableView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(DropdownWithTableView)
namespace HMUI {
class ModalViewBase;
}
namespace HMUI {
class TableView_IDataSource;
}
namespace HMUI {
class TableView;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace HMUI {
class DropdownWithTableView;
}
// Write type traits
MARK_REF_T(::HMUI::DropdownWithTableView*);
DEFINE_IL2CPP_CLASS(::HMUI::DropdownWithTableView*, "HMUI", "DropdownWithTableView");
// [RequireComponent(typeof(UnityEngine.RectTransform))]
// Dependencies UnityEngine.MonoBehaviour
namespace HMUI {
// Is value type: false
// CS Name: HMUI.DropdownWithTableView
class CORDL_TYPE DropdownWithTableView : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _button, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__button, put = __cordl_internal_set__button)) ::UnityW<::UnityEngine::UI::Button> _button;

  /// @brief Field _extraSpace, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__extraSpace, put = __cordl_internal_set__extraSpace)) float_t _extraSpace;

  /// @brief Field _hideOnSelection, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get__hideOnSelection, put = __cordl_internal_set__hideOnSelection)) bool _hideOnSelection;

  /// @brief Field _modalView, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__modalView, put = __cordl_internal_set__modalView)) ::UnityW<::HMUI::ModalViewBase> _modalView;

  /// @brief Field _numberOfVisibleCells, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__numberOfVisibleCells, put = __cordl_internal_set__numberOfVisibleCells)) int32_t _numberOfVisibleCells;

  /// @brief Field <selectedIndex>k__BackingField, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__selectedIndex_k__BackingField, put = __cordl_internal_set__selectedIndex_k__BackingField)) int32_t _selectedIndex_k__BackingField;

  /// @brief Field _tableView, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__tableView, put = __cordl_internal_set__tableView)) ::UnityW<::HMUI::TableView> _tableView;

  /// @brief Field didSelectCellWithIdxEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_didSelectCellWithIdxEvent,
                      put = __cordl_internal_set_didSelectCellWithIdxEvent)) ::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>* didSelectCellWithIdxEvent;

  __declspec(property(get = get_interactable, put = set_interactable)) bool interactable;

  __declspec(property(get = get_selectedIndex, put = set_selectedIndex)) int32_t selectedIndex;

  __declspec(property(get = get_tableViewDataSource)) ::HMUI::TableView_IDataSource* tableViewDataSource;

  /// @brief Method Awake, addr 0x5cb8dac, size 0x1ec, virtual true, abstract: false, final false
  inline void Awake();

  /// @brief Method GetNewTableViewRectSize, addr 0x5cb927c, size 0x184, virtual false, abstract: false, final false
  inline float_t GetNewTableViewRectSize(::HMUI::TableView_IDataSource* dataSource);

  /// @brief Method HandleModalViewBlockerClicked, addr 0x5cb94d4, size 0x8, virtual false, abstract: false, final false
  inline void HandleModalViewBlockerClicked();

  /// @brief Method HandleTableViewDidSelectCellWithIdx, addr 0x5cb948c, size 0x48, virtual false, abstract: false, final false
  inline void HandleTableViewDidSelectCellWithIdx(::HMUI::TableView* tableView, int32_t idx);

  /// @brief Method Hide, addr 0x5cb8fa0, size 0x40, virtual false, abstract: false, final false
  inline void Hide(bool animated);

  /// @brief Method Init, addr 0x5cb8d20, size 0x24, virtual false, abstract: false, final false
  inline void Init(::HMUI::TableView_IDataSource* tableViewDataSource);

  static inline ::HMUI::DropdownWithTableView* New_ctor();

  /// @brief Method OnButtonClick, addr 0x5cb9400, size 0x8, virtual false, abstract: false, final false
  inline void OnButtonClick();

  /// @brief Method OnDestroy, addr 0x5cb8fe0, size 0x274, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnDisable, addr 0x5cb8f98, size 0x8, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method RefreshSize, addr 0x5cb9254, size 0x28, virtual true, abstract: false, final false
  inline void RefreshSize(::HMUI::TableView_IDataSource* dataSource);

  /// @brief Method ReloadData, addr 0x5cb8d44, size 0x44, virtual false, abstract: false, final false
  inline void ReloadData();

  /// @brief Method SelectCellWithIdx, addr 0x5cb8d88, size 0x24, virtual true, abstract: false, final false
  inline void SelectCellWithIdx(int32_t idx);

  /// @brief Method Show, addr 0x5cb9408, size 0x84, virtual false, abstract: false, final false
  inline void Show(bool animated);

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__button() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__button();

  constexpr float_t const& __cordl_internal_get__extraSpace() const;

  constexpr float_t& __cordl_internal_get__extraSpace();

  constexpr bool const& __cordl_internal_get__hideOnSelection() const;

  constexpr bool& __cordl_internal_get__hideOnSelection();

  constexpr ::UnityW<::HMUI::ModalViewBase> const& __cordl_internal_get__modalView() const;

  constexpr ::UnityW<::HMUI::ModalViewBase>& __cordl_internal_get__modalView();

  constexpr int32_t const& __cordl_internal_get__numberOfVisibleCells() const;

  constexpr int32_t& __cordl_internal_get__numberOfVisibleCells();

  constexpr int32_t const& __cordl_internal_get__selectedIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__selectedIndex_k__BackingField();

  constexpr ::UnityW<::HMUI::TableView> const& __cordl_internal_get__tableView() const;

  constexpr ::UnityW<::HMUI::TableView>& __cordl_internal_get__tableView();

  constexpr ::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>* const& __cordl_internal_get_didSelectCellWithIdxEvent() const;

  constexpr ::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>*& __cordl_internal_get_didSelectCellWithIdxEvent();

  constexpr void __cordl_internal_set__button(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__extraSpace(float_t value);

  constexpr void __cordl_internal_set__hideOnSelection(bool value);

  constexpr void __cordl_internal_set__modalView(::UnityW<::HMUI::ModalViewBase> value);

  constexpr void __cordl_internal_set__numberOfVisibleCells(int32_t value);

  constexpr void __cordl_internal_set__selectedIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__tableView(::UnityW<::HMUI::TableView> value);

  constexpr void __cordl_internal_set_didSelectCellWithIdxEvent(::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>* value);

  /// @brief Method .ctor, addr 0x5cb94dc, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didSelectCellWithIdxEvent, addr 0x5cb8b44, size 0xc0, virtual false, abstract: false, final false
  inline void add_didSelectCellWithIdxEvent(::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>* value);

  /// @brief Method get_interactable, addr 0x5cb8cec, size 0x18, virtual false, abstract: false, final false
  inline bool get_interactable();

  /// [CompilerGenerated]
  /// @brief Method get_selectedIndex, addr 0x5cb8cdc, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_selectedIndex();

  /// @brief Method get_tableViewDataSource, addr 0x5cb8cc4, size 0x18, virtual false, abstract: false, final false
  inline ::HMUI::TableView_IDataSource* get_tableViewDataSource();

  /// [CompilerGenerated]
  /// @brief Method remove_didSelectCellWithIdxEvent, addr 0x5cb8c04, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didSelectCellWithIdxEvent(::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>* value);

  /// @brief Method set_interactable, addr 0x5cb8d04, size 0x1c, virtual false, abstract: false, final false
  inline void set_interactable(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_selectedIndex, addr 0x5cb8ce4, size 0x8, virtual false, abstract: false, final false
  inline void set_selectedIndex(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownWithTableView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownWithTableView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownWithTableView(DropdownWithTableView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownWithTableView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownWithTableView(DropdownWithTableView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19677 };

  /// [SerializeField]
  /// @brief Field _button, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____button;

  /// [SerializeField]
  /// @brief Field _tableView, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::HMUI::TableView> ____tableView;

  /// [SerializeField]
  /// @brief Field _modalView, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::HMUI::ModalViewBase> ____modalView;

  /// [Tooltip("Increase this if you need extra space for buttons or graphics on the bottom of the dropdown.")]
  /// [SerializeField]
  /// @brief Field _extraSpace, offset: 0x38, size: 0x4, def value: None
  float_t ____extraSpace;

  /// [SerializeField]
  /// @brief Field _numberOfVisibleCells, offset: 0x3c, size: 0x4, def value: None
  int32_t ____numberOfVisibleCells;

  /// [SerializeField]
  /// @brief Field _hideOnSelection, offset: 0x40, size: 0x1, def value: None
  bool ____hideOnSelection;

  /// [CompilerGenerated]
  /// @brief Field didSelectCellWithIdxEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_2<::UnityW<::HMUI::DropdownWithTableView>, int32_t>* ___didSelectCellWithIdxEvent;

  /// [CompilerGenerated]
  /// @brief Field <selectedIndex>k__BackingField, offset: 0x50, size: 0x4, def value: None
  int32_t ____selectedIndex_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::DropdownWithTableView, ____button) == 0x20, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ____tableView) == 0x28, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ____modalView) == 0x30, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ____extraSpace) == 0x38, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ____numberOfVisibleCells) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ____hideOnSelection) == 0x40, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ___didSelectCellWithIdxEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::HMUI::DropdownWithTableView, ____selectedIndex_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(sizeof(::HMUI::DropdownWithTableView) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
