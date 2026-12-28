#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ShEvalMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ShEvalMode)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct ShEvalMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::ShEvalMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ShEvalMode, "UnityEngine.Rendering.Universal", "ShEvalMode");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.ShEvalMode
struct CORDL_TYPE ShEvalMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ShEvalMode_Unwrapped
  enum struct __ShEvalMode_Unwrapped : int32_t {
    __E_Auto = static_cast<int32_t>(0x0),
    __E_PerVertex = static_cast<int32_t>(0x1),
    __E_Mixed = static_cast<int32_t>(0x2),
    __E_PerPixel = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ShEvalMode_Unwrapped() const noexcept {
    return static_cast<__ShEvalMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ShEvalMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ShEvalMode(int32_t value__) noexcept;

  /// @brief Field Auto value: I32(0)
  static ::UnityEngine::Rendering::Universal::ShEvalMode const Auto;

  /// @brief Field Mixed value: I32(2)
  static ::UnityEngine::Rendering::Universal::ShEvalMode const Mixed;

  /// @brief Field PerPixel value: I32(3)
  static ::UnityEngine::Rendering::Universal::ShEvalMode const PerPixel;

  /// @brief Field PerVertex value: I32(1)
  static ::UnityEngine::Rendering::Universal::ShEvalMode const PerVertex;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12823 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::ShEvalMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::ShEvalMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
