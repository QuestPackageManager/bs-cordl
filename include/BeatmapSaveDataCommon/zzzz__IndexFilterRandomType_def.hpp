#pragma once
// IWYU pragma private; include "BeatmapSaveDataCommon/IndexFilterRandomType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IndexFilterRandomType)
// Forward declare root types
namespace BeatmapSaveDataCommon {
struct IndexFilterRandomType;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataCommon::IndexFilterRandomType);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataCommon::IndexFilterRandomType, "BeatmapSaveDataCommon", "IndexFilterRandomType");
// [Flags]
// Dependencies
namespace BeatmapSaveDataCommon {
// Is value type: true
// CS Name: BeatmapSaveDataCommon.IndexFilterRandomType
struct CORDL_TYPE IndexFilterRandomType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __IndexFilterRandomType_Unwrapped
  enum struct __IndexFilterRandomType_Unwrapped : int32_t {
    __E_NoRandom = static_cast<int32_t>(0x0),
    __E_KeepOrder = static_cast<int32_t>(0x1),
    __E_RandomElements = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __IndexFilterRandomType_Unwrapped() const noexcept {
    return static_cast<__IndexFilterRandomType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr IndexFilterRandomType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr IndexFilterRandomType(int32_t value__) noexcept;

  /// @brief Field KeepOrder value: I32(1)
  static ::BeatmapSaveDataCommon::IndexFilterRandomType const KeepOrder;

  /// @brief Field NoRandom value: I32(0)
  static ::BeatmapSaveDataCommon::IndexFilterRandomType const NoRandom;

  /// @brief Field RandomElements value: I32(2)
  static ::BeatmapSaveDataCommon::IndexFilterRandomType const RandomElements;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14888 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataCommon::IndexFilterRandomType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataCommon::IndexFilterRandomType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataCommon
