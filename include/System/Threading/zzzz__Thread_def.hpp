#pragma once
// IWYU pragma private; include "System/Threading/Thread.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/ConstrainedExecution/zzzz__CriticalFinalizerObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Thread)
namespace System::Globalization {
class CultureInfo;
}
namespace System::Runtime::Remoting::Contexts {
class Context;
}
namespace System::Security::Principal {
class IPrincipal;
}
namespace System::Threading {
template <typename T> struct AsyncLocalValueChangedArgs_1;
}
namespace System::Threading {
template <typename T> class AsyncLocal_1;
}
namespace System::Threading {
struct ExecutionContext_Reader;
}
namespace System::Threading {
class ExecutionContext;
}
namespace System::Threading {
class InternalThread;
}
namespace System::Threading {
class ParameterizedThreadStart;
}
namespace System::Threading {
struct StackCrawlMark;
}
namespace System::Threading {
struct ThreadPriority;
}
namespace System::Threading {
class ThreadStart;
}
namespace System::Threading {
struct ThreadState;
}
namespace System {
class Delegate;
}
namespace System {
class LocalDataStoreHolder;
}
namespace System {
class LocalDataStoreMgr;
}
namespace System {
class MulticastDelegate;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Threading {
class Thread;
}
// Write type traits
MARK_REF_T(::System::Threading::Thread*);
DEFINE_IL2CPP_CLASS(::System::Threading::Thread*, "System.Threading", "Thread");
// Dependencies System.Runtime.ConstrainedExecution.CriticalFinalizerObject
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.Thread
class CORDL_TYPE Thread : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject {
public:
  // Declarations
  __declspec(property(get = get_CurrentCulture, put = set_CurrentCulture)) ::System::Globalization::CultureInfo* CurrentCulture;

  __declspec(property(get = get_CurrentUICulture, put = set_CurrentUICulture)) ::System::Globalization::CultureInfo* CurrentUICulture;

  __declspec(property(get = get_ExecutionContextBelongsToCurrentScope, put = set_ExecutionContextBelongsToCurrentScope)) bool ExecutionContextBelongsToCurrentScope;

  __declspec(property(get = get_Internal)) ::System::Threading::InternalThread* Internal;

  __declspec(property(get = get_IsAlive)) bool IsAlive;

  __declspec(property(put = set_IsBackground)) bool IsBackground;

  __declspec(property(get = get_IsThreadPoolThread)) bool IsThreadPoolThread;

  __declspec(property(get = get_IsThreadPoolThreadInternal)) bool IsThreadPoolThreadInternal;

  __declspec(property(get = get_ManagedThreadId)) int32_t ManagedThreadId;

  __declspec(property(put = set_Name)) ::StringW Name;

  __declspec(property(get = get_Priority, put = set_Priority)) ::System::Threading::ThreadPriority Priority;

  /// @brief Field current_thread, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_current_thread, put = setStaticF_current_thread)) ::System::Threading::Thread* current_thread;

  /// @brief Field internal_thread, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_internal_thread, put = __cordl_internal_set_internal_thread)) ::System::Threading::InternalThread* internal_thread;

  /// @brief Field m_CurrentCulture, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_CurrentCulture, put = setStaticF_m_CurrentCulture)) ::System::Globalization::CultureInfo* m_CurrentCulture;

  /// @brief Field m_CurrentUICulture, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_CurrentUICulture, put = setStaticF_m_CurrentUICulture)) ::System::Globalization::CultureInfo* m_CurrentUICulture;

  /// @brief Field m_Delegate, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Delegate, put = __cordl_internal_set_m_Delegate)) ::System::MulticastDelegate* m_Delegate;

  /// @brief Field m_ExecutionContext, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ExecutionContext, put = __cordl_internal_set_m_ExecutionContext)) ::System::Threading::ExecutionContext* m_ExecutionContext;

  /// @brief Field m_ExecutionContextBelongsToOuterScope, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ExecutionContextBelongsToOuterScope, put = __cordl_internal_set_m_ExecutionContextBelongsToOuterScope)) bool m_ExecutionContextBelongsToOuterScope;

  /// @brief Field m_ThreadStartArg, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ThreadStartArg, put = __cordl_internal_set_m_ThreadStartArg)) ::System::Object* m_ThreadStartArg;

  /// @brief Field pending_exception, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_pending_exception, put = __cordl_internal_set_pending_exception)) ::System::Object* pending_exception;

  /// @brief Field principal, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_principal, put = __cordl_internal_set_principal)) ::System::Security::Principal::IPrincipal* principal;

  /// @brief Field principal_version, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get_principal_version, put = __cordl_internal_set_principal_version)) int32_t principal_version;

  /// @brief Field s_LocalDataStore, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_LocalDataStore, put = setStaticF_s_LocalDataStore)) ::System::LocalDataStoreHolder* s_LocalDataStore;

  /// @brief Field s_LocalDataStoreMgr, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_LocalDataStoreMgr, put = setStaticF_s_LocalDataStoreMgr)) ::System::LocalDataStoreMgr* s_LocalDataStoreMgr;

  /// @brief Field s_asyncLocalCurrentCulture, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_asyncLocalCurrentCulture,
                      put = setStaticF_s_asyncLocalCurrentCulture)) ::System::Threading::AsyncLocal_1<::System::Globalization::CultureInfo*>* s_asyncLocalCurrentCulture;

  /// @brief Field s_asyncLocalCurrentUICulture, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_asyncLocalCurrentUICulture,
                      put = setStaticF_s_asyncLocalCurrentUICulture)) ::System::Threading::AsyncLocal_1<::System::Globalization::CultureInfo*>* s_asyncLocalCurrentUICulture;

  /// @brief Method AsyncLocalSetCurrentCulture, addr 0x60f08c4, size 0x9c, virtual false, abstract: false, final false
  static inline void AsyncLocalSetCurrentCulture(::System::Threading::AsyncLocalValueChangedArgs_1<::System::Globalization::CultureInfo*> args);

  /// @brief Method AsyncLocalSetCurrentUICulture, addr 0x60f0960, size 0x9c, virtual false, abstract: false, final false
  static inline void AsyncLocalSetCurrentUICulture(::System::Threading::AsyncLocalValueChangedArgs_1<::System::Globalization::CultureInfo*> args);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method BeginCriticalRegion, addr 0x60f1dd8, size 0x44, virtual false, abstract: false, final false
  static inline void BeginCriticalRegion();

  /// @brief Method ClrState, addr 0x60f1cf0, size 0x44, virtual false, abstract: false, final false
  static inline void ClrState(::System::Threading::InternalThread* thread, ::System::Threading::ThreadState clr);

  /// @brief Method ConstructInternalThread, addr 0x60f1a34, size 0x4, virtual false, abstract: false, final false
  inline void ConstructInternalThread();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method EndCriticalRegion, addr 0x60f1e1c, size 0x44, virtual false, abstract: false, final false
  static inline void EndCriticalRegion();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method Finalize, addr 0x60f1b80, size 0x4, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method GetCurrentCultureNoAppX, addr 0x60f16c8, size 0x104, virtual false, abstract: false, final false
  inline ::System::Globalization::CultureInfo* GetCurrentCultureNoAppX();

  /// @brief Method GetCurrentThread, addr 0x60f1aa8, size 0x10, virtual false, abstract: false, final false
  static inline ::System::Threading::Thread* GetCurrentThread();

  /// @brief Method GetCurrentThread_icall, addr 0x60f1a80, size 0x28, virtual false, abstract: false, final false
  static inline void GetCurrentThread_icall(::by_ref<::System::Threading::Thread*> thread);

  /// @brief Method GetCurrentUICultureNoAppX, addr 0x60f120c, size 0x104, virtual false, abstract: false, final false
  inline ::System::Globalization::CultureInfo* GetCurrentUICultureNoAppX();

  /// @brief Method GetDomainID, addr 0x60f1b68, size 0x14, virtual false, abstract: false, final false
  static inline int32_t GetDomainID();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method GetExecutionContextReader, addr 0x60f0ef4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Threading::ExecutionContext_Reader GetExecutionContextReader();

  /// [ComVisible(false)]
  /// @brief Method GetHashCode, addr 0x60f1e60, size 0x4, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method GetMutableExecutionContext, addr 0x60f0f18, size 0x70, virtual false, abstract: false, final false
  inline ::System::Threading::ExecutionContext* GetMutableExecutionContext();

  /// @brief Method GetPriorityNative, addr 0x60f0fd4, size 0x2c, virtual false, abstract: false, final false
  inline int32_t GetPriorityNative();

  /// @brief Method GetProcessDefaultStackSize, addr 0x60f1100, size 0x94, virtual false, abstract: false, final false
  static inline int32_t GetProcessDefaultStackSize(int32_t maxStackSize);

  /// @brief Method GetState, addr 0x60f1be8, size 0x4, virtual false, abstract: false, final false
  static inline ::System::Threading::ThreadState GetState(::System::Threading::InternalThread* thread);

  /// @brief Method Join, addr 0x60f1054, size 0x8, virtual false, abstract: false, final false
  inline void Join();

  /// @brief Method JoinInternal, addr 0x60f1050, size 0x4, virtual false, abstract: false, final false
  inline bool JoinInternal(int32_t millisecondsTimeout);

  /// @brief Method MemoryBarrier, addr 0x60f1a2c, size 0x8, virtual false, abstract: false, final false
  static inline void MemoryBarrier();

  static inline ::System::Threading::Thread* New_ctor(::System::Threading::ParameterizedThreadStart* start);

  static inline ::System::Threading::Thread* New_ctor(::System::Threading::ParameterizedThreadStart* start, int32_t maxStackSize);

  static inline ::System::Threading::Thread* New_ctor(::System::Threading::ThreadStart* start);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method SetExecutionContext, addr 0x60f0f88, size 0x10, virtual false, abstract: false, final false
  inline void SetExecutionContext(::System::Threading::ExecutionContext* value, bool belongsToCurrentScope);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method SetExecutionContext, addr 0x60f0f98, size 0x10, virtual false, abstract: false, final false
  inline void SetExecutionContext(::System::Threading::ExecutionContext_Reader value, bool belongsToCurrentScope);

  /// @brief Method SetName_icall, addr 0x60f1d34, size 0x4, virtual false, abstract: false, final false
  static inline void SetName_icall(::System::Threading::InternalThread* thread, char16_t* name, int32_t nameLength);

  /// @brief Method SetName_internal, addr 0x60f1d38, size 0x18, virtual false, abstract: false, final false
  static inline void SetName_internal(::System::Threading::InternalThread* thread, ::StringW name);

  /// @brief Method SetPriorityNative, addr 0x60f1028, size 0x28, virtual false, abstract: false, final false
  inline void SetPriorityNative(int32_t priority);

  /// @brief Method SetStart, addr 0x60f1194, size 0x3c, virtual false, abstract: false, final false
  inline void SetStart(::System::MulticastDelegate* start, int32_t maxStackSize);

  /// @brief Method SetStartHelper, addr 0x60f0a54, size 0x164, virtual false, abstract: false, final false
  inline void SetStartHelper(::System::Delegate* start, int32_t maxStackSize);

  /// @brief Method SetState, addr 0x60f1cec, size 0x4, virtual false, abstract: false, final false
  static inline void SetState(::System::Threading::InternalThread* thread, ::System::Threading::ThreadState set);

  /// @brief Method Sleep, addr 0x60f1060, size 0x70, virtual false, abstract: false, final false
  static inline void Sleep(int32_t millisecondsTimeout);

  /// @brief Method SleepInternal, addr 0x60f105c, size 0x4, virtual false, abstract: false, final false
  static inline void SleepInternal(int32_t millisecondsTimeout);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method SpinWait, addr 0x60f1da0, size 0x4, virtual false, abstract: false, final false
  static inline void SpinWait(int32_t iterations);

  /// @brief Method SpinWait_nop, addr 0x60f1d9c, size 0x4, virtual false, abstract: false, final false
  static inline void SpinWait_nop();

  /// @brief Method Start, addr 0x60f0cd0, size 0x1c, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Start, addr 0x60f0dc4, size 0xc8, virtual false, abstract: false, final false
  inline void Start(::System::Object* parameter);

  /// @brief Method Start, addr 0x60f0cec, size 0xd8, virtual false, abstract: false, final false
  inline void Start(::by_ref<::System::Threading::StackCrawlMark> stackMark);

  /// @brief Method StartInternal, addr 0x60f0e8c, size 0x68, virtual false, abstract: false, final false
  inline void StartInternal(::System::Object* principal, ::by_ref<::System::Threading::StackCrawlMark> stackMark);

  /// @brief Method SystemMaxStackStize, addr 0x60f1da4, size 0x8, virtual false, abstract: false, final false
  static inline int32_t SystemMaxStackStize();

  /// @brief Method Thread_internal, addr 0x60f1b7c, size 0x4, virtual false, abstract: false, final false
  inline bool Thread_internal(::System::MulticastDelegate* start);

  /// @brief Method ValidateThreadState, addr 0x60f1c78, size 0x74, virtual false, abstract: false, final false
  inline ::System::Threading::ThreadState ValidateThreadState();

  /// @brief Method Yield, addr 0x60f10e8, size 0x18, virtual false, abstract: false, final false
  static inline bool Yield();

  /// @brief Method YieldInternal, addr 0x60f10d0, size 0x18, virtual false, abstract: false, final false
  static inline bool YieldInternal();

  constexpr ::System::Threading::InternalThread* const& __cordl_internal_get_internal_thread() const;

  constexpr ::System::Threading::InternalThread*& __cordl_internal_get_internal_thread();

  constexpr ::System::MulticastDelegate* const& __cordl_internal_get_m_Delegate() const;

  constexpr ::System::MulticastDelegate*& __cordl_internal_get_m_Delegate();

  constexpr ::System::Threading::ExecutionContext* const& __cordl_internal_get_m_ExecutionContext() const;

  constexpr ::System::Threading::ExecutionContext*& __cordl_internal_get_m_ExecutionContext();

  constexpr bool const& __cordl_internal_get_m_ExecutionContextBelongsToOuterScope() const;

  constexpr bool& __cordl_internal_get_m_ExecutionContextBelongsToOuterScope();

  constexpr ::System::Object* const& __cordl_internal_get_m_ThreadStartArg() const;

  constexpr ::System::Object*& __cordl_internal_get_m_ThreadStartArg();

  constexpr ::System::Object* const& __cordl_internal_get_pending_exception() const;

  constexpr ::System::Object*& __cordl_internal_get_pending_exception();

  constexpr ::System::Security::Principal::IPrincipal* const& __cordl_internal_get_principal() const;

  constexpr ::System::Security::Principal::IPrincipal*& __cordl_internal_get_principal();

  constexpr int32_t const& __cordl_internal_get_principal_version() const;

  constexpr int32_t& __cordl_internal_get_principal_version();

  constexpr void __cordl_internal_set_internal_thread(::System::Threading::InternalThread* value);

  constexpr void __cordl_internal_set_m_Delegate(::System::MulticastDelegate* value);

  constexpr void __cordl_internal_set_m_ExecutionContext(::System::Threading::ExecutionContext* value);

  constexpr void __cordl_internal_set_m_ExecutionContextBelongsToOuterScope(bool value);

  constexpr void __cordl_internal_set_m_ThreadStartArg(::System::Object* value);

  constexpr void __cordl_internal_set_pending_exception(::System::Object* value);

  constexpr void __cordl_internal_set_principal(::System::Security::Principal::IPrincipal* value);

  constexpr void __cordl_internal_set_principal_version(int32_t value);

  /// @brief Method .ctor, addr 0x60f0bb8, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::System::Threading::ParameterizedThreadStart* start);

  /// @brief Method .ctor, addr 0x60f0c10, size 0xc0, virtual false, abstract: false, final false
  inline void _ctor(::System::Threading::ParameterizedThreadStart* start, int32_t maxStackSize);

  /// @brief Method .ctor, addr 0x60f09fc, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::System::Threading::ThreadStart* start);

  static inline ::System::Threading::Thread* getStaticF_current_thread();

  static inline ::System::Globalization::CultureInfo* getStaticF_m_CurrentCulture();

  static inline ::System::Globalization::CultureInfo* getStaticF_m_CurrentUICulture();

  static inline ::System::LocalDataStoreHolder* getStaticF_s_LocalDataStore();

  static inline ::System::LocalDataStoreMgr* getStaticF_s_LocalDataStoreMgr();

  static inline ::System::Threading::AsyncLocal_1<::System::Globalization::CultureInfo*>* getStaticF_s_asyncLocalCurrentCulture();

  static inline ::System::Threading::AsyncLocal_1<::System::Globalization::CultureInfo*>* getStaticF_s_asyncLocalCurrentUICulture();

  /// @brief Method get_CurrentContext, addr 0x60f1a5c, size 0x24, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Contexts::Context* get_CurrentContext();

  /// @brief Method get_CurrentCulture, addr 0x60f168c, size 0x3c, virtual false, abstract: false, final false
  inline ::System::Globalization::CultureInfo* get_CurrentCulture();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method get_CurrentThread, addr 0x60f1ab8, size 0x8c, virtual false, abstract: false, final false
  static inline ::System::Threading::Thread* get_CurrentThread();

  /// @brief Method get_CurrentThreadId, addr 0x60f1b44, size 0x24, virtual false, abstract: false, final false
  static inline int32_t get_CurrentThreadId();

  /// @brief Method get_CurrentUICulture, addr 0x60f11d0, size 0x3c, virtual false, abstract: false, final false
  inline ::System::Globalization::CultureInfo* get_CurrentUICulture();

  /// @brief Method get_ExecutionContextBelongsToCurrentScope, addr 0x60f0efc, size 0x10, virtual false, abstract: false, final false
  inline bool get_ExecutionContextBelongsToCurrentScope();

  /// @brief Method get_Internal, addr 0x60f1a38, size 0x24, virtual false, abstract: false, final false
  inline ::System::Threading::InternalThread* get_Internal();

  /// @brief Method get_IsAlive, addr 0x60f1bb4, size 0x34, virtual false, abstract: false, final false
  inline bool get_IsAlive();

  /// @brief Method get_IsThreadPoolThread, addr 0x60f1b84, size 0x4, virtual false, abstract: false, final false
  inline bool get_IsThreadPoolThread();

  /// @brief Method get_IsThreadPoolThreadInternal, addr 0x60f1b88, size 0x2c, virtual false, abstract: false, final false
  inline bool get_IsThreadPoolThreadInternal();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method get_ManagedThreadId, addr 0x60f1dac, size 0x2c, virtual false, abstract: false, final false
  inline int32_t get_ManagedThreadId();

  /// @brief Method get_Priority, addr 0x60f0fa8, size 0x2c, virtual false, abstract: false, final false
  inline ::System::Threading::ThreadPriority get_Priority();

  /// @brief Method nativeInitCultureAccessors, addr 0x60f1594, size 0xf8, virtual false, abstract: false, final false
  static inline void nativeInitCultureAccessors();

  static inline void setStaticF_current_thread(::System::Threading::Thread* value);

  static inline void setStaticF_m_CurrentCulture(::System::Globalization::CultureInfo* value);

  static inline void setStaticF_m_CurrentUICulture(::System::Globalization::CultureInfo* value);

  static inline void setStaticF_s_LocalDataStore(::System::LocalDataStoreHolder* value);

  static inline void setStaticF_s_LocalDataStoreMgr(::System::LocalDataStoreMgr* value);

  static inline void setStaticF_s_asyncLocalCurrentCulture(::System::Threading::AsyncLocal_1<::System::Globalization::CultureInfo*>* value);

  static inline void setStaticF_s_asyncLocalCurrentUICulture(::System::Threading::AsyncLocal_1<::System::Globalization::CultureInfo*>* value);

  /// @brief Method set_CurrentCulture, addr 0x60f17cc, size 0x260, virtual false, abstract: false, final false
  inline void set_CurrentCulture(::System::Globalization::CultureInfo* value);

  /// @brief Method set_CurrentUICulture, addr 0x60f1310, size 0x284, virtual false, abstract: false, final false
  inline void set_CurrentUICulture(::System::Globalization::CultureInfo* value);

  /// @brief Method set_ExecutionContextBelongsToCurrentScope, addr 0x60f0f0c, size 0xc, virtual false, abstract: false, final false
  inline void set_ExecutionContextBelongsToCurrentScope(bool value);

  /// @brief Method set_IsBackground, addr 0x60f1bec, size 0x8c, virtual false, abstract: false, final false
  inline void set_IsBackground(bool value);

  /// @brief Method set_Name, addr 0x60f1d50, size 0x4c, virtual false, abstract: false, final false
  inline void set_Name(::StringW value);

  /// @brief Method set_Priority, addr 0x60f1000, size 0x28, virtual false, abstract: false, final false
  inline void set_Priority(::System::Threading::ThreadPriority value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Thread();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Thread", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Thread(Thread&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Thread", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Thread(Thread const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2736 };

  /// @brief Field internal_thread, offset: 0x10, size: 0x8, def value: None
  ::System::Threading::InternalThread* ___internal_thread;

  /// @brief Field m_ThreadStartArg, offset: 0x18, size: 0x8, def value: None
  ::System::Object* ___m_ThreadStartArg;

  /// @brief Field pending_exception, offset: 0x20, size: 0x8, def value: None
  ::System::Object* ___pending_exception;

  /// @brief Field m_Delegate, offset: 0x28, size: 0x8, def value: None
  ::System::MulticastDelegate* ___m_Delegate;

  /// @brief Field m_ExecutionContext, offset: 0x30, size: 0x8, def value: None
  ::System::Threading::ExecutionContext* ___m_ExecutionContext;

  /// @brief Field m_ExecutionContextBelongsToOuterScope, offset: 0x38, size: 0x1, def value: None
  bool ___m_ExecutionContextBelongsToOuterScope;

  /// @brief Field principal, offset: 0x40, size: 0x8, def value: None
  ::System::Security::Principal::IPrincipal* ___principal;

  /// @brief Field principal_version, offset: 0x48, size: 0x4, def value: None
  int32_t ___principal_version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::Thread, ___internal_thread) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___m_ThreadStartArg) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___pending_exception) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___m_Delegate) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___m_ExecutionContext) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___m_ExecutionContextBelongsToOuterScope) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___principal) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::Threading::Thread, ___principal_version) == 0x48, "Offset mismatch!");

static_assert(sizeof(::System::Threading::Thread) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
