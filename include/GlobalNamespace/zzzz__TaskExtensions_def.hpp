#pragma once
// IWYU pragma private; include "GlobalNamespace/TaskExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__ValueTaskAwaiter_def.hpp"
#include "System/Threading/zzzz__CancellationTokenRegistration_def.hpp"
#include "System/Threading/zzzz__CancellationToken_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "System/zzzz__TimeSpan_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TaskExtensions)
namespace GlobalNamespace {
struct TaskExtensions__WaitAsyncInternal_d__3;
}
namespace GlobalNamespace {
template <typename T> struct TaskExtensions__WaitAsyncInternal_d__4_1;
}
namespace GlobalNamespace {
template <typename T> struct TaskExtensions__WaitWithTimeoutAsync_d__5_1;
}
namespace GlobalNamespace {
struct TaskExtensions__WaitWithTimeoutAsync_d__6;
}
namespace GlobalNamespace {
class TaskExtensions___c__DisplayClass3_0;
}
namespace GlobalNamespace {
template <typename T> class TaskExtensions___c__DisplayClass4_0_1;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
template <typename TResult> class TaskCompletionSource_1;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading {
class CancellationTokenSource;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
class Object;
}
namespace System {
struct TimeSpan;
}
// Forward declare root types
namespace GlobalNamespace {
class TaskExtensions;
}
namespace GlobalNamespace {
class TaskExtensions___c__DisplayClass3_0;
}
namespace GlobalNamespace {
template <typename T> class TaskExtensions___c__DisplayClass4_0_1;
}
namespace GlobalNamespace {
struct TaskExtensions__WaitAsyncInternal_d__3;
}
namespace GlobalNamespace {
template <typename T> struct TaskExtensions__WaitAsyncInternal_d__4_1;
}
namespace GlobalNamespace {
template <typename T> struct TaskExtensions__WaitWithTimeoutAsync_d__5_1;
}
namespace GlobalNamespace {
struct TaskExtensions__WaitWithTimeoutAsync_d__6;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TaskExtensions*);
MARK_REF_T(::GlobalNamespace::TaskExtensions___c__DisplayClass3_0*);
MARK_GEN_REF_T_PTR(::GlobalNamespace::TaskExtensions___c__DisplayClass4_0_1);
MARK_VAL_T(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3);
MARK_GEN_VAL_T(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__4_1);
MARK_GEN_VAL_T(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__5_1);
MARK_VAL_T(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TaskExtensions*, "", "TaskExtensions");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TaskExtensions___c__DisplayClass3_0*, "", "TaskExtensions/<>c__DisplayClass3_0");
DEFINE_IL2CPP_GEN_CLASS_PTR(::GlobalNamespace::TaskExtensions___c__DisplayClass4_0_1, "", "TaskExtensions/<>c__DisplayClass4_0`1");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, "", "TaskExtensions/<WaitAsyncInternal>d__3");
DEFINE_IL2CPP_GEN_CLASS(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__4_1, "", "TaskExtensions/<WaitAsyncInternal>d__4`1");
DEFINE_IL2CPP_GEN_CLASS(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__5_1, "", "TaskExtensions/<WaitWithTimeoutAsync>d__5`1");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, "", "TaskExtensions/<WaitWithTimeoutAsync>d__6");
// [CompilerGenerated]
// Dependencies System.Object, System.Threading.CancellationToken
namespace GlobalNamespace {
// Is value type: false
// CS Name: TaskExtensions/<>c__DisplayClass3_0
class CORDL_TYPE TaskExtensions___c__DisplayClass3_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field cancellationToken, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_cancellationToken, put = __cordl_internal_set_cancellationToken)) ::System::Threading::CancellationToken cancellationToken;

  /// @brief Field tcs, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_tcs, put = __cordl_internal_set_tcs)) ::System::Threading::Tasks::TaskCompletionSource_1<int32_t>* tcs;

  static inline ::GlobalNamespace::TaskExtensions___c__DisplayClass3_0* New_ctor();

  /// @brief Method <WaitAsyncInternal>b__0, addr 0x35a6c84, size 0x58, virtual false, abstract: false, final false
  inline void _WaitAsyncInternal_b__0();

  constexpr ::System::Threading::CancellationToken const& __cordl_internal_get_cancellationToken() const;

  constexpr ::System::Threading::CancellationToken& __cordl_internal_get_cancellationToken();

  constexpr ::System::Threading::Tasks::TaskCompletionSource_1<int32_t>* const& __cordl_internal_get_tcs() const;

  constexpr ::System::Threading::Tasks::TaskCompletionSource_1<int32_t>*& __cordl_internal_get_tcs();

  constexpr void __cordl_internal_set_cancellationToken(::System::Threading::CancellationToken value);

  constexpr void __cordl_internal_set_tcs(::System::Threading::Tasks::TaskCompletionSource_1<int32_t>* value);

  /// @brief Method .ctor, addr 0x35a6c80, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions___c__DisplayClass3_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions___c__DisplayClass3_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TaskExtensions___c__DisplayClass3_0(TaskExtensions___c__DisplayClass3_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions___c__DisplayClass3_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TaskExtensions___c__DisplayClass3_0(TaskExtensions___c__DisplayClass3_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21288 };

  /// [Nullable(0)]
  /// @brief Field tcs, offset: 0x10, size: 0x8, def value: None
  ::System::Threading::Tasks::TaskCompletionSource_1<int32_t>* ___tcs;

  /// @brief Field cancellationToken, offset: 0x18, size: 0x8, def value: None
  ::System::Threading::CancellationToken ___cancellationToken;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TaskExtensions___c__DisplayClass3_0, ___tcs) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions___c__DisplayClass3_0, ___cancellationToken) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TaskExtensions___c__DisplayClass3_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object, System.Threading.CancellationToken
