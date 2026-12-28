#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/PivotLocation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PivotLocation)
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct PivotLocation;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::PivotLocation);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::PivotLocation, "UnityEngine.ProBuilder", "PivotLocation");
// Dependencies
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.PivotLocation
struct CORDL_TYPE PivotLocation {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __PivotLocation_Unwrapped
  enum struct __PivotLocation_Unwrapped : int32_t {
    __E_Center = static_cast<int32_t>(0x0),
    __E_FirstVertex = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __PivotLocation_Unwrapped() const noexcept {
    return static_cast<__PivotLocation_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr PivotLocation();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr PivotLocation(int32_t value__) noexcept;

  /// @brief Field Center value: I32(0)
  static ::UnityEngine::ProBuilder::PivotLocation const Center;

  /// @brief Field FirstVertex value: I32(1)
  static ::UnityEngine::ProBuilder::PivotLocation const FirstVertex;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17366 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::PivotLocation, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::PivotLocation) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
