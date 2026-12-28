#pragma once
// IWYU pragma private; include "GlobalNamespace/LeaderboardTableView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(LeaderboardTableView)
namespace GlobalNamespace {
class LeaderboardTableCell;
}
namespace GlobalNamespace {
class LeaderboardTableView_ScoreData;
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
template <typename T> class List_1;
}
// Forward declare root types
namespace GlobalNamespace {
class LeaderboardTableView;
}
namespace GlobalNamespace {
class LeaderboardTableView_ScoreData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LeaderboardTableView*);
MARK_REF_T(::GlobalNamespace::LeaderboardTableView_ScoreData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LeaderboardTableView*, "", "LeaderboardTableView");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LeaderboardTableView_ScoreData*, "", "LeaderboardTableView/ScoreData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: LeaderboardTableView/ScoreData
class CORDL_TYPE LeaderboardTableView_ScoreData : public ::System::Object {
public:
  // Declarations
  /// @brief Field <fullCombo>k__BackingField, offset 0x24, size 0x1
  __declspec(property(get = __cordl_internal_get__fullCombo_k__BackingField, put = __cordl_internal_set__fullCombo_k__BackingField)) bool _fullCombo_k__BackingField;

  /// @brief Field <playerName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__playerName_k__BackingField, put = __cordl_internal_set__playerName_k__BackingField)) ::StringW _playerName_k__BackingField;

  /// @brief Field <rank>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__rank_k__BackingField, put = __cordl_internal_set__rank_k__BackingField)) int32_t _rank_k__BackingField;

  /// @brief Field <score>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__score_k__BackingField, put = __cordl_internal_set__score_k__BackingField)) int32_t _score_k__BackingField;

  __declspec(property(get = get_fullCombo, put = set_fullCombo)) bool fullCombo;

  __declspec(property(get = get_playerName, put = set_playerName)) ::StringW playerName;

  __declspec(property(get = get_rank, put = set_rank)) int32_t rank;

  __declspec(property(get = get_score, put = set_score)) int32_t score;

  static inline ::GlobalNamespace::LeaderboardTableView_ScoreData* New_ctor(int32_t score, ::StringW playerName, int32_t rank, bool fullCombo);

  constexpr bool const& __cordl_internal_get__fullCombo_k__BackingField() const;

  constexpr bool& __cordl_internal_get__fullCombo_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__playerName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__playerName_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__rank_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__rank_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__score_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__score_k__BackingField();

  constexpr void __cordl_internal_set__fullCombo_k__BackingField(bool value);

  constexpr void __cordl_internal_set__playerName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__rank_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__score_k__BackingField(int32_t value);

  /// @brief Method .ctor, addr 0x5da9bec, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(int32_t score, ::StringW playerName, int32_t rank, bool fullCombo);

  /// [CompilerGenerated]
  /// @brief Method get_fullCombo, addr 0x5da9bdc, size 0x8, virtual false, abstract: false, final false
  inline bool get_fullCombo();

  /// [CompilerGenerated]
  /// @brief Method get_playerName, addr 0x5da9bbc, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_playerName();

  /// [CompilerGenerated]
  /// @brief Method get_rank, addr 0x5da9bcc, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_rank();

  /// [CompilerGenerated]
  /// @brief Method get_score, addr 0x5da9bac, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_score();

