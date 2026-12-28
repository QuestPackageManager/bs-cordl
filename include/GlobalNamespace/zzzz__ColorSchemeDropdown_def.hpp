#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorSchemeDropdown.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__DropdownWithTableView_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorSchemeDropdown)
namespace GlobalNamespace {
class ColorSchemeTableCell;
}
namespace GlobalNamespace {
class ColorSchemeView;
}
namespace GlobalNamespace {
class ColorScheme;
}
namespace HMUI {
class DropdownWithTableView;
}
namespace HMUI {
class TableCell;
}
namespace HMUI {
class TableView_IDataSource;
}
namespace HMUI {
class TableView;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace TMPro {
class TextMeshProUGUI;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorSchemeDropdown;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorSchemeDropdown*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorSchemeDropdown*, "", "ColorSchemeDropdown");
// Dependencies HMUI.DropdownWithTableView
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorSchemeDropdown
class CORDL_TYPE ColorSchemeDropdown : public ::HMUI::DropdownWithTableView {
public:
  // Declarations
  /// @brief Field _cellPrefab, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__cellPrefab, put = __cordl_internal_set__cellPrefab)) ::UnityW<::GlobalNamespace::ColorSchemeTableCell> _cellPrefab;

  /// @brief Field _cellReuseIdentifier, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__cellReuseIdentifier, put = __cordl_internal_set__cellReuseIdentifier)) ::StringW _cellReuseIdentifier;

  /// @brief Field _cellSize, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get__cellSize, put = __cordl_internal_set__cellSize)) float_t _cellSize;

  /// @brief Field _colorSchemeView, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__colorSchemeView, put = __cordl_internal_set__colorSchemeView)) ::UnityW<::GlobalNamespace::ColorSchemeView> _colorSchemeView;

  /// @brief Field _colorSchemes, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__colorSchemes,
                      put = __cordl_internal_set__colorSchemes)) ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::ColorScheme*>* _colorSchemes;

  /// @brief Field _initialized, offset 0x88, size 0x1
  __declspec(property(get = __cordl_internal_get__initialized, put = __cordl_internal_set__initialized)) bool _initialized;

  /// @brief Field _text, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::UnityW<::TMPro::TextMeshProUGUI> _text;

  /// @brief Convert operator to "::HMUI::TableView_IDataSource"
  constexpr operator ::HMUI::TableView_IDataSource*() noexcept;

  /// @brief Method CellForIdx, addr 0x5d5c984, size 0x2a8, virtual true, abstract: false, final true
  inline ::UnityW<::HMUI::TableCell> CellForIdx(::HMUI::TableView* tableView, int32_t idx);

  /// @brief Method CellSize, addr 0x5d5c8cc, size 0x8, virtual true, abstract: false, final true
  inline float_t CellSize(int32_t idx);

  /// @brief Method HandleDidSelectCellWithIdx, addr 0x5d5cdb0, size 0x14c, virtual false, abstract: false, final false
  inline void HandleDidSelectCellWithIdx(::HMUI::DropdownWithTableView* dropdownWithTableView, int32_t idx);

  /// @brief Method Init, addr 0x5d5c63c, size 0x38, virtual false, abstract: false, final false
  inline void Init(::HMUI::TableView_IDataSource* initTableViewDataSource);

  /// @brief Method LazyInit, addr 0x5d5c4e8, size 0xc4, virtual false, abstract: false, final false
  inline void LazyInit();

  static inline ::GlobalNamespace::ColorSchemeDropdown* New_ctor();

  /// @brief Method NumberOfCells, addr 0x5d5c8d4, size 0xb0, virtual true, abstract: false, final true
  inline int32_t NumberOfCells();

  /// @brief Method OnDestroy, addr 0x5d5c5ac, size 0x90, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method RefreshUI, addr 0x5d5c7dc, size 0xf0, virtual false, abstract: false, final false
  inline void RefreshUI(::GlobalNamespace::ColorScheme* colorScheme);

  /// @brief Method SelectCellWithIdx, addr 0x5d5cce0, size 0xd0, virtual true, abstract: false, final false
  inline void SelectCellWithIdx(int32_t idx);

  /// @brief Method SetData, addr 0x5d5c674, size 0x168, virtual false, abstract: false, final false
  inline void SetData(::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::ColorScheme*>* colorSchemes);

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeTableCell> const& __cordl_internal_get__cellPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeTableCell>& __cordl_internal_get__cellPrefab();

  constexpr ::StringW const& __cordl_internal_get__cellReuseIdentifier() const;

  constexpr ::StringW& __cordl_internal_get__cellReuseIdentifier();

  constexpr float_t const& __cordl_internal_get__cellSize() const;

  constexpr float_t& __cordl_internal_get__cellSize();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeView> const& __cordl_internal_get__colorSchemeView() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeView>& __cordl_internal_get__colorSchemeView();

  constexpr ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::ColorScheme*>* const& __cordl_internal_get__colorSchemes() const;

  constexpr ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::ColorScheme*>*& __cordl_internal_get__colorSchemes();

  constexpr bool const& __cordl_internal_get__initialized() const;

  constexpr bool& __cordl_internal_get__initialized();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__text() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__text();

  constexpr void __cordl_internal_set__cellPrefab(::UnityW<::GlobalNamespace::ColorSchemeTableCell> value);

  constexpr void __cordl_internal_set__cellReuseIdentifier(::StringW value);

  constexpr void __cordl_internal_set__cellSize(float_t value);

  constexpr void __cordl_internal_set__colorSchemeView(::UnityW<::GlobalNamespace::ColorSchemeView> value);

  constexpr void __cordl_internal_set__colorSchemes(::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::ColorScheme*>* value);

  constexpr void __cordl_internal_set__initialized(bool value);

  constexpr void __cordl_internal_set__text(::UnityW<::TMPro::TextMeshProUGUI> value);

  /// @brief Method .ctor, addr 0x5d5d0b4, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::HMUI::TableView_IDataSource"
  constexpr ::HMUI::TableView_IDataSource* i___HMUI__TableView_IDataSource() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorSchemeDropdown();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorSchemeDropdown", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorSchemeDropdown(ColorSchemeDropdown&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorSchemeDropdown", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorSchemeDropdown(ColorSchemeDropdown const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6936 };

  /// [SerializeField]
  /// @brief Field _text, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____text;

  /// [SerializeField]
  /// @brief Field _colorSchemeView, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeView> ____colorSchemeView;

  /// [SerializeField]
  /// @brief Field _cellPrefab, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeTableCell> ____cellPrefab;

  /// [SerializeField]
  /// @brief Field _cellReuseIdentifier, offset: 0x70, size: 0x8, def value: None
  ::StringW ____cellReuseIdentifier;

  /// [SerializeField]
  /// @brief Field _cellSize, offset: 0x78, size: 0x4, def value: None
  float_t ____cellSize;

  /// @brief Field _colorSchemes, offset: 0x80, size: 0x8, def value: None
  ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::ColorScheme*>* ____colorSchemes;

  /// @brief Field _initialized, offset: 0x88, size: 0x1, def value: None
  bool ____initialized;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____text) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____colorSchemeView) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____cellPrefab) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____cellReuseIdentifier) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____cellSize) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____colorSchemes) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeDropdown, ____initialized) == 0x88, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColorSchemeDropdown) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