namespace GlobalNamespace {
// cpp template
template <typename T>
// Is value type: false
// CS Name: TaskExtensions/<>c__DisplayClass4_0`1<T>
class CORDL_TYPE TaskExtensions___c__DisplayClass4_0_1 : public ::System::Object {
public:
  // Declarations
  /// @brief Field cancellationToken, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_cancellationToken, put = __cordl_internal_set_cancellationToken)) ::System::Threading::CancellationToken cancellationToken;

  /// @brief Field tcs, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_tcs, put = __cordl_internal_set_tcs)) ::System::Threading::Tasks::TaskCompletionSource_1<T>* tcs;

  static inline ::GlobalNamespace::TaskExtensions___c__DisplayClass4_0_1<T>* New_ctor();

  /// @brief Method <WaitAsyncInternal>b__0, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _WaitAsyncInternal_b__0();

  constexpr ::System::Threading::CancellationToken const& __cordl_internal_get_cancellationToken() const;

  constexpr ::System::Threading::CancellationToken& __cordl_internal_get_cancellationToken();

  constexpr ::System::Threading::Tasks::TaskCompletionSource_1<T>* const& __cordl_internal_get_tcs() const;

  constexpr ::System::Threading::Tasks::TaskCompletionSource_1<T>*& __cordl_internal_get_tcs();

  constexpr void __cordl_internal_set_cancellationToken(::System::Threading::CancellationToken value);

  constexpr void __cordl_internal_set_tcs(::System::Threading::Tasks::TaskCompletionSource_1<T>* value);

  /// @brief Method .ctor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions___c__DisplayClass4_0_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions___c__DisplayClass4_0_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TaskExtensions___c__DisplayClass4_0_1(TaskExtensions___c__DisplayClass4_0_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions___c__DisplayClass4_0_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TaskExtensions___c__DisplayClass4_0_1(TaskExtensions___c__DisplayClass4_0_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21289 };

  /// [Nullable(0)]
  /// @brief Field tcs, offset: 0x10, size: 0x8, def value: None
  ::System::Threading::Tasks::TaskCompletionSource_1<T>* ___tcs;

