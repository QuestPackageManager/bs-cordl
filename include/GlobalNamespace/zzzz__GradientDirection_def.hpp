#pragma once
// IWYU pragma private; include "GlobalNamespace/GradientDirection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GradientDirection)
// Forward declare root types
namespace GlobalNamespace {
struct GradientDirection;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::GradientDirection);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GradientDirection, "", "GradientDirection");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: GradientDirection
struct CORDL_TYPE GradientDirection {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __GradientDirection_Unwrapped
  enum struct __GradientDirection_Unwrapped : int32_t {
    __E_Horizontal = static_cast<int32_t>(0x0),
    __E_Vertical = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __GradientDirection_Unwrapped() const noexcept {
    return static_cast<__GradientDirection_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr GradientDirection();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr GradientDirection(int32_t value__) noexcept;

  /// @brief Field Horizontal value: I32(0)
  static ::GlobalNamespace::GradientDirection const Horizontal;

  /// @brief Field Vertical value: I32(1)
  static ::GlobalNamespace::GradientDirection const Vertical;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23910 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GradientDirection, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GradientDirection) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
