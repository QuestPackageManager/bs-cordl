#pragma once
// IWYU pragma private; include "Unity/Collections/NativeRingQueueDisposeJob.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeRingQueueDispose_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(NativeRingQueueDisposeJob)
namespace Unity::Jobs {
class IJob;
}
// Forward declare root types
namespace Unity::Collections {
struct NativeRingQueueDisposeJob;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeRingQueueDisposeJob);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeRingQueueDisposeJob, "Unity.Collections", "NativeRingQueueDisposeJob");
// [BurstCompile]
// Dependencies Unity.Collections.NativeRingQueueDispose
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeRingQueueDisposeJob
struct CORDL_TYPE NativeRingQueueDisposeJob {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJob"
  constexpr operator ::Unity::Jobs::IJob*();

  /// @brief Method Execute, addr 0x6911404, size 0x4, virtual true, abstract: false, final true
  inline void Execute();

  /// @brief Convert to "::Unity::Jobs::IJob"
  constexpr ::Unity::Jobs::IJob* i___Unity__Jobs__IJob();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeRingQueueDisposeJob();

  // Ctor Parameters [CppParam { name: "Data", ty: "::Unity::Collections::NativeRingQueueDispose", modifiers: "", def_value: None, comment: None }]
  constexpr NativeRingQueueDisposeJob(::Unity::Collections::NativeRingQueueDispose Data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15970 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field Data, offset: 0x0, size: 0x8, def value: None
  ::Unity::Collections::NativeRingQueueDispose Data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeRingQueueDisposeJob, Data) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeRingQueueDisposeJob) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
