#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Shapes/Stairs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/Shapes/zzzz__Shape_def.hpp"
#include "UnityEngine/ProBuilder/Shapes/zzzz__StepGenerationType_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Stairs)
namespace UnityEngine::ProBuilder::Shapes {
class Shape;
}
namespace UnityEngine::ProBuilder {
class ProBuilderMesh;
}
namespace UnityEngine {
struct Bounds;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::ProBuilder::Shapes {
class Stairs;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Shapes::Stairs*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Shapes::Stairs*, "UnityEngine.ProBuilder.Shapes", "Stairs");
// [Shape("Stairs")]
// Dependencies UnityEngine.ProBuilder.Shapes.Shape, UnityEngine.ProBuilder.Shapes.StepGenerationType
namespace UnityEngine::ProBuilder::Shapes {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Shapes.Stairs
class CORDL_TYPE Stairs : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
  // Declarations
  __declspec(property(get = get_circumference, put = set_circumference)) float_t circumference;

  __declspec(property(get = get_innerRadius, put = set_innerRadius)) float_t innerRadius;

  /// @brief Field m_Circumference, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Circumference, put = __cordl_internal_set_m_Circumference)) float_t m_Circumference;

  /// @brief Field m_HomogeneousSteps, offset 0x1c, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HomogeneousSteps, put = __cordl_internal_set_m_HomogeneousSteps)) bool m_HomogeneousSteps;

  /// @brief Field m_InnerRadius, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_m_InnerRadius, put = __cordl_internal_set_m_InnerRadius)) float_t m_InnerRadius;

  /// @brief Field m_Sides, offset 0x24, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Sides, put = __cordl_internal_set_m_Sides)) bool m_Sides;

  /// @brief Field m_StepGenerationType, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_StepGenerationType, put = __cordl_internal_set_m_StepGenerationType)) ::UnityEngine::ProBuilder::Shapes::StepGenerationType m_StepGenerationType;

  /// @brief Field m_StepsCount, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_StepsCount, put = __cordl_internal_set_m_StepsCount)) int32_t m_StepsCount;

  /// @brief Field m_StepsHeight, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_m_StepsHeight, put = __cordl_internal_set_m_StepsHeight)) float_t m_StepsHeight;

  __declspec(property(get = get_sides, put = set_sides)) bool sides;

  __declspec(property(get = get_stepsCount, put = set_stepsCount)) int32_t stepsCount;

  /// @brief Method BuildCurvedStairs, addr 0x6b43fe0, size 0x1090, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds BuildCurvedStairs(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method BuildStairs, addr 0x6b45070, size 0xec0, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds BuildStairs(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method CopyShape, addr 0x6b43edc, size 0xb8, virtual true, abstract: false, final false
  inline void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* shape);

  static inline ::UnityEngine::ProBuilder::Shapes::Stairs* New_ctor();

  /// @brief Method RebuildMesh, addr 0x6b43f94, size 0x4c, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetParametersToBuiltInShape, addr 0x6b43eb8, size 0x24, virtual true, abstract: false, final false
  inline void SetParametersToBuiltInShape();

  /// @brief Method UpdateBounds, addr 0x6b45f30, size 0x13c, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation, ::UnityEngine::Bounds bounds);

  constexpr float_t const& __cordl_internal_get_m_Circumference() const;

  constexpr float_t& __cordl_internal_get_m_Circumference();

  constexpr bool const& __cordl_internal_get_m_HomogeneousSteps() const;

  constexpr bool& __cordl_internal_get_m_HomogeneousSteps();

  constexpr float_t const& __cordl_internal_get_m_InnerRadius() const;

  constexpr float_t& __cordl_internal_get_m_InnerRadius();

  constexpr bool const& __cordl_internal_get_m_Sides() const;

  constexpr bool& __cordl_internal_get_m_Sides();

