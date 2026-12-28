#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ImageUpscalingFilter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ImageUpscalingFilter)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct ImageUpscalingFilter;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::ImageUpscalingFilter);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ImageUpscalingFilter, "UnityEngine.Rendering.Universal", "ImageUpscalingFilter");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.ImageUpscalingFilter
struct CORDL_TYPE ImageUpscalingFilter {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ImageUpscalingFilter_Unwrapped
  enum struct __ImageUpscalingFilter_Unwrapped : int32_t {
    __E_Linear = static_cast<int32_t>(0x0),
    __E_Point = static_cast<int32_t>(0x1),
    __E_FSR = static_cast<int32_t>(0x2),
    __E_STP = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ImageUpscalingFilter_Unwrapped() const noexcept {
    return static_cast<__ImageUpscalingFilter_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ImageUpscalingFilter();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ImageUpscalingFilter(int32_t value__) noexcept;

  /// @brief Field FSR value: I32(2)
  static ::UnityEngine::Rendering::Universal::ImageUpscalingFilter const FSR;

  /// @brief Field Linear value: I32(0)
  static ::UnityEngine::Rendering::Universal::ImageUpscalingFilter const Linear;

  /// @brief Field Point value: I32(1)
  static ::UnityEngine::Rendering::Universal::ImageUpscalingFilter const Point;

  /// @brief Field STP value: I32(3)
  static ::UnityEngine::Rendering::Universal::ImageUpscalingFilter const STP;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13263 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::ImageUpscalingFilter, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::ImageUpscalingFilter) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
