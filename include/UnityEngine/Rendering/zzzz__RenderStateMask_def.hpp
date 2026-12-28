#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderStateMask.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderStateMask)
// Forward declare root types
namespace UnityEngine::Rendering {
struct RenderStateMask;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderStateMask);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderStateMask, "UnityEngine.Rendering", "RenderStateMask");
// [Flags]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderStateMask
struct CORDL_TYPE RenderStateMask {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderStateMask_Unwrapped
  enum struct __RenderStateMask_Unwrapped : int32_t {
    __E_Nothing = static_cast<int32_t>(0x0),
    __E_Blend = static_cast<int32_t>(0x1),
    __E_Raster = static_cast<int32_t>(0x2),
    __E_Depth = static_cast<int32_t>(0x4),
    __E_Stencil = static_cast<int32_t>(0x8),
    __E_Everything = static_cast<int32_t>(0xf),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderStateMask_Unwrapped() const noexcept {
    return static_cast<__RenderStateMask_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderStateMask();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderStateMask(int32_t value__) noexcept;

  /// @brief Field Blend value: I32(1)
  static ::UnityEngine::Rendering::RenderStateMask const Blend;

  /// @brief Field Depth value: I32(4)
  static ::UnityEngine::Rendering::RenderStateMask const Depth;

  /// @brief Field Everything value: I32(15)
  static ::UnityEngine::Rendering::RenderStateMask const Everything;

  /// @brief Field Nothing value: I32(0)
  static ::UnityEngine::Rendering::RenderStateMask const Nothing;

  /// @brief Field Raster value: I32(2)
  static ::UnityEngine::Rendering::RenderStateMask const Raster;

  /// @brief Field Stencil value: I32(8)
  static ::UnityEngine::Rendering::RenderStateMask const Stencil;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10435 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderStateMask, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderStateMask) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
