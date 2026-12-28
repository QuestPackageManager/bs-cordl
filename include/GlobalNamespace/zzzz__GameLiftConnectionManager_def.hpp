#pragma once
// IWYU pragma private; include "GlobalNamespace/GameLiftConnectionManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapLevelSelectionMask_def.hpp"
#include "GlobalNamespace/zzzz__GameplayServerConfiguration_def.hpp"
#include "GlobalNamespace/zzzz__IConnectionManager_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Threading/zzzz__CancellationToken_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GameLiftConnectionManager)
namespace BGNet::Core::GameLift {
class IGameLiftPlayerSessionProvider;
}
namespace BGNet::Core::GameLift {
class PlayerSessionInfo;
}
namespace BGNet::Core {
struct DeliveryMethod;
}
namespace BGNet::Core {
class ITaskUtility;
}
namespace BGNet::Core {
class ITimeProvider;
}
namespace GlobalNamespace {
struct BeatmapLevelSelectionMask;
}
namespace GlobalNamespace {
struct ConnectionFailedReason;
}
namespace GlobalNamespace {
struct DisconnectedReason;
}
namespace GlobalNamespace {
class GameLiftClientConnectionRequestHandler;
}
namespace GlobalNamespace {
class GameLiftConnectionManager_ConnectToServerParams;
}
namespace GlobalNamespace {
struct GameLiftConnectionManager_ConnectionState;
}
namespace GlobalNamespace {
class GameLiftConnectionManager_GameLiftConnectionManagerParamsBase;
}
namespace GlobalNamespace {
class GameLiftConnectionManager_StartClientParams;
}
namespace GlobalNamespace {
struct GameLiftConnectionManager__GameLiftConnectToServer_d__83;
}
namespace GlobalNamespace {
struct GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82;
}
namespace GlobalNamespace {
struct GameplayServerConfiguration;
}
namespace GlobalNamespace {
class IAuthenticationTokenProvider;
}
namespace GlobalNamespace {
template <typename T> class IConnectionInitParams_1;
}
namespace GlobalNamespace {
class IConnectionManager;
}
namespace GlobalNamespace {
class IConnection;
}
namespace GlobalNamespace {
class IPollable;
}
namespace GlobalNamespace {
struct PublicServerInfo;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading::Tasks {
struct ValueTask;
}
namespace System::Threading {
class CancellationTokenSource;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace System {
class Action;
}
namespace System {
class IAsyncDisposable;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace GlobalNamespace {
struct GameLiftConnectionManager_ConnectionState;
}
namespace GlobalNamespace {
class GameLiftConnectionManager;
}
namespace GlobalNamespace {
class GameLiftConnectionManager_ConnectToServerParams;
}
namespace GlobalNamespace {
class GameLiftConnectionManager_GameLiftConnectionManagerParamsBase;
}
namespace GlobalNamespace {
class GameLiftConnectionManager_StartClientParams;
}
namespace GlobalNamespace {
struct GameLiftConnectionManager__GameLiftConnectToServer_d__83;
}
namespace GlobalNamespace {
struct GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::GameLiftConnectionManager_ConnectionState);
MARK_REF_T(::GlobalNamespace::GameLiftConnectionManager*);
MARK_REF_T(::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams*);
MARK_REF_T(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase*);
MARK_REF_T(::GlobalNamespace::GameLiftConnectionManager_StartClientParams*);
MARK_VAL_T(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83);
MARK_VAL_T(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager_ConnectionState, "", "GameLiftConnectionManager/ConnectionState");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager*, "", "GameLiftConnectionManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams*, "", "GameLiftConnectionManager/ConnectToServerParams");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase*, "", "GameLiftConnectionManager/GameLiftConnectionManagerParamsBase");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager_StartClientParams*, "", "GameLiftConnectionManager/StartClientParams");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, "", "GameLiftConnectionManager/<GameLiftConnectToServer>d__83");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, "", "GameLiftConnectionManager/<GetGameLiftPlayerSessionInfo>d__82");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: GameLiftConnectionManager/ConnectionState
struct CORDL_TYPE GameLiftConnectionManager_ConnectionState {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __GameLiftConnectionManager_ConnectionState_Unwrapped
  enum struct __GameLiftConnectionManager_ConnectionState_Unwrapped : int32_t {
    __E_Unconnected = static_cast<int32_t>(0x0),
    __E_Connecting = static_cast<int32_t>(0x1),
    __E_Connected = static_cast<int32_t>(0x2),
    __E_Disconnecting = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __GameLiftConnectionManager_ConnectionState_Unwrapped() const noexcept {
    return static_cast<__GameLiftConnectionManager_ConnectionState_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager_ConnectionState();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr GameLiftConnectionManager_ConnectionState(int32_t value__) noexcept;

  /// @brief Field Connected value: I32(2)
  static ::GlobalNamespace::GameLiftConnectionManager_ConnectionState const Connected;

  /// @brief Field Connecting value: I32(1)
  static ::GlobalNamespace::GameLiftConnectionManager_ConnectionState const Connecting;

  /// @brief Field Disconnecting value: I32(3)
  static ::GlobalNamespace::GameLiftConnectionManager_ConnectionState const Disconnecting;

  /// @brief Field Unconnected value: I32(0)
  static ::GlobalNamespace::GameLiftConnectionManager_ConnectionState const Unconnected;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19449 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_ConnectionState, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager_ConnectionState) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapLevelSelectionMask, GameplayServerConfiguration, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameLiftConnectionManager/GameLiftConnectionManagerParamsBase
class CORDL_TYPE GameLiftConnectionManager_GameLiftConnectionManagerParamsBase : public ::System::Object {
public:
  // Declarations
  /// @brief Field authenticationTokenProviderTask, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_authenticationTokenProviderTask,
                      put =
                          __cordl_internal_set_authenticationTokenProviderTask)) ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* authenticationTokenProviderTask;

