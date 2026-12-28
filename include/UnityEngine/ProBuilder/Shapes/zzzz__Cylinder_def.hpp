#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Shapes/Cylinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/Shapes/zzzz__Shape_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Cylinder)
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
class Cylinder;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Shapes::Cylinder*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Shapes::Cylinder*, "UnityEngine.ProBuilder.Shapes", "Cylinder");
// [Shape("Cylinder")]
// Dependencies UnityEngine.ProBuilder.Shapes.Shape
namespace UnityEngine::ProBuilder::Shapes {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Shapes.Cylinder
class CORDL_TYPE Cylinder : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
  // Declarations
  /// @brief Field m_AxisDivisions, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_AxisDivisions, put = __cordl_internal_set_m_AxisDivisions)) int32_t m_AxisDivisions;

  /// @brief Field m_HeightCuts, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_m_HeightCuts, put = __cordl_internal_set_m_HeightCuts)) int32_t m_HeightCuts;

  /// @brief Field m_Smooth, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Smooth, put = __cordl_internal_set_m_Smooth)) bool m_Smooth;

  /// @brief Method CopyShape, addr 0x6b3e018, size 0xe8, virtual true, abstract: false, final false
  inline void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* shape);

  static inline ::UnityEngine::ProBuilder::Shapes::Cylinder* New_ctor();

  /// @brief Method RebuildMesh, addr 0x6b3e130, size 0xb4c, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetParametersToBuiltInShape, addr 0x6b3e004, size 0x14, virtual true, abstract: false, final false
  inline void SetParametersToBuiltInShape();

  /// @brief Method UpdateBounds, addr 0x6b3e100, size 0x30, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation, ::UnityEngine::Bounds bounds);

  constexpr int32_t const& __cordl_internal_get_m_AxisDivisions() const;

  constexpr int32_t& __cordl_internal_get_m_AxisDivisions();

  constexpr int32_t const& __cordl_internal_get_m_HeightCuts() const;

  constexpr int32_t& __cordl_internal_get_m_HeightCuts();

  constexpr bool const& __cordl_internal_get_m_Smooth() const;

  constexpr bool& __cordl_internal_get_m_Smooth();

  constexpr void __cordl_internal_set_m_AxisDivisions(int32_t value);

  constexpr void __cordl_internal_set_m_HeightCuts(int32_t value);

  constexpr void __cordl_internal_set_m_Smooth(bool value);

  /// @brief Method .ctor, addr 0x6b3ec7c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Cylinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Cylinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Cylinder(Cylinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Cylinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Cylinder(Cylinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17401 };

  /// [SerializeField]
  /// [Range(3, 64)]
  /// @brief Field m_AxisDivisions, offset: 0x10, size: 0x4, def value: None
  int32_t ___m_AxisDivisions;

  /// [Min(0)]
  /// [SerializeField]
  /// @brief Field m_HeightCuts, offset: 0x14, size: 0x4, def value: None
  int32_t ___m_HeightCuts;

  /// [SerializeField]
  /// @brief Field m_Smooth, offset: 0x18, size: 0x1, def value: None
  bool ___m_Smooth;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Cylinder, ___m_AxisDivisions) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Cylinder, ___m_HeightCuts) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Cylinder, ___m_Smooth) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Shapes::Cylinder) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Shapes
