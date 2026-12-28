#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/ColorGradientMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorGradientMode)
// Forward declare root types
namespace UnityEngine::TextCore::Text {
struct ColorGradientMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::Text::ColorGradientMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::ColorGradientMode, "UnityEngine.TextCore.Text", "ColorGradientMode");
// Dependencies
namespace UnityEngine::TextCore::Text {
// Is value type: true
// CS Name: UnityEngine.TextCore.Text.ColorGradientMode
struct CORDL_TYPE ColorGradientMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ColorGradientMode_Unwrapped
  enum struct __ColorGradientMode_Unwrapped : int32_t {
    __E_Single = static_cast<int32_t>(0x0),
    __E_HorizontalGradient = static_cast<int32_t>(0x1),
    __E_VerticalGradient = static_cast<int32_t>(0x2),
    __E_FourCornersGradient = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ColorGradientMode_Unwrapped() const noexcept {
    return static_cast<__ColorGradientMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorGradientMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ColorGradientMode(int32_t value__) noexcept;

  /// @brief Field FourCornersGradient value: I32(3)
  static ::UnityEngine::TextCore::Text::ColorGradientMode const FourCornersGradient;

  /// @brief Field HorizontalGradient value: I32(1)
  static ::UnityEngine::TextCore::Text::ColorGradientMode const HorizontalGradient;

  /// @brief Field Single value: I32(0)
  static ::UnityEngine::TextCore::Text::ColorGradientMode const Single;

  /// @brief Field VerticalGradient value: I32(2)
  static ::UnityEngine::TextCore::Text::ColorGradientMode const VerticalGradient;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17869 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::ColorGradientMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::ColorGradientMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