  /// @brief Field configuration, offset 0x48, size 0x18
  __declspec(property(get = __cordl_internal_get_configuration, put = __cordl_internal_set_configuration)) ::GlobalNamespace::GameplayServerConfiguration configuration;

  /// @brief Field gameLiftPlayerSessionProvider, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_gameLiftPlayerSessionProvider,
                      put = __cordl_internal_set_gameLiftPlayerSessionProvider)) ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* gameLiftPlayerSessionProvider;

  /// @brief Field selectionMask, offset 0x20, size 0x28
  __declspec(property(get = __cordl_internal_get_selectionMask, put = __cordl_internal_set_selectionMask)) ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask;

  /// @brief Convert operator to "::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::GameLiftConnectionManager*>"
  constexpr operator ::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::GameLiftConnectionManager*>*() noexcept;

  static inline ::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase* New_ctor();

  constexpr ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* const& __cordl_internal_get_authenticationTokenProviderTask() const;

  constexpr ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>*& __cordl_internal_get_authenticationTokenProviderTask();

  constexpr ::GlobalNamespace::GameplayServerConfiguration const& __cordl_internal_get_configuration() const;

  constexpr ::GlobalNamespace::GameplayServerConfiguration& __cordl_internal_get_configuration();

  constexpr ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* const& __cordl_internal_get_gameLiftPlayerSessionProvider() const;

  constexpr ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider*& __cordl_internal_get_gameLiftPlayerSessionProvider();

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask const& __cordl_internal_get_selectionMask() const;

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask& __cordl_internal_get_selectionMask();

  constexpr void __cordl_internal_set_authenticationTokenProviderTask(::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* value);

  constexpr void __cordl_internal_set_configuration(::GlobalNamespace::GameplayServerConfiguration value);

  constexpr void __cordl_internal_set_gameLiftPlayerSessionProvider(::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* value);

  constexpr void __cordl_internal_set_selectionMask(::GlobalNamespace::BeatmapLevelSelectionMask value);

  /// @brief Method .ctor, addr 0x3541718, size 0x28, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::GameLiftConnectionManager*>"
  constexpr ::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::GameLiftConnectionManager*>*
  i___GlobalNamespace__IConnectionInitParams_1___GlobalNamespace__GameLiftConnectionManager__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager_GameLiftConnectionManagerParamsBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager_GameLiftConnectionManagerParamsBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameLiftConnectionManager_GameLiftConnectionManagerParamsBase(GameLiftConnectionManager_GameLiftConnectionManagerParamsBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager_GameLiftConnectionManagerParamsBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameLiftConnectionManager_GameLiftConnectionManagerParamsBase(GameLiftConnectionManager_GameLiftConnectionManagerParamsBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19450 };

  /// @brief Field authenticationTokenProviderTask, offset: 0x10, size: 0x8, def value: None
  ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* ___authenticationTokenProviderTask;

  /// @brief Field gameLiftPlayerSessionProvider, offset: 0x18, size: 0x8, def value: None
  ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* ___gameLiftPlayerSessionProvider;

  /// @brief Field selectionMask, offset: 0x20, size: 0x28, def value: None
  ::GlobalNamespace::BeatmapLevelSelectionMask ___selectionMask;

  /// @brief Field configuration, offset: 0x48, size: 0x18, def value: None
  ::GlobalNamespace::GameplayServerConfiguration ___configuration;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase, ___authenticationTokenProviderTask) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase, ___gameLiftPlayerSessionProvider) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase, ___selectionMask) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase, ___configuration) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies GameLiftConnectionManager::GameLiftConnectionManagerParamsBase
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameLiftConnectionManager/ConnectToServerParams
class CORDL_TYPE GameLiftConnectionManager_ConnectToServerParams : public ::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase {
public:
  // Declarations
  /// @brief Field code, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_code, put = __cordl_internal_set_code)) ::StringW code;

  /// @brief Field secret, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_secret, put = __cordl_internal_set_secret)) ::StringW secret;

  static inline ::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_code() const;

  constexpr ::StringW& __cordl_internal_get_code();

  constexpr ::StringW const& __cordl_internal_get_secret() const;

  constexpr ::StringW& __cordl_internal_get_secret();

  constexpr void __cordl_internal_set_code(::StringW value);

