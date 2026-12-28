#pragma once
// IWYU pragma private; include "Unity/Jobs/JobHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(JobHandle)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace Unity::Collections {
template <typename T> struct NativeSlice_1;
}
// Forward declare root types
namespace Unity::Jobs {
struct JobHandle;
}
// Write type traits
MARK_VAL_T(::Unity::Jobs::JobHandle);
DEFINE_IL2CPP_CLASS(::Unity::Jobs::JobHandle, "Unity.Jobs", "JobHandle");
// [NativeType(Header = "Runtime/Jobs/ScriptBindings/JobsBindings.h")]
// Dependencies
namespace Unity::Jobs {
// Is value type: true
// CS Name: Unity.Jobs.JobHandle
struct CORDL_TYPE JobHandle {
public:
  // Declarations
  __declspec(property(get = get_IsCompleted)) bool IsCompleted;

  /// @brief Convert operator to "::System::IEquatable_1<::Unity::Jobs::JobHandle>"
  constexpr operator ::System::IEquatable_1<::Unity::Jobs::JobHandle>*();

  /// @brief Method CombineDependencies, addr 0x6ed2548, size 0x28, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle CombineDependencies(::Unity::Jobs::JobHandle job0, ::Unity::Jobs::JobHandle job1);

  /// @brief Method CombineDependencies, addr 0x6ed25cc, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle CombineDependencies(::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> jobs);

  /// @brief Method CombineDependencies, addr 0x6ed267c, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle CombineDependencies(::Unity::Collections::NativeSlice_1<::Unity::Jobs::JobHandle> jobs);

  /// [NativeMethod(IsFreeFunction = true, IsThreadSafe = true, ThrowsException = true)]
  /// @brief Method CombineDependenciesInternal2, addr 0x6ed2570, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle CombineDependenciesInternal2(::by_ref<::Unity::Jobs::JobHandle> job0, ::by_ref<::Unity::Jobs::JobHandle> job1);

  /// @brief Method CombineDependenciesInternal2_Injected, addr 0x6ed26e4, size 0x54, virtual false, abstract: false, final false
  static inline void CombineDependenciesInternal2_Injected(::by_ref<::Unity::Jobs::JobHandle> job0, ::by_ref<::Unity::Jobs::JobHandle> job1, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// [NativeMethod(IsFreeFunction = true, IsThreadSafe = true, ThrowsException = true)]
  /// @brief Method CombineDependenciesInternalPtr, addr 0x6ed2620, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle CombineDependenciesInternalPtr(void* jobs, int32_t count);

  /// @brief Method CombineDependenciesInternalPtr_Injected, addr 0x6ed2738, size 0x54, virtual false, abstract: false, final false
  static inline void CombineDependenciesInternalPtr_Injected(void* jobs, int32_t count, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// @brief Method Complete, addr 0x6ed2424, size 0x48, virtual false, abstract: false, final false
  inline void Complete();

  /// @brief Method Equals, addr 0x6ed279c, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6ed278c, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::Unity::Jobs::JobHandle other);

  /// @brief Method GetHashCode, addr 0x6ed2824, size 0xc, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [NativeMethod("ScheduleBatchedScriptingJobs", IsFreeFunction = true, IsThreadSafe = true)]
  /// @brief Method ScheduleBatchedJobs, addr 0x6ed2520, size 0x28, virtual false, abstract: false, final false
  static inline void ScheduleBatchedJobs();

  /// [NativeMethod("ScheduleBatchedScriptingJobsAndComplete", IsFreeFunction = true, IsThreadSafe = true, ThrowsException = true)]
  /// @brief Method ScheduleBatchedJobsAndComplete, addr 0x6ed246c, size 0x3c, virtual false, abstract: false, final false
  static inline void ScheduleBatchedJobsAndComplete(::by_ref<::Unity::Jobs::JobHandle> job);

  /// [NativeMethod("ScheduleBatchedScriptingJobsAndIsCompleted", IsFreeFunction = true, IsThreadSafe = true, ThrowsException = true)]
  /// @brief Method ScheduleBatchedJobsAndIsCompleted, addr 0x6ed24e4, size 0x3c, virtual false, abstract: false, final false
  static inline bool ScheduleBatchedJobsAndIsCompleted(::by_ref<::Unity::Jobs::JobHandle> job);

  /// @brief Method get_IsCompleted, addr 0x6ed24a8, size 0x3c, virtual false, abstract: false, final false
  inline bool get_IsCompleted();

  /// @brief Convert to "::System::IEquatable_1<::Unity::Jobs::JobHandle>"
  constexpr ::System::IEquatable_1<::Unity::Jobs::JobHandle>* i___System__IEquatable_1___Unity__Jobs__JobHandle_();

  /// @brief Method op_Equality, addr 0x6ed2818, size 0xc, virtual false, abstract: false, final false
  static inline bool op_Equality(::Unity::Jobs::JobHandle a, ::Unity::Jobs::JobHandle b);

  // Ctor Parameters []
  // @brief default ctor
  constexpr JobHandle();

  // Ctor Parameters [CppParam { name: "jobGroup", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "version", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr JobHandle(uint64_t jobGroup, int32_t version) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9506 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field jobGroup, offset: 0x0, size: 0x8, def value: None
  uint64_t jobGroup;

  /// @brief Field version, offset: 0x8, size: 0x4, def value: None
  int32_t version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Jobs::JobHandle, jobGroup) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Jobs::JobHandle, version) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Unity::Jobs::JobHandle) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Jobs
