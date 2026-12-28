#pragma once
// IWYU pragma private; include "GlobalNamespace/PlatformLoader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/AppFlow/Initialization/zzzz__AsyncLoader_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PlatformLoader)
namespace Analytics::Model {
class TelemetryModel;
}
namespace BGLib::AppFlow::Initialization {
struct AsyncLoader_SynchronizationStep;
}
namespace BGLib::AppFlow::Initialization {
class IInstallerRegistry;
}
namespace BeatSaber::GraphQL {
class GraphQLClientProviderInstallerSO;
}
namespace GlobalNamespace {
class AchievementIdsModelSO;
}
namespace GlobalNamespace {
class AchievementSO;
}
namespace GlobalNamespace {
class AppIdentificationSO;
}
namespace GlobalNamespace {
class MainSettingsAsyncLoader;
}
namespace GlobalNamespace {
class MockPlatformAdditionalContentModelInitialDataSO;
}
namespace GlobalNamespace {
struct PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16;
}
namespace GlobalNamespace {
struct PlatformLoader__InitializeMockedPlatformAsync_d__14;
}
namespace GlobalNamespace {
struct PlatformLoader__InitializePlatformAsync_d__12;
}
namespace GlobalNamespace {
struct PlatformLoader__LoadInternalAsync_d__11;
}
namespace GlobalNamespace {
class PlatformLoader___c;
}
namespace GlobalNamespace {
class PlatformPersistenceContainer;
}
namespace OSCE::Analytics {
class AnalyticsManager;
}
namespace OculusStudios::Platform::Core {
class IPlatform;
}
namespace OculusStudios::Platform::Core {
class PlatformInitParams;
}
namespace System::Diagnostics {
class Stopwatch;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace Zenject {
class DiContainer;
}
// Forward declare root types
namespace GlobalNamespace {
class PlatformLoader;
}
namespace GlobalNamespace {
class PlatformLoader___c;
}
namespace GlobalNamespace {
struct PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16;
}
namespace GlobalNamespace {
struct PlatformLoader__InitializeMockedPlatformAsync_d__14;
}
namespace GlobalNamespace {
struct PlatformLoader__InitializePlatformAsync_d__12;
}
namespace GlobalNamespace {
struct PlatformLoader__LoadInternalAsync_d__11;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlatformLoader*);
MARK_REF_T(::GlobalNamespace::PlatformLoader___c*);
MARK_VAL_T(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16);
MARK_VAL_T(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14);
MARK_VAL_T(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12);
MARK_VAL_T(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformLoader*, "", "PlatformLoader");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformLoader___c*, "", "PlatformLoader/<>c");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, "", "PlatformLoader/<InitializeAnalyticsEventsDispatcherAsync>d__16");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14, "", "PlatformLoader/<InitializeMockedPlatformAsync>d__14");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, "", "PlatformLoader/<InitializePlatformAsync>d__12");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, "", "PlatformLoader/<LoadInternalAsync>d__11");
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlatformLoader/<>c
class CORDL_TYPE PlatformLoader___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::GlobalNamespace::PlatformLoader___c* __9;

  /// @brief Field <>9__13_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__13_0, put = setStaticF___9__13_0)) ::System::Func_2<::UnityW<::GlobalNamespace::AchievementSO>, ::StringW>* __9__13_0;

  static inline ::GlobalNamespace::PlatformLoader___c* New_ctor();

  /// @brief Method <GetPlatformInitParams>b__13_0, addr 0x3a1bb5c, size 0x14, virtual false, abstract: false, final false
  inline ::StringW _GetPlatformInitParams_b__13_0(::GlobalNamespace::AchievementSO* x);

  /// @brief Method .ctor, addr 0x3a1bb58, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::PlatformLoader___c* getStaticF___9();

  static inline ::System::Func_2<::UnityW<::GlobalNamespace::AchievementSO>, ::StringW>* getStaticF___9__13_0();

  static inline void setStaticF___9(::GlobalNamespace::PlatformLoader___c* value);

  static inline void setStaticF___9__13_0(::System::Func_2<::UnityW<::GlobalNamespace::AchievementSO>, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformLoader___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlatformLoader___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlatformLoader___c(PlatformLoader___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlatformLoader___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlatformLoader___c(PlatformLoader___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21770 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PlatformLoader___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: PlatformLoader/<InitializeAnalyticsEventsDispatcherAsync>d__16
struct CORDL_TYPE PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a1bb70, size 0x374, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a1bee4, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "platform", ty: "::OculusStudios::Platform::Core::IPlatform*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "analyticsManager", ty: "::UnityW<::OSCE::Analytics::AnalyticsManager>", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "telemetry", ty: "::Analytics::Model::TelemetryModel*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::StringW>", modifiers: "", def_value: None, comment: None }]
  constexpr PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                           ::OculusStudios::Platform::Core::IPlatform* platform, ::UnityW<::OSCE::Analytics::AnalyticsManager> analyticsManager,
                                                                           ::Analytics::Model::TelemetryModel* telemetry,
                                                                           ::System::Runtime::CompilerServices::TaskAwaiter_1<::StringW> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21771 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field platform, offset: 0x20, size: 0x8, def value: None
  ::OculusStudios::Platform::Core::IPlatform* platform;

  /// @brief Field analyticsManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::OSCE::Analytics::AnalyticsManager> analyticsManager;

  /// @brief Field telemetry, offset: 0x30, size: 0x8, def value: None
  ::Analytics::Model::TelemetryModel* telemetry;

  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::StringW> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, platform) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, analyticsManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, telemetry) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16, __u__1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: PlatformLoader/<InitializeMockedPlatformAsync>d__14
struct CORDL_TYPE PlatformLoader__InitializeMockedPlatformAsync_d__14 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a1bf50, size 0x318, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a1c270, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformLoader__InitializeMockedPlatformAsync_d__14();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::PlatformLoader>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::OculusStudios::Platform::Core::IPlatform*>", modifiers: "",
  // def_value: None, comment: None }]
  constexpr PlatformLoader__InitializeMockedPlatformAsync_d__14(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                ::UnityW<::GlobalNamespace::PlatformLoader> __4__this,
                                                                ::System::Runtime::CompilerServices::TaskAwaiter_1<::OculusStudios::Platform::Core::IPlatform*> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21772 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlatformLoader> __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::OculusStudios::Platform::Core::IPlatform*> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: PlatformLoader/<InitializePlatformAsync>d__12
struct CORDL_TYPE PlatformLoader__InitializePlatformAsync_d__12 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a1c2dc, size 0x9c8, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a1cca4, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformLoader__InitializePlatformAsync_d__12();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "useMock", ty: "bool", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::PlatformLoader>", modifiers: "", def_value: None, comment: None }, CppParam { name: "container", ty:
  // "::Zenject::DiContainer*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_stopwatch_5__2", ty: "::System::Diagnostics::Stopwatch*", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "_wasPlatformReused_5__3", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_platformPersistenceContainer_5__4", ty:
  // "::GlobalNamespace::PlatformPersistenceContainer*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "__7__wrap4", ty: "::GlobalNamespace::PlatformPersistenceContainer*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::OculusStudios::Platform::Core::IPlatform*>", modifiers: "", def_value: None, comment: None }]
  constexpr PlatformLoader__InitializePlatformAsync_d__12(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder, bool useMock,
                                                          ::UnityW<::GlobalNamespace::PlatformLoader> __4__this, ::Zenject::DiContainer* container, ::System::Diagnostics::Stopwatch* _stopwatch_5__2,
                                                          bool _wasPlatformReused_5__3, ::GlobalNamespace::PlatformPersistenceContainer* _platformPersistenceContainer_5__4,
                                                          ::System::Runtime::CompilerServices::TaskAwaiter __u__1, ::GlobalNamespace::PlatformPersistenceContainer* __7__wrap4,
                                                          ::System::Runtime::CompilerServices::TaskAwaiter_1<::OculusStudios::Platform::Core::IPlatform*> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21773 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x68 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field useMock, offset: 0x20, size: 0x1, def value: None
  bool useMock;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlatformLoader> __4__this;

  /// @brief Field container, offset: 0x30, size: 0x8, def value: None
  ::Zenject::DiContainer* container;

  /// @brief Field <stopwatch>5__2, offset: 0x38, size: 0x8, def value: None
  ::System::Diagnostics::Stopwatch* _stopwatch_5__2;

  /// @brief Field <wasPlatformReused>5__3, offset: 0x40, size: 0x1, def value: None
  bool _wasPlatformReused_5__3;

  /// @brief Field <platformPersistenceContainer>5__4, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::PlatformPersistenceContainer* _platformPersistenceContainer_5__4;

  /// @brief Field <>u__1, offset: 0x50, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// @brief Field <>7__wrap4, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::PlatformPersistenceContainer* __7__wrap4;

  /// @brief Field <>u__2, offset: 0x60, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::OculusStudios::Platform::Core::IPlatform*> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, useMock) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, container) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, _stopwatch_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, _wasPlatformReused_5__3) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, _platformPersistenceContainer_5__4) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, __u__1) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, __7__wrap4) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12, __u__2) == 0x60, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace GlobalNamespace {
// Is value type: true
// CS Name: PlatformLoader/<LoadInternalAsync>d__11
struct CORDL_TYPE PlatformLoader__LoadInternalAsync_d__11 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a1cd10, size 0x680, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a1d390, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformLoader__LoadInternalAsync_d__11();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::PlatformLoader>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "container", ty: "::Zenject::DiContainer*", modifiers: "", def_value: None, comment: None }, CppParam { name: "registry", ty:
  // "::BGLib::AppFlow::Initialization::IInstallerRegistry*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_useMock_5__2", ty: "bool", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr PlatformLoader__LoadInternalAsync_d__11(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder, ::UnityW<::GlobalNamespace::PlatformLoader> __4__this,
                                                    ::Zenject::DiContainer* container, ::BGLib::AppFlow::Initialization::IInstallerRegistry* registry, bool _useMock_5__2,
                                                    ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21774 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlatformLoader> __4__this;

  /// @brief Field container, offset: 0x28, size: 0x8, def value: None
  ::Zenject::DiContainer* container;

  /// @brief Field registry, offset: 0x30, size: 0x8, def value: None
  ::BGLib::AppFlow::Initialization::IInstallerRegistry* registry;

  /// @brief Field <useMock>5__2, offset: 0x38, size: 0x1, def value: None
  bool _useMock_5__2;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, container) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, registry) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, _useMock_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11, __u__1) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BGLib.AppFlow.Initialization.AsyncLoader
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlatformLoader
class CORDL_TYPE PlatformLoader : public ::BGLib::AppFlow::Initialization::AsyncLoader {
public:
  // Declarations
  using _InitializeAnalyticsEventsDispatcherAsync_d__16 = ::GlobalNamespace::PlatformLoader__InitializeAnalyticsEventsDispatcherAsync_d__16;

