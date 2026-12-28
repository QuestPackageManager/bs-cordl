#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Shapes/Torus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/Shapes/zzzz__Shape_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Torus)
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
class Torus;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Shapes::Torus*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Shapes::Torus*, "UnityEngine.ProBuilder.Shapes", "Torus");
// [Shape("Torus")]
// Dependencies UnityEngine.ProBuilder.Shapes.Shape
namespace UnityEngine::ProBuilder::Shapes {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Shapes.Torus
class CORDL_TYPE Torus : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
  // Declarations
  /// @brief Field m_Columns, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Columns, put = __cordl_internal_set_m_Columns)) int32_t m_Columns;

  /// @brief Field m_HorizontalCircumference, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_HorizontalCircumference, put = __cordl_internal_set_m_HorizontalCircumference)) float_t m_HorizontalCircumference;

  /// @brief Field m_Rows, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Rows, put = __cordl_internal_set_m_Rows)) int32_t m_Rows;

  /// @brief Field m_Smooth, offset 0x24, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Smooth, put = __cordl_internal_set_m_Smooth)) bool m_Smooth;

  /// @brief Field m_TubeRadius, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_TubeRadius, put = __cordl_internal_set_m_TubeRadius)) float_t m_TubeRadius;

  /// @brief Field m_VerticalCircumference, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_m_VerticalCircumference, put = __cordl_internal_set_m_VerticalCircumference)) float_t m_VerticalCircumference;

  /// @brief Method CopyShape, addr 0x6b460bc, size 0x9c, virtual true, abstract: false, final false
  inline void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* shape);

  /// @brief Method GetCirclePoints, addr 0x6b46e1c, size 0x294, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::Vector3> GetCirclePoints(int32_t segments, float_t radius, float_t circumference, ::UnityEngine::Quaternion rotation, ::UnityEngine::Vector3 offset);

  /// @brief Method GetCirclePoints, addr 0x6b46b00, size 0x31c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::Vector3> GetCirclePoints(int32_t segments, float_t radius, float_t circumference, ::UnityEngine::Quaternion rotation, float_t offset);

  static inline ::UnityEngine::ProBuilder::Shapes::Torus* New_ctor();

  /// @brief Method RebuildMesh, addr 0x6b461d8, size 0x928, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetParametersToBuiltInShape, addr 0x6b46094, size 0x28, virtual true, abstract: false, final false
  inline void SetParametersToBuiltInShape();

  /// @brief Method UpdateBounds, addr 0x6b46158, size 0x80, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation, ::UnityEngine::Bounds bounds);

  constexpr int32_t const& __cordl_internal_get_m_Columns() const;

  constexpr int32_t& __cordl_internal_get_m_Columns();

  constexpr float_t const& __cordl_internal_get_m_HorizontalCircumference() const;

  constexpr float_t& __cordl_internal_get_m_HorizontalCircumference();

  constexpr int32_t const& __cordl_internal_get_m_Rows() const;

  constexpr int32_t& __cordl_internal_get_m_Rows();

  constexpr bool const& __cordl_internal_get_m_Smooth() const;

  constexpr bool& __cordl_internal_get_m_Smooth();

  constexpr float_t const& __cordl_internal_get_m_TubeRadius() const;

  constexpr float_t& __cordl_internal_get_m_TubeRadius();

  constexpr float_t const& __cordl_internal_get_m_VerticalCircumference() const;

  constexpr float_t& __cordl_internal_get_m_VerticalCircumference();

  constexpr void __cordl_internal_set_m_Columns(int32_t value);

  constexpr void __cordl_internal_set_m_HorizontalCircumference(float_t value);

  constexpr void __cordl_internal_set_m_Rows(int32_t value);

  constexpr void __cordl_internal_set_m_Smooth(bool value);

  constexpr void __cordl_internal_set_m_TubeRadius(float_t value);

  constexpr void __cordl_internal_set_m_VerticalCircumference(float_t value);

  /// @brief Method .ctor, addr 0x6b470b0, size 0x28, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Torus();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Torus", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Torus(Torus&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Torus", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Torus(Torus const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17413 };

  /// [Range(3, 64)]
  /// [SerializeField]
  /// @brief Field m_Rows, offset: 0x10, size: 0x4, def value: None
  int32_t ___m_Rows;

  /// [Range(3, 64)]
  /// [SerializeField]
  /// @brief Field m_Columns, offset: 0x14, size: 0x4, def value: None
  int32_t ___m_Columns;

  /// [Min(0.01)]
  /// [SerializeField]
  /// @brief Field m_TubeRadius, offset: 0x18, size: 0x4, def value: None
  float_t ___m_TubeRadius;

  /// [Range(0, 360)]
  /// [SerializeField]
  /// @brief Field m_HorizontalCircumference, offset: 0x1c, size: 0x4, def value: None
  float_t ___m_HorizontalCircumference;

  /// [Range(0, 360)]
  /// [SerializeField]
  /// @brief Field m_VerticalCircumference, offset: 0x20, size: 0x4, def value: None
  float_t ___m_VerticalCircumference;

  /// [SerializeField]
  /// @brief Field m_Smooth, offset: 0x24, size: 0x1, def value: None
  bool ___m_Smooth;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Torus, ___m_Rows) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Torus, ___m_Columns) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Torus, ___m_TubeRadius) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Torus, ___m_HorizontalCircumference) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Torus, ___m_VerticalCircumference) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Torus, ___m_Smooth) == 0x24, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Shapes::Torus) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Shapes
