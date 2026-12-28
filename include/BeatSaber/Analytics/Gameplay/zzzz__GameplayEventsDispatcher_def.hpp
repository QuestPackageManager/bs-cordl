#pragma once
// IWYU pragma private; include "BeatSaber/Analytics/Gameplay/GameplayEventsDispatcher.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GameplayEventsDispatcher)
namespace BeatSaber::Analytics::Gameplay::EventSenders {
class IBeatmapAttemptEventSender;
}
namespace BeatSaber::Analytics::Gameplay::EventSenders {
class IBlockLevelGameplayEventSender;
}
namespace BeatSaber::Analytics::Gameplay::EventSenders {
class IHMDSessionEventSender;
}
namespace BeatSaber::Analytics::Gameplay::EventSenders {
class ISettingsEventSender;
}
namespace BeatSaber::Analytics::Gameplay {
class EventsBuilderFactory;
}
namespace BeatSaber::Analytics::Gameplay {
struct GameplayEventsDispatcher__InitializeAsync_d__21;
}
namespace BeatSaber::Analytics::Gameplay {
struct GameplayEventsDispatcher__InitializeInternalAsync_d__22;
}
namespace BeatSaber::Analytics::Gameplay {
class IGameplayEventsDispatcher;
}
namespace BeatSaber::FeatureFlags {
class IFeatureFlagService;
}
namespace OSCE::Analytics {
class AnalyticsManager;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
class Task;
}
namespace Zenject {
class IInitializable;
}
// Forward declare root types
namespace BeatSaber::Analytics::Gameplay {
class GameplayEventsDispatcher;
}
namespace BeatSaber::Analytics::Gameplay {
struct GameplayEventsDispatcher__InitializeAsync_d__21;
}
namespace BeatSaber::Analytics::Gameplay {
struct GameplayEventsDispatcher__InitializeInternalAsync_d__22;
}
// Write type traits
MARK_REF_T(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher*);
MARK_VAL_T(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21);
MARK_VAL_T(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22);
DEFINE_IL2CPP_CLASS(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher*, "BeatSaber.Analytics.Gameplay", "GameplayEventsDispatcher");
DEFINE_IL2CPP_CLASS(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21, "BeatSaber.Analytics.Gameplay", "GameplayEventsDispatcher/<InitializeAsync>d__21");
DEFINE_IL2CPP_CLASS(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, "BeatSaber.Analytics.Gameplay",
                    "GameplayEventsDispatcher/<InitializeInternalAsync>d__22");
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace BeatSaber::Analytics::Gameplay {
// Is value type: true
// CS Name: BeatSaber.Analytics.Gameplay.GameplayEventsDispatcher/<InitializeAsync>d__21
struct CORDL_TYPE GameplayEventsDispatcher__InitializeAsync_d__21 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x34f6cd4, size 0x1ec, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x34f6ec0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayEventsDispatcher__InitializeAsync_d__21();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter",
  // modifiers: "", def_value: None, comment: None }]
  constexpr GameplayEventsDispatcher__InitializeAsync_d__21(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                            ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher* __4__this, ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22812 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Analytics::Gameplay
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace BeatSaber::Analytics::Gameplay {
// Is value type: true
// CS Name: BeatSaber.Analytics.Gameplay.GameplayEventsDispatcher/<InitializeInternalAsync>d__22
struct CORDL_TYPE GameplayEventsDispatcher__InitializeInternalAsync_d__22 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x34f6f2c, size 0x58c, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x34f757c, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayEventsDispatcher__InitializeInternalAsync_d__22();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<bool>", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_eventsBuilderFactory_5__2", ty: "::BeatSaber::Analytics::Gameplay::EventsBuilderFactory*", modifiers: "", def_value: None, comment: None }]
  constexpr GameplayEventsDispatcher__InitializeInternalAsync_d__22(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                    ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher* __4__this, ::System::Runtime::CompilerServices::TaskAwaiter __u__1,
                                                                    ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__2,
                                                                    ::BeatSaber::Analytics::Gameplay::EventsBuilderFactory* _eventsBuilderFactory_5__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22813 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__2;

  /// [Nullable(0)]
  /// @brief Field <eventsBuilderFactory>5__2, offset: 0x38, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::EventsBuilderFactory* _eventsBuilderFactory_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, __u__1) == 0x28, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, __u__2) == 0x30, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22, _eventsBuilderFactory_5__2) == 0x38, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Analytics::Gameplay
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace BeatSaber::Analytics::Gameplay {
// Is value type: false
// CS Name: BeatSaber.Analytics.Gameplay.GameplayEventsDispatcher
class CORDL_TYPE GameplayEventsDispatcher : public ::System::Object {
public:
  // Declarations
  using _InitializeAsync_d__21 = ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeAsync_d__21;

  using _InitializeInternalAsync_d__22 = ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher__InitializeInternalAsync_d__22;

  /// @brief Field _analyticsManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__analyticsManager, put = __cordl_internal_set__analyticsManager)) ::UnityW<::OSCE::Analytics::AnalyticsManager> _analyticsManager;

  /// @brief Field <beatmapAttempt>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapAttempt_k__BackingField,
                      put = __cordl_internal_set__beatmapAttempt_k__BackingField)) ::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* _beatmapAttempt_k__BackingField;

  /// @brief Field <blockLevel>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__blockLevel_k__BackingField,
                      put = __cordl_internal_set__blockLevel_k__BackingField)) ::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* _blockLevel_k__BackingField;

  /// @brief Field _featureFlags, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__featureFlags, put = __cordl_internal_set__featureFlags)) ::BeatSaber::FeatureFlags::IFeatureFlagService* _featureFlags;

  /// @brief Field <hmdSession>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__hmdSession_k__BackingField,
                      put = __cordl_internal_set__hmdSession_k__BackingField)) ::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* _hmdSession_k__BackingField;

  /// @brief Field _initializationTask, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__initializationTask, put = __cordl_internal_set__initializationTask)) ::System::Threading::Tasks::Task* _initializationTask;

  /// @brief Field <settingsEvents>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsEvents_k__BackingField,
                      put = __cordl_internal_set__settingsEvents_k__BackingField)) ::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* _settingsEvents_k__BackingField;

  __declspec(property(get = get_beatmapAttempt, put = set_beatmapAttempt)) ::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* beatmapAttempt;

  __declspec(property(get = get_blockLevel, put = set_blockLevel)) ::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* blockLevel;

  __declspec(property(get = get_hmdSession, put = set_hmdSession)) ::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* hmdSession;

  __declspec(property(get = get_settingsEvents, put = set_settingsEvents)) ::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* settingsEvents;

  /// @brief Convert operator to "::BeatSaber::Analytics::Gameplay::IGameplayEventsDispatcher"
  constexpr operator ::BeatSaber::Analytics::Gameplay::IGameplayEventsDispatcher*() noexcept;

  /// @brief Convert operator to "::Zenject::IInitializable"
  constexpr operator ::Zenject::IInitializable*() noexcept;

  /// @brief Method Initialize, addr 0x34f6b50, size 0x24, virtual true, abstract: false, final true
  inline void Initialize();

  /// [AsyncStateMachine(typeof(BeatSaber.Analytics.Gameplay.GameplayEventsDispatcher::<InitializeAsync>d__21))]
  /// @brief Method InitializeAsync, addr 0x34f6b74, size 0xb0, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task* InitializeAsync();

  /// [AsyncStateMachine(typeof(BeatSaber.Analytics.Gameplay.GameplayEventsDispatcher::<InitializeInternalAsync>d__22))]
  /// @brief Method InitializeInternalAsync, addr 0x34f6c24, size 0xb0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* InitializeInternalAsync();

  static inline ::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher* New_ctor(::BeatSaber::FeatureFlags::IFeatureFlagService* featureFlags,
                                                                                     ::OSCE::Analytics::AnalyticsManager* analyticsManager, uint64_t appId);

  constexpr ::UnityW<::OSCE::Analytics::AnalyticsManager> const& __cordl_internal_get__analyticsManager() const;

  constexpr ::UnityW<::OSCE::Analytics::AnalyticsManager>& __cordl_internal_get__analyticsManager();

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* const& __cordl_internal_get__beatmapAttempt_k__BackingField() const;

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender*& __cordl_internal_get__beatmapAttempt_k__BackingField();

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* const& __cordl_internal_get__blockLevel_k__BackingField() const;

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender*& __cordl_internal_get__blockLevel_k__BackingField();

  constexpr ::BeatSaber::FeatureFlags::IFeatureFlagService* const& __cordl_internal_get__featureFlags() const;

  constexpr ::BeatSaber::FeatureFlags::IFeatureFlagService*& __cordl_internal_get__featureFlags();

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* const& __cordl_internal_get__hmdSession_k__BackingField() const;

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender*& __cordl_internal_get__hmdSession_k__BackingField();

  constexpr ::System::Threading::Tasks::Task* const& __cordl_internal_get__initializationTask() const;

  constexpr ::System::Threading::Tasks::Task*& __cordl_internal_get__initializationTask();

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* const& __cordl_internal_get__settingsEvents_k__BackingField() const;

  constexpr ::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender*& __cordl_internal_get__settingsEvents_k__BackingField();

  constexpr void __cordl_internal_set__analyticsManager(::UnityW<::OSCE::Analytics::AnalyticsManager> value);

  constexpr void __cordl_internal_set__beatmapAttempt_k__BackingField(::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* value);

  constexpr void __cordl_internal_set__blockLevel_k__BackingField(::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* value);

  constexpr void __cordl_internal_set__featureFlags(::BeatSaber::FeatureFlags::IFeatureFlagService* value);

  constexpr void __cordl_internal_set__hmdSession_k__BackingField(::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* value);

  constexpr void __cordl_internal_set__initializationTask(::System::Threading::Tasks::Task* value);

  constexpr void __cordl_internal_set__settingsEvents_k__BackingField(::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* value);

  /// @brief Method .ctor, addr 0x34f6a20, size 0x120, virtual false, abstract: false, final false
  inline void _ctor(::BeatSaber::FeatureFlags::IFeatureFlagService* featureFlags, ::OSCE::Analytics::AnalyticsManager* analyticsManager, uint64_t appId);

  /// [CompilerGenerated]
  /// @brief Method get_beatmapAttempt, addr 0x34f69e0, size 0x8, virtual true, abstract: false, final true
  inline ::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* get_beatmapAttempt();

  /// [CompilerGenerated]
  /// @brief Method get_blockLevel, addr 0x34f69f0, size 0x8, virtual true, abstract: false, final true
  inline ::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* get_blockLevel();

  /// [CompilerGenerated]
  /// @brief Method get_hmdSession, addr 0x34f6a00, size 0x8, virtual true, abstract: false, final true
  inline ::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* get_hmdSession();

  /// [CompilerGenerated]
  /// @brief Method get_settingsEvents, addr 0x34f6a10, size 0x8, virtual true, abstract: false, final true
  inline ::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* get_settingsEvents();

  /// @brief Convert to "::BeatSaber::Analytics::Gameplay::IGameplayEventsDispatcher"
  constexpr ::BeatSaber::Analytics::Gameplay::IGameplayEventsDispatcher* i___BeatSaber__Analytics__Gameplay__IGameplayEventsDispatcher() noexcept;

  /// @brief Convert to "::Zenject::IInitializable"
  constexpr ::Zenject::IInitializable* i___Zenject__IInitializable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_beatmapAttempt, addr 0x34f69e8, size 0x8, virtual false, abstract: false, final false
  inline void set_beatmapAttempt(::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* value);

  /// [CompilerGenerated]
  /// @brief Method set_blockLevel, addr 0x34f69f8, size 0x8, virtual false, abstract: false, final false
  inline void set_blockLevel(::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* value);

  /// [CompilerGenerated]
  /// @brief Method set_hmdSession, addr 0x34f6a08, size 0x8, virtual false, abstract: false, final false
  inline void set_hmdSession(::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* value);

  /// [CompilerGenerated]
  /// @brief Method set_settingsEvents, addr 0x34f6a18, size 0x8, virtual false, abstract: false, final false
  inline void set_settingsEvents(::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayEventsDispatcher();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameplayEventsDispatcher", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameplayEventsDispatcher(GameplayEventsDispatcher&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameplayEventsDispatcher", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameplayEventsDispatcher(GameplayEventsDispatcher const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22814 };

  /// [CompilerGenerated]
  /// @brief Field <beatmapAttempt>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::EventSenders::IBeatmapAttemptEventSender* ____beatmapAttempt_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <blockLevel>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::EventSenders::IBlockLevelGameplayEventSender* ____blockLevel_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hmdSession>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::EventSenders::IHMDSessionEventSender* ____hmdSession_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <settingsEvents>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::BeatSaber::Analytics::Gameplay::EventSenders::ISettingsEventSender* ____settingsEvents_k__BackingField;

  /// @brief Field _featureFlags, offset: 0x30, size: 0x8, def value: None
  ::BeatSaber::FeatureFlags::IFeatureFlagService* ____featureFlags;

  /// @brief Field _analyticsManager, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::OSCE::Analytics::AnalyticsManager> ____analyticsManager;

  /// [Nullable(2)]
  /// @brief Field _initializationTask, offset: 0x40, size: 0x8, def value: None
  ::System::Threading::Tasks::Task* ____initializationTask;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____beatmapAttempt_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____blockLevel_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____hmdSession_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____settingsEvents_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____featureFlags) == 0x30, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____analyticsManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher, ____initializationTask) == 0x40, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::Analytics::Gameplay::GameplayEventsDispatcher) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Analytics::Gameplay