  constexpr void __cordl_internal_set_secret(::StringW value);

  /// @brief Method .ctor, addr 0x3541754, size 0x28, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager_ConnectToServerParams();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager_ConnectToServerParams", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameLiftConnectionManager_ConnectToServerParams(GameLiftConnectionManager_ConnectToServerParams&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager_ConnectToServerParams", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameLiftConnectionManager_ConnectToServerParams(GameLiftConnectionManager_ConnectToServerParams const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19451 };

  /// @brief Field secret, offset: 0x60, size: 0x8, def value: None
  ::StringW ___secret;

  /// @brief Field code, offset: 0x68, size: 0x8, def value: None
  ::StringW ___code;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams, ___secret) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams, ___code) == 0x68, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies GameLiftConnectionManager::GameLiftConnectionManagerParamsBase
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameLiftConnectionManager/StartClientParams
class CORDL_TYPE GameLiftConnectionManager_StartClientParams : public ::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase {
public:
  // Declarations
  static inline ::GlobalNamespace::GameLiftConnectionManager_StartClientParams* New_ctor();

  /// @brief Method .ctor, addr 0x354177c, size 0x28, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager_StartClientParams();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager_StartClientParams", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameLiftConnectionManager_StartClientParams(GameLiftConnectionManager_StartClientParams&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager_StartClientParams", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameLiftConnectionManager_StartClientParams(GameLiftConnectionManager_StartClientParams const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19452 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager_StartClientParams) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>, System.Threading.CancellationToken
namespace GlobalNamespace {
// Is value type: true
// CS Name: GameLiftConnectionManager/<GameLiftConnectToServer>d__83
struct CORDL_TYPE GameLiftConnectionManager__GameLiftConnectToServer_d__83 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x35417a4, size 0x5d0, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3541d74, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager__GameLiftConnectToServer_d__83();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::GameLiftConnectionManager*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "cancellationToken", ty: "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "secret", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "code", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::IAuthenticationTokenProvider*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2",
  // ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::BGNet::Core::GameLift::PlayerSessionInfo*>", modifiers: "", def_value: None, comment: None }]
  constexpr GameLiftConnectionManager__GameLiftConnectToServer_d__83(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                     ::GlobalNamespace::GameLiftConnectionManager* __4__this, ::System::Threading::CancellationToken cancellationToken,
                                                                     ::StringW secret, ::StringW code,
                                                                     ::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::IAuthenticationTokenProvider*> __u__1,
                                                                     ::System::Runtime::CompilerServices::TaskAwaiter_1<::BGNet::Core::GameLift::PlayerSessionInfo*> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19453 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::GameLiftConnectionManager* __4__this;

  /// @brief Field cancellationToken, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// @brief Field secret, offset: 0x30, size: 0x8, def value: None
  ::StringW secret;

  /// @brief Field code, offset: 0x38, size: 0x8, def value: None
  ::StringW code;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::IAuthenticationTokenProvider*> __u__1;

  /// @brief Field <>u__2, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::BGNet::Core::GameLift::PlayerSessionInfo*> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, cancellationToken) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, secret) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, code) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, __u__1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83, __u__2) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>, System.Threading.CancellationToken
namespace GlobalNamespace {
// Is value type: true
// CS Name: GameLiftConnectionManager/<GetGameLiftPlayerSessionInfo>d__82
struct CORDL_TYPE GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3541de0, size 0x3d0, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x35421b0, size 0x80, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::BGNet::Core::GameLift::PlayerSessionInfo*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::GlobalNamespace::GameLiftConnectionManager*", modifiers: "", def_value: None, comment: None }, CppParam { name: "authenticationTokenProvider", ty:
  // "::GlobalNamespace::IAuthenticationTokenProvider*", modifiers: "", def_value: None, comment: None }, CppParam { name: "secret", ty: "::StringW", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "code", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "cancellationToken", ty: "::System::Threading::CancellationToken", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::BGNet::Core::GameLift::PlayerSessionInfo*>", modifiers: "", def_value: None,
  // comment: None }]
  constexpr GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82(int32_t __1__state,
                                                                          ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::BGNet::Core::GameLift::PlayerSessionInfo*> __t__builder,
                                                                          ::GlobalNamespace::GameLiftConnectionManager* __4__this,
                                                                          ::GlobalNamespace::IAuthenticationTokenProvider* authenticationTokenProvider, ::StringW secret, ::StringW code,
                                                                          ::System::Threading::CancellationToken cancellationToken,
                                                                          ::System::Runtime::CompilerServices::TaskAwaiter_1<::BGNet::Core::GameLift::PlayerSessionInfo*> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19454 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::BGNet::Core::GameLift::PlayerSessionInfo*> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::GameLiftConnectionManager* __4__this;

  /// @brief Field authenticationTokenProvider, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::IAuthenticationTokenProvider* authenticationTokenProvider;

  /// @brief Field secret, offset: 0x30, size: 0x8, def value: None
  ::StringW secret;

  /// @brief Field code, offset: 0x38, size: 0x8, def value: None
  ::StringW code;

  /// @brief Field cancellationToken, offset: 0x40, size: 0x8, def value: None
  ::System::Threading::CancellationToken cancellationToken;

  /// @brief Field <>u__1, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::BGNet::Core::GameLift::PlayerSessionInfo*> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, authenticationTokenProvider) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, secret) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, code) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, cancellationToken) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82, __u__1) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapLevelSelectionMask, GameLiftConnectionManager::ConnectionState, GameplayServerConfiguration, IConnectionManager, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameLiftConnectionManager
class CORDL_TYPE GameLiftConnectionManager : public ::System::Object {
public:
  // Declarations
  using ConnectToServerParams = ::GlobalNamespace::GameLiftConnectionManager_ConnectToServerParams;

  using ConnectionState = ::GlobalNamespace::GameLiftConnectionManager_ConnectionState;

  using GameLiftConnectionManagerParamsBase = ::GlobalNamespace::GameLiftConnectionManager_GameLiftConnectionManagerParamsBase;

  using StartClientParams = ::GlobalNamespace::GameLiftConnectionManager_StartClientParams;

  using _GameLiftConnectToServer_d__83 = ::GlobalNamespace::GameLiftConnectionManager__GameLiftConnectToServer_d__83;

  using _GetGameLiftPlayerSessionInfo_d__82 = ::GlobalNamespace::GameLiftConnectionManager__GetGameLiftPlayerSessionInfo_d__82;

  /// @brief Field _authenticationTokenProviderTask, offset 0x88, size 0x8
  __declspec(property(
      get = __cordl_internal_get__authenticationTokenProviderTask,
      put = __cordl_internal_set__authenticationTokenProviderTask)) ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* _authenticationTokenProviderTask;

  /// @brief Field _code, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__code, put = __cordl_internal_set__code)) ::StringW _code;

  /// @brief Field _configuration, offset 0x60, size 0x18
  __declspec(property(get = __cordl_internal_get__configuration, put = __cordl_internal_set__configuration)) ::GlobalNamespace::GameplayServerConfiguration _configuration;

  /// @brief Field _connectionCancellationTokenSource, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__connectionCancellationTokenSource,
                      put = __cordl_internal_set__connectionCancellationTokenSource)) ::System::Threading::CancellationTokenSource* _connectionCancellationTokenSource;

  /// @brief Field _connectionManager, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__connectionManager, put = __cordl_internal_set__connectionManager)) ::GlobalNamespace::IConnectionManager* _connectionManager;

  /// @brief Field _connectionRequestHandler, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__connectionRequestHandler,
                      put = __cordl_internal_set__connectionRequestHandler)) ::GlobalNamespace::GameLiftClientConnectionRequestHandler* _connectionRequestHandler;