  /// @brief Field cancellationToken, offset: 0x18, size: 0x8, def value: None
  ::System::Threading::CancellationToken ___cancellationToken;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>,
// System.Runtime.CompilerServices.ValueTaskAwaiter, System.Threading.CancellationToken, System.Threading.CancellationTokenRegistration
namespace GlobalNamespace {
// Is value type: true
// CS Name: TaskExtensions/<WaitAsyncInternal>d__3
struct CORDL_TYPE TaskExtensions__WaitAsyncInternal_d__3 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x35a6cdc, size 0x7c4, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x35a74a0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions__WaitAsyncInternal_d__3();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "cancellationToken", ty: "::System::Threading::CancellationToken",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "task", ty: "::System::Threading::Tasks::Task*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__7__wrap1",
  // ty: "::System::Threading::CancellationTokenRegistration", modifiers: "", def_value: None, comment: None }, CppParam { name: "__7__wrap2", ty: "::System::Object*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "__7__wrap3", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__3", ty: "::System::Runtime::CompilerServices::ValueTaskAwaiter",
  // modifiers: "", def_value: None, comment: None }]
  constexpr TaskExtensions__WaitAsyncInternal_d__3(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                   ::System::Threading::CancellationToken cancellationToken, ::System::Threading::Tasks::Task* task,
                                                   ::System::Threading::CancellationTokenRegistration __7__wrap1, ::System::Object* __7__wrap2, int32_t __7__wrap3,
                                                   ::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task*> __u__1,
                                                   ::System::Runtime::CompilerServices::TaskAwaiter __u__2, ::System::Runtime::CompilerServices::ValueTaskAwaiter __u__3) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21290 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x78 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field cancellationToken, offset: 0x20, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// [Nullable(0)]
  /// @brief Field task, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::Tasks::Task* task;

  /// @brief Field <>7__wrap1, offset: 0x30, size: 0x18, def value: None
  ::System::Threading::CancellationTokenRegistration __7__wrap1;

  /// [Nullable(0)]
  /// @brief Field <>7__wrap2, offset: 0x48, size: 0x8, def value: None
  ::System::Object* __7__wrap2;

  /// @brief Field <>7__wrap3, offset: 0x50, size: 0x4, def value: None
  int32_t __7__wrap3;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x58, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task*> __u__1;

  /// @brief Field <>u__2, offset: 0x60, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__2;

  /// @brief Field <>u__3, offset: 0x68, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ValueTaskAwaiter __u__3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, cancellationToken) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, task) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __7__wrap1) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __7__wrap2) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __7__wrap3) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __u__1) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __u__2) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3, __u__3) == 0x68, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>, System.Runtime.CompilerServices.ValueTaskAwaiter,
// System.Threading.CancellationToken, System.Threading.CancellationTokenRegistration
namespace GlobalNamespace {
// cpp template
template <typename T>
// Is value type: true
// CS Name: TaskExtensions/<WaitAsyncInternal>d__4`1<T>
struct CORDL_TYPE TaskExtensions__WaitAsyncInternal_d__4_1 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions__WaitAsyncInternal_d__4_1();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T>", modifiers: "", def_value: None, comment: None }, CppParam { name: "cancellationToken", ty:
  // "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None }, CppParam { name: "task", ty: "::System::Threading::Tasks::Task_1<T>*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "__7__wrap1", ty: "::System::Threading::CancellationTokenRegistration", modifiers: "", def_value: None, comment: None }, CppParam { name: "__7__wrap2", ty:
  // "::System::Object*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__7__wrap3", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__7__wrap4",
  // ty: "T", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task_1<T>*>", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<T>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "__u__3", ty: "::System::Runtime::CompilerServices::ValueTaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr TaskExtensions__WaitAsyncInternal_d__4_1(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T> __t__builder,
                                                     ::System::Threading::CancellationToken cancellationToken, ::System::Threading::Tasks::Task_1<T>* task,
                                                     ::System::Threading::CancellationTokenRegistration __7__wrap1, ::System::Object* __7__wrap2, int32_t __7__wrap3, T __7__wrap4,
                                                     ::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task_1<T>*> __u__1,
                                                     ::System::Runtime::CompilerServices::TaskAwaiter_1<T> __u__2, ::System::Runtime::CompilerServices::ValueTaskAwaiter __u__3) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21291 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x80 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// [Nullable(0)]
  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T> __t__builder;

  /// @brief Field cancellationToken, offset: 0x20, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// [Nullable(0)]
  /// @brief Field task, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::Tasks::Task_1<T>* task;

