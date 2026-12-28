#pragma once
// IWYU pragma private; include "BGLib/UnityExtension/BezierCurves/CurveData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(CurveData)
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace BGLib::UnityExtension::BezierCurves {
struct CurveData;
}
// Write type traits
MARK_VAL_T(::BGLib::UnityExtension::BezierCurves::CurveData);
DEFINE_IL2CPP_CLASS(::BGLib::UnityExtension::BezierCurves::CurveData, "BGLib.UnityExtension.BezierCurves", "CurveData");
// Dependencies UnityEngine.Vector3
namespace BGLib::UnityExtension::BezierCurves {
// Is value type: true
// CS Name: BGLib.UnityExtension.BezierCurves.CurveData
struct CORDL_TYPE CurveData {
public:
  // Declarations
  /// @brief Method Evaluate, addr 0x35c5d58, size 0xd0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 Evaluate(float_t t);

  /// @brief Method RotatePointAroundPivot, addr 0x35c6500, size 0x50, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 RotatePointAroundPivot(::UnityEngine::Vector3 point, ::UnityEngine::Vector3 pivot, ::UnityEngine::Quaternion rot);

  /// @brief Method RotatePointsAroundPivot, addr 0x35c637c, size 0x184, virtual false, abstract: false, final false
  inline ::BGLib::UnityExtension::BezierCurves::CurveData RotatePointsAroundPivot(::UnityEngine::Vector3 pivot, ::UnityEngine::Quaternion rot);

  // Ctor Parameters []
  // @brief default ctor
  constexpr CurveData();

  // Ctor Parameters [CppParam { name: "startPoint", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "endPoint", ty: "::UnityEngine::Vector3",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "startControlPoint", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "endControlPoint", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }]
  constexpr CurveData(::UnityEngine::Vector3 startPoint, ::UnityEngine::Vector3 endPoint, ::UnityEngine::Vector3 startControlPoint, ::UnityEngine::Vector3 endControlPoint) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21464 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field startPoint, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 startPoint;

  /// @brief Field endPoint, offset: 0xc, size: 0xc, def value: None
  ::UnityEngine::Vector3 endPoint;

  /// @brief Field startControlPoint, offset: 0x18, size: 0xc, def value: None
  ::UnityEngine::Vector3 startControlPoint;

  /// @brief Field endControlPoint, offset: 0x24, size: 0xc, def value: None
  ::UnityEngine::Vector3 endControlPoint;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::UnityExtension::BezierCurves::CurveData, startPoint) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BGLib::UnityExtension::BezierCurves::CurveData, endPoint) == 0xc, "Offset mismatch!");

static_assert(offsetof(::BGLib::UnityExtension::BezierCurves::CurveData, startControlPoint) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BGLib::UnityExtension::BezierCurves::CurveData, endControlPoint) == 0x24, "Offset mismatch!");

static_assert(sizeof(::BGLib::UnityExtension::BezierCurves::CurveData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::UnityExtension::BezierCurves
