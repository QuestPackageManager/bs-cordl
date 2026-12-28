#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SubMeshDescriptor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Bounds_def.hpp"
#include "UnityEngine/zzzz__MeshTopology_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SubMeshDescriptor)
namespace UnityEngine {
struct Bounds;
}
namespace UnityEngine {
struct MeshTopology;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct SubMeshDescriptor;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::SubMeshDescriptor);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SubMeshDescriptor, "UnityEngine.Rendering", "SubMeshDescriptor");
// Dependencies UnityEngine.Bounds, UnityEngine.MeshTopology
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.SubMeshDescriptor
struct CORDL_TYPE SubMeshDescriptor {
public:
  // Declarations
  __declspec(property(get = get_baseVertex, put = set_baseVertex)) int32_t baseVertex;

  __declspec(property(get = get_bounds, put = set_bounds)) ::UnityEngine::Bounds bounds;

  __declspec(property(get = get_firstVertex, put = set_firstVertex)) int32_t firstVertex;

  __declspec(property(get = get_indexCount, put = set_indexCount)) int32_t indexCount;

  __declspec(property(get = get_indexStart, put = set_indexStart)) int32_t indexStart;

  __declspec(property(get = get_topology, put = set_topology)) ::UnityEngine::MeshTopology topology;

  __declspec(property(get = get_vertexCount, put = set_vertexCount)) int32_t vertexCount;

  /// @brief Method ToString, addr 0x6f89620, size 0x298, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6f89580, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(int32_t indexStart, int32_t indexCount, ::UnityEngine::MeshTopology topology);

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_baseVertex, addr 0x6f895f0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_baseVertex();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_bounds, addr 0x6f89598, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds get_bounds();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_firstVertex, addr 0x6f89600, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_firstVertex();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_indexCount, addr 0x6f895e0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_indexCount();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_indexStart, addr 0x6f895d0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_indexStart();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_topology, addr 0x6f895c0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::MeshTopology get_topology();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_vertexCount, addr 0x6f89610, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_vertexCount();

  /// [CompilerGenerated]
  /// @brief Method set_baseVertex, addr 0x6f895f8, size 0x8, virtual false, abstract: false, final false
  inline void set_baseVertex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_bounds, addr 0x6f895ac, size 0x14, virtual false, abstract: false, final false
  inline void set_bounds(::UnityEngine::Bounds value);

  /// [CompilerGenerated]
  /// @brief Method set_firstVertex, addr 0x6f89608, size 0x8, virtual false, abstract: false, final false
  inline void set_firstVertex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_indexCount, addr 0x6f895e8, size 0x8, virtual false, abstract: false, final false
  inline void set_indexCount(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_indexStart, addr 0x6f895d8, size 0x8, virtual false, abstract: false, final false
  inline void set_indexStart(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_topology, addr 0x6f895c8, size 0x8, virtual false, abstract: false, final false
  inline void set_topology(::UnityEngine::MeshTopology value);

  /// [CompilerGenerated]
  /// @brief Method set_vertexCount, addr 0x6f89618, size 0x8, virtual false, abstract: false, final false
  inline void set_vertexCount(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SubMeshDescriptor();

  // Ctor Parameters [CppParam { name: "_bounds_k__BackingField", ty: "::UnityEngine::Bounds", modifiers: "", def_value: None, comment: None }, CppParam { name: "_topology_k__BackingField", ty:
  // "::UnityEngine::MeshTopology", modifiers: "", def_value: None, comment: None }, CppParam { name: "_indexStart_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_indexCount_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_baseVertex_k__BackingField", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_firstVertex_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_vertexCount_k__BackingField",
  // ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SubMeshDescriptor(::UnityEngine::Bounds _bounds_k__BackingField, ::UnityEngine::MeshTopology _topology_k__BackingField, int32_t _indexStart_k__BackingField,
                              int32_t _indexCount_k__BackingField, int32_t _baseVertex_k__BackingField, int32_t _firstVertex_k__BackingField, int32_t _vertexCount_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10331 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <bounds>k__BackingField, offset: 0x0, size: 0x18, def value: None
  ::UnityEngine::Bounds _bounds_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <topology>k__BackingField, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::MeshTopology _topology_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <indexStart>k__BackingField, offset: 0x1c, size: 0x4, def value: None
  int32_t _indexStart_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <indexCount>k__BackingField, offset: 0x20, size: 0x4, def value: None
  int32_t _indexCount_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <baseVertex>k__BackingField, offset: 0x24, size: 0x4, def value: None
  int32_t _baseVertex_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <firstVertex>k__BackingField, offset: 0x28, size: 0x4, def value: None
  int32_t _firstVertex_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <vertexCount>k__BackingField, offset: 0x2c, size: 0x4, def value: None
  int32_t _vertexCount_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _bounds_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _topology_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _indexStart_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _indexCount_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _baseVertex_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _firstVertex_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SubMeshDescriptor, _vertexCount_k__BackingField) == 0x2c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::SubMeshDescriptor) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