  using _InitializeMockedPlatformAsync_d__14 = ::GlobalNamespace::PlatformLoader__InitializeMockedPlatformAsync_d__14;

  using _InitializePlatformAsync_d__12 = ::GlobalNamespace::PlatformLoader__InitializePlatformAsync_d__12;

  using _LoadInternalAsync_d__11 = ::GlobalNamespace::PlatformLoader__LoadInternalAsync_d__11;

  using __c = ::GlobalNamespace::PlatformLoader___c;

  /// @brief Field _achievementIdsModel, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__achievementIdsModel, put = __cordl_internal_set__achievementIdsModel)) ::UnityW<::GlobalNamespace::AchievementIdsModelSO> _achievementIdsModel;

  /// @brief Field _analyticsManager, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__analyticsManager, put = __cordl_internal_set__analyticsManager)) ::UnityW<::OSCE::Analytics::AnalyticsManager> _analyticsManager;

  /// @brief Field _appIdentification, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__appIdentification, put = __cordl_internal_set__appIdentification)) ::UnityW<::GlobalNamespace::AppIdentificationSO> _appIdentification;

  /// @brief Field _graphQLClientProviderInstaller, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__graphQLClientProviderInstaller,
                      put = __cordl_internal_set__graphQLClientProviderInstaller)) ::UnityW<::BeatSaber::GraphQL::GraphQLClientProviderInstallerSO>
      _graphQLClientProviderInstaller;

  /// @brief Field _isPlatformPersisted, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get__isPlatformPersisted, put = __cordl_internal_set__isPlatformPersisted)) bool _isPlatformPersisted;

  /// @brief Field _loggingCategory, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__loggingCategory, put = __cordl_internal_set__loggingCategory)) ::StringW _loggingCategory;

  /// @brief Field _mainSettingsAsyncLoader, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__mainSettingsAsyncLoader, put = __cordl_internal_set__mainSettingsAsyncLoader)) ::UnityW<::GlobalNamespace::MainSettingsAsyncLoader>
      _mainSettingsAsyncLoader;

  /// @brief Field _mockPlatformAdditionalContentModelInitialData, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__mockPlatformAdditionalContentModelInitialData,
                      put = __cordl_internal_set__mockPlatformAdditionalContentModelInitialData)) ::UnityW<::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO>
      _mockPlatformAdditionalContentModelInitialData;

  /// @brief Field _platform, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__platform, put = __cordl_internal_set__platform)) ::OculusStudios::Platform::Core::IPlatform* _platform;

  __declspec(property(get = get_synchronizationStep)) ::BGLib::AppFlow::Initialization::AsyncLoader_SynchronizationStep synchronizationStep;

  /// @brief Method FindOrCreateAnalyticsManager, addr 0x3a1b918, size 0x124, virtual false, abstract: false, final false
  static inline ::UnityW<::OSCE::Analytics::AnalyticsManager> FindOrCreateAnalyticsManager();

  /// @brief Method GetPlatformInitParams, addr 0x3a1b5d0, size 0x298, virtual false, abstract: false, final false
  inline ::OculusStudios::Platform::Core::PlatformInitParams* GetPlatformInitParams();

  /// [AsyncStateMachine(typeof(PlatformLoader::<InitializeAnalyticsEventsDispatcherAsync>d__16))]
  /// @brief Method InitializeAnalyticsEventsDispatcherAsync, addr 0x3a1ba3c, size 0xc4, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task* InitializeAnalyticsEventsDispatcherAsync(::Analytics::Model::TelemetryModel* telemetry, ::OculusStudios::Platform::Core::IPlatform* platform,
                                                                                           ::OSCE::Analytics::AnalyticsManager* analyticsManager);

  /// [AsyncStateMachine(typeof(PlatformLoader::<InitializeMockedPlatformAsync>d__14))]
  /// @brief Method InitializeMockedPlatformAsync, addr 0x3a1b868, size 0xb0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* InitializeMockedPlatformAsync();

  /// [AsyncStateMachine(typeof(PlatformLoader::<InitializePlatformAsync>d__12))]
  /// @brief Method InitializePlatformAsync, addr 0x3a1b4fc, size 0xd4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* InitializePlatformAsync(bool useMock, ::Zenject::DiContainer* container);

  /// [AsyncStateMachine(typeof(PlatformLoader::<LoadInternalAsync>d__11))]
  /// @brief Method LoadInternalAsync, addr 0x3a1b434, size 0xc8, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* LoadInternalAsync(::BGLib::AppFlow::Initialization::IInstallerRegistry* registry, ::Zenject::DiContainer* container,
                                                             ::System::Threading::CancellationToken cancellationToken);

  static inline ::GlobalNamespace::PlatformLoader* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::AchievementIdsModelSO> const& __cordl_internal_get__achievementIdsModel() const;

  constexpr ::UnityW<::GlobalNamespace::AchievementIdsModelSO>& __cordl_internal_get__achievementIdsModel();

  constexpr ::UnityW<::OSCE::Analytics::AnalyticsManager> const& __cordl_internal_get__analyticsManager() const;

  constexpr ::UnityW<::OSCE::Analytics::AnalyticsManager>& __cordl_internal_get__analyticsManager();

  constexpr ::UnityW<::GlobalNamespace::AppIdentificationSO> const& __cordl_internal_get__appIdentification() const;

  constexpr ::UnityW<::GlobalNamespace::AppIdentificationSO>& __cordl_internal_get__appIdentification();

  constexpr ::UnityW<::BeatSaber::GraphQL::GraphQLClientProviderInstallerSO> const& __cordl_internal_get__graphQLClientProviderInstaller() const;

  constexpr ::UnityW<::BeatSaber::GraphQL::GraphQLClientProviderInstallerSO>& __cordl_internal_get__graphQLClientProviderInstaller();

  constexpr bool const& __cordl_internal_get__isPlatformPersisted() const;

  constexpr bool& __cordl_internal_get__isPlatformPersisted();

  constexpr ::StringW const& __cordl_internal_get__loggingCategory() const;

  constexpr ::StringW& __cordl_internal_get__loggingCategory();

  constexpr ::UnityW<::GlobalNamespace::MainSettingsAsyncLoader> const& __cordl_internal_get__mainSettingsAsyncLoader() const;

  constexpr ::UnityW<::GlobalNamespace::MainSettingsAsyncLoader>& __cordl_internal_get__mainSettingsAsyncLoader();

  constexpr ::UnityW<::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO> const& __cordl_internal_get__mockPlatformAdditionalContentModelInitialData() const;

  constexpr ::UnityW<::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO>& __cordl_internal_get__mockPlatformAdditionalContentModelInitialData();

  constexpr ::OculusStudios::Platform::Core::IPlatform* const& __cordl_internal_get__platform() const;

  constexpr ::OculusStudios::Platform::Core::IPlatform*& __cordl_internal_get__platform();

  constexpr void __cordl_internal_set__achievementIdsModel(::UnityW<::GlobalNamespace::AchievementIdsModelSO> value);

  constexpr void __cordl_internal_set__analyticsManager(::UnityW<::OSCE::Analytics::AnalyticsManager> value);

  constexpr void __cordl_internal_set__appIdentification(::UnityW<::GlobalNamespace::AppIdentificationSO> value);

  constexpr void __cordl_internal_set__graphQLClientProviderInstaller(::UnityW<::BeatSaber::GraphQL::GraphQLClientProviderInstallerSO> value);

  constexpr void __cordl_internal_set__isPlatformPersisted(bool value);

  constexpr void __cordl_internal_set__loggingCategory(::StringW value);

  constexpr void __cordl_internal_set__mainSettingsAsyncLoader(::UnityW<::GlobalNamespace::MainSettingsAsyncLoader> value);

  constexpr void __cordl_internal_set__mockPlatformAdditionalContentModelInitialData(::UnityW<::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO> value);

  constexpr void __cordl_internal_set__platform(::OculusStudios::Platform::Core::IPlatform* value);

  /// @brief Method .ctor, addr 0x3a1bb00, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_synchronizationStep, addr 0x3a1b42c, size 0x8, virtual true, abstract: false, final false
  inline ::BGLib::AppFlow::Initialization::AsyncLoader_SynchronizationStep get_synchronizationStep();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformLoader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlatformLoader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlatformLoader(PlatformLoader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlatformLoader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlatformLoader(PlatformLoader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21775 };

  /// [SerializeField]
  /// @brief Field _appIdentification, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AppIdentificationSO> ____appIdentification;

  /// [SerializeField]
  /// @brief Field _mainSettingsAsyncLoader, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MainSettingsAsyncLoader> ____mainSettingsAsyncLoader;

  /// [SerializeField]
  /// @brief Field _achievementIdsModel, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AchievementIdsModelSO> ____achievementIdsModel;

  /// [SerializeField]
  /// @brief Field _mockPlatformAdditionalContentModelInitialData, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO> ____mockPlatformAdditionalContentModelInitialData;

  /// [SerializeField]
  /// @brief Field _graphQLClientProviderInstaller, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::BeatSaber::GraphQL::GraphQLClientProviderInstallerSO> ____graphQLClientProviderInstaller;

  /// @brief Field _platform, offset: 0x58, size: 0x8, def value: None
  ::OculusStudios::Platform::Core::IPlatform* ____platform;

  /// @brief Field _isPlatformPersisted, offset: 0x60, size: 0x1, def value: None
  bool ____isPlatformPersisted;

  /// @brief Field _loggingCategory, offset: 0x68, size: 0x8, def value: None
  ::StringW ____loggingCategory;

  /// @brief Field _analyticsManager, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::OSCE::Analytics::AnalyticsManager> ____analyticsManager;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____appIdentification) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____mainSettingsAsyncLoader) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____achievementIdsModel) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____mockPlatformAdditionalContentModelInitialData) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____graphQLClientProviderInstaller) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____platform) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____isPlatformPersisted) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____loggingCategory) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlatformLoader, ____analyticsManager) == 0x70, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlatformLoader) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
