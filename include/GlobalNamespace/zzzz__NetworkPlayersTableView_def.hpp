#pragma once
// IWYU pragma private; include "GlobalNamespace/NetworkPlayersTableView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NetworkPlayersTableView)
namespace GlobalNamespace {
struct CellInfo_NetworkPlayersTableView_CellType;
}
namespace GlobalNamespace {
class INetworkPlayer;
}
namespace GlobalNamespace {
class LevelPackHeaderTableCell;
}
namespace GlobalNamespace {
class NetworkPlayerOptionsTableCell;
}
namespace GlobalNamespace {
class NetworkPlayerTableCell;
}
namespace GlobalNamespace {
class NetworkPlayersTableView_CellInfo;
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
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
// Forward declare root types
namespace GlobalNamespace {
struct CellInfo_NetworkPlayersTableView_CellType;
}
namespace GlobalNamespace {
class NetworkPlayersTableView;
}
namespace GlobalNamespace {
class NetworkPlayersTableView_CellInfo;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType);
MARK_REF_T(::GlobalNamespace::NetworkPlayersTableView*);
MARK_REF_T(::GlobalNamespace::NetworkPlayersTableView_CellInfo*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType, "", "NetworkPlayersTableView/CellInfo/CellType");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NetworkPlayersTableView*, "", "NetworkPlayersTableView");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NetworkPlayersTableView_CellInfo*, "", "NetworkPlayersTableView/CellInfo");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: NetworkPlayersTableView/CellInfo/CellType
struct CORDL_TYPE CellInfo_NetworkPlayersTableView_CellType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CellInfo_NetworkPlayersTableView_CellType_Unwrapped
  enum struct __CellInfo_NetworkPlayersTableView_CellType_Unwrapped : int32_t {
    __E_Header = static_cast<int32_t>(0x0),
    __E_Player = static_cast<int32_t>(0x1),
    __E_Options = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CellInfo_NetworkPlayersTableView_CellType_Unwrapped() const noexcept {
    return static_cast<__CellInfo_NetworkPlayersTableView_CellType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CellInfo_NetworkPlayersTableView_CellType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CellInfo_NetworkPlayersTableView_CellType(int32_t value__) noexcept;

  /// @brief Field Header value: I32(0)
  static ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType const Header;

  /// @brief Field Options value: I32(2)
  static ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType const Options;

  /// @brief Field Player value: I32(1)
  static ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType const Player;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6517 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies NetworkPlayersTableView::CellInfo::CellType, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NetworkPlayersTableView/CellInfo
class CORDL_TYPE NetworkPlayersTableView_CellInfo : public ::System::Object {
public:
  // Declarations
  using CellType = ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType;

  /// @brief Field headerString, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_headerString, put = __cordl_internal_set_headerString)) ::StringW headerString;

  /// @brief Field lastCellInParty, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get_lastCellInParty, put = __cordl_internal_set_lastCellInParty)) bool lastCellInParty;

  /// @brief Field player, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_player, put = __cordl_internal_set_player)) ::GlobalNamespace::INetworkPlayer* player;

  /// @brief Field type, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_type, put = __cordl_internal_set_type)) ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType type;

  static inline ::GlobalNamespace::NetworkPlayersTableView_CellInfo* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_headerString() const;

  constexpr ::StringW& __cordl_internal_get_headerString();

  constexpr bool const& __cordl_internal_get_lastCellInParty() const;

  constexpr bool& __cordl_internal_get_lastCellInParty();

  constexpr ::GlobalNamespace::INetworkPlayer* const& __cordl_internal_get_player() const;

  constexpr ::GlobalNamespace::INetworkPlayer*& __cordl_internal_get_player();

  constexpr ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType const& __cordl_internal_get_type() const;

  constexpr ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType& __cordl_internal_get_type();

  constexpr void __cordl_internal_set_headerString(::StringW value);

  constexpr void __cordl_internal_set_lastCellInParty(bool value);

  constexpr void __cordl_internal_set_player(::GlobalNamespace::INetworkPlayer* value);

  constexpr void __cordl_internal_set_type(::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType value);

  /// @brief Method .ctor, addr 0x5e545e8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetworkPlayersTableView_CellInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetworkPlayersTableView_CellInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetworkPlayersTableView_CellInfo(NetworkPlayersTableView_CellInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetworkPlayersTableView_CellInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetworkPlayersTableView_CellInfo(NetworkPlayersTableView_CellInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6518 };

  /// @brief Field type, offset: 0x10, size: 0x4, def value: None
  ::GlobalNamespace::CellInfo_NetworkPlayersTableView_CellType ___type;

  /// @brief Field headerString, offset: 0x18, size: 0x8, def value: None
  ::StringW ___headerString;

  /// @brief Field player, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::INetworkPlayer* ___player;

  /// @brief Field lastCellInParty, offset: 0x28, size: 0x1, def value: None
  bool ___lastCellInParty;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView_CellInfo, ___type) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView_CellInfo, ___headerString) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView_CellInfo, ___player) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView_CellInfo, ___lastCellInParty) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NetworkPlayersTableView_CellInfo) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: NetworkPlayersTableView
