#pragma once
// IWYU pragma private; include "UnityEngine/WeightedMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(WeightedMode)
// Forward declare root types
namespace UnityEngine {
struct WeightedMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::WeightedMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::WeightedMode, "UnityEngine", "WeightedMode");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.WeightedMode
struct CORDL_TYPE WeightedMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __WeightedMode_Unwrapped
  enum struct __WeightedMode_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_In = static_cast<int32_t>(0x1),
    __E_Out = static_cast<int32_t>(0x2),
    __E_Both = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __WeightedMode_Unwrapped() const noexcept {
    return static_cast<__WeightedMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr WeightedMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr WeightedMode(int32_t value__) noexcept;

  /// @brief Field Both value: I32(3)
  static ::UnityEngine::WeightedMode const Both;

  /// @brief Field In value: I32(1)
  static ::UnityEngine::WeightedMode const In;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::WeightedMode const None;

  /// @brief Field Out value: I32(2)
  static ::UnityEngine::WeightedMode const Out;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9632 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::WeightedMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::WeightedMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
