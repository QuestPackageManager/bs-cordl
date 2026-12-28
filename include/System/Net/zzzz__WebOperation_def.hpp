#pragma once
// IWYU pragma private; include "System/Net/WebOperation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncVoidMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__ConfiguredTaskAwaitable_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__ConfiguredTaskAwaitable_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(WebOperation)
namespace System::IO {
class Stream;
}
namespace System::Net {
class BufferOffsetSize;
}
namespace System::Net {
class HttpWebRequest;
}
namespace System::Net {
class ServicePoint;
}
namespace System::Net {
template <typename T> class WebCompletionSource_1;
}
namespace System::Net {
class WebConnection;
}
namespace System::Net {
struct WebOperation__GetRequestStream_d__50;
}
namespace System::Net {
struct WebOperation__Run_d__58;
}
namespace System::Net {
class WebRequestStream;
}
namespace System::Net {
class WebResponseStream;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Runtime::ExceptionServices {
class ExceptionDispatchInfo;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading {
class CancellationTokenSource;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
class Exception;
}
namespace System {
template <typename T1, typename T2> struct ValueTuple_2;
}
// Forward declare root types
namespace System::Net {
class WebOperation;
}
namespace System::Net {
struct WebOperation__GetRequestStream_d__50;
}
namespace System::Net {
struct WebOperation__Run_d__58;
}
// Write type traits
MARK_REF_T(::System::Net::WebOperation*);
MARK_VAL_T(::System::Net::WebOperation__GetRequestStream_d__50);
MARK_VAL_T(::System::Net::WebOperation__Run_d__58);
DEFINE_IL2CPP_CLASS(::System::Net::WebOperation*, "System.Net", "WebOperation");
DEFINE_IL2CPP_CLASS(::System::Net::WebOperation__GetRequestStream_d__50, "System.Net", "WebOperation/<GetRequestStream>d__50");
DEFINE_IL2CPP_CLASS(::System::Net::WebOperation__Run_d__58, "System.Net", "WebOperation/<Run>d__58");
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.ConfiguredTaskAwaitable`1::ConfiguredTaskAwaiter<TResult>
namespace System::Net {
// Is value type: true
// CS Name: System.Net.WebOperation/<GetRequestStream>d__50
struct CORDL_TYPE WebOperation__GetRequestStream_d__50 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x6794b0c, size 0x2bc, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x6794dc8, size 0x80, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr WebOperation__GetRequestStream_d__50();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::System::Net::WebOperation*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::Net::WebRequestStream*>", modifiers: "", def_value: None, comment: None }]
  constexpr WebOperation__GetRequestStream_d__50(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder,
                                                 ::System::Net::WebOperation* __4__this,
                                                 ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::Net::WebRequestStream*> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12588 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Net::WebOperation* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::Net::WebRequestStream*> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::WebOperation__GetRequestStream_d__50, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__GetRequestStream_d__50, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__GetRequestStream_d__50, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__GetRequestStream_d__50, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::WebOperation__GetRequestStream_d__50) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncVoidMethodBuilder, System.Runtime.CompilerServices.ConfiguredTaskAwaitable::ConfiguredTaskAwaiter,
// System.Runtime.CompilerServices.ConfiguredTaskAwaitable`1::ConfiguredTaskAwaiter<TResult>
namespace System::Net {
// Is value type: true
// CS Name: System.Net.WebOperation/<Run>d__58
struct CORDL_TYPE WebOperation__Run_d__58 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x6794e48, size 0x5ac, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x67955f0, size 0x8, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr WebOperation__Run_d__58();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncVoidMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::System::Net::WebOperation*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_requestStream_5__2", ty: "::System::Net::WebRequestStream*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_stream_5__3",
  // ty: "::System::Net::WebResponseStream*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::Net::WebRequestStream*>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "__u__2", ty: "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr WebOperation__Run_d__58(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder, ::System::Net::WebOperation* __4__this,
                                    ::System::Net::WebRequestStream* _requestStream_5__2, ::System::Net::WebResponseStream* _stream_5__3,
                                    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::Net::WebRequestStream*> __u__1,
                                    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12589 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x60 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::System::Net::WebOperation* __4__this;

  /// @brief Field <requestStream>5__2, offset: 0x30, size: 0x8, def value: None
  ::System::Net::WebRequestStream* _requestStream_5__2;

  /// @brief Field <stream>5__3, offset: 0x38, size: 0x8, def value: None
  ::System::Net::WebResponseStream* _stream_5__3;

  /// @brief Field <>u__1, offset: 0x40, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::Net::WebRequestStream*> __u__1;

