#pragma once
// IWYU pragma private; include "UnityEngine/IMECompositionMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IMECompositionMode)
// Forward declare root types
namespace UnityEngine {
struct IMECompositionMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::IMECompositionMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::IMECompositionMode, "UnityEngine", "IMECompositionMode");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.IMECompositionMode
struct CORDL_TYPE IMECompositionMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __IMECompositionMode_Unwrapped
  enum struct __IMECompositionMode_Unwrapped : int32_t {
    __E_Auto = static_cast<int32_t>(0x0),
    __E_On = static_cast<int32_t>(0x1),
    __E_Off = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __IMECompositionMode_Unwrapped() const noexcept {
    return static_cast<__IMECompositionMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr IMECompositionMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr IMECompositionMode(int32_t value__) noexcept;

  /// @brief Field Auto value: I32(0)
  static ::UnityEngine::IMECompositionMode const Auto;

  /// @brief Field Off value: I32(2)
  static ::UnityEngine::IMECompositionMode const Off;

  /// @brief Field On value: I32(1)
  static ::UnityEngine::IMECompositionMode const On;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23255 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::IMECompositionMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::IMECompositionMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