  constexpr ::UnityEngine::ProBuilder::Shapes::StepGenerationType const& __cordl_internal_get_m_StepGenerationType() const;

  constexpr ::UnityEngine::ProBuilder::Shapes::StepGenerationType& __cordl_internal_get_m_StepGenerationType();

  constexpr int32_t const& __cordl_internal_get_m_StepsCount() const;

  constexpr int32_t& __cordl_internal_get_m_StepsCount();

  constexpr float_t const& __cordl_internal_get_m_StepsHeight() const;

  constexpr float_t& __cordl_internal_get_m_StepsHeight();

  constexpr void __cordl_internal_set_m_Circumference(float_t value);

  constexpr void __cordl_internal_set_m_HomogeneousSteps(bool value);

  constexpr void __cordl_internal_set_m_InnerRadius(float_t value);

  constexpr void __cordl_internal_set_m_Sides(bool value);

  constexpr void __cordl_internal_set_m_StepGenerationType(::UnityEngine::ProBuilder::Shapes::StepGenerationType value);

  constexpr void __cordl_internal_set_m_StepsCount(int32_t value);

  constexpr void __cordl_internal_set_m_StepsHeight(float_t value);

  /// @brief Method .ctor, addr 0x6b4606c, size 0x28, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_circumference, addr 0x6b43e88, size 0x8, virtual false, abstract: false, final false
  inline float_t get_circumference();

  /// @brief Method get_innerRadius, addr 0x6b43ea8, size 0x8, virtual false, abstract: false, final false
  inline float_t get_innerRadius();

  /// @brief Method get_sides, addr 0x6b43e98, size 0x8, virtual false, abstract: false, final false
  inline bool get_sides();

  /// @brief Method get_stepsCount, addr 0x6b43e78, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_stepsCount();

  /// @brief Method set_circumference, addr 0x6b43e90, size 0x8, virtual false, abstract: false, final false
  inline void set_circumference(float_t value);

  /// @brief Method set_innerRadius, addr 0x6b43eb0, size 0x8, virtual false, abstract: false, final false
  inline void set_innerRadius(float_t value);

  /// @brief Method set_sides, addr 0x6b43ea0, size 0x8, virtual false, abstract: false, final false
  inline void set_sides(bool value);

  /// @brief Method set_stepsCount, addr 0x6b43e80, size 0x8, virtual false, abstract: false, final false
  inline void set_stepsCount(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Stairs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Stairs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Stairs(Stairs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Stairs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Stairs(Stairs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17412 };

  /// [SerializeField]
  /// @brief Field m_StepGenerationType, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::ProBuilder::Shapes::StepGenerationType ___m_StepGenerationType;

  /// [Min(0.01)]
  /// [SerializeField]
  /// @brief Field m_StepsHeight, offset: 0x14, size: 0x4, def value: None
  float_t ___m_StepsHeight;

  /// [Range(1, 256)]
  /// [SerializeField]
  /// @brief Field m_StepsCount, offset: 0x18, size: 0x4, def value: None
  int32_t ___m_StepsCount;

  /// [SerializeField]
  /// @brief Field m_HomogeneousSteps, offset: 0x1c, size: 0x1, def value: None
  bool ___m_HomogeneousSteps;

  /// [Range(-360, 360)]
  /// [SerializeField]
  /// @brief Field m_Circumference, offset: 0x20, size: 0x4, def value: None
  float_t ___m_Circumference;

  /// [SerializeField]
  /// @brief Field m_Sides, offset: 0x24, size: 0x1, def value: None
  bool ___m_Sides;

  /// [SerializeField]
  /// [Min(0)]
  /// @brief Field m_InnerRadius, offset: 0x28, size: 0x4, def value: None
  float_t ___m_InnerRadius;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_StepGenerationType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_StepsHeight) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_StepsCount) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_HomogeneousSteps) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_Circumference) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_Sides) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Stairs, ___m_InnerRadius) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Shapes::Stairs) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Shapes
