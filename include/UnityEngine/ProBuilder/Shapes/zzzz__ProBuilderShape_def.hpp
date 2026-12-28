#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Shapes/ProBuilderShape.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Bounds_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ProBuilderShape)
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
class ProBuilderShape;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Shapes::ProBuilderShape*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Shapes::ProBuilderShape*, "UnityEngine.ProBuilder.Shapes", "ProBuilderShape");
// [AddComponentMenu("")]
// [DisallowMultipleComponent]
// [HelpURL("https://docs.unity3d.com/Packages/com.unity.probuilder@latest")]
// Dependencies UnityEngine.Bounds, UnityEngine.MonoBehaviour, UnityEngine.Quaternion, UnityEngine.Vector3
namespace UnityEngine::ProBuilder::Shapes {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Shapes.ProBuilderShape
class CORDL_TYPE ProBuilderShape : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_editionBounds)) ::UnityEngine::Bounds editionBounds;

  __declspec(property(get = get_isEditable)) bool isEditable;

  /// @brief Field m_EditionBounds, offset 0x50, size 0x18
  __declspec(property(get = __cordl_internal_get_m_EditionBounds, put = __cordl_internal_set_m_EditionBounds)) ::UnityEngine::Bounds m_EditionBounds;

  /// @brief Field m_LocalCenter, offset 0x68, size 0xc
  __declspec(property(get = __cordl_internal_get_m_LocalCenter, put = __cordl_internal_set_m_LocalCenter)) ::UnityEngine::Vector3 m_LocalCenter;

  /// @brief Field m_Mesh, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Mesh, put = __cordl_internal_set_m_Mesh)) ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> m_Mesh;

  /// @brief Field m_Shape, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Shape, put = __cordl_internal_set_m_Shape)) ::UnityEngine::ProBuilder::Shapes::Shape* m_Shape;

  /// @brief Field m_ShapeRotation, offset 0x28, size 0x10
  __declspec(property(get = __cordl_internal_get_m_ShapeRotation, put = __cordl_internal_set_m_ShapeRotation)) ::UnityEngine::Quaternion m_ShapeRotation;

  /// @brief Field m_Size, offset 0x44, size 0xc
  __declspec(property(get = __cordl_internal_get_m_Size, put = __cordl_internal_set_m_Size)) ::UnityEngine::Vector3 m_Size;

  /// @brief Field m_UnmodifiedMeshVersion, offset 0x40, size 0x2
  __declspec(property(get = __cordl_internal_get_m_UnmodifiedMeshVersion, put = __cordl_internal_set_m_UnmodifiedMeshVersion)) uint16_t m_UnmodifiedMeshVersion;

  __declspec(property(get = get_mesh)) ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> mesh;

  __declspec(property(get = get_shape)) ::UnityEngine::ProBuilder::Shapes::Shape* shape;

  __declspec(property(get = get_shapeLocalBounds)) ::UnityEngine::Bounds shapeLocalBounds;

  __declspec(property(get = get_shapeRotation, put = set_shapeRotation)) ::UnityEngine::Quaternion shapeRotation;

  __declspec(property(get = get_shapeWorldBounds)) ::UnityEngine::Bounds shapeWorldBounds;

  __declspec(property(get = get_shapeWorldCenter)) ::UnityEngine::Vector3 shapeWorldCenter;

  __declspec(property(get = get_size, put = set_size)) ::UnityEngine::Vector3 size;

  static inline ::UnityEngine::ProBuilder::Shapes::ProBuilderShape* New_ctor();

  /// @brief Method OnValidate, addr 0x6b41fac, size 0xa8, virtual false, abstract: false, final false
  inline void OnValidate();

  /// @brief Method Rebuild, addr 0x6b423b4, size 0x154, virtual false, abstract: false, final false
  inline void Rebuild();

  /// @brief Method Rebuild, addr 0x6b42508, size 0xb4, virtual false, abstract: false, final false
  inline void Rebuild(::UnityEngine::Bounds bounds, ::UnityEngine::Quaternion rotation);

  /// @brief Method Rebuild, addr 0x6b421d0, size 0x11c, virtual false, abstract: false, final false
  inline void Rebuild(::UnityEngine::Vector3 pivotPosition, ::UnityEngine::Quaternion rotation, ::UnityEngine::Bounds bounds);

  /// @brief Method RotateInsideBounds, addr 0x6b42764, size 0x190, virtual false, abstract: false, final false
  inline void RotateInsideBounds(::UnityEngine::Quaternion deltaRotation);

  /// @brief Method SetShape, addr 0x6b425bc, size 0x1a8, virtual false, abstract: false, final false
  inline void SetShape(::UnityEngine::ProBuilder::Shapes::Shape* shape);

  /// @brief Method UpdateBounds, addr 0x6b422ec, size 0xc8, virtual false, abstract: false, final false
  inline void UpdateBounds(::UnityEngine::Bounds bounds);

  /// @brief Method UpdateShape, addr 0x6b42054, size 0x17c, virtual false, abstract: false, final false
  inline void UpdateShape();

  constexpr ::UnityEngine::Bounds const& __cordl_internal_get_m_EditionBounds() const;

  constexpr ::UnityEngine::Bounds& __cordl_internal_get_m_EditionBounds();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_LocalCenter() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_LocalCenter();

  constexpr ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> const& __cordl_internal_get_m_Mesh() const;

  constexpr ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh>& __cordl_internal_get_m_Mesh();

  constexpr ::UnityEngine::ProBuilder::Shapes::Shape* const& __cordl_internal_get_m_Shape() const;

  constexpr ::UnityEngine::ProBuilder::Shapes::Shape*& __cordl_internal_get_m_Shape();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get_m_ShapeRotation() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get_m_ShapeRotation();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_Size() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_Size();

  constexpr uint16_t const& __cordl_internal_get_m_UnmodifiedMeshVersion() const;

  constexpr uint16_t& __cordl_internal_get_m_UnmodifiedMeshVersion();

  constexpr void __cordl_internal_set_m_EditionBounds(::UnityEngine::Bounds value);

  constexpr void __cordl_internal_set_m_LocalCenter(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_m_Mesh(::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> value);

  constexpr void __cordl_internal_set_m_Shape(::UnityEngine::ProBuilder::Shapes::Shape* value);

  constexpr void __cordl_internal_set_m_ShapeRotation(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set_m_Size(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_m_UnmodifiedMeshVersion(uint16_t value);

  /// @brief Method .ctor, addr 0x6b428f4, size 0xd4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_editionBounds, addr 0x6b41da0, size 0x64, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds get_editionBounds();

  /// @brief Method get_isEditable, addr 0x6b41e80, size 0x28, virtual false, abstract: false, final false
  inline bool get_isEditable();

  /// @brief Method get_mesh, addr 0x6b41ea8, size 0x104, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> get_mesh();

  /// @brief Method get_shape, addr 0x6b41c88, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::ProBuilder::Shapes::Shape* get_shape();

  /// @brief Method get_shapeLocalBounds, addr 0x6b41e04, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds get_shapeLocalBounds();

  /// @brief Method get_shapeRotation, addr 0x6b41d5c, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_shapeRotation();

  /// @brief Method get_shapeWorldBounds, addr 0x6b41e38, size 0x48, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds get_shapeWorldBounds();

  /// @brief Method get_shapeWorldCenter, addr 0x6b41d74, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_shapeWorldCenter();

  /// @brief Method get_size, addr 0x6b41c90, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_size();

  /// @brief Method set_shapeRotation, addr 0x6b41d68, size 0xc, virtual false, abstract: false, final false
  inline void set_shapeRotation(::UnityEngine::Quaternion value);

  /// @brief Method set_size, addr 0x6b41c9c, size 0xc0, virtual false, abstract: false, final false
  inline void set_size(::UnityEngine::Vector3 value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProBuilderShape();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProBuilderShape", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProBuilderShape(ProBuilderShape&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProBuilderShape", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProBuilderShape(ProBuilderShape const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17406 };

  /// @brief Field k_HelpUrl offset 0xffffffff size 0x8
  static constexpr ::ConstString k_HelpUrl{ u"https://docs.unity3d.com/Packages/com.unity.probuilder@latest" };

  /// @brief Field k_IconPath offset 0xffffffff size 0x8
  static constexpr ::ConstString k_IconPath{ u"Packages/com.unity.probuilder/Editor Default Resources/Icons/EditableMesh/EditableMesh.png" };

  /// @brief Field k_MinHeight offset 0xffffffff size 0x4
  static constexpr float_t k_MinHeight{ static_cast<float_t>(0.0001f) };

  /// [SerializeReference]
  /// @brief Field m_Shape, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::ProBuilder::Shapes::Shape* ___m_Shape;

  /// [SerializeField]
  /// @brief Field m_ShapeRotation, offset: 0x28, size: 0x10, def value: None
  ::UnityEngine::Quaternion ___m_ShapeRotation;

  /// @brief Field m_Mesh, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> ___m_Mesh;

  /// [SerializeField]
  /// @brief Field m_UnmodifiedMeshVersion, offset: 0x40, size: 0x2, def value: None
  uint16_t ___m_UnmodifiedMeshVersion;

  /// [SerializeField]
  /// @brief Field m_Size, offset: 0x44, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_Size;

  /// @brief Field m_EditionBounds, offset: 0x50, size: 0x18, def value: None
  ::UnityEngine::Bounds ___m_EditionBounds;

  /// [SerializeField]
  /// @brief Field m_LocalCenter, offset: 0x68, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_LocalCenter;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_Shape) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_ShapeRotation) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_Mesh) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_UnmodifiedMeshVersion) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_Size) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_EditionBounds) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape, ___m_LocalCenter) == 0x68, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Shapes::ProBuilderShape) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::Shapes
