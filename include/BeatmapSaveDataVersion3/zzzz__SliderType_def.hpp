#pragma once
// IWYU pragma private; include "BeatmapSaveDataVersion3/SliderType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SliderType)
// Forward declare root types
namespace BeatmapSaveDataVersion3 {
struct SliderType;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataVersion3::SliderType);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataVersion3::SliderType, "BeatmapSaveDataVersion3", "SliderType");
// Dependencies
namespace BeatmapSaveDataVersion3 {
// Is value type: true
// CS Name: BeatmapSaveDataVersion3.SliderType
struct CORDL_TYPE SliderType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SliderType_Unwrapped
  enum struct __SliderType_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_Burst = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SliderType_Unwrapped() const noexcept {
    return static_cast<__SliderType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SliderType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SliderType(int32_t value__) noexcept;

  /// @brief Field Burst value: I32(1)
  static ::BeatmapSaveDataVersion3::SliderType const Burst;

  /// @brief Field Normal value: I32(0)
  static ::BeatmapSaveDataVersion3::SliderType const Normal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14858 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataVersion3::SliderType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataVersion3::SliderType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataVersion3
