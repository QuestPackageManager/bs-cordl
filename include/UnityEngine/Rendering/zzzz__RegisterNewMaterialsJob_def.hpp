#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RegisterNewMaterialsJob.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "Unity/Collections/zzzz__NativeParallelHashMap_2_def.hpp"
#include "UnityEngine/Rendering/zzzz__BatchMaterialID_def.hpp"
#include "UnityEngine/Rendering/zzzz__GPUDrivenPackedMaterialData_def.hpp"
#include "UnityEngine/zzzz__EntityId_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RegisterNewMaterialsJob)
namespace Unity::Jobs {
class IJobParallelFor;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct RegisterNewMaterialsJob;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RegisterNewMaterialsJob);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RegisterNewMaterialsJob, "UnityEngine.Rendering", "RegisterNewMaterialsJob");
// [BurstCompile(DisableSafetyChecks = true, OptimizeFor = (Unity.Burst.OptimizeFor)1)]
// Dependencies Unity.Collections.NativeArray`1<T>, Unity.Collections.NativeParallelHashMap`2::ParallelWriter<TKey, TValue>, UnityEngine.EntityId, UnityEngine.Rendering.BatchMaterialID,
// UnityEngine.Rendering.GPUDrivenPackedMaterialData
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RegisterNewMaterialsJob
struct CORDL_TYPE RegisterNewMaterialsJob {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJobParallelFor"
  constexpr operator ::Unity::Jobs::IJobParallelFor*();

  /// @brief Method Execute, addr 0x6c74a14, size 0x9c, virtual true, abstract: false, final true
  inline void Execute(int32_t index);

  /// @brief Convert to "::Unity::Jobs::IJobParallelFor"
  constexpr ::Unity::Jobs::IJobParallelFor* i___Unity__Jobs__IJobParallelFor();

  // Ctor Parameters []
  // @brief default ctor
  constexpr RegisterNewMaterialsJob();

  // Ctor Parameters [CppParam { name: "instanceIDs", ty: "::Unity::Collections::NativeArray_1<::UnityEngine::EntityId>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "packedMaterialDatas", ty: "::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::GPUDrivenPackedMaterialData>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "batchIDs", ty: "::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchMaterialID>", modifiers: "", def_value: None, comment: None }, CppParam { name: "batchMaterialHashMap", ty:
  // "::Unity::Collections::NativeParallelHashMap_2_ParallelWriter<::UnityEngine::EntityId,::UnityEngine::Rendering::BatchMaterialID>", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "packedMaterialHashMap", ty: "::Unity::Collections::NativeParallelHashMap_2_ParallelWriter<::UnityEngine::EntityId,::UnityEngine::Rendering::GPUDrivenPackedMaterialData>", modifiers: "",
  // def_value: None, comment: None }]
  constexpr RegisterNewMaterialsJob(
      ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> instanceIDs, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::GPUDrivenPackedMaterialData> packedMaterialDatas,
      ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchMaterialID> batchIDs,
      ::Unity::Collections::NativeParallelHashMap_2_ParallelWriter<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> batchMaterialHashMap,
      ::Unity::Collections::NativeParallelHashMap_2_ParallelWriter<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> packedMaterialHashMap) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18231 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field k_BatchSize offset 0xffffffff size 0x4
  static constexpr int32_t k_BatchSize{ static_cast<int32_t>(0x80) };

  /// [ReadOnly]
  /// @brief Field instanceIDs, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> instanceIDs;

  /// [ReadOnly]
  /// @brief Field packedMaterialDatas, offset: 0x10, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::GPUDrivenPackedMaterialData> packedMaterialDatas;

  /// [ReadOnly]
  /// @brief Field batchIDs, offset: 0x20, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchMaterialID> batchIDs;

  /// [WriteOnly]
  /// @brief Field batchMaterialHashMap, offset: 0x30, size: 0x10, def value: None
  ::Unity::Collections::NativeParallelHashMap_2_ParallelWriter<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> batchMaterialHashMap;

  /// [WriteOnly]
  /// @brief Field packedMaterialHashMap, offset: 0x40, size: 0x10, def value: None
  ::Unity::Collections::NativeParallelHashMap_2_ParallelWriter<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> packedMaterialHashMap;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RegisterNewMaterialsJob, instanceIDs) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RegisterNewMaterialsJob, packedMaterialDatas) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RegisterNewMaterialsJob, batchIDs) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RegisterNewMaterialsJob, batchMaterialHashMap) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RegisterNewMaterialsJob, packedMaterialHashMap) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RegisterNewMaterialsJob) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
