#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ImageScalingMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ImageScalingMode)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct ImageScalingMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::ImageScalingMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ImageScalingMode, "UnityEngine.Rendering.Universal", "ImageScalingMode");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.ImageScalingMode
struct CORDL_TYPE ImageScalingMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ImageScalingMode_Unwrapped
  enum struct __ImageScalingMode_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Upscaling = static_cast<int32_t>(0x1),
    __E_Downscaling = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ImageScalingMode_Unwrapped() const noexcept {
    return static_cast<__ImageScalingMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ImageScalingMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ImageScalingMode(int32_t value__) noexcept;

  /// @brief Field Downscaling value: I32(2)
  static ::UnityEngine::Rendering::Universal::ImageScalingMode const Downscaling;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::Rendering::Universal::ImageScalingMode const None;

  /// @brief Field Upscaling value: I32(1)
  static ::UnityEngine::Rendering::Universal::ImageScalingMode const Upscaling;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13262 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::ImageScalingMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::ImageScalingMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
