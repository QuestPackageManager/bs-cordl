#pragma once
// IWYU pragma private; include "BeatmapSaveDataCommon/SliderMidAnchorMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SliderMidAnchorMode)
// Forward declare root types
namespace BeatmapSaveDataCommon {
struct SliderMidAnchorMode;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataCommon::SliderMidAnchorMode);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataCommon::SliderMidAnchorMode, "BeatmapSaveDataCommon", "SliderMidAnchorMode");
// Dependencies
namespace BeatmapSaveDataCommon {
// Is value type: true
// CS Name: BeatmapSaveDataCommon.SliderMidAnchorMode
struct CORDL_TYPE SliderMidAnchorMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SliderMidAnchorMode_Unwrapped
  enum struct __SliderMidAnchorMode_Unwrapped : int32_t {
    __E_Straight = static_cast<int32_t>(0x0),
    __E_Clockwise = static_cast<int32_t>(0x1),
    __E_CounterClockwise = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SliderMidAnchorMode_Unwrapped() const noexcept {
    return static_cast<__SliderMidAnchorMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SliderMidAnchorMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SliderMidAnchorMode(int32_t value__) noexcept;

  /// @brief Field Clockwise value: I32(1)
  static ::BeatmapSaveDataCommon::SliderMidAnchorMode const Clockwise;

  /// @brief Field CounterClockwise value: I32(2)
  static ::BeatmapSaveDataCommon::SliderMidAnchorMode const CounterClockwise;

  /// @brief Field Straight value: I32(0)
  static ::BeatmapSaveDataCommon::SliderMidAnchorMode const Straight;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14896 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataCommon::SliderMidAnchorMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataCommon::SliderMidAnchorMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataCommon
