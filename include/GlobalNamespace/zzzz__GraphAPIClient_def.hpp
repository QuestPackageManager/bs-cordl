#pragma once
// IWYU pragma private; include "GlobalNamespace/GraphAPIClient.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/Threading/zzzz__CancellationToken_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GraphAPIClient)
namespace GlobalNamespace {
struct GraphAPIClient_PostOptions;
}
namespace GlobalNamespace {
template <typename TRequest, typename TResponse> struct GraphAPIClient__Post_d__6_2;
}
namespace GlobalNamespace {
template <typename TResponse> struct GraphAPIClient__Post_d__7_1;
}
namespace System::Net::Http::Headers {
class HttpRequestHeaders;
}
namespace System::Net::Http {
class HttpClient;
}
namespace System::Net::Http {
class HttpContent;
}
namespace System::Net::Http {
class HttpRequestMessage;
}
namespace System::Net::Http {
class HttpResponseMessage;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class UriBuilder;
}
namespace System {
class Uri;
}
// Forward declare root types
namespace GlobalNamespace {
class GraphAPIClient;
}
namespace GlobalNamespace {
struct GraphAPIClient_PostOptions;
}
namespace GlobalNamespace {
template <typename TRequest, typename TResponse> struct GraphAPIClient__Post_d__6_2;
}
namespace GlobalNamespace {
template <typename TResponse> struct GraphAPIClient__Post_d__7_1;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GraphAPIClient*);
MARK_VAL_T(::GlobalNamespace::GraphAPIClient_PostOptions);
MARK_GEN_VAL_T(::GlobalNamespace::GraphAPIClient__Post_d__6_2);
MARK_GEN_VAL_T(::GlobalNamespace::GraphAPIClient__Post_d__7_1);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GraphAPIClient*, "", "GraphAPIClient");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GraphAPIClient_PostOptions, "", "GraphAPIClient/PostOptions");
DEFINE_IL2CPP_GEN_CLASS(::GlobalNamespace::GraphAPIClient__Post_d__6_2, "", "GraphAPIClient/<Post>d__6`2");
DEFINE_IL2CPP_GEN_CLASS(::GlobalNamespace::GraphAPIClient__Post_d__7_1, "", "GraphAPIClient/<Post>d__7`1");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: GraphAPIClient/PostOptions
struct CORDL_TYPE GraphAPIClient_PostOptions {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr GraphAPIClient_PostOptions();

  // Ctor Parameters [CppParam { name: "MaxRetries", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "MinWaitTimeForRetryMs", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "WithExponentialBackoff", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr GraphAPIClient_PostOptions(int32_t MaxRetries, int32_t MinWaitTimeForRetryMs, bool WithExponentialBackoff) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18730 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field MaxRetries, offset: 0x0, size: 0x4, def value: None
  int32_t MaxRetries;

  /// @brief Field MinWaitTimeForRetryMs, offset: 0x4, size: 0x4, def value: None
  int32_t MinWaitTimeForRetryMs;

  /// @brief Field WithExponentialBackoff, offset: 0x8, size: 0x1, def value: None
  bool WithExponentialBackoff;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GraphAPIClient_PostOptions, MaxRetries) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GraphAPIClient_PostOptions, MinWaitTimeForRetryMs) == 0x4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GraphAPIClient_PostOptions, WithExponentialBackoff) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GraphAPIClient_PostOptions) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies GraphAPIClient::PostOptions, System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.TaskAwaiter,
// System.Runtime.CompilerServices.TaskAwaiter`1<TResult>, System.Threading.CancellationToken
namespace GlobalNamespace {
// cpp template
template <typename TRequest, typename TResponse>
// Is value type: true
// CS Name: GraphAPIClient/<Post>d__6`2<TRequest,TResponse>
struct CORDL_TYPE GraphAPIClient__Post_d__6_2 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr GraphAPIClient__Post_d__6_2();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<TResponse>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::GlobalNamespace::GraphAPIClient*", modifiers: "", def_value: None, comment: None }, CppParam { name: "path", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "request", ty: "TRequest", modifiers: "", def_value: None, comment: None }, CppParam { name: "accessToken", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "cancellationToken", ty: "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None }, CppParam { name: "postOptions", ty:
  // "::GlobalNamespace::GraphAPIClient_PostOptions", modifiers: "", def_value: None, comment: None }, CppParam { name: "_uriBuilder_5__2", ty: "::System::UriBuilder*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "_httpContent_5__3", ty: "::System::Net::Http::HttpContent*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_numAttempts_5__4", ty:
  // "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<TResponse>", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr GraphAPIClient__Post_d__6_2(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<TResponse> __t__builder, ::GlobalNamespace::GraphAPIClient* __4__this,
                                        ::StringW path, TRequest request, ::StringW accessToken, ::System::Threading::CancellationToken cancellationToken,
                                        ::GlobalNamespace::GraphAPIClient_PostOptions postOptions, ::System::UriBuilder* _uriBuilder_5__2, ::System::Net::Http::HttpContent* _httpContent_5__3,
                                        int32_t _numAttempts_5__4, ::System::Runtime::CompilerServices::TaskAwaiter_1<TResponse> __u__1,
                                        ::System::Runtime::CompilerServices::TaskAwaiter __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18731 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x80 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<TResponse> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::GraphAPIClient* __4__this;

