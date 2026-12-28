#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Poly2Tri/TriangulationMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TriangulationMode)
// Forward declare root types
namespace UnityEngine::ProBuilder::Poly2Tri {
struct TriangulationMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode, "UnityEngine.ProBuilder.Poly2Tri", "TriangulationMode");
// Dependencies
namespace UnityEngine::ProBuilder::Poly2Tri {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.Poly2Tri.TriangulationMode
struct CORDL_TYPE TriangulationMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __TriangulationMode_Unwrapped
  enum struct __TriangulationMode_Unwrapped : int32_t {
    __E_Unconstrained = static_cast<int32_t>(0x0),
    __E_Constrained = static_cast<int32_t>(0x1),
    __E_Polygon = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TriangulationMode_Unwrapped() const noexcept {
    return static_cast<__TriangulationMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TriangulationMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TriangulationMode(int32_t value__) noexcept;

  /// @brief Field Constrained value: I32(1)
  static ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode const Constrained;

  /// @brief Field Polygon value: I32(2)
  static ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode const Polygon;

  /// @brief Field Unconstrained value: I32(0)
  static ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode const Unconstrained;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22565 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Poly2Tri
