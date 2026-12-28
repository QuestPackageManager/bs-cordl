#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/EdgeUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EdgeUtility)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace UnityEngine::ProBuilder {
class EdgeUtility___c__DisplayClass0_0;
}
namespace UnityEngine::ProBuilder {
struct Edge;
}
namespace UnityEngine::ProBuilder {
class Face;
}
namespace UnityEngine::ProBuilder {
class ProBuilderMesh;
}
namespace UnityEngine::ProBuilder {
template <typename T1, typename T2> struct SimpleTuple_2;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
class EdgeUtility;
}
namespace UnityEngine::ProBuilder {
class EdgeUtility___c__DisplayClass0_0;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::EdgeUtility*);
MARK_REF_T(::UnityEngine::ProBuilder::EdgeUtility___c__DisplayClass0_0*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::EdgeUtility*, "UnityEngine.ProBuilder", "EdgeUtility");
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::EdgeUtility___c__DisplayClass0_0*, "UnityEngine.ProBuilder", "EdgeUtility/<>c__DisplayClass0_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.EdgeUtility/<>c__DisplayClass0_0
class CORDL_TYPE EdgeUtility___c__DisplayClass0_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field mesh, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_mesh, put = __cordl_internal_set_mesh)) ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> mesh;

  static inline ::UnityEngine::ProBuilder::EdgeUtility___c__DisplayClass0_0* New_ctor();

  /// @brief Method <GetSharedVertexHandleEdges>b__0, addr 0x6aeba28, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::ProBuilder::Edge _GetSharedVertexHandleEdges_b__0(::UnityEngine::ProBuilder::Edge x);

  constexpr ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> const& __cordl_internal_get_mesh() const;

  constexpr ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh>& __cordl_internal_get_mesh();

  constexpr void __cordl_internal_set_mesh(::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> value);

  /// @brief Method .ctor, addr 0x6aeb154, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EdgeUtility___c__DisplayClass0_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EdgeUtility___c__DisplayClass0_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EdgeUtility___c__DisplayClass0_0(EdgeUtility___c__DisplayClass0_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EdgeUtility___c__DisplayClass0_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EdgeUtility___c__DisplayClass0_0(EdgeUtility___c__DisplayClass0_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17290 };

  /// @brief Field mesh, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> ___mesh;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::EdgeUtility___c__DisplayClass0_0, ___mesh) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::EdgeUtility___c__DisplayClass0_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
// [Extension]
// Dependencies System.Object
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.EdgeUtility
class CORDL_TYPE EdgeUtility : public ::System::Object {
public:
  // Declarations
  using __c__DisplayClass0_0 = ::UnityEngine::ProBuilder::EdgeUtility___c__DisplayClass0_0;

  /// [Extension]
  /// @brief Method AllTriangles, addr 0x6aeb7d8, size 0xc0, virtual false, abstract: false, final false
  static inline ::ArrayW<int32_t> AllTriangles(::ArrayW<::UnityEngine::ProBuilder::Edge> edges);

  /// [Extension]
  /// @brief Method Contains, addr 0x6aeb4c4, size 0xe8, virtual false, abstract: false, final false
  static inline bool Contains(::ArrayW<::UnityEngine::ProBuilder::Edge> edges, ::UnityEngine::ProBuilder::Edge edge);

  /// [Extension]
  /// @brief Method Contains, addr 0x6aeb5ac, size 0x80, virtual false, abstract: false, final false
  static inline bool Contains(::ArrayW<::UnityEngine::ProBuilder::Edge> edges, int32_t x, int32_t y);

  /// [Extension]
  /// @brief Method GetEdgeWithSharedVertexHandles, addr 0x6aeb1f4, size 0x90, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge GetEdgeWithSharedVertexHandles(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::ProBuilder::Edge edge);

  /// [Extension]
  /// @brief Method GetFace, addr 0x6aeb898, size 0x17c, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Face* GetFace(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::ProBuilder::Edge edge);

  /// [Extension]
  /// @brief Method GetSharedVertexHandleEdge, addr 0x6aeb158, size 0x9c, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge GetSharedVertexHandleEdge(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::ProBuilder::Edge edge);

  /// [Extension]
  /// @brief Method GetSharedVertexHandleEdges, addr 0x6aeb044, size 0x110, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ProBuilder::Edge>*
  GetSharedVertexHandleEdges(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ProBuilder::Edge>* edges);

  /// [Extension]
  /// @brief Method IndexOf, addr 0x6aeb62c, size 0x1ac, virtual false, abstract: false, final false
  static inline int32_t IndexOf(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::System::Collections::Generic::IList_1<::UnityEngine::ProBuilder::Edge>* edges, ::UnityEngine::ProBuilder::Edge edge);

  /// @brief Method ValidateEdge, addr 0x6aeb284, size 0x22c, virtual false, abstract: false, final false
  static inline bool ValidateEdge(::UnityEngine::ProBuilder::ProBuilderMesh* mesh, ::UnityEngine::ProBuilder::Edge edge,
                                  ::by_ref<::UnityEngine::ProBuilder::SimpleTuple_2<::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Edge>> validEdge);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EdgeUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EdgeUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EdgeUtility(EdgeUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EdgeUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EdgeUtility(EdgeUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17291 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::EdgeUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
