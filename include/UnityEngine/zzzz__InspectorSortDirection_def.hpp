#pragma once
// IWYU pragma private; include "UnityEngine/InspectorSortDirection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InspectorSortDirection)
// Forward declare root types
namespace UnityEngine {
struct InspectorSortDirection;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InspectorSortDirection);
DEFINE_IL2CPP_CLASS(::UnityEngine::InspectorSortDirection, "UnityEngine", "InspectorSortDirection");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.InspectorSortDirection
struct CORDL_TYPE InspectorSortDirection {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InspectorSortDirection_Unwrapped
  enum struct __InspectorSortDirection_Unwrapped : int32_t {
    __E_Ascending = static_cast<int32_t>(0x0),
    __E_Descending = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InspectorSortDirection_Unwrapped() const noexcept {
    return static_cast<__InspectorSortDirection_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InspectorSortDirection();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InspectorSortDirection(int32_t value__) noexcept;

  /// @brief Field Ascending value: I32(0)
  static ::UnityEngine::InspectorSortDirection const Ascending;

  /// @brief Field Descending value: I32(1)
  static ::UnityEngine::InspectorSortDirection const Descending;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9941 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InspectorSortDirection, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InspectorSortDirection) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