  /// @brief Field path, offset: 0x28, size: 0x8, def value: None
  ::StringW path;

  /// @brief Field request, offset: 0x30, size: 0x8, def value: None
  TRequest request;

  /// @brief Field accessToken, offset: 0x38, size: 0x8, def value: None
  ::StringW accessToken;

  /// @brief Field cancellationToken, offset: 0x40, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// @brief Field postOptions, offset: 0x48, size: 0xc, def value: None
  ::GlobalNamespace::GraphAPIClient_PostOptions postOptions;

  /// @brief Field <uriBuilder>5__2, offset: 0x58, size: 0x8, def value: None
  ::System::UriBuilder* _uriBuilder_5__2;

  /// @brief Field <httpContent>5__3, offset: 0x60, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* _httpContent_5__3;

  /// @brief Field <numAttempts>5__4, offset: 0x68, size: 0x4, def value: None
  int32_t _numAttempts_5__4;

  /// @brief Field <>u__1, offset: 0x70, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<TResponse> __u__1;

  /// @brief Field <>u__2, offset: 0x78, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>, System.Threading.CancellationToken
namespace GlobalNamespace {
// cpp template
template <typename TResponse>
// Is value type: true
// CS Name: GraphAPIClient/<Post>d__7`1<TResponse>
struct CORDL_TYPE GraphAPIClient__Post_d__7_1 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr GraphAPIClient__Post_d__7_1();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<TResponse>", modifiers: "", def_value: None, comment: None }, CppParam { name: "uri", ty: "::System::Uri*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "accessToken", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::GlobalNamespace::GraphAPIClient*", modifiers: "", def_value: None, comment: None }, CppParam { name: "httpContent", ty: "::System::Net::Http::HttpContent*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "cancellationToken", ty: "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None }, CppParam { name: "_requestMessage_5__2", ty:
  // "::System::Net::Http::HttpRequestMessage*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::StringW>", modifiers: "", def_value: None, comment: None }]
  constexpr GraphAPIClient__Post_d__7_1(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<TResponse> __t__builder, ::System::Uri* uri, ::StringW accessToken,
                                        ::GlobalNamespace::GraphAPIClient* __4__this, ::System::Net::Http::HttpContent* httpContent, ::System::Threading::CancellationToken cancellationToken,
                                        ::System::Net::Http::HttpRequestMessage* _requestMessage_5__2,
                                        ::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> __u__1,
                                        ::System::Runtime::CompilerServices::TaskAwaiter_1<::StringW> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18732 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x60 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<TResponse> __t__builder;

  /// @brief Field uri, offset: 0x20, size: 0x8, def value: None
  ::System::Uri* uri;

  /// @brief Field accessToken, offset: 0x28, size: 0x8, def value: None
  ::StringW accessToken;

  /// @brief Field <>4__this, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::GraphAPIClient* __4__this;

  /// @brief Field httpContent, offset: 0x38, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* httpContent;

  /// @brief Field cancellationToken, offset: 0x40, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// @brief Field <requestMessage>5__2, offset: 0x48, size: 0x8, def value: None
  ::System::Net::Http::HttpRequestMessage* _requestMessage_5__2;

  /// @brief Field <>u__1, offset: 0x50, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> __u__1;

  /// @brief Field <>u__2, offset: 0x58, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::StringW> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GraphAPIClient
class CORDL_TYPE GraphAPIClient : public ::System::Object {
public:
  // Declarations
  using PostOptions = ::GlobalNamespace::GraphAPIClient_PostOptions;

  template <typename TRequest, typename TResponse> using _Post_d__6_2 = ::GlobalNamespace::GraphAPIClient__Post_d__6_2<TRequest, TResponse>;

  template <typename TResponse> using _Post_d__7_1 = ::GlobalNamespace::GraphAPIClient__Post_d__7_1<TResponse>;

  /// @brief Field _client, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__client, put = __cordl_internal_set__client)) ::System::Net::Http::HttpClient* _client;

  /// @brief Field _configureRequestHeaders, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__configureRequestHeaders,
                      put = __cordl_internal_set__configureRequestHeaders)) ::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>* _configureRequestHeaders;

  /// @brief Field _graphAccessToken, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__graphAccessToken, put = __cordl_internal_set__graphAccessToken)) ::StringW _graphAccessToken;

  /// @brief Field _graphUrl, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__graphUrl, put = __cordl_internal_set__graphUrl)) ::StringW _graphUrl;

  /// @brief Method CalculateDelayMsBeforeRetry, addr 0x35cd194, size 0xb4, virtual false, abstract: false, final false
  static inline int32_t CalculateDelayMsBeforeRetry(int32_t numAttempts, ::GlobalNamespace::GraphAPIClient_PostOptions postOptions);

  static inline ::GlobalNamespace::GraphAPIClient* New_ctor(::StringW graphUrl, ::StringW graphAccessToken,
                                                            ::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>* configureRequestHeaders);

  /// [AsyncStateMachine(typeof(GraphAPIClient::<Post>d__6`2<TRequest, TResponse>))]
  /// @brief Method Post, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TRequest, typename TResponse>
  inline ::System::Threading::Tasks::Task_1<TResponse>* Post(::StringW path, ::StringW accessToken, TRequest request, ::GlobalNamespace::GraphAPIClient_PostOptions postOptions,
                                                             ::System::Threading::CancellationToken cancellationToken);

  /// [AsyncStateMachine(typeof(GraphAPIClient::<Post>d__7`1<TResponse>))]
  /// @brief Method Post, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TResponse>
  inline ::System::Threading::Tasks::Task_1<TResponse>* Post(::System::Uri* uri, ::StringW accessToken, ::System::Net::Http::HttpContent* httpContent,
                                                             ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method PostLoggedOut, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TRequest, typename TResponse>
  inline ::System::Threading::Tasks::Task_1<TResponse>* PostLoggedOut(::StringW path, TRequest request, ::GlobalNamespace::GraphAPIClient_PostOptions postOptions,
                                                                      ::System::Threading::CancellationToken cancellationToken);

  constexpr ::System::Net::Http::HttpClient* const& __cordl_internal_get__client() const;

  constexpr ::System::Net::Http::HttpClient*& __cordl_internal_get__client();

  constexpr ::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>* const& __cordl_internal_get__configureRequestHeaders() const;

  constexpr ::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>*& __cordl_internal_get__configureRequestHeaders();

  constexpr ::StringW const& __cordl_internal_get__graphAccessToken() const;

  constexpr ::StringW& __cordl_internal_get__graphAccessToken();

  constexpr ::StringW const& __cordl_internal_get__graphUrl() const;

  constexpr ::StringW& __cordl_internal_get__graphUrl();

  constexpr void __cordl_internal_set__client(::System::Net::Http::HttpClient* value);

  constexpr void __cordl_internal_set__configureRequestHeaders(::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>* value);

  constexpr void __cordl_internal_set__graphAccessToken(::StringW value);

  constexpr void __cordl_internal_set__graphUrl(::StringW value);

  /// @brief Method .ctor, addr 0x35cd118, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::StringW graphUrl, ::StringW graphAccessToken, ::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>* configureRequestHeaders);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GraphAPIClient();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GraphAPIClient", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GraphAPIClient(GraphAPIClient&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GraphAPIClient", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GraphAPIClient(GraphAPIClient const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18733 };

  /// @brief Field _graphUrl, offset: 0x10, size: 0x8, def value: None
  ::StringW ____graphUrl;

  /// @brief Field _graphAccessToken, offset: 0x18, size: 0x8, def value: None
  ::StringW ____graphAccessToken;

  /// @brief Field _client, offset: 0x20, size: 0x8, def value: None
  ::System::Net::Http::HttpClient* ____client;

  /// @brief Field _configureRequestHeaders, offset: 0x28, size: 0x8, def value: None
  ::System::Action_1<::System::Net::Http::Headers::HttpRequestHeaders*>* ____configureRequestHeaders;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GraphAPIClient, ____graphUrl) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GraphAPIClient, ____graphAccessToken) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GraphAPIClient, ____client) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GraphAPIClient, ____configureRequestHeaders) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GraphAPIClient) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
