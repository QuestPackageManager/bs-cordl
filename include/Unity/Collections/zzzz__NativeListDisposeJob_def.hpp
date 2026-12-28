#pragma once
// IWYU pragma private; include "Unity/Collections/NativeListDisposeJob.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeListDispose_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(NativeListDisposeJob)
namespace Unity::Jobs {
class IJob;
}
// Forward declare root types
namespace Unity::Collections {
struct NativeListDisposeJob;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeListDisposeJob);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeListDisposeJob, "Unity.Collections", "NativeListDisposeJob");
// [BurstCompile]
// [GenerateTestsForBurstCompatibility]
// Dependencies Unity.Collections.NativeListDispose
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeListDisposeJob
struct CORDL_TYPE NativeListDisposeJob {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJob"
  constexpr operator ::Unity::Jobs::IJob*();

  /// @brief Method Execute, addr 0x6911314, size 0x4, virtual true, abstract: false, final true
  inline void Execute();

  /// @brief Convert to "::Unity::Jobs::IJob"
  constexpr ::Unity::Jobs::IJob* i___Unity__Jobs__IJob();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeListDisposeJob();

  // Ctor Parameters [CppParam { name: "Data", ty: "::Unity::Collections::NativeListDispose", modifiers: "", def_value: None, comment: None }]
  constexpr NativeListDisposeJob(::Unity::Collections::NativeListDispose Data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15933 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field Data, offset: 0x0, size: 0x8, def value: None
  ::Unity::Collections::NativeListDispose Data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeListDisposeJob, Data) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeListDisposeJob) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