class CORDL_TYPE NetworkPlayersTableView : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using CellInfo = ::GlobalNamespace::NetworkPlayersTableView_CellInfo;

  /// @brief Field _cellInfo, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__cellInfo,
                      put = __cordl_internal_set__cellInfo)) ::System::Collections::Generic::List_1<::GlobalNamespace::NetworkPlayersTableView_CellInfo*>* _cellInfo;

  /// @brief Field _headerCellPrefab, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__headerCellPrefab, put = __cordl_internal_set__headerCellPrefab)) ::UnityW<::GlobalNamespace::LevelPackHeaderTableCell> _headerCellPrefab;

  /// @brief Field _optionsCellPrefab, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__optionsCellPrefab, put = __cordl_internal_set__optionsCellPrefab)) ::UnityW<::GlobalNamespace::NetworkPlayerOptionsTableCell> _optionsCellPrefab;

  /// @brief Field _playerCellPrefab, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__playerCellPrefab, put = __cordl_internal_set__playerCellPrefab)) ::UnityW<::GlobalNamespace::NetworkPlayerTableCell> _playerCellPrefab;

  /// @brief Field _rowHeight, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__rowHeight, put = __cordl_internal_set__rowHeight)) float_t _rowHeight;

  /// @brief Field _selectedCellHasOptions, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get__selectedCellHasOptions, put = __cordl_internal_set__selectedCellHasOptions)) bool _selectedCellHasOptions;

  /// @brief Field _selectedCellIndex, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__selectedCellIndex, put = __cordl_internal_set__selectedCellIndex)) int32_t _selectedCellIndex;

  /// @brief Field _selectedPlayerID, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__selectedPlayerID, put = __cordl_internal_set__selectedPlayerID)) ::StringW _selectedPlayerID;

  /// @brief Field _tableView, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__tableView, put = __cordl_internal_set__tableView)) ::UnityW<::HMUI::TableView> _tableView;

  /// @brief Convert operator to "::HMUI::TableView_IDataSource"
  constexpr operator ::HMUI::TableView_IDataSource*() noexcept;

  /// @brief Method AddPlayers, addr 0x5e53fa0, size 0x648, virtual false, abstract: false, final false
  inline void AddPlayers(::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* players, ::StringW title);

  /// @brief Method CellForIdx, addr 0x5e53998, size 0x608, virtual true, abstract: false, final true
  inline ::UnityW<::HMUI::TableCell> CellForIdx(::HMUI::TableView* tableView, int32_t row);

  /// @brief Method CellSize, addr 0x5e53940, size 0x8, virtual true, abstract: false, final true
  inline float_t CellSize(int32_t idx);

  /// @brief Method HandleCellWasPressed, addr 0x5e549fc, size 0x4, virtual false, abstract: false, final false
  inline void HandleCellWasPressed(::HMUI::TableView* tableView, ::HMUI::TableCell* tableCell);

  /// @brief Method HasVisibleOptions, addr 0x5e545ec, size 0x2bc, virtual false, abstract: false, final false
  static inline bool HasVisibleOptions(::GlobalNamespace::INetworkPlayer* player);

  static inline ::GlobalNamespace::NetworkPlayersTableView* New_ctor();

  /// @brief Method NumberOfCells, addr 0x5e53948, size 0x50, virtual true, abstract: false, final true
  inline int32_t NumberOfCells();

  /// @brief Method SetParties, addr 0x5e548a8, size 0x154, virtual false, abstract: false, final false
  inline void SetParties(::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* partyPlayers,
                         ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* otherPlayers, ::StringW myPartyTitle, ::StringW otherPlayersTitle);

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::NetworkPlayersTableView_CellInfo*>* const& __cordl_internal_get__cellInfo() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::NetworkPlayersTableView_CellInfo*>*& __cordl_internal_get__cellInfo();

  constexpr ::UnityW<::GlobalNamespace::LevelPackHeaderTableCell> const& __cordl_internal_get__headerCellPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::LevelPackHeaderTableCell>& __cordl_internal_get__headerCellPrefab();

  constexpr ::UnityW<::GlobalNamespace::NetworkPlayerOptionsTableCell> const& __cordl_internal_get__optionsCellPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::NetworkPlayerOptionsTableCell>& __cordl_internal_get__optionsCellPrefab();

  constexpr ::UnityW<::GlobalNamespace::NetworkPlayerTableCell> const& __cordl_internal_get__playerCellPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::NetworkPlayerTableCell>& __cordl_internal_get__playerCellPrefab();

  constexpr float_t const& __cordl_internal_get__rowHeight() const;

  constexpr float_t& __cordl_internal_get__rowHeight();

  constexpr bool const& __cordl_internal_get__selectedCellHasOptions() const;

  constexpr bool& __cordl_internal_get__selectedCellHasOptions();

  constexpr int32_t const& __cordl_internal_get__selectedCellIndex() const;

  constexpr int32_t& __cordl_internal_get__selectedCellIndex();

  constexpr ::StringW const& __cordl_internal_get__selectedPlayerID() const;

  constexpr ::StringW& __cordl_internal_get__selectedPlayerID();

  constexpr ::UnityW<::HMUI::TableView> const& __cordl_internal_get__tableView() const;

  constexpr ::UnityW<::HMUI::TableView>& __cordl_internal_get__tableView();

  constexpr void __cordl_internal_set__cellInfo(::System::Collections::Generic::List_1<::GlobalNamespace::NetworkPlayersTableView_CellInfo*>* value);

  constexpr void __cordl_internal_set__headerCellPrefab(::UnityW<::GlobalNamespace::LevelPackHeaderTableCell> value);

  constexpr void __cordl_internal_set__optionsCellPrefab(::UnityW<::GlobalNamespace::NetworkPlayerOptionsTableCell> value);

  constexpr void __cordl_internal_set__playerCellPrefab(::UnityW<::GlobalNamespace::NetworkPlayerTableCell> value);

  constexpr void __cordl_internal_set__rowHeight(float_t value);

  constexpr void __cordl_internal_set__selectedCellHasOptions(bool value);

  constexpr void __cordl_internal_set__selectedCellIndex(int32_t value);

  constexpr void __cordl_internal_set__selectedPlayerID(::StringW value);

  constexpr void __cordl_internal_set__tableView(::UnityW<::HMUI::TableView> value);

  /// @brief Method .ctor, addr 0x5e54a00, size 0x88, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::HMUI::TableView_IDataSource"
  constexpr ::HMUI::TableView_IDataSource* i___HMUI__TableView_IDataSource() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetworkPlayersTableView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetworkPlayersTableView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetworkPlayersTableView(NetworkPlayersTableView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetworkPlayersTableView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetworkPlayersTableView(NetworkPlayersTableView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6519 };

  /// @brief Field kHeaderCellIdentifier offset 0xffffffff size 0x8
  static constexpr ::ConstString kHeaderCellIdentifier{ u"HeaderCell" };

  /// @brief Field kOptionsCellIdentifier offset 0xffffffff size 0x8
  static constexpr ::ConstString kOptionsCellIdentifier{ u"OptionsCell" };

  /// @brief Field kPlayerCellIdentifier offset 0xffffffff size 0x8
  static constexpr ::ConstString kPlayerCellIdentifier{ u"PlayerCell" };

  /// [SerializeField]
  /// @brief Field _tableView, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::HMUI::TableView> ____tableView;

  /// [SerializeField]
  /// @brief Field _playerCellPrefab, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::NetworkPlayerTableCell> ____playerCellPrefab;

  /// [SerializeField]
  /// @brief Field _optionsCellPrefab, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::NetworkPlayerOptionsTableCell> ____optionsCellPrefab;

  /// [SerializeField]
  /// @brief Field _headerCellPrefab, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelPackHeaderTableCell> ____headerCellPrefab;

  /// [SerializeField]
  /// @brief Field _rowHeight, offset: 0x40, size: 0x4, def value: None
  float_t ____rowHeight;

  /// @brief Field _cellInfo, offset: 0x48, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::NetworkPlayersTableView_CellInfo*>* ____cellInfo;

  /// @brief Field _selectedCellIndex, offset: 0x50, size: 0x4, def value: None
  int32_t ____selectedCellIndex;

  /// @brief Field _selectedPlayerID, offset: 0x58, size: 0x8, def value: None
  ::StringW ____selectedPlayerID;

  /// @brief Field _selectedCellHasOptions, offset: 0x60, size: 0x1, def value: None
  bool ____selectedCellHasOptions;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____tableView) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____playerCellPrefab) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____optionsCellPrefab) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____headerCellPrefab) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____rowHeight) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____cellInfo) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____selectedCellIndex) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____selectedPlayerID) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayersTableView, ____selectedCellHasOptions) == 0x60, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NetworkPlayersTableView) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
