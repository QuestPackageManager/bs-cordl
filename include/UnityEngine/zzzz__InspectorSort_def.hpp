#pragma once
// IWYU pragma private; include "UnityEngine/InspectorSort.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InspectorSort)
// Forward declare root types
namespace UnityEngine {
struct InspectorSort;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InspectorSort);
DEFINE_IL2CPP_CLASS(::UnityEngine::InspectorSort, "UnityEngine", "InspectorSort");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.InspectorSort
struct CORDL_TYPE InspectorSort {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InspectorSort_Unwrapped
  enum struct __InspectorSort_Unwrapped : int32_t {
    __E_ByName = static_cast<int32_t>(0x0),
    __E_ByValue = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InspectorSort_Unwrapped() const noexcept {
    return static_cast<__InspectorSort_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InspectorSort();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InspectorSort(int32_t value__) noexcept;

  /// @brief Field ByName value: I32(0)
  static ::UnityEngine::InspectorSort const ByName;

  /// @brief Field ByValue value: I32(1)
  static ::UnityEngine::InspectorSort const ByValue;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9940 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InspectorSort, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InspectorSort) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
