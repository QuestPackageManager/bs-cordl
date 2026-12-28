#pragma once
// IWYU pragma private; include "GlobalNamespace/Ray2DExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Ray2DExtensions)
namespace UnityEngine {
struct Ray2D;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace GlobalNamespace {
class Ray2DExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Ray2DExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Ray2DExtensions*, "", "Ray2DExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: Ray2DExtensions
class CORDL_TYPE Ray2DExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method CircleIntersections, addr 0x35c107c, size 0x120, virtual false, abstract: false, final false
  static inline int32_t CircleIntersections(::UnityEngine::Ray2D ray, ::UnityEngine::Vector2 circleCenter, float_t radius, ::ArrayW<float_t> distances);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Ray2DExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Ray2DExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Ray2DExtensions(Ray2DExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Ray2DExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Ray2DExtensions(Ray2DExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21387 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::Ray2DExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
