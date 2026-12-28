#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Shapes/Pipe.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/Shapes/zzzz__Shape_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Pipe)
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
class Pipe;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Shapes::Pipe*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Shapes::Pipe*, "UnityEngine.ProBuilder.Shapes", "Pipe");
// [Shape("Pipe")]
// Dependencies UnityEngine.ProBuilder.Shapes.Shape
namespace UnityEngine::ProBuilder::Shapes {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Shapes.Pipe
class CORDL_TYPE Pipe : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
  // Declarations
  /// @brief Field m_HeightCuts, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_HeightCuts, put = __cordl_internal_set_m_HeightCuts)) int32_t m_HeightCuts;

  /// @brief Field m_NumberOfSides, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NumberOfSides, put = __cordl_internal_set_m_NumberOfSides)) int32_t m_NumberOfSides;

  /// @brief Field m_Smooth, offset 0x1c, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Smooth, put = __cordl_internal_set_m_Smooth)) bool m_Smooth;

  /// @brief Field m_Thickness, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Thickness, put = __cordl_internal_set_m_Thickness)) float_t m_Thickness;

  /// @brief Method CopyShape, addr 0x6b40678, size 0x98, virtual true, abstract: false, final false
  inline void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* shape);

  static inline ::UnityEngine::ProBuilder::Shapes::Pipe* New_ctor();

  /// @brief Method RebuildMesh, addr 0x6b40740, size 0xa70, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetParametersToBuiltInShape, addr 0x6b4065c, size 0x1c, virtual true, abstract: false, final false
  inline void SetParametersToBuiltInShape();

  /// @brief Method UpdateBounds, addr 0x6b40710, size 0x30, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds UpdateBounds(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation, ::UnityEngine::Bounds bounds);

  constexpr int32_t const& __cordl_internal_get_m_HeightCuts() const;

  constexpr int32_t& __cordl_internal_get_m_HeightCuts();

  constexpr int32_t const& __cordl_internal_get_m_NumberOfSides() const;

  constexpr int32_t& __cordl_internal_get_m_NumberOfSides();

  constexpr bool const& __cordl_internal_get_m_Smooth() const;

  constexpr bool& __cordl_internal_get_m_Smooth();

  constexpr float_t const& __cordl_internal_get_m_Thickness() const;

  constexpr float_t& __cordl_internal_get_m_Thickness();

  constexpr void __cordl_internal_set_m_HeightCuts(int32_t value);

  constexpr void __cordl_internal_set_m_NumberOfSides(int32_t value);

  constexpr void __cordl_internal_set_m_Smooth(bool value);

  constexpr void __cordl_internal_set_m_Thickness(float_t value);

  /// @brief Method .ctor, addr 0x6b411b0, size 0x18, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Pipe();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Pipe", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Pipe(Pipe&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Pipe", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Pipe(Pipe const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17403 };

  /// [Min(0.01)]
  /// [SerializeField]
  /// @brief Field m_Thickness, offset: 0x10, size: 0x4, def value: None
  float_t ___m_Thickness;

  /// [Range(3, 64)]
  /// [SerializeField]
  /// @brief Field m_NumberOfSides, offset: 0x14, size: 0x4, def value: None
  int32_t ___m_NumberOfSides;

  /// [Range(0, 31)]
  /// [SerializeField]
  /// @brief Field m_HeightCuts, offset: 0x18, size: 0x4, def value: None
  int32_t ___m_HeightCuts;

  /// [SerializeField]
  /// @brief Field m_Smooth, offset: 0x1c, size: 0x1, def value: None
  bool ___m_Smooth;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Pipe, ___m_Thickness) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Pipe, ___m_NumberOfSides) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Pipe, ___m_HeightCuts) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::Pipe, ___m_Smooth) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Shapes::Pipe) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Shapes
