#pragma once
// IWYU pragma private; include "UnityEngine/FrustumPlanes.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(FrustumPlanes)
// Forward declare root types
namespace UnityEngine {
struct FrustumPlanes;
}
// Write type traits
MARK_VAL_T(::UnityEngine::FrustumPlanes);
DEFINE_IL2CPP_CLASS(::UnityEngine::FrustumPlanes, "UnityEngine", "FrustumPlanes");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.FrustumPlanes
struct CORDL_TYPE FrustumPlanes {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr FrustumPlanes();

  // Ctor Parameters [CppParam { name: "left", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "right", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "bottom", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "top", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "zNear", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "zFar", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr FrustumPlanes(float_t left, float_t right, float_t bottom, float_t top, float_t zNear, float_t zFar) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9845 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field left, offset: 0x0, size: 0x4, def value: None
  float_t left;

  /// @brief Field right, offset: 0x4, size: 0x4, def value: None
  float_t right;

  /// @brief Field bottom, offset: 0x8, size: 0x4, def value: None
  float_t bottom;

  /// @brief Field top, offset: 0xc, size: 0x4, def value: None
  float_t top;

  /// @brief Field zNear, offset: 0x10, size: 0x4, def value: None
  float_t zNear;

  /// @brief Field zFar, offset: 0x14, size: 0x4, def value: None
  float_t zFar;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::FrustumPlanes, left) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::FrustumPlanes, right) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::FrustumPlanes, bottom) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::FrustumPlanes, top) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::FrustumPlanes, zNear) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::FrustumPlanes, zFar) == 0x14, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::FrustumPlanes) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