  /// @brief Field <>u__2, offset: 0x50, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::WebOperation__Run_d__58, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__Run_d__58, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__Run_d__58, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__Run_d__58, _requestStream_5__2) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__Run_d__58, _stream_5__3) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__Run_d__58, __u__1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation__Run_d__58, __u__2) == 0x50, "Offset mismatch!");

static_assert(sizeof(::System::Net::WebOperation__Run_d__58) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.WebOperation
class CORDL_TYPE WebOperation : public ::System::Object {
public:
  // Declarations
  using _GetRequestStream_d__50 = ::System::Net::WebOperation__GetRequestStream_d__50;

  using _Run_d__58 = ::System::Net::WebOperation__Run_d__58;

  __declspec(property(get = get_Aborted)) bool Aborted;

  __declspec(property(get = get_Closed)) bool Closed;

  __declspec(property(get = get_Connection, put = set_Connection)) ::System::Net::WebConnection* Connection;

  __declspec(property(get = get_Finished)) ::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>* Finished;

  __declspec(property(get = get_IsNtlmChallenge)) bool IsNtlmChallenge;

  __declspec(property(get = get_Request)) ::System::Net::HttpWebRequest* Request;

  __declspec(property(get = get_ServicePoint, put = set_ServicePoint)) ::System::Net::ServicePoint* ServicePoint;

  __declspec(property(get = get_WriteBuffer)) ::System::Net::BufferOffsetSize* WriteBuffer;

  __declspec(property(get = get_WriteStream)) ::System::Net::WebRequestStream* WriteStream;

  /// @brief Field <Connection>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Connection_k__BackingField, put = __cordl_internal_set__Connection_k__BackingField)) ::System::Net::WebConnection* _Connection_k__BackingField;

  /// @brief Field <IsNtlmChallenge>k__BackingField, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__IsNtlmChallenge_k__BackingField, put = __cordl_internal_set__IsNtlmChallenge_k__BackingField)) bool _IsNtlmChallenge_k__BackingField;

  /// @brief Field <Request>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Request_k__BackingField, put = __cordl_internal_set__Request_k__BackingField)) ::System::Net::HttpWebRequest* _Request_k__BackingField;

  /// @brief Field <ServicePoint>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__ServicePoint_k__BackingField, put = __cordl_internal_set__ServicePoint_k__BackingField)) ::System::Net::ServicePoint* _ServicePoint_k__BackingField;

  /// @brief Field <WriteBuffer>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__WriteBuffer_k__BackingField, put = __cordl_internal_set__WriteBuffer_k__BackingField)) ::System::Net::BufferOffsetSize* _WriteBuffer_k__BackingField;

  /// @brief Field closedInfo, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_closedInfo, put = __cordl_internal_set_closedInfo)) ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* closedInfo;

  /// @brief Field cts, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_cts, put = __cordl_internal_set_cts)) ::System::Threading::CancellationTokenSource* cts;

  /// @brief Field disposedInfo, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_disposedInfo, put = __cordl_internal_set_disposedInfo)) ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* disposedInfo;

  /// @brief Field finished, offset 0x8c, size 0x4
  __declspec(property(get = __cordl_internal_get_finished, put = __cordl_internal_set_finished)) int32_t finished;

  /// @brief Field finishedTask, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_finishedTask,
                      put = __cordl_internal_set_finishedTask)) ::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>* finishedTask;

  /// @brief Field priorityRequest, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_priorityRequest, put = __cordl_internal_set_priorityRequest)) ::System::Net::WebOperation* priorityRequest;

  /// @brief Field requestSent, offset 0x88, size 0x4
  __declspec(property(get = __cordl_internal_get_requestSent, put = __cordl_internal_set_requestSent)) int32_t requestSent;

  /// @brief Field requestTask, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_requestTask, put = __cordl_internal_set_requestTask)) ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* requestTask;

  /// @brief Field requestWrittenTask, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_requestWrittenTask,
                      put = __cordl_internal_set_requestWrittenTask)) ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* requestWrittenTask;

  /// @brief Field responseStream, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_responseStream, put = __cordl_internal_set_responseStream)) ::System::Net::WebResponseStream* responseStream;

  /// @brief Field responseTask, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_responseTask, put = __cordl_internal_set_responseTask)) ::System::Net::WebCompletionSource_1<::System::Net::WebResponseStream*>* responseTask;

  /// @brief Field writeStream, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_writeStream, put = __cordl_internal_set_writeStream)) ::System::Net::WebRequestStream* writeStream;

