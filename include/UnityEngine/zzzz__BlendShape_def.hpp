#pragma once
// IWYU pragma private; include "UnityEngine/BlendShape.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BlendShape)
// Forward declare root types
namespace UnityEngine {
struct BlendShape;
}
// Write type traits
MARK_VAL_T(::UnityEngine::BlendShape);
DEFINE_IL2CPP_CLASS(::UnityEngine::BlendShape, "UnityEngine", "BlendShape");
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.BlendShape
struct CORDL_TYPE BlendShape {
public:
  // Declarations
  __declspec(property(get = get_firstVertex)) uint32_t firstVertex;

  __declspec(property(get = get_vertexCount)) uint32_t vertexCount;

  /// @brief Method get_firstVertex, addr 0x6f2d5b8, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_firstVertex();

  /// @brief Method get_vertexCount, addr 0x6f2d5c8, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_vertexCount();

  // Ctor Parameters []
  // @brief default ctor
  constexpr BlendShape();

  // Ctor Parameters [CppParam { name: "m_FirstVertex", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_VertexCount", ty: "uint32_t", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "m_HasNormals", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_HasTangents", ty: "bool", modifiers: "", def_value: None,
  // comment: None }]
  constexpr BlendShape(uint32_t m_FirstVertex, uint32_t m_VertexCount, bool m_HasNormals, bool m_HasTangents) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9807 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// [SerializeField]
  /// @brief Field m_FirstVertex, offset: 0x0, size: 0x4, def value: None
  uint32_t m_FirstVertex;

  /// [SerializeField]
  /// @brief Field m_VertexCount, offset: 0x4, size: 0x4, def value: None
  uint32_t m_VertexCount;

  /// [SerializeField]
  /// @brief Field m_HasNormals, offset: 0x8, size: 0x1, def value: None
  bool m_HasNormals;

  /// [SerializeField]
  /// @brief Field m_HasTangents, offset: 0x9, size: 0x1, def value: None
  bool m_HasTangents;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::BlendShape, m_FirstVertex) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::BlendShape, m_VertexCount) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::BlendShape, m_HasNormals) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::BlendShape, m_HasTangents) == 0x9, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::BlendShape) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
