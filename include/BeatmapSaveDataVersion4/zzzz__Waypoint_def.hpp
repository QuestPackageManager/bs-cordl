#pragma once
// IWYU pragma private; include "BeatmapSaveDataVersion4/Waypoint.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatmapSaveDataCommon/zzzz__OffsetDirection_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Waypoint)
// Forward declare root types
namespace BeatmapSaveDataVersion4 {
struct Waypoint;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataVersion4::Waypoint);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataVersion4::Waypoint, "BeatmapSaveDataVersion4", "Waypoint");
// Dependencies BeatmapSaveDataCommon.OffsetDirection
namespace BeatmapSaveDataVersion4 {
// Is value type: true
// CS Name: BeatmapSaveDataVersion4.Waypoint
struct CORDL_TYPE Waypoint {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr Waypoint();

  // Ctor Parameters [CppParam { name: "x", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "y", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "o", ty: "::BeatmapSaveDataCommon::OffsetDirection", modifiers: "", def_value: None, comment: None }]
  constexpr Waypoint(int32_t x, int32_t y, ::BeatmapSaveDataCommon::OffsetDirection o) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14819 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field x, offset: 0x0, size: 0x4, def value: None
  int32_t x;

  /// @brief Field y, offset: 0x4, size: 0x4, def value: None
  int32_t y;

  /// @brief Field o, offset: 0x8, size: 0x4, def value: None
  ::BeatmapSaveDataCommon::OffsetDirection o;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataVersion4::Waypoint, x) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion4::Waypoint, y) == 0x4, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion4::Waypoint, o) == 0x8, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataVersion4::Waypoint) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataVersion4