  /// @brief Method Abort, addr 0x6793c20, size 0x58, virtual false, abstract: false, final false
  inline void Abort();

  /// @brief Method CheckDisposed, addr 0x67941a8, size 0xa8, virtual false, abstract: false, final false
  inline ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* CheckDisposed(::System::Threading::CancellationToken cancellationToken);

  /// @brief Method CheckThrowDisposed, addr 0x6794250, size 0x64, virtual false, abstract: false, final false
  inline ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* CheckThrowDisposed(bool throwIt, ::by_ref<::System::Runtime::ExceptionServices::ExceptionDispatchInfo*> field);

  /// @brief Method Close, addr 0x6793e1c, size 0xac, virtual false, abstract: false, final false
  inline void Close();

  /// @brief Method CompleteRequestWritten, addr 0x6794a68, size 0x84, virtual false, abstract: false, final false
  inline void CompleteRequestWritten(::System::Net::WebRequestStream* stream, ::System::Exception* error);

  /// @brief Method Finish, addr 0x6793ec8, size 0x22c, virtual false, abstract: false, final false
  inline void Finish(bool ok, ::System::Exception* error);

  /// [AsyncStateMachine(typeof(System.Net.WebOperation::<GetRequestStream>d__50))]
  /// @brief Method GetRequestStream, addr 0x6794818, size 0xe4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetRequestStream();

  /// @brief Method GetRequestStreamInternal, addr 0x67948fc, size 0x54, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::System::Net::WebRequestStream*>* GetRequestStreamInternal();

  /// @brief Method GetResponseStream, addr 0x6794968, size 0x54, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::System::Net::WebResponseStream*>* GetResponseStream();

