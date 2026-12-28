#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Shapes/Cube.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/Shapes/zzzz__Shape_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Cube)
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
class Cube;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Shapes::Cube*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Shapes::Cube*, "UnityEngine.ProBuilder.Shapes", "Cube");
// [Shape("Cube")]
// Dependencies UnityEngine.ProBuilder.Shapes.Shape, UnityEngine.Vector3
namespace UnityEngine::ProBuilder::Shapes {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Shapes.Cube
class CORDL_TYPE Cube : public ::UnityEngine::ProBuilder::Shapes::Shape {
public:
  // Declarations
  /// @brief Field k_CubeTriangles, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_CubeTriangles, put = setStaticF_k_CubeTriangles)) ::ArrayW<int32_t> k_CubeTriangles;

  /// @brief Field k_CubeVertices, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_CubeVertices, put = setStaticF_k_CubeVertices)) ::ArrayW<::UnityEngine::Vector3> k_CubeVertices;

  /// @brief Method CopyShape, addr 0x6b3dbc0, size 0x4, virtual true, abstract: false, final false
  inline void CopyShape(::UnityEngine::ProBuilder::Shapes::Shape* shape);

  static inline ::UnityEngine::ProBuilder::Shapes::Cube* New_ctor();

  /// @brief Method RebuildMesh, addr 0x6b3dbc4, size 0x2bc, virtual true, abstract: false, final false
  inline ::UnityEngine::Bounds RebuildMesh(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::Vector3 size, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetParametersToBuiltInShape, addr 0x6b3dbbc, size 0x4, virtual true, abstract: false, final false
  inline void SetParametersToBuiltInShape();

  /// @brief Method .ctor, addr 0x6b3de80, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::ArrayW<int32_t> getStaticF_k_CubeTriangles();

  static inline ::ArrayW<::UnityEngine::Vector3> getStaticF_k_CubeVertices();

  static inline void setStaticF_k_CubeTriangles(::ArrayW<int32_t> value);

  static inline void setStaticF_k_CubeVertices(::ArrayW<::UnityEngine::Vector3> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Cube();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Cube", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Cube(Cube&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Cube", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Cube(Cube const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17400 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::Shapes::Cube) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Shapes
