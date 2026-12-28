#pragma once
// IWYU pragma private; include "Unity/Jobs/LowLevel/Unsafe/JobsUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "Unity/Jobs/zzzz__JobHandle_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(JobsUtility)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace Unity::Jobs::LowLevel::Unsafe {
struct JobRanges;
}
namespace Unity::Jobs::LowLevel::Unsafe {
struct JobsUtility_JobScheduleParameters;
}
namespace Unity::Jobs::LowLevel::Unsafe {
class JobsUtility_PanicFunction_;
}
namespace Unity::Jobs::LowLevel::Unsafe {
struct ScheduleMode;
}
namespace Unity::Jobs {
struct JobHandle;
}
// Forward declare root types
namespace Unity::Jobs::LowLevel::Unsafe {
class JobsUtility;
}
namespace Unity::Jobs::LowLevel::Unsafe {
class JobsUtility_PanicFunction_;
}
namespace Unity::Jobs::LowLevel::Unsafe {
struct JobsUtility_JobScheduleParameters;
}
// Write type traits
MARK_REF_T(::Unity::Jobs::LowLevel::Unsafe::JobsUtility*);
MARK_REF_T(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_*);
MARK_VAL_T(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters);
DEFINE_IL2CPP_CLASS(::Unity::Jobs::LowLevel::Unsafe::JobsUtility*, "Unity.Jobs.LowLevel.Unsafe", "JobsUtility");
DEFINE_IL2CPP_CLASS(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_*, "Unity.Jobs.LowLevel.Unsafe", "JobsUtility/PanicFunction_");
DEFINE_IL2CPP_CLASS(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters, "Unity.Jobs.LowLevel.Unsafe", "JobsUtility/JobScheduleParameters");
// Dependencies System.IntPtr, Unity.Jobs.JobHandle
namespace Unity::Jobs::LowLevel::Unsafe {
// Is value type: true
// CS Name: Unity.Jobs.LowLevel.Unsafe.JobsUtility/JobScheduleParameters
struct CORDL_TYPE JobsUtility_JobScheduleParameters {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x6ed2f04, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(void* i_jobData, ::System::IntPtr i_reflectionData, ::Unity::Jobs::JobHandle i_dependency, ::Unity::Jobs::LowLevel::Unsafe::ScheduleMode i_scheduleMode);

  // Ctor Parameters []
  // @brief default ctor
  constexpr JobsUtility_JobScheduleParameters();

  // Ctor Parameters [CppParam { name: "Dependency", ty: "::Unity::Jobs::JobHandle", modifiers: "", def_value: None, comment: None }, CppParam { name: "ScheduleMode", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "ReflectionData", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "JobDataPtr", ty:
  // "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr JobsUtility_JobScheduleParameters(::Unity::Jobs::JobHandle Dependency, int32_t ScheduleMode, ::System::IntPtr ReflectionData, ::System::IntPtr JobDataPtr) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9512 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field Dependency, offset: 0x0, size: 0x10, def value: None
  ::Unity::Jobs::JobHandle Dependency;

  /// @brief Field ScheduleMode, offset: 0x10, size: 0x4, def value: None
  int32_t ScheduleMode;

  /// @brief Field ReflectionData, offset: 0x18, size: 0x8, def value: None
  ::System::IntPtr ReflectionData;

  /// @brief Field JobDataPtr, offset: 0x20, size: 0x8, def value: None
  ::System::IntPtr JobDataPtr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters, Dependency) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters, ScheduleMode) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters, ReflectionData) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters, JobDataPtr) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Jobs::LowLevel::Unsafe