  /// @brief Field <>7__wrap1, offset: 0x30, size: 0x18, def value: None
  ::System::Threading::CancellationTokenRegistration __7__wrap1;

  /// [Nullable(0)]
  /// @brief Field <>7__wrap2, offset: 0x48, size: 0x8, def value: None
  ::System::Object* __7__wrap2;

  /// @brief Field <>7__wrap3, offset: 0x50, size: 0x4, def value: None
  int32_t __7__wrap3;

  /// [Nullable(0)]
  /// @brief Field <>7__wrap4, offset: 0x58, size: 0x8, def value: None
  T __7__wrap4;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x60, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task_1<T>*> __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x68, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<T> __u__2;

  /// @brief Field <>u__3, offset: 0x70, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ValueTaskAwaiter __u__3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>, System.Threading.CancellationToken, System.TimeSpan
namespace GlobalNamespace {
// cpp template
template <typename T>
// Is value type: true
// CS Name: TaskExtensions/<WaitWithTimeoutAsync>d__5`1<T>
struct CORDL_TYPE TaskExtensions__WaitWithTimeoutAsync_d__5_1 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions__WaitWithTimeoutAsync_d__5_1();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T>", modifiers: "", def_value: None, comment: None }, CppParam { name: "timeout", ty: "::System::TimeSpan", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "cancellationToken", ty: "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None }, CppParam { name: "task", ty:
  // "::System::Threading::Tasks::Task_1<T>*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_timeoutTokenSource_5__2", ty: "::System::Threading::CancellationTokenSource*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_combinedTokenSource_5__3", ty: "::System::Threading::CancellationTokenSource*", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<T>", modifiers: "", def_value: None, comment: None }]
  constexpr TaskExtensions__WaitWithTimeoutAsync_d__5_1(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T> __t__builder, ::System::TimeSpan timeout,
                                                        ::System::Threading::CancellationToken cancellationToken, ::System::Threading::Tasks::Task_1<T>* task,
                                                        ::System::Threading::CancellationTokenSource* _timeoutTokenSource_5__2, ::System::Threading::CancellationTokenSource* _combinedTokenSource_5__3,
                                                        ::System::Runtime::CompilerServices::TaskAwaiter_1<T> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21292 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// [Nullable(0)]
  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T> __t__builder;

  /// @brief Field timeout, offset: 0x20, size: 0x8, def value: None
  ::System::TimeSpan timeout;

  /// @brief Field cancellationToken, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// [Nullable(0)]
  /// @brief Field task, offset: 0x30, size: 0x8, def value: None
  ::System::Threading::Tasks::Task_1<T>* task;

  /// [Nullable(0)]
  /// @brief Field <timeoutTokenSource>5__2, offset: 0x38, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* _timeoutTokenSource_5__2;

  /// [Nullable(0)]
  /// @brief Field <combinedTokenSource>5__3, offset: 0x40, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* _combinedTokenSource_5__3;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<T> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Threading.CancellationToken, System.TimeSpan
namespace GlobalNamespace {
// Is value type: true
// CS Name: TaskExtensions/<WaitWithTimeoutAsync>d__6
struct CORDL_TYPE TaskExtensions__WaitWithTimeoutAsync_d__6 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x35a750c, size 0x5e8, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x35a7af4, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions__WaitWithTimeoutAsync_d__6();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "timeout", ty: "::System::TimeSpan", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "cancellationToken", ty: "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None }, CppParam { name: "task", ty:
  // "::System::Threading::Tasks::Task*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_timeoutTokenSource_5__2", ty: "::System::Threading::CancellationTokenSource*", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "_combinedTokenSource_5__3", ty: "::System::Threading::CancellationTokenSource*", modifiers: "", def_value: None, comment: None }, CppParam
  // { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr TaskExtensions__WaitWithTimeoutAsync_d__6(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder, ::System::TimeSpan timeout,
                                                      ::System::Threading::CancellationToken cancellationToken, ::System::Threading::Tasks::Task* task,
                                                      ::System::Threading::CancellationTokenSource* _timeoutTokenSource_5__2, ::System::Threading::CancellationTokenSource* _combinedTokenSource_5__3,
                                                      ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21293 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field timeout, offset: 0x20, size: 0x8, def value: None
  ::System::TimeSpan timeout;

  /// @brief Field cancellationToken, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// [Nullable(0)]
  /// @brief Field task, offset: 0x30, size: 0x8, def value: None
  ::System::Threading::Tasks::Task* task;

  /// [Nullable(0)]
  /// @brief Field <timeoutTokenSource>5__2, offset: 0x38, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* _timeoutTokenSource_5__2;

  /// [Nullable(0)]
  /// @brief Field <combinedTokenSource>5__3, offset: 0x40, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* _combinedTokenSource_5__3;

  /// @brief Field <>u__1, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, timeout) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, cancellationToken) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, task) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, _timeoutTokenSource_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, _combinedTokenSource_5__3) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6, __u__1) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: TaskExtensions
class CORDL_TYPE TaskExtensions : public ::System::Object {
public:
  // Declarations
  using _WaitAsyncInternal_d__3 = ::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__3;

  template <typename T> using _WaitAsyncInternal_d__4_1 = ::GlobalNamespace::TaskExtensions__WaitAsyncInternal_d__4_1<T>;

  template <typename T> using _WaitWithTimeoutAsync_d__5_1 = ::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__5_1<T>;

  using _WaitWithTimeoutAsync_d__6 = ::GlobalNamespace::TaskExtensions__WaitWithTimeoutAsync_d__6;

  using __c__DisplayClass3_0 = ::GlobalNamespace::TaskExtensions___c__DisplayClass3_0;

  template <typename T> using __c__DisplayClass4_0_1 = ::GlobalNamespace::TaskExtensions___c__DisplayClass4_0_1<T>;

  /// [Extension]
  /// @brief Method WaitAsync, addr 0x35a6a08, size 0xe4, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task* WaitAsync(::System::Threading::Tasks::Task* task, ::System::Threading::CancellationToken cancellationToken);

  /// [Extension]
  /// @brief Method WaitAsync, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Threading::Tasks::Task_1<T>* WaitAsync(::System::Threading::Tasks::Task_1<T>* task, ::System::Threading::CancellationToken cancellationToken);

  /// [AsyncStateMachine(typeof(TaskExtensions::<WaitAsyncInternal>d__3))]
  /// @brief Method WaitAsyncInternal, addr 0x35a6aec, size 0xcc, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task* WaitAsyncInternal(::System::Threading::Tasks::Task* task, ::System::Threading::CancellationToken cancellationToken);

  /// [AsyncStateMachine(typeof(TaskExtensions::<WaitAsyncInternal>d__4`1<T>))]
  /// @brief Method WaitAsyncInternal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Threading::Tasks::Task_1<T>* WaitAsyncInternal(::System::Threading::Tasks::Task_1<T>* task, ::System::Threading::CancellationToken cancellationToken);

  /// [AsyncStateMachine(typeof(TaskExtensions::<WaitWithTimeoutAsync>d__6))]
  /// [Extension]
  /// @brief Method WaitWithTimeoutAsync, addr 0x35a6bb8, size 0xc8, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task* WaitWithTimeoutAsync(::System::Threading::Tasks::Task* task, ::System::TimeSpan timeout, ::System::Threading::CancellationToken cancellationToken);

  /// [AsyncStateMachine(typeof(TaskExtensions::<WaitWithTimeoutAsync>d__5`1<T>))]
  /// [Extension]
  /// @brief Method WaitWithTimeoutAsync, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
  static inline ::System::Threading::Tasks::Task_1<T>* WaitWithTimeoutAsync(::System::Threading::Tasks::Task_1<T>* task, ::System::TimeSpan timeout,
                                                                            ::System::Threading::CancellationToken cancellationToken);

  /// [Extension]
  /// [Obsolete("Please use WaitAsync instead, as in .Net 6.0")]
  /// @brief Method WithCancellation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Threading::Tasks::Task_1<T>* WithCancellation(::System::Threading::Tasks::Task_1<T>* task, ::System::Threading::CancellationToken cancellationToken);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TaskExtensions(TaskExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TaskExtensions(TaskExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21294 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::TaskExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
