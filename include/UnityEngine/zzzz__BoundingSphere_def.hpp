#pragma once
// IWYU pragma private; include "UnityEngine/BoundingSphere.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(BoundingSphere)
// Forward declare root types
namespace UnityEngine {
struct BoundingSphere;
}
// Write type traits
MARK_VAL_T(::UnityEngine::BoundingSphere);
DEFINE_IL2CPP_CLASS(::UnityEngine::BoundingSphere, "UnityEngine", "BoundingSphere");
// Dependencies UnityEngine.Vector3
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.BoundingSphere
struct CORDL_TYPE BoundingSphere {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr BoundingSphere();

  // Ctor Parameters [CppParam { name: "position", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "radius", ty: "float_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr BoundingSphere(::UnityEngine::Vector3 position, float_t radius) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9668 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field position, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 position;

  /// @brief Field radius, offset: 0xc, size: 0x4, def value: None
  float_t radius;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::BoundingSphere, position) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::BoundingSphere, radius) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::BoundingSphere) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