  /// [CompilerGenerated]
  /// @brief Method set_fullCombo, addr 0x5da9be4, size 0x8, virtual false, abstract: false, final false
  inline void set_fullCombo(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_playerName, addr 0x5da9bc4, size 0x8, virtual false, abstract: false, final false
  inline void set_playerName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_rank, addr 0x5da9bd4, size 0x8, virtual false, abstract: false, final false
  inline void set_rank(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_score, addr 0x5da9bb4, size 0x8, virtual false, abstract: false, final false
  inline void set_score(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LeaderboardTableView_ScoreData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LeaderboardTableView_ScoreData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LeaderboardTableView_ScoreData(LeaderboardTableView_ScoreData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LeaderboardTableView_ScoreData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LeaderboardTableView_ScoreData(LeaderboardTableView_ScoreData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7131 };

  /// [CompilerGenerated]
  /// @brief Field <score>k__BackingField, offset: 0x10, size: 0x4, def value: None
  int32_t ____score_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <playerName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____playerName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rank>k__BackingField, offset: 0x20, size: 0x4, def value: None
  int32_t ____rank_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <fullCombo>k__BackingField, offset: 0x24, size: 0x1, def value: None
  bool ____fullCombo_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LeaderboardTableView_ScoreData, ____score_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView_ScoreData, ____playerName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView_ScoreData, ____rank_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView_ScoreData, ____fullCombo_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LeaderboardTableView_ScoreData) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: LeaderboardTableView
class CORDL_TYPE LeaderboardTableView : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using ScoreData = ::GlobalNamespace::LeaderboardTableView_ScoreData;

  /// @brief Field _cellPrefab, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__cellPrefab, put = __cordl_internal_set__cellPrefab)) ::UnityW<::GlobalNamespace::LeaderboardTableCell> _cellPrefab;

  /// @brief Field _rowHeight, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__rowHeight, put = __cordl_internal_set__rowHeight)) float_t _rowHeight;

  /// @brief Field _scores, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__scores, put = __cordl_internal_set__scores)) ::System::Collections::Generic::List_1<::GlobalNamespace::LeaderboardTableView_ScoreData*>* _scores;

  /// @brief Field _specialScorePos, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__specialScorePos, put = __cordl_internal_set__specialScorePos)) int32_t _specialScorePos;

  /// @brief Field _tableView, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__tableView, put = __cordl_internal_set__tableView)) ::UnityW<::HMUI::TableView> _tableView;

  /// @brief Convert operator to "::HMUI::TableView_IDataSource"
  constexpr operator ::HMUI::TableView_IDataSource*() noexcept;

  /// @brief Method CellForIdx, addr 0x5da994c, size 0x220, virtual true, abstract: false, final true
  inline ::UnityW<::HMUI::TableCell> CellForIdx(::HMUI::TableView* tableView, int32_t row);

  /// @brief Method CellSize, addr 0x5da98f0, size 0x8, virtual true, abstract: false, final true
  inline float_t CellSize(int32_t idx);

  static inline ::GlobalNamespace::LeaderboardTableView* New_ctor();

  /// @brief Method NumberOfCells, addr 0x5da98f8, size 0x54, virtual true, abstract: false, final true
  inline int32_t NumberOfCells();

  /// @brief Method SetScores, addr 0x5da9b6c, size 0x34, virtual false, abstract: false, final false
  inline void SetScores(::System::Collections::Generic::List_1<::GlobalNamespace::LeaderboardTableView_ScoreData*>* scores, int32_t specialScorePos);

  constexpr ::UnityW<::GlobalNamespace::LeaderboardTableCell> const& __cordl_internal_get__cellPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::LeaderboardTableCell>& __cordl_internal_get__cellPrefab();

  constexpr float_t const& __cordl_internal_get__rowHeight() const;

  constexpr float_t& __cordl_internal_get__rowHeight();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::LeaderboardTableView_ScoreData*>* const& __cordl_internal_get__scores() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::LeaderboardTableView_ScoreData*>*& __cordl_internal_get__scores();

  constexpr int32_t const& __cordl_internal_get__specialScorePos() const;

  constexpr int32_t& __cordl_internal_get__specialScorePos();

  constexpr ::UnityW<::HMUI::TableView> const& __cordl_internal_get__tableView() const;

  constexpr ::UnityW<::HMUI::TableView>& __cordl_internal_get__tableView();

  constexpr void __cordl_internal_set__cellPrefab(::UnityW<::GlobalNamespace::LeaderboardTableCell> value);

  constexpr void __cordl_internal_set__rowHeight(float_t value);

  constexpr void __cordl_internal_set__scores(::System::Collections::Generic::List_1<::GlobalNamespace::LeaderboardTableView_ScoreData*>* value);

  constexpr void __cordl_internal_set__specialScorePos(int32_t value);

  constexpr void __cordl_internal_set__tableView(::UnityW<::HMUI::TableView> value);

  /// @brief Method .ctor, addr 0x5da9ba0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::HMUI::TableView_IDataSource"
  constexpr ::HMUI::TableView_IDataSource* i___HMUI__TableView_IDataSource() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LeaderboardTableView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LeaderboardTableView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LeaderboardTableView(LeaderboardTableView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LeaderboardTableView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LeaderboardTableView(LeaderboardTableView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7132 };

  /// @brief Field kCellIdentifier offset 0xffffffff size 0x8
  static constexpr ::ConstString kCellIdentifier{ u"Cell" };

  /// [SerializeField]
  /// @brief Field _cellPrefab, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LeaderboardTableCell> ____cellPrefab;

  /// [SerializeField]
  /// @brief Field _tableView, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::HMUI::TableView> ____tableView;

  /// [SerializeField]
  /// @brief Field _rowHeight, offset: 0x30, size: 0x4, def value: None
  float_t ____rowHeight;

  /// @brief Field _scores, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::LeaderboardTableView_ScoreData*>* ____scores;

  /// @brief Field _specialScorePos, offset: 0x40, size: 0x4, def value: None
  int32_t ____specialScorePos;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LeaderboardTableView, ____cellPrefab) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView, ____tableView) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView, ____rowHeight) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView, ____scores) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LeaderboardTableView, ____specialScorePos) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LeaderboardTableView) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
