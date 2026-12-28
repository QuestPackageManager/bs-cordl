#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/DebugWireframeMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DebugWireframeMode)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct DebugWireframeMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::DebugWireframeMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::DebugWireframeMode, "UnityEngine.Rendering.Universal", "DebugWireframeMode");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.DebugWireframeMode
struct CORDL_TYPE DebugWireframeMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __DebugWireframeMode_Unwrapped
  enum struct __DebugWireframeMode_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Wireframe = static_cast<int32_t>(0x1),
    __E_SolidWireframe = static_cast<int32_t>(0x2),
    __E_ShadedWireframe = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DebugWireframeMode_Unwrapped() const noexcept {
    return static_cast<__DebugWireframeMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugWireframeMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DebugWireframeMode(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::Rendering::Universal::DebugWireframeMode const None;

  /// @brief Field ShadedWireframe value: I32(3)
  static ::UnityEngine::Rendering::Universal::DebugWireframeMode const ShadedWireframe;

  /// @brief Field SolidWireframe value: I32(2)
  static ::UnityEngine::Rendering::Universal::DebugWireframeMode const SolidWireframe;

  /// @brief Field Wireframe value: I32(1)
  static ::UnityEngine::Rendering::Universal::DebugWireframeMode const Wireframe;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12856 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::DebugWireframeMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::DebugWireframeMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
