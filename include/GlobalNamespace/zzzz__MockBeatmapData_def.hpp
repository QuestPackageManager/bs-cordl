#pragma once
// IWYU pragma private; include "GlobalNamespace/MockBeatmapData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MockNoteData_def.hpp"
#include "GlobalNamespace/zzzz__MockObstacleData_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(MockBeatmapData)
namespace GlobalNamespace {
class MockNoteData;
}
namespace GlobalNamespace {
class MockObstacleData;
}
// Forward declare root types
namespace GlobalNamespace {
class MockBeatmapData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MockBeatmapData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MockBeatmapData*, "", "MockBeatmapData");
// Dependencies MockNoteData, MockObstacleData, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MockBeatmapData
class CORDL_TYPE MockBeatmapData : public ::System::Object {
public:
  // Declarations
  /// @brief Field <bombNotes>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__bombNotes_k__BackingField, put = __cordl_internal_set__bombNotes_k__BackingField)) ::ArrayW<::GlobalNamespace::MockNoteData*>
      _bombNotes_k__BackingField;

  /// @brief Field <leftNotes>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__leftNotes_k__BackingField, put = __cordl_internal_set__leftNotes_k__BackingField)) ::ArrayW<::GlobalNamespace::MockNoteData*>
      _leftNotes_k__BackingField;

  /// @brief Field <numberOfLines>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__numberOfLines_k__BackingField, put = __cordl_internal_set__numberOfLines_k__BackingField)) int32_t _numberOfLines_k__BackingField;

  /// @brief Field <obstacles>k__BackingField, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__obstacles_k__BackingField, put = __cordl_internal_set__obstacles_k__BackingField)) ::ArrayW<::GlobalNamespace::MockObstacleData*>
      _obstacles_k__BackingField;

  /// @brief Field <rightNotes>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__rightNotes_k__BackingField, put = __cordl_internal_set__rightNotes_k__BackingField)) ::ArrayW<::GlobalNamespace::MockNoteData*>
      _rightNotes_k__BackingField;

  /// @brief Field <songEndTime>k__BackingField, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__songEndTime_k__BackingField, put = __cordl_internal_set__songEndTime_k__BackingField)) float_t _songEndTime_k__BackingField;

  __declspec(property(get = get_bombNotes, put = set_bombNotes)) ::ArrayW<::GlobalNamespace::MockNoteData*> bombNotes;

  __declspec(property(get = get_leftNotes, put = set_leftNotes)) ::ArrayW<::GlobalNamespace::MockNoteData*> leftNotes;

  __declspec(property(get = get_numberOfLines, put = set_numberOfLines)) int32_t numberOfLines;

  __declspec(property(get = get_obstacles, put = set_obstacles)) ::ArrayW<::GlobalNamespace::MockObstacleData*> obstacles;

  __declspec(property(get = get_rightNotes, put = set_rightNotes)) ::ArrayW<::GlobalNamespace::MockNoteData*> rightNotes;

  __declspec(property(get = get_songEndTime, put = set_songEndTime)) float_t songEndTime;

  static inline ::GlobalNamespace::MockBeatmapData* New_ctor();

  constexpr ::ArrayW<::GlobalNamespace::MockNoteData*> const& __cordl_internal_get__bombNotes_k__BackingField() const;

  constexpr ::ArrayW<::GlobalNamespace::MockNoteData*>& __cordl_internal_get__bombNotes_k__BackingField();

  constexpr ::ArrayW<::GlobalNamespace::MockNoteData*> const& __cordl_internal_get__leftNotes_k__BackingField() const;

  constexpr ::ArrayW<::GlobalNamespace::MockNoteData*>& __cordl_internal_get__leftNotes_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__numberOfLines_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__numberOfLines_k__BackingField();

  constexpr ::ArrayW<::GlobalNamespace::MockObstacleData*> const& __cordl_internal_get__obstacles_k__BackingField() const;

  constexpr ::ArrayW<::GlobalNamespace::MockObstacleData*>& __cordl_internal_get__obstacles_k__BackingField();

  constexpr ::ArrayW<::GlobalNamespace::MockNoteData*> const& __cordl_internal_get__rightNotes_k__BackingField() const;

  constexpr ::ArrayW<::GlobalNamespace::MockNoteData*>& __cordl_internal_get__rightNotes_k__BackingField();

