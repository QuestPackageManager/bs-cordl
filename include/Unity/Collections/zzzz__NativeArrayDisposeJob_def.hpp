#pragma once
// IWYU pragma private; include "Unity/Collections/NativeArrayDisposeJob.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeArrayDispose_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(NativeArrayDisposeJob)
namespace Unity::Jobs {
class IJob;
}
// Forward declare root types
namespace Unity::Collections {
struct NativeArrayDisposeJob;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeArrayDisposeJob);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeArrayDisposeJob, "Unity.Collections", "NativeArrayDisposeJob");
// [NativeClass(null)]
// Dependencies Unity.Collections.NativeArrayDispose
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeArrayDisposeJob
struct CORDL_TYPE NativeArrayDisposeJob {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJob"
  constexpr operator ::Unity::Jobs::IJob*();

  /// @brief Method Execute, addr 0x6ed6984, size 0x44, virtual true, abstract: false, final true
  inline void Execute();

  /// [RequiredByNativeCode]
  /// @brief Method RegisterNativeArrayDisposeJobReflectionData, addr 0x6ed69c8, size 0x44, virtual false, abstract: false, final false
  static inline void RegisterNativeArrayDisposeJobReflectionData();

  /// @brief Convert to "::Unity::Jobs::IJob"
  constexpr ::Unity::Jobs::IJob* i___Unity__Jobs__IJob();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeArrayDisposeJob();

  // Ctor Parameters [CppParam { name: "Data", ty: "::Unity::Collections::NativeArrayDispose", modifiers: "", def_value: None, comment: None }]
  constexpr NativeArrayDisposeJob(::Unity::Collections::NativeArrayDispose Data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9577 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field Data, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::NativeArrayDispose Data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeArrayDisposeJob, Data) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeArrayDisposeJob) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
