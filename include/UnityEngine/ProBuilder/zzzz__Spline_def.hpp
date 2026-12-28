#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Spline.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Spline)
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::ProBuilder {
struct BezierPoint;
}
namespace UnityEngine::ProBuilder {
class ProBuilderMesh;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
class Spline;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Spline*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Spline*, "UnityEngine.ProBuilder", "Spline");
// Dependencies System.Object
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Spline
class CORDL_TYPE Spline : public ::System::Object {
public:
  // Declarations
  /// @brief Method Extrude, addr 0x6b2e94c, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> Extrude(::System::Collections::Generic::IList_1<::UnityEngine::ProBuilder::BezierPoint>* points, float_t radius, int32_t columns,
                                                                            int32_t rows, bool closeLoop, bool smooth);

  /// @brief Method Extrude, addr 0x6b2e964, size 0xd4, virtual false, abstract: false, final false
  static inline void Extrude(::System::Collections::Generic::IList_1<::UnityEngine::ProBuilder::BezierPoint>* bezierPoints, float_t radius, int32_t columns, int32_t rows, bool closeLoop, bool smooth,
                             ::by_ref<::UnityEngine::ProBuilder::ProBuilderMesh*> target);

  /// @brief Method Extrude, addr 0x6b2ef60, size 0x994, virtual false, abstract: false, final false
  static inline void Extrude(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* points, float_t radius, int32_t radiusRows, bool closeLoop, bool smooth,
                             ::by_ref<::UnityEngine::ProBuilder::ProBuilderMesh*> target, ::System::Collections::Generic::IList_1<::UnityEngine::Quaternion>* pointRotations);

  /// @brief Method GetControlPoints, addr 0x6b2ea38, size 0x528, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GetControlPoints(::System::Collections::Generic::IList_1<::UnityEngine::ProBuilder::BezierPoint>* bezierPoints,
                                                                                                 int32_t subdivisionsPerSegment, bool closeLoop,
                                                                                                 ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* rotations);

  /// @brief Method GetRingRotation, addr 0x6b2f8f4, size 0x910, virtual false, abstract: false, final false
  static inline ::UnityEngine::Quaternion GetRingRotation(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* points, int32_t i, bool closeLoop, ::by_ref<float_t> secant);

  /// @brief Method VertexRing, addr 0x6b30204, size 0x25c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::Vector3> VertexRing(::UnityEngine::Quaternion orientation, ::UnityEngine::Vector3 offset, float_t radius, int32_t segments);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Spline();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Spline", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Spline(Spline&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Spline", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Spline(Spline const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17376 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::Spline) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
