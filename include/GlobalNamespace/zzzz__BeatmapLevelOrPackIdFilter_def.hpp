#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapLevelOrPackIdFilter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BeatmapLevelOrPackIdFilter)
// Forward declare root types
namespace GlobalNamespace {
struct BeatmapLevelOrPackIdFilter;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::BeatmapLevelOrPackIdFilter);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapLevelOrPackIdFilter, "", "BeatmapLevelOrPackIdFilter");
// [Flags]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: BeatmapLevelOrPackIdFilter
struct CORDL_TYPE BeatmapLevelOrPackIdFilter {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BeatmapLevelOrPackIdFilter_Unwrapped
  enum struct __BeatmapLevelOrPackIdFilter_Unwrapped : int32_t {
    __E_Packs = static_cast<int32_t>(0x1),
    __E_Levels = static_cast<int32_t>(0x2),
    __E_Empty = static_cast<int32_t>(0x4),
    __E_AllNonEmpty = static_cast<int32_t>(0x3),
    __E_All = static_cast<int32_t>(0x7),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BeatmapLevelOrPackIdFilter_Unwrapped() const noexcept {
    return static_cast<__BeatmapLevelOrPackIdFilter_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapLevelOrPackIdFilter();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BeatmapLevelOrPackIdFilter(int32_t value__) noexcept;

  /// @brief Field All value: I32(7)
  static ::GlobalNamespace::BeatmapLevelOrPackIdFilter const All;

  /// @brief Field AllNonEmpty value: I32(3)
  static ::GlobalNamespace::BeatmapLevelOrPackIdFilter const AllNonEmpty;

  /// @brief Field Empty value: I32(4)
  static ::GlobalNamespace::BeatmapLevelOrPackIdFilter const Empty;

  /// @brief Field Levels value: I32(2)
  static ::GlobalNamespace::BeatmapLevelOrPackIdFilter const Levels;

  /// @brief Field Packs value: I32(1)
  static ::GlobalNamespace::BeatmapLevelOrPackIdFilter const Packs;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14656 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapLevelOrPackIdFilter, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapLevelOrPackIdFilter) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
