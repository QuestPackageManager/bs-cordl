#pragma once
// IWYU pragma private; include "UnityEngine/SpriteSortPoint.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SpriteSortPoint)
// Forward declare root types
namespace UnityEngine {
struct SpriteSortPoint;
}
// Write type traits
MARK_VAL_T(::UnityEngine::SpriteSortPoint);
DEFINE_IL2CPP_CLASS(::UnityEngine::SpriteSortPoint, "UnityEngine", "SpriteSortPoint");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.SpriteSortPoint
struct CORDL_TYPE SpriteSortPoint {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SpriteSortPoint_Unwrapped
  enum struct __SpriteSortPoint_Unwrapped : int32_t {
    __E_Center = static_cast<int32_t>(0x0),
    __E_Pivot = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SpriteSortPoint_Unwrapped() const noexcept {
    return static_cast<__SpriteSortPoint_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteSortPoint();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SpriteSortPoint(int32_t value__) noexcept;

  /// @brief Field Center value: I32(0)
  static ::UnityEngine::SpriteSortPoint const Center;

  /// @brief Field Pivot value: I32(1)
  static ::UnityEngine::SpriteSortPoint const Pivot;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9628 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::SpriteSortPoint, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::SpriteSortPoint) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
