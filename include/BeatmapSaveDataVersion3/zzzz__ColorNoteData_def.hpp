#pragma once
// IWYU pragma private; include "BeatmapSaveDataVersion3/ColorNoteData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatmapSaveDataCommon/zzzz__NoteColorType_def.hpp"
#include "BeatmapSaveDataCommon/zzzz__NoteCutDirection_def.hpp"
#include "BeatmapSaveDataVersion3/zzzz__BeatmapSaveDataItem_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorNoteData)
namespace BeatmapSaveDataCommon {
struct NoteColorType;
}
namespace BeatmapSaveDataCommon {
struct NoteCutDirection;
}
// Forward declare root types
namespace BeatmapSaveDataVersion3 {
class ColorNoteData;
}
// Write type traits
MARK_REF_T(::BeatmapSaveDataVersion3::ColorNoteData*);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataVersion3::ColorNoteData*, "BeatmapSaveDataVersion3", "ColorNoteData");
// Dependencies BeatmapSaveDataCommon.NoteColorType, BeatmapSaveDataCommon.NoteCutDirection, BeatmapSaveDataVersion3.BeatmapSaveDataItem
namespace BeatmapSaveDataVersion3 {
// Is value type: false
// CS Name: BeatmapSaveDataVersion3.ColorNoteData
class CORDL_TYPE ColorNoteData : public ::BeatmapSaveDataVersion3::BeatmapSaveDataItem {
public:
  // Declarations
  /// @brief Field a, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_a, put = __cordl_internal_set_a)) int32_t a;

  __declspec(property(get = get_angleOffset)) int32_t angleOffset;

  /// @brief Field c, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_c, put = __cordl_internal_set_c)) ::BeatmapSaveDataCommon::NoteColorType c;

  __declspec(property(get = get_color)) ::BeatmapSaveDataCommon::NoteColorType color;

  __declspec(property(get = get_cutDirection)) ::BeatmapSaveDataCommon::NoteCutDirection cutDirection;

  /// @brief Field d, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_d, put = __cordl_internal_set_d)) ::BeatmapSaveDataCommon::NoteCutDirection d;

  __declspec(property(get = get_layer)) int32_t layer;

  __declspec(property(get = get_line)) int32_t line;

  /// @brief Field x, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_x, put = __cordl_internal_set_x)) int32_t x;

  /// @brief Field y, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_y, put = __cordl_internal_set_y)) int32_t y;

  static inline ::BeatmapSaveDataVersion3::ColorNoteData* New_ctor(float_t beat, int32_t line, int32_t layer, ::BeatmapSaveDataCommon::NoteColorType color,
                                                                   ::BeatmapSaveDataCommon::NoteCutDirection cutDirection, int32_t angleOffset);

  constexpr int32_t const& __cordl_internal_get_a() const;

  constexpr int32_t& __cordl_internal_get_a();

  constexpr ::BeatmapSaveDataCommon::NoteColorType const& __cordl_internal_get_c() const;

  constexpr ::BeatmapSaveDataCommon::NoteColorType& __cordl_internal_get_c();

  constexpr ::BeatmapSaveDataCommon::NoteCutDirection const& __cordl_internal_get_d() const;

  constexpr ::BeatmapSaveDataCommon::NoteCutDirection& __cordl_internal_get_d();

  constexpr int32_t const& __cordl_internal_get_x() const;

  constexpr int32_t& __cordl_internal_get_x();

  constexpr int32_t const& __cordl_internal_get_y() const;

  constexpr int32_t& __cordl_internal_get_y();

  constexpr void __cordl_internal_set_a(int32_t value);

  constexpr void __cordl_internal_set_c(::BeatmapSaveDataCommon::NoteColorType value);

  constexpr void __cordl_internal_set_d(::BeatmapSaveDataCommon::NoteCutDirection value);

  constexpr void __cordl_internal_set_x(int32_t value);

  constexpr void __cordl_internal_set_y(int32_t value);

  /// @brief Method .ctor, addr 0x3a01da0, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(float_t beat, int32_t line, int32_t layer, ::BeatmapSaveDataCommon::NoteColorType color, ::BeatmapSaveDataCommon::NoteCutDirection cutDirection, int32_t angleOffset);

  /// @brief Method get_angleOffset, addr 0x3a01d88, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_angleOffset();

  /// @brief Method get_color, addr 0x3a01d90, size 0x8, virtual false, abstract: false, final false
  inline ::BeatmapSaveDataCommon::NoteColorType get_color();

  /// @brief Method get_cutDirection, addr 0x3a01d98, size 0x8, virtual false, abstract: false, final false
  inline ::BeatmapSaveDataCommon::NoteCutDirection get_cutDirection();

  /// @brief Method get_layer, addr 0x3a01d80, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_layer();

  /// @brief Method get_line, addr 0x3a01d78, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_line();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorNoteData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorNoteData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorNoteData(ColorNoteData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorNoteData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorNoteData(ColorNoteData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14855 };

  /// [SerializeField]
  /// @brief Field x, offset: 0x14, size: 0x4, def value: None
  int32_t ___x;

  /// [SerializeField]
  /// @brief Field y, offset: 0x18, size: 0x4, def value: None
  int32_t ___y;

  /// [SerializeField]
  /// @brief Field a, offset: 0x1c, size: 0x4, def value: None
  int32_t ___a;

  /// [SerializeField]
  /// @brief Field c, offset: 0x20, size: 0x4, def value: None
  ::BeatmapSaveDataCommon::NoteColorType ___c;

  /// [SerializeField]
  /// @brief Field d, offset: 0x24, size: 0x4, def value: None
  ::BeatmapSaveDataCommon::NoteCutDirection ___d;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataVersion3::ColorNoteData, ___x) == 0x14, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion3::ColorNoteData, ___y) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion3::ColorNoteData, ___a) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion3::ColorNoteData, ___c) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion3::ColorNoteData, ___d) == 0x24, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataVersion3::ColorNoteData) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataVersion3
