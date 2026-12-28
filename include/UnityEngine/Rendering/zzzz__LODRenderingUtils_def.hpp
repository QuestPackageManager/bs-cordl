#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/LODRenderingUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(LODRenderingUtils)
namespace UnityEngine::Rendering {
struct LODParameters;
}
namespace UnityEngine {
class LODGroup;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class LODRenderingUtils;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::LODRenderingUtils*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::LODRenderingUtils*, "UnityEngine.Rendering", "LODRenderingUtils");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.LODRenderingUtils
class CORDL_TYPE LODRenderingUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method CalculateFOVHalfAngle, addr 0x6c8de5c, size 0x18, virtual false, abstract: false, final false
  static inline float_t CalculateFOVHalfAngle(float_t fieldOfView);

  /// @brief Method CalculateLODDistance, addr 0x6c8c5ec, size 0x8, virtual false, abstract: false, final false
  static inline float_t CalculateLODDistance(float_t relativeScreenHeight, float_t size);

  /// @brief Method CalculateMeshLodConstant, addr 0x6c8deb8, size 0x14, virtual false, abstract: false, final false
  static inline float_t CalculateMeshLodConstant(::UnityEngine::Rendering::LODParameters lodParams, float_t screenRelativeMetric, float_t meshLodThreshold);

  /// @brief Method CalculatePerspectiveDistance, addr 0x6c8decc, size 0x2c, virtual false, abstract: false, final false
  static inline float_t CalculatePerspectiveDistance(::UnityEngine::Vector3 objPosition, ::UnityEngine::Vector3 camPosition, float_t sqrScreenRelativeMetric);

  /// @brief Method CalculateScreenRelativeMetricNoBias, addr 0x6c8de74, size 0x44, virtual false, abstract: false, final false
  static inline float_t CalculateScreenRelativeMetricNoBias(::UnityEngine::Rendering::LODParameters lodParams);

  /// @brief Method CalculateSqrPerspectiveDistance, addr 0x6c8def8, size 0x28, virtual false, abstract: false, final false
  static inline float_t CalculateSqrPerspectiveDistance(::UnityEngine::Vector3 objPosition, ::UnityEngine::Vector3 camPosition, float_t sqrScreenRelativeMetric);

  /// [Extension]
  /// @brief Method GetWorldReferencePoint, addr 0x6c8df20, size 0x44, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 GetWorldReferencePoint(::UnityEngine::LODGroup* lodGroup);

  /// [Extension]
  /// @brief Method GetWorldSpaceScale, addr 0x6c8df64, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetWorldSpaceScale(::UnityEngine::LODGroup* lodGroup);

  /// [Extension]
  /// @brief Method GetWorldSpaceSize, addr 0x6c8dfa8, size 0x38, virtual false, abstract: false, final false
  static inline float_t GetWorldSpaceSize(::UnityEngine::LODGroup* lodGroup);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LODRenderingUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LODRenderingUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LODRenderingUtils(LODRenderingUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LODRenderingUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LODRenderingUtils(LODRenderingUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18335 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::LODRenderingUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