  constexpr float_t const& __cordl_internal_get__songEndTime_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__songEndTime_k__BackingField();

  constexpr void __cordl_internal_set__bombNotes_k__BackingField(::ArrayW<::GlobalNamespace::MockNoteData*> value);

  constexpr void __cordl_internal_set__leftNotes_k__BackingField(::ArrayW<::GlobalNamespace::MockNoteData*> value);

  constexpr void __cordl_internal_set__numberOfLines_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__obstacles_k__BackingField(::ArrayW<::GlobalNamespace::MockObstacleData*> value);

  constexpr void __cordl_internal_set__rightNotes_k__BackingField(::ArrayW<::GlobalNamespace::MockNoteData*> value);

  constexpr void __cordl_internal_set__songEndTime_k__BackingField(float_t value);

  /// @brief Method .ctor, addr 0x5ebe138, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_bombNotes, addr 0x5ebe118, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::GlobalNamespace::MockNoteData*> get_bombNotes();

  /// [CompilerGenerated]
  /// @brief Method get_leftNotes, addr 0x5ebe0f8, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::GlobalNamespace::MockNoteData*> get_leftNotes();

  /// [CompilerGenerated]
  /// @brief Method get_numberOfLines, addr 0x5ebe0d8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_numberOfLines();

  /// [CompilerGenerated]
  /// @brief Method get_obstacles, addr 0x5ebe128, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::GlobalNamespace::MockObstacleData*> get_obstacles();

  /// [CompilerGenerated]
  /// @brief Method get_rightNotes, addr 0x5ebe108, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::GlobalNamespace::MockNoteData*> get_rightNotes();

  /// [CompilerGenerated]
  /// @brief Method get_songEndTime, addr 0x5ebe0e8, size 0x8, virtual false, abstract: false, final false
  inline float_t get_songEndTime();

  /// [CompilerGenerated]
  /// @brief Method set_bombNotes, addr 0x5ebe120, size 0x8, virtual false, abstract: false, final false
  inline void set_bombNotes(::ArrayW<::GlobalNamespace::MockNoteData*> value);

  /// [CompilerGenerated]
  /// @brief Method set_leftNotes, addr 0x5ebe100, size 0x8, virtual false, abstract: false, final false
  inline void set_leftNotes(::ArrayW<::GlobalNamespace::MockNoteData*> value);

  /// [CompilerGenerated]
  /// @brief Method set_numberOfLines, addr 0x5ebe0e0, size 0x8, virtual false, abstract: false, final false
  inline void set_numberOfLines(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_obstacles, addr 0x5ebe130, size 0x8, virtual false, abstract: false, final false
  inline void set_obstacles(::ArrayW<::GlobalNamespace::MockObstacleData*> value);

  /// [CompilerGenerated]
  /// @brief Method set_rightNotes, addr 0x5ebe110, size 0x8, virtual false, abstract: false, final false
  inline void set_rightNotes(::ArrayW<::GlobalNamespace::MockNoteData*> value);

  /// [CompilerGenerated]
  /// @brief Method set_songEndTime, addr 0x5ebe0f0, size 0x8, virtual false, abstract: false, final false
  inline void set_songEndTime(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockBeatmapData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockBeatmapData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockBeatmapData(MockBeatmapData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockBeatmapData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockBeatmapData(MockBeatmapData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23012 };

  /// [CompilerGenerated]
  /// @brief Field <numberOfLines>k__BackingField, offset: 0x10, size: 0x4, def value: None
  int32_t ____numberOfLines_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <songEndTime>k__BackingField, offset: 0x14, size: 0x4, def value: None
  float_t ____songEndTime_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <leftNotes>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockNoteData*> ____leftNotes_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rightNotes>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockNoteData*> ____rightNotes_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <bombNotes>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockNoteData*> ____bombNotes_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <obstacles>k__BackingField, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockObstacleData*> ____obstacles_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MockBeatmapData, ____numberOfLines_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockBeatmapData, ____songEndTime_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockBeatmapData, ____leftNotes_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockBeatmapData, ____rightNotes_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockBeatmapData, ____bombNotes_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockBeatmapData, ____obstacles_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MockBeatmapData) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
