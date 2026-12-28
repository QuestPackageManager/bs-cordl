#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/RendererOverrideOption.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RendererOverrideOption)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct RendererOverrideOption;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::RendererOverrideOption);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::RendererOverrideOption, "UnityEngine.Rendering.Universal", "RendererOverrideOption");
// [Obsolete("Renderer override is no longer used, renderers are referenced by index on the pipeline asset. #from(2023.1)")]
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.RendererOverrideOption
struct CORDL_TYPE RendererOverrideOption {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RendererOverrideOption_Unwrapped
  enum struct __RendererOverrideOption_Unwrapped : int32_t {
    __E_Custom = static_cast<int32_t>(0x0),
    __E_UsePipelineSettings = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RendererOverrideOption_Unwrapped() const noexcept {
    return static_cast<__RendererOverrideOption_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RendererOverrideOption();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RendererOverrideOption(int32_t value__) noexcept;

  /// @brief Field Custom value: I32(0)
  static ::UnityEngine::Rendering::Universal::RendererOverrideOption const Custom;

  /// @brief Field UsePipelineSettings value: I32(1)
  static ::UnityEngine::Rendering::Universal::RendererOverrideOption const UsePipelineSettings;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13241 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::RendererOverrideOption, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::RendererOverrideOption) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