  static inline ::System::Net::WebOperation* New_ctor(::System::Net::HttpWebRequest* request, ::System::Net::BufferOffsetSize* writeBuffer, bool isNtlmChallenge,
                                                      ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method RegisterRequest, addr 0x67943b4, size 0x2b8, virtual false, abstract: false, final false
  inline void RegisterRequest(::System::Net::ServicePoint* servicePoint, ::System::Net::WebConnection* connection);

  /// [AsyncStateMachine(typeof(System.Net.WebOperation::<Run>d__58))]
  /// @brief Method Run, addr 0x67949c4, size 0xa4, virtual false, abstract: false, final false
  inline void Run();

  /// @brief Method SetCanceled, addr 0x6793d48, size 0xd4, virtual false, abstract: false, final false
  inline void SetCanceled();

  /// @brief Method SetDisposed, addr 0x6793c78, size 0xd0, virtual false, abstract: false, final false
  inline ::System::ValueTuple_2<::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, bool> SetDisposed(::by_ref<::System::Runtime::ExceptionServices::ExceptionDispatchInfo*> field);

  /// @brief Method SetError, addr 0x67940f4, size 0xb4, virtual false, abstract: false, final false
  inline void SetError(::System::Exception* error);

  /// @brief Method SetPriorityRequest, addr 0x679466c, size 0x1ac, virtual false, abstract: false, final false
  inline void SetPriorityRequest(::System::Net::WebOperation* operation);

  /// @brief Method ThrowIfClosedOrDisposed, addr 0x679159c, size 0x5c, virtual false, abstract: false, final false
  inline void ThrowIfClosedOrDisposed();

  /// @brief Method ThrowIfClosedOrDisposed, addr 0x6790cdc, size 0xac, virtual false, abstract: false, final false
  inline void ThrowIfClosedOrDisposed(::System::Threading::CancellationToken cancellationToken);

  /// @brief Method ThrowIfDisposed, addr 0x67942b4, size 0x5c, virtual false, abstract: false, final false
  inline void ThrowIfDisposed();

  /// @brief Method ThrowIfDisposed, addr 0x6794310, size 0xa4, virtual false, abstract: false, final false
  inline void ThrowIfDisposed(::System::Threading::CancellationToken cancellationToken);

  /// [CompilerGenerated]
  /// @brief Method <RegisterRequest>b__48_0, addr 0x6794aec, size 0x20, virtual false, abstract: false, final false
  inline void _RegisterRequest_b__48_0();

  constexpr ::System::Net::WebConnection* const& __cordl_internal_get__Connection_k__BackingField() const;

  constexpr ::System::Net::WebConnection*& __cordl_internal_get__Connection_k__BackingField();

  constexpr bool const& __cordl_internal_get__IsNtlmChallenge_k__BackingField() const;

  constexpr bool& __cordl_internal_get__IsNtlmChallenge_k__BackingField();

  constexpr ::System::Net::HttpWebRequest* const& __cordl_internal_get__Request_k__BackingField() const;

  constexpr ::System::Net::HttpWebRequest*& __cordl_internal_get__Request_k__BackingField();

  constexpr ::System::Net::ServicePoint* const& __cordl_internal_get__ServicePoint_k__BackingField() const;

  constexpr ::System::Net::ServicePoint*& __cordl_internal_get__ServicePoint_k__BackingField();

  constexpr ::System::Net::BufferOffsetSize* const& __cordl_internal_get__WriteBuffer_k__BackingField() const;

  constexpr ::System::Net::BufferOffsetSize*& __cordl_internal_get__WriteBuffer_k__BackingField();

  constexpr ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* const& __cordl_internal_get_closedInfo() const;

  constexpr ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*& __cordl_internal_get_closedInfo();

  constexpr ::System::Threading::CancellationTokenSource* const& __cordl_internal_get_cts() const;

  constexpr ::System::Threading::CancellationTokenSource*& __cordl_internal_get_cts();

  constexpr ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* const& __cordl_internal_get_disposedInfo() const;

  constexpr ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*& __cordl_internal_get_disposedInfo();

  constexpr int32_t const& __cordl_internal_get_finished() const;

  constexpr int32_t& __cordl_internal_get_finished();

  constexpr ::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>* const& __cordl_internal_get_finishedTask() const;

  constexpr ::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>*& __cordl_internal_get_finishedTask();

  constexpr ::System::Net::WebOperation* const& __cordl_internal_get_priorityRequest() const;

  constexpr ::System::Net::WebOperation*& __cordl_internal_get_priorityRequest();

  constexpr int32_t const& __cordl_internal_get_requestSent() const;

  constexpr int32_t& __cordl_internal_get_requestSent();

  constexpr ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* const& __cordl_internal_get_requestTask() const;

  constexpr ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>*& __cordl_internal_get_requestTask();

  constexpr ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* const& __cordl_internal_get_requestWrittenTask() const;

  constexpr ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>*& __cordl_internal_get_requestWrittenTask();

  constexpr ::System::Net::WebResponseStream* const& __cordl_internal_get_responseStream() const;

  constexpr ::System::Net::WebResponseStream*& __cordl_internal_get_responseStream();

  constexpr ::System::Net::WebCompletionSource_1<::System::Net::WebResponseStream*>* const& __cordl_internal_get_responseTask() const;

  constexpr ::System::Net::WebCompletionSource_1<::System::Net::WebResponseStream*>*& __cordl_internal_get_responseTask();

  constexpr ::System::Net::WebRequestStream* const& __cordl_internal_get_writeStream() const;

  constexpr ::System::Net::WebRequestStream*& __cordl_internal_get_writeStream();

  constexpr void __cordl_internal_set__Connection_k__BackingField(::System::Net::WebConnection* value);

  constexpr void __cordl_internal_set__IsNtlmChallenge_k__BackingField(bool value);

  constexpr void __cordl_internal_set__Request_k__BackingField(::System::Net::HttpWebRequest* value);

  constexpr void __cordl_internal_set__ServicePoint_k__BackingField(::System::Net::ServicePoint* value);

  constexpr void __cordl_internal_set__WriteBuffer_k__BackingField(::System::Net::BufferOffsetSize* value);

  constexpr void __cordl_internal_set_closedInfo(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* value);

  constexpr void __cordl_internal_set_cts(::System::Threading::CancellationTokenSource* value);

  constexpr void __cordl_internal_set_disposedInfo(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* value);

  constexpr void __cordl_internal_set_finished(int32_t value);

  constexpr void __cordl_internal_set_finishedTask(::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>* value);

  constexpr void __cordl_internal_set_priorityRequest(::System::Net::WebOperation* value);

  constexpr void __cordl_internal_set_requestSent(int32_t value);

  constexpr void __cordl_internal_set_requestTask(::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* value);

  constexpr void __cordl_internal_set_requestWrittenTask(::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* value);

  constexpr void __cordl_internal_set_responseStream(::System::Net::WebResponseStream* value);

  constexpr void __cordl_internal_set_responseTask(::System::Net::WebCompletionSource_1<::System::Net::WebResponseStream*>* value);

  constexpr void __cordl_internal_set_writeStream(::System::Net::WebRequestStream* value);

  /// @brief Method .ctor, addr 0x6793a5c, size 0x198, virtual false, abstract: false, final false
  inline void _ctor(::System::Net::HttpWebRequest* request, ::System::Net::BufferOffsetSize* writeBuffer, bool isNtlmChallenge, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method get_Aborted, addr 0x6791284, size 0x64, virtual false, abstract: false, final false
  inline bool get_Aborted();

  /// @brief Method get_Closed, addr 0x6793bf4, size 0x2c, virtual false, abstract: false, final false
  inline bool get_Closed();

  /// [CompilerGenerated]
  /// @brief Method get_Connection, addr 0x6793a2c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::WebConnection* get_Connection();

  /// @brief Method get_Finished, addr 0x67949bc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>* get_Finished();

  /// [CompilerGenerated]
  /// @brief Method get_IsNtlmChallenge, addr 0x6793a54, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsNtlmChallenge();

  /// [CompilerGenerated]
  /// @brief Method get_Request, addr 0x6793a24, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::HttpWebRequest* get_Request();

  /// [CompilerGenerated]
  /// @brief Method get_ServicePoint, addr 0x6793a3c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::ServicePoint* get_ServicePoint();

  /// [CompilerGenerated]
  /// @brief Method get_WriteBuffer, addr 0x6793a4c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::BufferOffsetSize* get_WriteBuffer();

  /// @brief Method get_WriteStream, addr 0x6794950, size 0x18, virtual false, abstract: false, final false
  inline ::System::Net::WebRequestStream* get_WriteStream();

  /// [CompilerGenerated]
  /// @brief Method set_Connection, addr 0x6793a34, size 0x8, virtual false, abstract: false, final false
  inline void set_Connection(::System::Net::WebConnection* value);

  /// [CompilerGenerated]
  /// @brief Method set_ServicePoint, addr 0x6793a44, size 0x8, virtual false, abstract: false, final false
  inline void set_ServicePoint(::System::Net::ServicePoint* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WebOperation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WebOperation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WebOperation(WebOperation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WebOperation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WebOperation(WebOperation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12590 };

  /// [CompilerGenerated]
  /// @brief Field <Request>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Net::HttpWebRequest* ____Request_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Connection>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Net::WebConnection* ____Connection_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ServicePoint>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::System::Net::ServicePoint* ____ServicePoint_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <WriteBuffer>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::System::Net::BufferOffsetSize* ____WriteBuffer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <IsNtlmChallenge>k__BackingField, offset: 0x30, size: 0x1, def value: None
  bool ____IsNtlmChallenge_k__BackingField;

  /// @brief Field cts, offset: 0x38, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* ___cts;

  /// @brief Field requestTask, offset: 0x40, size: 0x8, def value: None
  ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* ___requestTask;

  /// @brief Field requestWrittenTask, offset: 0x48, size: 0x8, def value: None
  ::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* ___requestWrittenTask;

  /// @brief Field responseTask, offset: 0x50, size: 0x8, def value: None
  ::System::Net::WebCompletionSource_1<::System::Net::WebResponseStream*>* ___responseTask;

  /// @brief Field finishedTask, offset: 0x58, size: 0x8, def value: None
  ::System::Net::WebCompletionSource_1<::System::ValueTuple_2<bool, ::System::Net::WebOperation*>>* ___finishedTask;

  /// @brief Field writeStream, offset: 0x60, size: 0x8, def value: None
  ::System::Net::WebRequestStream* ___writeStream;

  /// @brief Field responseStream, offset: 0x68, size: 0x8, def value: None
  ::System::Net::WebResponseStream* ___responseStream;

  /// @brief Field disposedInfo, offset: 0x70, size: 0x8, def value: None
  ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* ___disposedInfo;

  /// @brief Field closedInfo, offset: 0x78, size: 0x8, def value: None
  ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* ___closedInfo;

  /// @brief Field priorityRequest, offset: 0x80, size: 0x8, def value: None
  ::System::Net::WebOperation* ___priorityRequest;

  /// @brief Field requestSent, offset: 0x88, size: 0x4, def value: None
  int32_t ___requestSent;

  /// @brief Field finished, offset: 0x8c, size: 0x4, def value: None
  int32_t ___finished;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::WebOperation, ____Request_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ____Connection_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ____ServicePoint_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ____WriteBuffer_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ____IsNtlmChallenge_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___cts) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___requestTask) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___requestWrittenTask) == 0x48, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___responseTask) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___finishedTask) == 0x58, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___writeStream) == 0x60, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___responseStream) == 0x68, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___disposedInfo) == 0x70, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___closedInfo) == 0x78, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___priorityRequest) == 0x80, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___requestSent) == 0x88, "Offset mismatch!");

static_assert(offsetof(::System::Net::WebOperation, ___finished) == 0x8c, "Offset mismatch!");

static_assert(sizeof(::System::Net::WebOperation) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
