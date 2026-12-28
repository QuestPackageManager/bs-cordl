#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/SoftShadowQuality.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SoftShadowQuality)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct SoftShadowQuality;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::SoftShadowQuality);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::SoftShadowQuality, "UnityEngine.Rendering.Universal", "SoftShadowQuality");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.SoftShadowQuality
struct CORDL_TYPE SoftShadowQuality {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SoftShadowQuality_Unwrapped
  enum struct __SoftShadowQuality_Unwrapped : int32_t {
    __E_UsePipelineSettings = static_cast<int32_t>(0x0),
    __E_Low = static_cast<int32_t>(0x1),
    __E_Medium = static_cast<int32_t>(0x2),
    __E_High = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SoftShadowQuality_Unwrapped() const noexcept {
    return static_cast<__SoftShadowQuality_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SoftShadowQuality();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SoftShadowQuality(int32_t value__) noexcept;

  /// @brief Field High value: I32(3)
  static ::UnityEngine::Rendering::Universal::SoftShadowQuality const High;

  /// @brief Field Low value: I32(1)
  static ::UnityEngine::Rendering::Universal::SoftShadowQuality const Low;

  /// @brief Field Medium value: I32(2)
  static ::UnityEngine::Rendering::Universal::SoftShadowQuality const Medium;

  /// @brief Field UsePipelineSettings value: I32(0)
  static ::UnityEngine::Rendering::Universal::SoftShadowQuality const UsePipelineSettings;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12807 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::SoftShadowQuality, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::SoftShadowQuality) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
