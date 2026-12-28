#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/PrefixSumDrawsAndInstances.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "Unity/Collections/zzzz__NativeList_1_def.hpp"
#include "UnityEngine/Rendering/zzzz__BatchCullingOutputDrawCommands_def.hpp"
#include "UnityEngine/Rendering/zzzz__DrawRange_def.hpp"
#include "UnityEngine/Rendering/zzzz__IndirectBufferAllocInfo_def.hpp"
#include "UnityEngine/Rendering/zzzz__IndirectBufferLimits_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PrefixSumDrawsAndInstances)
namespace Unity::Jobs {
class IJob;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct PrefixSumDrawsAndInstances;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::PrefixSumDrawsAndInstances);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, "UnityEngine.Rendering", "PrefixSumDrawsAndInstances");
// [BurstCompile(DisableSafetyChecks = true, OptimizeFor = (Unity.Burst.OptimizeFor)1)]
// Dependencies Unity.Collections.NativeArray`1<T>, Unity.Collections.NativeList`1<T>, UnityEngine.Rendering.BatchCullingOutputDrawCommands, UnityEngine.Rendering.DrawRange,
// UnityEngine.Rendering.IndirectBufferAllocInfo, UnityEngine.Rendering.IndirectBufferLimits
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.PrefixSumDrawsAndInstances
struct CORDL_TYPE PrefixSumDrawsAndInstances {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJob"
  constexpr operator ::Unity::Jobs::IJob*();

  /// @brief Method Execute, addr 0x6c6ea20, size 0x4ac, virtual true, abstract: false, final true
  inline void Execute();

  /// @brief Convert to "::Unity::Jobs::IJob"
  constexpr ::Unity::Jobs::IJob* i___Unity__Jobs__IJob();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PrefixSumDrawsAndInstances();

  // Ctor Parameters [CppParam { name: "drawRanges", ty: "::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "drawBatchIndices", ty: "::Unity::Collections::NativeArray_1<int32_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "batchBinAllocOffsets", ty:
  // "::Unity::Collections::NativeArray_1<int32_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "batchBinCounts", ty: "::Unity::Collections::NativeArray_1<int32_t>", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "binVisibleInstanceCounts", ty: "::Unity::Collections::NativeArray_1<int32_t>", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "batchDrawCommandOffsets", ty: "::Unity::Collections::NativeArray_1<int32_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "binVisibleInstanceOffsets", ty:
  // "::Unity::Collections::NativeArray_1<int32_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "cullingOutput", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchCullingOutputDrawCommands>", modifiers: "", def_value: None, comment: None }, CppParam { name: "indirectBufferLimits", ty:
  // "::UnityEngine::Rendering::IndirectBufferLimits", modifiers: "", def_value: None, comment: None }, CppParam { name: "indirectBufferAllocInfo", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::IndirectBufferAllocInfo>", modifiers: "", def_value: None, comment: None }, CppParam { name: "indirectAllocationCounters", ty:
  // "::Unity::Collections::NativeArray_1<int32_t>", modifiers: "", def_value: None, comment: None }]
  constexpr PrefixSumDrawsAndInstances(::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange> drawRanges, ::Unity::Collections::NativeArray_1<int32_t> drawBatchIndices,
                                       ::Unity::Collections::NativeArray_1<int32_t> batchBinAllocOffsets, ::Unity::Collections::NativeArray_1<int32_t> batchBinCounts,
                                       ::Unity::Collections::NativeArray_1<int32_t> binVisibleInstanceCounts, ::Unity::Collections::NativeArray_1<int32_t> batchDrawCommandOffsets,
                                       ::Unity::Collections::NativeArray_1<int32_t> binVisibleInstanceOffsets,
                                       ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchCullingOutputDrawCommands> cullingOutput,
                                       ::UnityEngine::Rendering::IndirectBufferLimits indirectBufferLimits,
                                       ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::IndirectBufferAllocInfo> indirectBufferAllocInfo,
                                       ::Unity::Collections::NativeArray_1<int32_t> indirectAllocationCounters) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18204 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xa0 };

  /// [ReadOnly]
  /// @brief Field drawRanges, offset: 0x0, size: 0x8, def value: None
  ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange> drawRanges;

  /// [ReadOnly]
  /// @brief Field drawBatchIndices, offset: 0x8, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> drawBatchIndices;

  /// [ReadOnly]
  /// @brief Field batchBinAllocOffsets, offset: 0x18, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> batchBinAllocOffsets;

  /// [ReadOnly]
  /// @brief Field batchBinCounts, offset: 0x28, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> batchBinCounts;

  /// [ReadOnly]
  /// @brief Field binVisibleInstanceCounts, offset: 0x38, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> binVisibleInstanceCounts;

  /// [NativeDisableContainerSafetyRestriction]
  /// [NoAlias]
  /// [WriteOnly]
  /// @brief Field batchDrawCommandOffsets, offset: 0x48, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> batchDrawCommandOffsets;

  /// [NativeDisableContainerSafetyRestriction]
  /// [NoAlias]
  /// [WriteOnly]
  /// @brief Field binVisibleInstanceOffsets, offset: 0x58, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> binVisibleInstanceOffsets;

  /// [NativeDisableUnsafePtrRestriction]
  /// @brief Field cullingOutput, offset: 0x68, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchCullingOutputDrawCommands> cullingOutput;

  /// [ReadOnly]
  /// @brief Field indirectBufferLimits, offset: 0x78, size: 0x8, def value: None
  ::UnityEngine::Rendering::IndirectBufferLimits indirectBufferLimits;

  /// [NativeDisableContainerSafetyRestriction]
  /// [NoAlias]
  /// @brief Field indirectBufferAllocInfo, offset: 0x80, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::IndirectBufferAllocInfo> indirectBufferAllocInfo;

  /// [NativeDisableContainerSafetyRestriction]
  /// [NoAlias]
  /// @brief Field indirectAllocationCounters, offset: 0x90, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<int32_t> indirectAllocationCounters;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, drawRanges) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, drawBatchIndices) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, batchBinAllocOffsets) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, batchBinCounts) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, binVisibleInstanceCounts) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, batchDrawCommandOffsets) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, binVisibleInstanceOffsets) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, cullingOutput) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, indirectBufferLimits) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, indirectBufferAllocInfo) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances, indirectAllocationCounters) == 0x90, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::PrefixSumDrawsAndInstances) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
