#pragma once
// IWYU pragma private; include "UnityEngine/FilterMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FilterMode)
// Forward declare root types
namespace UnityEngine {
struct FilterMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::FilterMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::FilterMode, "UnityEngine", "FilterMode");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.FilterMode
struct CORDL_TYPE FilterMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __FilterMode_Unwrapped
  enum struct __FilterMode_Unwrapped : int32_t {
    __E_Point = static_cast<int32_t>(0x0),
    __E_Bilinear = static_cast<int32_t>(0x1),
    __E_Trilinear = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __FilterMode_Unwrapped() const noexcept {
    return static_cast<__FilterMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr FilterMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr FilterMode(int32_t value__) noexcept;

  /// @brief Field Bilinear value: I32(1)
  static ::UnityEngine::FilterMode const Bilinear;

  /// @brief Field Point value: I32(0)
  static ::UnityEngine::FilterMode const Point;

  /// @brief Field Trilinear value: I32(2)
  static ::UnityEngine::FilterMode const Trilinear;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9783 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::FilterMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::FilterMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