  /// @brief Field _connectionState, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get__connectionState, put = __cordl_internal_set__connectionState)) ::GlobalNamespace::GameLiftConnectionManager_ConnectionState _connectionState;

  /// @brief Field _gameLiftPlayerSessionProvider, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__gameLiftPlayerSessionProvider,
                      put = __cordl_internal_set__gameLiftPlayerSessionProvider)) ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* _gameLiftPlayerSessionProvider;

  /// @brief Field _secret, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__secret, put = __cordl_internal_set__secret)) ::StringW _secret;

  /// @brief Field _selectionMask, offset 0x38, size 0x28
  __declspec(property(get = __cordl_internal_get__selectionMask, put = __cordl_internal_set__selectionMask)) ::GlobalNamespace::BeatmapLevelSelectionMask _selectionMask;

  /// @brief Field _taskUtility, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__taskUtility, put = __cordl_internal_set__taskUtility)) ::BGNet::Core::ITaskUtility* _taskUtility;

  /// @brief Field _timeProvider, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__timeProvider, put = __cordl_internal_set__timeProvider)) ::BGNet::Core::ITimeProvider* _timeProvider;

  __declspec(property(get = get_code)) ::StringW code;

  __declspec(property(get = get_compatibilityVersion)) ::StringW compatibilityVersion;

  __declspec(property(get = get_configuration)) ::GlobalNamespace::GameplayServerConfiguration configuration;

  __declspec(property(get = get_connectionCount)) int32_t connectionCount;

  __declspec(property(get = get_isConnected)) bool isConnected;

  __declspec(property(get = get_isConnecting)) bool isConnecting;

  __declspec(property(get = get_isConnectionOwner)) bool isConnectionOwner;

  __declspec(property(get = get_isDisconnecting)) bool isDisconnecting;

  __declspec(property(get = get_isDisposed)) bool isDisposed;

  /// @brief Field onConnectedEvent, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_onConnectedEvent, put = __cordl_internal_set_onConnectedEvent)) ::System::Action* onConnectedEvent;

  /// @brief Field onConnectionConnectedEvent, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get_onConnectionConnectedEvent,
                      put = __cordl_internal_set_onConnectionConnectedEvent)) ::System::Action_1<::GlobalNamespace::IConnection*>* onConnectionConnectedEvent;

  /// @brief Field onConnectionDisconnectedEvent, offset 0xc8, size 0x8
  __declspec(property(
      get = __cordl_internal_get_onConnectionDisconnectedEvent,
      put = __cordl_internal_set_onConnectionDisconnectedEvent)) ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* onConnectionDisconnectedEvent;

  /// @brief Field onConnectionFailedEvent, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get_onConnectionFailedEvent,
                      put = __cordl_internal_set_onConnectionFailedEvent)) ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* onConnectionFailedEvent;

  /// @brief Field onDisconnectedEvent, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_onDisconnectedEvent, put = __cordl_internal_set_onDisconnectedEvent)) ::System::Action_1<::GlobalNamespace::DisconnectedReason>* onDisconnectedEvent;

  /// @brief Field onInitializedEvent, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_onInitializedEvent, put = __cordl_internal_set_onInitializedEvent)) ::System::Action* onInitializedEvent;

  /// @brief Field onReceivedDataEvent, offset 0xd0, size 0x8
  __declspec(property(
      get = __cordl_internal_get_onReceivedDataEvent,
      put = __cordl_internal_set_onReceivedDataEvent)) ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* onReceivedDataEvent;

  __declspec(property(get = get_playerSessionId)) ::StringW playerSessionId;

  __declspec(property(get = get_secret)) ::StringW secret;

  __declspec(property(get = get_selectionMask)) ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask;

  __declspec(property(get = get_userId)) ::StringW userId;

  __declspec(property(get = get_userName)) ::StringW userName;

  /// @brief Convert operator to "::GlobalNamespace::IConnectionManager"
  constexpr operator ::GlobalNamespace::IConnectionManager*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::IPollable"
  constexpr operator ::GlobalNamespace::IPollable*() noexcept;

  /// @brief Convert operator to "::System::IAsyncDisposable"
  constexpr operator ::System::IAsyncDisposable*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Disconnect, addr 0x3540cbc, size 0x8, virtual true, abstract: false, final true
  inline void Disconnect(::GlobalNamespace::DisconnectedReason disconnectedReason);

  /// @brief Method DisconnectInternal, addr 0x3540f88, size 0xc, virtual false, abstract: false, final false
  inline void DisconnectInternal(::GlobalNamespace::ConnectionFailedReason connectionFailedReason);

  /// @brief Method DisconnectInternal, addr 0x3540cc4, size 0x2c4, virtual false, abstract: false, final false
  inline void DisconnectInternal(::GlobalNamespace::DisconnectedReason disconnectedReason, ::GlobalNamespace::ConnectionFailedReason connectionFailedReason);

  /// @brief Method Dispose, addr 0x3540c18, size 0xa4, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method DisposeAsync, addr 0x3540b74, size 0xa4, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::ValueTask DisposeAsync();

  /// [AsyncStateMachine(typeof(GameLiftConnectionManager::<GameLiftConnectToServer>d__83))]
  /// @brief Method GameLiftConnectToServer, addr 0x35411e4, size 0xd8, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GameLiftConnectToServer(::StringW secret, ::StringW code, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method GetConnection, addr 0x3540f94, size 0xb8, virtual true, abstract: false, final true
  inline ::GlobalNamespace::IConnection* GetConnection(int32_t index);

  /// [AsyncStateMachine(typeof(GameLiftConnectionManager::<GetGameLiftPlayerSessionInfo>d__82))]
  /// @brief Method GetGameLiftPlayerSessionInfo, addr 0x35410dc, size 0x108, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::BGNet::Core::GameLift::PlayerSessionInfo*>* GetGameLiftPlayerSessionInfo(::GlobalNamespace::IAuthenticationTokenProvider* authenticationTokenProvider,
                                                                                                                       ::System::Threading::CancellationToken cancellationToken, ::StringW secret,
                                                                                                                       ::StringW code);

  /// @brief Method GetPublicServers, addr 0x35416bc, size 0x5c, virtual false, abstract: false, final false
  inline void GetPublicServers(::System::Action_1<::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::PublicServerInfo>*>* onSuccess,
                               ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* onFailure, ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask,
                               ::GlobalNamespace::GameplayServerConfiguration configuration, int32_t offset, int32_t count);

  /// @brief Method HandleConnectToServerSuccess, addr 0x35412bc, size 0x400, virtual false, abstract: false, final false
  inline void HandleConnectToServerSuccess(::StringW playerSessionId, ::StringW hostName, int32_t port, ::StringW gameSessionId, ::StringW secret, ::StringW code,
                                           ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask, ::GlobalNamespace::GameplayServerConfiguration configuration);

  /// @brief Method HandleConnected, addr 0x354104c, size 0x30, virtual false, abstract: false, final false
  inline void HandleConnected();

  /// @brief Method HandleConnectionConnected, addr 0x354107c, size 0x1c, virtual false, abstract: false, final false
  inline void HandleConnectionConnected(::GlobalNamespace::IConnection* connection);

  /// @brief Method HandleConnectionDisconnected, addr 0x3541098, size 0x1c, virtual false, abstract: false, final false
  inline void HandleConnectionDisconnected(::GlobalNamespace::IConnection* connection, ::GlobalNamespace::DisconnectedReason reason);

  /// @brief Method HandleConnectionFailed, addr 0x35410b4, size 0xc, virtual false, abstract: false, final false
  inline void HandleConnectionFailed(::GlobalNamespace::ConnectionFailedReason failedReason);

  /// @brief Method HandleReceivedData, addr 0x35410c0, size 0x1c, virtual false, abstract: false, final false
  inline void HandleReceivedData(::GlobalNamespace::IConnection* connection, ::LiteNetLib::Utils::NetDataReader* reader, ::BGNet::Core::DeliveryMethod deliveryMethod);

  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IConnectionManager*>)
  inline bool Init(::GlobalNamespace::IConnectionInitParams_1<T>* initParams);

  static inline ::GlobalNamespace::GameLiftConnectionManager* New_ctor();

  static inline ::GlobalNamespace::GameLiftConnectionManager* New_ctor(::BGNet::Core::ITimeProvider* timeProvider, ::BGNet::Core::ITaskUtility* taskUtility,
                                                                       ::GlobalNamespace::IConnectionManager* connectionManager);

  /// @brief Method PollUpdate, addr 0x35404d4, size 0xa4, virtual true, abstract: false, final true
  inline void PollUpdate();

  /// @brief Method SendToAll, addr 0x3540344, size 0xc0, virtual true, abstract: false, final true
  inline void SendToAll(::LiteNetLib::Utils::NetDataWriter* writer, ::BGNet::Core::DeliveryMethod deliveryMethod);

  /// @brief Method SendToAll, addr 0x3540404, size 0xd0, virtual true, abstract: false, final true
  inline void SendToAll(::LiteNetLib::Utils::NetDataWriter* writer, ::BGNet::Core::DeliveryMethod deliveryMethod, ::GlobalNamespace::IConnection* excludingConnection);

  constexpr ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* const& __cordl_internal_get__authenticationTokenProviderTask() const;

  constexpr ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>*& __cordl_internal_get__authenticationTokenProviderTask();

  constexpr ::StringW const& __cordl_internal_get__code() const;

  constexpr ::StringW& __cordl_internal_get__code();

  constexpr ::GlobalNamespace::GameplayServerConfiguration const& __cordl_internal_get__configuration() const;

  constexpr ::GlobalNamespace::GameplayServerConfiguration& __cordl_internal_get__configuration();

  constexpr ::System::Threading::CancellationTokenSource* const& __cordl_internal_get__connectionCancellationTokenSource() const;

  constexpr ::System::Threading::CancellationTokenSource*& __cordl_internal_get__connectionCancellationTokenSource();

  constexpr ::GlobalNamespace::IConnectionManager* const& __cordl_internal_get__connectionManager() const;

  constexpr ::GlobalNamespace::IConnectionManager*& __cordl_internal_get__connectionManager();

  constexpr ::GlobalNamespace::GameLiftClientConnectionRequestHandler* const& __cordl_internal_get__connectionRequestHandler() const;

  constexpr ::GlobalNamespace::GameLiftClientConnectionRequestHandler*& __cordl_internal_get__connectionRequestHandler();

  constexpr ::GlobalNamespace::GameLiftConnectionManager_ConnectionState const& __cordl_internal_get__connectionState() const;

  constexpr ::GlobalNamespace::GameLiftConnectionManager_ConnectionState& __cordl_internal_get__connectionState();

  constexpr ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* const& __cordl_internal_get__gameLiftPlayerSessionProvider() const;

  constexpr ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider*& __cordl_internal_get__gameLiftPlayerSessionProvider();

  constexpr ::StringW const& __cordl_internal_get__secret() const;

  constexpr ::StringW& __cordl_internal_get__secret();

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask const& __cordl_internal_get__selectionMask() const;

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask& __cordl_internal_get__selectionMask();

  constexpr ::BGNet::Core::ITaskUtility* const& __cordl_internal_get__taskUtility() const;

  constexpr ::BGNet::Core::ITaskUtility*& __cordl_internal_get__taskUtility();

  constexpr ::BGNet::Core::ITimeProvider* const& __cordl_internal_get__timeProvider() const;

  constexpr ::BGNet::Core::ITimeProvider*& __cordl_internal_get__timeProvider();

  constexpr ::System::Action* const& __cordl_internal_get_onConnectedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_onConnectedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::IConnection*>* const& __cordl_internal_get_onConnectionConnectedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::IConnection*>*& __cordl_internal_get_onConnectionConnectedEvent();

  constexpr ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* const& __cordl_internal_get_onConnectionDisconnectedEvent() const;

  constexpr ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>*& __cordl_internal_get_onConnectionDisconnectedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* const& __cordl_internal_get_onConnectionFailedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>*& __cordl_internal_get_onConnectionFailedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::DisconnectedReason>* const& __cordl_internal_get_onDisconnectedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::DisconnectedReason>*& __cordl_internal_get_onDisconnectedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_onInitializedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_onInitializedEvent();

  constexpr ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* const& __cordl_internal_get_onReceivedDataEvent() const;

  constexpr ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>*& __cordl_internal_get_onReceivedDataEvent();

  constexpr void __cordl_internal_set__authenticationTokenProviderTask(::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* value);

  constexpr void __cordl_internal_set__code(::StringW value);

  constexpr void __cordl_internal_set__configuration(::GlobalNamespace::GameplayServerConfiguration value);

  constexpr void __cordl_internal_set__connectionCancellationTokenSource(::System::Threading::CancellationTokenSource* value);

  constexpr void __cordl_internal_set__connectionManager(::GlobalNamespace::IConnectionManager* value);

  constexpr void __cordl_internal_set__connectionRequestHandler(::GlobalNamespace::GameLiftClientConnectionRequestHandler* value);

  constexpr void __cordl_internal_set__connectionState(::GlobalNamespace::GameLiftConnectionManager_ConnectionState value);

  constexpr void __cordl_internal_set__gameLiftPlayerSessionProvider(::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* value);

  constexpr void __cordl_internal_set__secret(::StringW value);

  constexpr void __cordl_internal_set__selectionMask(::GlobalNamespace::BeatmapLevelSelectionMask value);

  constexpr void __cordl_internal_set__taskUtility(::BGNet::Core::ITaskUtility* value);

  constexpr void __cordl_internal_set__timeProvider(::BGNet::Core::ITimeProvider* value);

  constexpr void __cordl_internal_set_onConnectedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_onConnectionConnectedEvent(::System::Action_1<::GlobalNamespace::IConnection*>* value);

  constexpr void __cordl_internal_set_onConnectionDisconnectedEvent(::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* value);

  constexpr void __cordl_internal_set_onConnectionFailedEvent(::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* value);

  constexpr void __cordl_internal_set_onDisconnectedEvent(::System::Action_1<::GlobalNamespace::DisconnectedReason>* value);

  constexpr void __cordl_internal_set_onInitializedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_onReceivedDataEvent(::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* value);

  /// @brief Method .ctor, addr 0x3540578, size 0xdc, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x3540654, size 0x520, virtual false, abstract: false, final false
  inline void _ctor(::BGNet::Core::ITimeProvider* timeProvider, ::BGNet::Core::ITaskUtility* taskUtility, ::GlobalNamespace::IConnectionManager* connectionManager);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectedEvent, addr 0x353f520, size 0xac, virtual true, abstract: false, final true
  inline void add_onConnectedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectionConnectedEvent, addr 0x353f978, size 0xc0, virtual true, abstract: false, final true
  inline void add_onConnectionConnectedEvent(::System::Action_1<::GlobalNamespace::IConnection*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectionDisconnectedEvent, addr 0x353faf8, size 0xc0, virtual true, abstract: false, final true
  inline void add_onConnectionDisconnectedEvent(::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectionFailedEvent, addr 0x353f7f8, size 0xc0, virtual true, abstract: false, final true
  inline void add_onConnectionFailedEvent(::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onDisconnectedEvent, addr 0x353f678, size 0xc0, virtual true, abstract: false, final true
  inline void add_onDisconnectedEvent(::System::Action_1<::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onInitializedEvent, addr 0x353f3c8, size 0xac, virtual true, abstract: false, final true
  inline void add_onInitializedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_onReceivedDataEvent, addr 0x353fc78, size 0xc0, virtual true, abstract: false, final true
  inline void add_onReceivedDataEvent(::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* value);

  /// @brief Method get_code, addr 0x3540334, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_code();

  /// @brief Method get_compatibilityVersion, addr 0x3540248, size 0xa8, virtual true, abstract: false, final true
  inline ::StringW get_compatibilityVersion();

  /// @brief Method get_configuration, addr 0x3540320, size 0x14, virtual false, abstract: false, final false
  inline ::GlobalNamespace::GameplayServerConfiguration get_configuration();

  /// @brief Method get_connectionCount, addr 0x3540050, size 0xa8, virtual true, abstract: false, final true
  inline int32_t get_connectionCount();

  /// @brief Method get_isConnected, addr 0x3540020, size 0x10, virtual true, abstract: false, final true
  inline bool get_isConnected();

  /// @brief Method get_isConnecting, addr 0x3540030, size 0x10, virtual true, abstract: false, final true
  inline bool get_isConnecting();

  /// @brief Method get_isConnectionOwner, addr 0x35400f8, size 0xa8, virtual true, abstract: false, final true
  inline bool get_isConnectionOwner();

  /// @brief Method get_isDisconnecting, addr 0x3540040, size 0x10, virtual true, abstract: false, final true
  inline bool get_isDisconnecting();

  /// @brief Method get_isDisposed, addr 0x35401a0, size 0xa8, virtual true, abstract: false, final true
  inline bool get_isDisposed();

  /// @brief Method get_playerSessionId, addr 0x35402f0, size 0x18, virtual false, abstract: false, final false
  inline ::StringW get_playerSessionId();

  /// @brief Method get_secret, addr 0x354033c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_secret();

  /// @brief Method get_selectionMask, addr 0x3540308, size 0x18, virtual false, abstract: false, final false
  inline ::GlobalNamespace::BeatmapLevelSelectionMask get_selectionMask();

  /// @brief Method get_userId, addr 0x353fdf8, size 0x114, virtual true, abstract: false, final true
  inline ::StringW get_userId();

  /// @brief Method get_userName, addr 0x353ff0c, size 0x114, virtual true, abstract: false, final true
  inline ::StringW get_userName();

  /// @brief Convert to "::GlobalNamespace::IConnectionManager"
  constexpr ::GlobalNamespace::IConnectionManager* i___GlobalNamespace__IConnectionManager() noexcept;

  /// @brief Convert to "::GlobalNamespace::IPollable"
  constexpr ::GlobalNamespace::IPollable* i___GlobalNamespace__IPollable() noexcept;

  /// @brief Convert to "::System::IAsyncDisposable"
  constexpr ::System::IAsyncDisposable* i___System__IAsyncDisposable() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectedEvent, addr 0x353f5cc, size 0xac, virtual true, abstract: false, final true
  inline void remove_onConnectedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectionConnectedEvent, addr 0x353fa38, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onConnectionConnectedEvent(::System::Action_1<::GlobalNamespace::IConnection*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectionDisconnectedEvent, addr 0x353fbb8, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onConnectionDisconnectedEvent(::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectionFailedEvent, addr 0x353f8b8, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onConnectionFailedEvent(::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onDisconnectedEvent, addr 0x353f738, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onDisconnectedEvent(::System::Action_1<::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onInitializedEvent, addr 0x353f474, size 0xac, virtual true, abstract: false, final true
  inline void remove_onInitializedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onReceivedDataEvent, addr 0x353fd38, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onReceivedDataEvent(::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftConnectionManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameLiftConnectionManager(GameLiftConnectionManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameLiftConnectionManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameLiftConnectionManager(GameLiftConnectionManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19455 };

  /// @brief Field _timeProvider, offset: 0x10, size: 0x8, def value: None
  ::BGNet::Core::ITimeProvider* ____timeProvider;

  /// @brief Field _taskUtility, offset: 0x18, size: 0x8, def value: None
  ::BGNet::Core::ITaskUtility* ____taskUtility;

  /// @brief Field _connectionManager, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::IConnectionManager* ____connectionManager;

  /// @brief Field _code, offset: 0x28, size: 0x8, def value: None
  ::StringW ____code;

  /// @brief Field _secret, offset: 0x30, size: 0x8, def value: None
  ::StringW ____secret;

  /// @brief Field _selectionMask, offset: 0x38, size: 0x28, def value: None
  ::GlobalNamespace::BeatmapLevelSelectionMask ____selectionMask;

  /// @brief Field _configuration, offset: 0x60, size: 0x18, def value: None
  ::GlobalNamespace::GameplayServerConfiguration ____configuration;

  /// @brief Field _connectionState, offset: 0x78, size: 0x4, def value: None
  ::GlobalNamespace::GameLiftConnectionManager_ConnectionState ____connectionState;

  /// @brief Field _connectionCancellationTokenSource, offset: 0x80, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* ____connectionCancellationTokenSource;

  /// @brief Field _authenticationTokenProviderTask, offset: 0x88, size: 0x8, def value: None
  ::System::Threading::Tasks::Task_1<::GlobalNamespace::IAuthenticationTokenProvider*>* ____authenticationTokenProviderTask;

  /// @brief Field _gameLiftPlayerSessionProvider, offset: 0x90, size: 0x8, def value: None
  ::BGNet::Core::GameLift::IGameLiftPlayerSessionProvider* ____gameLiftPlayerSessionProvider;

  /// @brief Field _connectionRequestHandler, offset: 0x98, size: 0x8, def value: None
  ::GlobalNamespace::GameLiftClientConnectionRequestHandler* ____connectionRequestHandler;

  /// [CompilerGenerated]
  /// @brief Field onInitializedEvent, offset: 0xa0, size: 0x8, def value: None
  ::System::Action* ___onInitializedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectedEvent, offset: 0xa8, size: 0x8, def value: None
  ::System::Action* ___onConnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onDisconnectedEvent, offset: 0xb0, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::DisconnectedReason>* ___onDisconnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectionFailedEvent, offset: 0xb8, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* ___onConnectionFailedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectionConnectedEvent, offset: 0xc0, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::IConnection*>* ___onConnectionConnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectionDisconnectedEvent, offset: 0xc8, size: 0x8, def value: None
  ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* ___onConnectionDisconnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onReceivedDataEvent, offset: 0xd0, size: 0x8, def value: None
  ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* ___onReceivedDataEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____timeProvider) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____taskUtility) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____connectionManager) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____code) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____secret) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____selectionMask) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____configuration) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____connectionState) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____connectionCancellationTokenSource) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____authenticationTokenProviderTask) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____gameLiftPlayerSessionProvider) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ____connectionRequestHandler) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onInitializedEvent) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onConnectedEvent) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onDisconnectedEvent) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onConnectionFailedEvent) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onConnectionConnectedEvent) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onConnectionDisconnectedEvent) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameLiftConnectionManager, ___onReceivedDataEvent) == 0xd0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftConnectionManager) == 0xd8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
