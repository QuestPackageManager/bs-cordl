#pragma once
// IWYU pragma private; include "BeatmapSaveDataVersion4/SpawnRotation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatmapSaveDataCommon/zzzz__ExecutionTime_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(SpawnRotation)
// Forward declare root types
namespace BeatmapSaveDataVersion4 {
struct SpawnRotation;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataVersion4::SpawnRotation);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataVersion4::SpawnRotation, "BeatmapSaveDataVersion4", "SpawnRotation");
// Dependencies BeatmapSaveDataCommon.ExecutionTime
namespace BeatmapSaveDataVersion4 {
// Is value type: true
// CS Name: BeatmapSaveDataVersion4.SpawnRotation
struct CORDL_TYPE SpawnRotation {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpawnRotation();

  // Ctor Parameters [CppParam { name: "t", ty: "::BeatmapSaveDataCommon::ExecutionTime", modifiers: "", def_value: None, comment: None }, CppParam { name: "r", ty: "float_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr SpawnRotation(::BeatmapSaveDataCommon::ExecutionTime t, float_t r) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14821 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field t, offset: 0x0, size: 0x4, def value: None
  ::BeatmapSaveDataCommon::ExecutionTime t;

  /// @brief Field r, offset: 0x4, size: 0x4, def value: None
  float_t r;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataVersion4::SpawnRotation, t) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion4::SpawnRotation, r) == 0x4, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataVersion4::SpawnRotation) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataVersion4
