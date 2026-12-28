#pragma once
// IWYU pragma private; include "Unity/Collections/NativeReferenceDisposeJob.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeReferenceDispose_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(NativeReferenceDisposeJob)
namespace Unity::Jobs {
class IJob;
}
// Forward declare root types
namespace Unity::Collections {
struct NativeReferenceDisposeJob;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeReferenceDisposeJob);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeReferenceDisposeJob, "Unity.Collections", "NativeReferenceDisposeJob");
// [BurstCompile]
// Dependencies Unity.Collections.NativeReferenceDispose
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeReferenceDisposeJob
struct CORDL_TYPE NativeReferenceDisposeJob {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJob"
  constexpr operator ::Unity::Jobs::IJob*();

  /// @brief Method Execute, addr 0x6911390, size 0x28, virtual true, abstract: false, final true
  inline void Execute();

  /// @brief Convert to "::Unity::Jobs::IJob"
  constexpr ::Unity::Jobs::IJob* i___Unity__Jobs__IJob();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeReferenceDisposeJob();

  // Ctor Parameters [CppParam { name: "Data", ty: "::Unity::Collections::NativeReferenceDispose", modifiers: "", def_value: None, comment: None }]
  constexpr NativeReferenceDisposeJob(::Unity::Collections::NativeReferenceDispose Data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15966 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field Data, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::NativeReferenceDispose Data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeReferenceDisposeJob, Data) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeReferenceDisposeJob) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
