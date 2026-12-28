#pragma once
// IWYU pragma private; include "UnityEngine/TransformDispatchData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "UnityEngine/zzzz__EntityId_def.hpp"
#include "UnityEngine/zzzz__Matrix4x4_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(TransformDispatchData)
namespace System {
class IDisposable;
}
// Forward declare root types
namespace UnityEngine {
struct TransformDispatchData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TransformDispatchData);
DEFINE_IL2CPP_CLASS(::UnityEngine::TransformDispatchData, "UnityEngine", "TransformDispatchData");
// Dependencies Unity.Collections.NativeArray`1<T>, UnityEngine.EntityId, UnityEngine.Matrix4x4, UnityEngine.Quaternion, UnityEngine.Vector3
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.TransformDispatchData
struct CORDL_TYPE TransformDispatchData {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x6f541a0, size 0xd0, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TransformDispatchData();

  // Ctor Parameters [CppParam { name: "transformedID", ty: "::Unity::Collections::NativeArray_1<::UnityEngine::EntityId>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "parentID", ty: "::Unity::Collections::NativeArray_1<::UnityEngine::EntityId>", modifiers: "", def_value: None, comment: None }, CppParam { name: "localToWorldMatrices", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4>", modifiers: "", def_value: None, comment: None }, CppParam { name: "positions", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>", modifiers: "", def_value: None, comment: None }, CppParam { name: "rotations", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion>", modifiers: "", def_value: None, comment: None }, CppParam { name: "scales", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>", modifiers: "", def_value: None, comment: None }]
  constexpr TransformDispatchData(::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> transformedID, ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> parentID,
                                  ::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4> localToWorldMatrices, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> positions,
                                  ::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion> rotations, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> scales) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9855 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x60 };

  /// @brief Field transformedID, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> transformedID;

  /// @brief Field parentID, offset: 0x10, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> parentID;

  /// @brief Field localToWorldMatrices, offset: 0x20, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4> localToWorldMatrices;

  /// @brief Field positions, offset: 0x30, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> positions;

  /// @brief Field rotations, offset: 0x40, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion> rotations;

  /// @brief Field scales, offset: 0x50, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> scales;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TransformDispatchData, transformedID) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TransformDispatchData, parentID) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TransformDispatchData, localToWorldMatrices) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TransformDispatchData, positions) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TransformDispatchData, rotations) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TransformDispatchData, scales) == 0x50, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TransformDispatchData) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
