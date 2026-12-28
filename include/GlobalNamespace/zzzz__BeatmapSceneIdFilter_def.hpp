#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapSceneIdFilter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BeatmapSceneIdFilter)
// Forward declare root types
namespace GlobalNamespace {
struct BeatmapSceneIdFilter;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::BeatmapSceneIdFilter);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapSceneIdFilter, "", "BeatmapSceneIdFilter");
// [Flags]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: BeatmapSceneIdFilter
struct CORDL_TYPE BeatmapSceneIdFilter {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BeatmapSceneIdFilter_Unwrapped
  enum struct __BeatmapSceneIdFilter_Unwrapped : int32_t {
    __E_Empty = static_cast<int32_t>(0x1),
    __E_Game = static_cast<int32_t>(0x2),
    __E_Environment = static_cast<int32_t>(0x4),
    __E_All = static_cast<int32_t>(0x7),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BeatmapSceneIdFilter_Unwrapped() const noexcept {
    return static_cast<__BeatmapSceneIdFilter_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapSceneIdFilter();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BeatmapSceneIdFilter(int32_t value__) noexcept;

  /// @brief Field All value: I32(7)
  static ::GlobalNamespace::BeatmapSceneIdFilter const All;

  /// @brief Field Empty value: I32(1)
  static ::GlobalNamespace::BeatmapSceneIdFilter const Empty;

  /// @brief Field Environment value: I32(4)
  static ::GlobalNamespace::BeatmapSceneIdFilter const Environment;

  /// @brief Field Game value: I32(2)
  static ::GlobalNamespace::BeatmapSceneIdFilter const Game;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22213 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapSceneIdFilter, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapSceneIdFilter) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