// Dependencies System.MulticastDelegate
namespace Unity::Jobs::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Jobs.LowLevel.Unsafe.JobsUtility/PanicFunction_
class CORDL_TYPE JobsUtility_PanicFunction_ : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6ed2f7c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke();

  static inline ::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6ed2f14, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JobsUtility_PanicFunction_();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JobsUtility_PanicFunction_", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JobsUtility_PanicFunction_(JobsUtility_PanicFunction_&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JobsUtility_PanicFunction_", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JobsUtility_PanicFunction_(JobsUtility_PanicFunction_ const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9513 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Jobs::LowLevel::Unsafe
// [NativeType(Header = "Runtime/Jobs/ScriptBindings/JobsBindings.h")]
// [NativeHeader("Runtime/Jobs/JobSystem.h")]
// Dependencies System.Object
namespace Unity::Jobs::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Jobs.LowLevel.Unsafe.JobsUtility
class CORDL_TYPE JobsUtility : public ::System::Object {
public:
  // Declarations
  using JobScheduleParameters = ::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters;

  using PanicFunction_ = ::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_;

  /// @brief Field PanicFunction, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_PanicFunction, put = setStaticF_PanicFunction)) ::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_* PanicFunction;

  /// @brief Method CreateJobReflectionData, addr 0x6ed2cdc, size 0x60, virtual false, abstract: false, final false
  static inline ::System::IntPtr CreateJobReflectionData(::System::Type* type, ::System::Object* managedJobFunction0, ::System::Object* managedJobFunction1, ::System::Object* managedJobFunction2);

  /// @brief Method CreateJobReflectionData, addr 0x6ed2d3c, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::IntPtr CreateJobReflectionData(::System::Type* wrapperJobType, ::System::Type* userJobType, ::System::Object* managedJobFunction0);

  /// [FreeFunction(ThrowsException = true, IsThreadSafe = true)]
  /// @brief Method CreateJobReflectionData, addr 0x6ed2c70, size 0x6c, virtual false, abstract: false, final false
  static inline ::System::IntPtr CreateJobReflectionData(::System::Type* wrapperJobType, ::System::Type* userJobType, ::System::Object* managedJobFunction0, ::System::Object* managedJobFunction1,
                                                         ::System::Object* managedJobFunction2);

  /// [FreeFunction("JobSystem::GetJobQueueWorkerThreadCount")]
  /// @brief Method GetJobQueueWorkerThreadCount, addr 0x6ed2dfc, size 0x28, virtual false, abstract: false, final false
  static inline int32_t GetJobQueueWorkerThreadCount();

  /// @brief Method GetJobRange, addr 0x6ed2838, size 0x24, virtual false, abstract: false, final false
  static inline void GetJobRange(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobRanges> ranges, int32_t jobIndex, ::by_ref<int32_t> beginIndex, ::by_ref<int32_t> endIndex);

  /// [NativeMethod(IsFreeFunction = true, IsThreadSafe = true)]
  /// @brief Method GetWorkStealingRange, addr 0x6ed285c, size 0x5c, virtual false, abstract: false, final false
  static inline bool GetWorkStealingRange(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobRanges> ranges, int32_t jobIndex, ::by_ref<int32_t> beginIndex, ::by_ref<int32_t> endIndex);

  /// [RequiredByNativeCode]
  /// @brief Method InvokePanicFunction, addr 0x6ed2e9c, size 0x68, virtual false, abstract: false, final false
  static inline void InvokePanicFunction();

  /// [FreeFunction("ScheduleManagedJob", ThrowsException = true, IsThreadSafe = true)]
  /// @brief Method Schedule, addr 0x6ed28b8, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle Schedule(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters);

  /// [FreeFunction("ScheduleManagedJobParallelFor", ThrowsException = true, IsThreadSafe = true)]
  /// @brief Method ScheduleParallelFor, addr 0x6ed2950, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle ScheduleParallelFor(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, int32_t arrayLength, int32_t innerloopBatchCount);

  /// [FreeFunction("ScheduleManagedJobParallelForDeferArraySize", ThrowsException = true, IsThreadSafe = true)]
  /// @brief Method ScheduleParallelForDeferArraySize, addr 0x6ed2a18, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle ScheduleParallelForDeferArraySize(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, int32_t innerloopBatchCount,
                                                                           void* listData, void* listDataAtomicSafetyHandle);

  /// @brief Method ScheduleParallelForDeferArraySize_Injected, addr 0x6ed2a8c, size 0x6c, virtual false, abstract: false, final false
  static inline void ScheduleParallelForDeferArraySize_Injected(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, int32_t innerloopBatchCount, void* listData,
                                                                void* listDataAtomicSafetyHandle, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// [FreeFunction("ScheduleManagedJobParallelForTransform", ThrowsException = true)]
  /// @brief Method ScheduleParallelForTransform, addr 0x6ed2af8, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle ScheduleParallelForTransform(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, ::System::IntPtr transfromAccesssArray);

  /// [FreeFunction("ScheduleManagedJobParallelForTransformReadOnly", ThrowsException = true)]
  /// @brief Method ScheduleParallelForTransformReadOnly, addr 0x6ed2ba8, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle ScheduleParallelForTransformReadOnly(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters,
                                                                              ::System::IntPtr transfromAccesssArray, int32_t innerloopBatchCount);

  /// @brief Method ScheduleParallelForTransformReadOnly_Injected, addr 0x6ed2c14, size 0x5c, virtual false, abstract: false, final false
  static inline void ScheduleParallelForTransformReadOnly_Injected(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, ::System::IntPtr transfromAccesssArray,
                                                                   int32_t innerloopBatchCount, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// @brief Method ScheduleParallelForTransform_Injected, addr 0x6ed2b54, size 0x54, virtual false, abstract: false, final false
  static inline void ScheduleParallelForTransform_Injected(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, ::System::IntPtr transfromAccesssArray,
                                                           ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// @brief Method ScheduleParallelFor_Injected, addr 0x6ed29bc, size 0x5c, virtual false, abstract: false, final false
  static inline void ScheduleParallelFor_Injected(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, int32_t arrayLength, int32_t innerloopBatchCount,
                                                  ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// @brief Method Schedule_Injected, addr 0x6ed290c, size 0x44, virtual false, abstract: false, final false
  static inline void Schedule_Injected(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, ::by_ref<::Unity::Jobs::JobHandle> ret);

  static inline ::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_* getStaticF_PanicFunction();

  /// [NativeMethod(Name = "GetIsExecutingScriptingJob", IsFreeFunction = true, IsThreadSafe = true)]
  /// @brief Method get_IsExecutingJob, addr 0x6ed2d98, size 0x28, virtual false, abstract: false, final false
  static inline bool get_IsExecutingJob();

  /// @brief Method get_JobWorkerCount, addr 0x6ed2e24, size 0x28, virtual false, abstract: false, final false
  static inline int32_t get_JobWorkerCount();

  /// [BurstAuthorizedExternalMethod]
  /// [FreeFunction("GetJobWorkerIndex", IsThreadSafe = true)]
  /// @brief Method get_ThreadIndex, addr 0x6ed2e4c, size 0x28, virtual false, abstract: false, final false
  static inline int32_t get_ThreadIndex();

  /// [FreeFunction("GetJobWorkerIndexCount", IsThreadSafe = true)]
  /// [BurstAuthorizedExternalMethod]
  /// @brief Method get_ThreadIndexCount, addr 0x6ed2e74, size 0x28, virtual false, abstract: false, final false
  static inline int32_t get_ThreadIndexCount();

  static inline void setStaticF_PanicFunction(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_* value);

  /// [FreeFunction]
  /// @brief Method set_JobCompilerEnabled, addr 0x6ed2dc0, size 0x3c, virtual false, abstract: false, final false
  static inline void set_JobCompilerEnabled(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JobsUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JobsUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JobsUtility(JobsUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JobsUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JobsUtility(JobsUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9514 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Jobs::LowLevel::Unsafe::JobsUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Jobs::LowLevel::Unsafe
