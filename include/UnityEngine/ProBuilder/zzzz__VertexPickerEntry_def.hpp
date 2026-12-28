#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/VertexPickerEntry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VertexPickerEntry)
namespace UnityEngine::ProBuilder {
class ProBuilderMesh;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct VertexPickerEntry;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::VertexPickerEntry);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::VertexPickerEntry, "UnityEngine.ProBuilder", "VertexPickerEntry");
// Dependencies UnityEngine.Vector3
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.VertexPickerEntry
struct CORDL_TYPE VertexPickerEntry {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr VertexPickerEntry();

  // Ctor Parameters [CppParam { name: "mesh", ty: "::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh>", modifiers: "", def_value: None, comment: None }, CppParam { name: "vertex", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "screenDistance", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "worldPosition", ty:
  // "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }]
  constexpr VertexPickerEntry(::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> mesh, int32_t vertex, float_t screenDistance, ::UnityEngine::Vector3 worldPosition) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17364 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field mesh, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::ProBuilder::ProBuilderMesh> mesh;

  /// @brief Field vertex, offset: 0x8, size: 0x4, def value: None
  int32_t vertex;

  /// @brief Field screenDistance, offset: 0xc, size: 0x4, def value: None
  float_t screenDistance;

  /// @brief Field worldPosition, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Vector3 worldPosition;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::VertexPickerEntry, mesh) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::VertexPickerEntry, vertex) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::VertexPickerEntry, screenDistance) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::VertexPickerEntry, worldPosition) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::VertexPickerEntry) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
