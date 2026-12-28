#pragma once
// IWYU pragma private; include "BeatmapSaveDataVersion2_6_0AndEarlier/ColorType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorType)
// Forward declare root types
namespace BeatmapSaveDataVersion2_6_0AndEarlier {
struct ColorType;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType, "BeatmapSaveDataVersion2_6_0AndEarlier", "ColorType");
// Dependencies
namespace BeatmapSaveDataVersion2_6_0AndEarlier {
// Is value type: true
// CS Name: BeatmapSaveDataVersion2_6_0AndEarlier.ColorType
struct CORDL_TYPE ColorType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ColorType_Unwrapped
  enum struct __ColorType_Unwrapped : int32_t {
    __E_ColorA = static_cast<int32_t>(0x0),
    __E_ColorB = static_cast<int32_t>(0x1),
    __E_None = static_cast<int32_t>(0xffffffff),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ColorType_Unwrapped() const noexcept {
    return static_cast<__ColorType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ColorType(int32_t value__) noexcept;

  /// @brief Field ColorA value: I32(0)
  static ::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType const ColorA;

  /// @brief Field ColorB value: I32(1)
  static ::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType const ColorB;

  /// @brief Field None value: I32(-1)
  static ::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType const None;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14867 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataVersion2_6_0AndEarlier::ColorType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataVersion2_6_0AndEarlier
