#pragma once
// IWYU pragma private; include "GlobalNamespace/InitialDestinationResolver.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapKey_def.hpp"
#include "GlobalNamespace/zzzz__BeatmapLevelDataVersion_def.hpp"
#include "GlobalNamespace/zzzz__LoadBeatmapLevelDataResult_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InitialDestinationResolver)
namespace BeatSaber::Destinations {
class Destination;
}
namespace BeatSaber::Destinations {
class GameplayEnvironmentOverride;
}
namespace BeatSaber::Destinations {
class IInitialDestinationResolver;
}
namespace BeatSaber::Destinations {
class InitialDestinationController;
}
namespace BeatSaber::Destinations {
class LevelStartDestinationParameters;
}
namespace BeatSaber::Destinations {
struct LevelStartSource;
}
namespace BeatSaber::Destinations {
class SimpleMissionObjective;
}
namespace GlobalNamespace {
class AppInitScenesTransitionSetupData_AppInitSceneSetupData;
}
namespace GlobalNamespace {
class AppInitScenesTransitionSetupData;
}
namespace GlobalNamespace {
class AudioClipAsyncLoader;
}
namespace GlobalNamespace {
class BeatmapDataLoader;
}
namespace GlobalNamespace {
struct BeatmapKey;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace GlobalNamespace {
class BeatmapLevelsEntitlementModel;
}
namespace GlobalNamespace {
class BeatmapLevelsModel;
}
namespace GlobalNamespace {
class ColorScheme;
}
namespace GlobalNamespace {
class ColorSchemesSettings;
}
namespace GlobalNamespace {
class CreditsScenesTransitionSetupData;
}
namespace GlobalNamespace {
class EnvironmentsListModel;
}
namespace GlobalNamespace {
struct GameMode;
}
namespace GlobalNamespace {
class GameScenesManager;
}
namespace GlobalNamespace {
class GameplayAdditionalInformation;
}
namespace GlobalNamespace {
class HealthWarningSceneSetupData;
}
namespace GlobalNamespace {
class HealthWarningScenesTransitionSetupData;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToCreditsAsync_d__36;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToMainMenuAsync_d__39;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToMissionLevelAsync_d__31;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToStandardLevelAsync_d__30;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToStartupErrorAsync_d__33;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToTargetDestinationAsync_d__28;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToTutorialAsync_d__34;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__InitializeScenesAsync_d__26;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__PresentHealthWarningAsync_d__42;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__PresentShaderWarmUpAsync_d__40;
}
namespace GlobalNamespace {
class LevelCompletionResults;
}
namespace GlobalNamespace {
class MenuScenesTransitionSetupData;
}
namespace GlobalNamespace {
class MissionCompletionResults;
}
namespace GlobalNamespace {
class MissionLevelScenesTransitionSetupData;
}
namespace GlobalNamespace {
class MissionObjectiveTypeCollection;
}
namespace GlobalNamespace {
class MissionObjective;
}
namespace GlobalNamespace {
class MultiplayerLevelScenesTransitionSetupData;
}
namespace GlobalNamespace {
class OverrideEnvironmentSettings;
}
namespace GlobalNamespace {
class PlayerDataFileModel;
}
namespace GlobalNamespace {
class PlayerDataModel;
}
namespace GlobalNamespace {
class PlayerSpecificSettings;
}
namespace GlobalNamespace {
class SettingsManager;
}
namespace GlobalNamespace {
class ShaderWarmupSceneSetupData;
}
namespace GlobalNamespace {
class ShaderWarmupScenesTransitionSetupData;
}
namespace GlobalNamespace {
class StandardLevelScenesTransitionSetupData;
}
namespace GlobalNamespace {
class StartupErrorScenesTransitionSetupData;
}
namespace GlobalNamespace {
class TerminalController;
}
namespace GlobalNamespace {
struct TutorialScenesTransitionSetupData_TutorialEndStateType;
}
namespace GlobalNamespace {
class TutorialScenesTransitionSetupData;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
class Task;
}
namespace Zenject {
class DiContainer;
}
namespace Zenject {
class IInitializable;
}
// Forward declare root types
namespace GlobalNamespace {
class InitialDestinationResolver;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToCreditsAsync_d__36;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToMainMenuAsync_d__39;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToMissionLevelAsync_d__31;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToStandardLevelAsync_d__30;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToStartupErrorAsync_d__33;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToTargetDestinationAsync_d__28;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__GoToTutorialAsync_d__34;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__InitializeScenesAsync_d__26;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__PresentHealthWarningAsync_d__42;
}
namespace GlobalNamespace {
struct InitialDestinationResolver__PresentShaderWarmUpAsync_d__40;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::InitialDestinationResolver*);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42);
MARK_VAL_T(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver*, "", "InitialDestinationResolver");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, "", "InitialDestinationResolver/<GoToCreditsAsync>d__36");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, "", "InitialDestinationResolver/<GoToMainMenuAsync>d__39");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, "", "InitialDestinationResolver/<GoToMissionLevelAsync>d__31");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, "", "InitialDestinationResolver/<GoToMultiplayerLevelAsync>d__38");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, "", "InitialDestinationResolver/<GoToStandardLevelAsync>d__30");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33, "", "InitialDestinationResolver/<GoToStartupErrorAsync>d__33");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, "", "InitialDestinationResolver/<GoToTargetDestinationAsync>d__28");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, "", "InitialDestinationResolver/<GoToTutorialAsync>d__34");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, "", "InitialDestinationResolver/<InitializeScenesAsync>d__26");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, "", "InitialDestinationResolver/<PresentHealthWarningAsync>d__42");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, "", "InitialDestinationResolver/<PresentShaderWarmUpAsync>d__40");
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToCreditsAsync>d__36
struct CORDL_TYPE InitialDestinationResolver__GoToCreditsAsync_d__36 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a15284, size 0x524, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a157a8, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToCreditsAsync_d__36();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty: "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_transition_5__2", ty: "::GlobalNamespace::CreditsScenesTransitionSetupData*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2",
  // ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToCreditsAsync_d__36(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                               ::GlobalNamespace::InitialDestinationResolver* __4__this, ::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace,
                                                               ::GlobalNamespace::CreditsScenesTransitionSetupData* _transition_5__2, ::System::Runtime::CompilerServices::TaskAwaiter __u__1,
                                                               ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21746 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x28, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// @brief Field shouldReplace, offset: 0x30, size: 0x1, def value: None
  bool shouldReplace;

  /// [Nullable(0)]
  /// @brief Field <transition>5__2, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::CreditsScenesTransitionSetupData* _transition_5__2;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, targetDestination) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, shouldReplace) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, _transition_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, __u__1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36, __u__2) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToMainMenuAsync>d__39
struct CORDL_TYPE InitialDestinationResolver__GoToMainMenuAsync_d__39 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a15814, size 0x330, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a15b44, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToMainMenuAsync_d__39();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "shouldReclaimMemory", ty: "bool",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None,
  // comment: None }]
  constexpr InitialDestinationResolver__GoToMainMenuAsync_d__39(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                ::GlobalNamespace::InitialDestinationResolver* __4__this, bool shouldReplace, bool shouldReclaimMemory,
                                                                ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21747 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// @brief Field shouldReplace, offset: 0x28, size: 0x1, def value: None
  bool shouldReplace;

  /// @brief Field shouldReclaimMemory, offset: 0x29, size: 0x1, def value: None
  bool shouldReclaimMemory;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, shouldReplace) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, shouldReclaimMemory) == 0x29, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39, __u__1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToMissionLevelAsync>d__31
struct CORDL_TYPE InitialDestinationResolver__GoToMissionLevelAsync_d__31 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a15bb0, size 0x77c, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a1632c, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToMissionLevelAsync_d__31();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty: "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_transition_5__2", ty: "::GlobalNamespace::MissionLevelScenesTransitionSetupData*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToMissionLevelAsync_d__31(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                    ::GlobalNamespace::InitialDestinationResolver* __4__this, ::BeatSaber::Destinations::Destination* targetDestination,
                                                                    bool shouldReplace, ::GlobalNamespace::MissionLevelScenesTransitionSetupData* _transition_5__2,
                                                                    ::System::Runtime::CompilerServices::TaskAwaiter __u__1,
                                                                    ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21748 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x28, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// @brief Field shouldReplace, offset: 0x30, size: 0x1, def value: None
  bool shouldReplace;

  /// [Nullable(0)]
  /// @brief Field <transition>5__2, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::MissionLevelScenesTransitionSetupData* _transition_5__2;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, targetDestination) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, shouldReplace) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, _transition_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, __u__1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31, __u__2) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies BeatmapKey, BeatmapLevelDataVersion, LoadBeatmapLevelDataResult, System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter,
// System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToMultiplayerLevelAsync>d__38
struct CORDL_TYPE InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a16398, size 0xa48, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a16de0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty:
  // "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_transition_5__2", ty:
  // "::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_parameters_5__3", ty:
  // "::BeatSaber::Destinations::LevelStartDestinationParameters*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_additionalInformation_5__4", ty:
  // "::GlobalNamespace::GameplayAdditionalInformation*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_beatmapLevelKey_5__5", ty: "::GlobalNamespace::BeatmapKey", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_beatmapLevel_5__6", ty: "::GlobalNamespace::BeatmapLevel*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_playerSpecificSettings_5__7", ty: "::GlobalNamespace::PlayerSpecificSettings*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_beatmapLevelDataVersion_5__8", ty:
  // "::GlobalNamespace::BeatmapLevelDataVersion", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::BeatmapLevelDataVersion>", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "__u__3", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::LoadBeatmapLevelDataResult>", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "__u__4", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38(
      int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder, ::BeatSaber::Destinations::Destination* targetDestination,
      ::GlobalNamespace::InitialDestinationResolver* __4__this, bool shouldReplace, ::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData* _transition_5__2,
      ::BeatSaber::Destinations::LevelStartDestinationParameters* _parameters_5__3, ::GlobalNamespace::GameplayAdditionalInformation* _additionalInformation_5__4,
      ::GlobalNamespace::BeatmapKey _beatmapLevelKey_5__5, ::GlobalNamespace::BeatmapLevel* _beatmapLevel_5__6, ::GlobalNamespace::PlayerSpecificSettings* _playerSpecificSettings_5__7,
      ::GlobalNamespace::BeatmapLevelDataVersion _beatmapLevelDataVersion_5__8, ::System::Runtime::CompilerServices::TaskAwaiter __u__1,
      ::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::BeatmapLevelDataVersion> __u__2,
      ::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::LoadBeatmapLevelDataResult> __u__3,
      ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__4) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21749 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xa0 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x20, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// @brief Field shouldReplace, offset: 0x30, size: 0x1, def value: None
  bool shouldReplace;

  /// [Nullable(0)]
  /// @brief Field <transition>5__2, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData* _transition_5__2;

  /// [Nullable(0)]
  /// @brief Field <parameters>5__3, offset: 0x40, size: 0x8, def value: None
  ::BeatSaber::Destinations::LevelStartDestinationParameters* _parameters_5__3;

  /// [Nullable(0)]
  /// @brief Field <additionalInformation>5__4, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::GameplayAdditionalInformation* _additionalInformation_5__4;

  /// @brief Field <beatmapLevelKey>5__5, offset: 0x50, size: 0x18, def value: None
  ::GlobalNamespace::BeatmapKey _beatmapLevelKey_5__5;

  /// [Nullable(0)]
  /// @brief Field <beatmapLevel>5__6, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* _beatmapLevel_5__6;

  /// [Nullable(0)]
  /// @brief Field <playerSpecificSettings>5__7, offset: 0x70, size: 0x8, def value: None
  ::GlobalNamespace::PlayerSpecificSettings* _playerSpecificSettings_5__7;

  /// @brief Field <beatmapLevelDataVersion>5__8, offset: 0x78, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapLevelDataVersion _beatmapLevelDataVersion_5__8;

  /// @brief Field <>u__1, offset: 0x80, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x88, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::BeatmapLevelDataVersion> __u__2;

  /// [Nullable(0)]
  /// @brief Field <>u__3, offset: 0x90, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::GlobalNamespace::LoadBeatmapLevelDataResult> __u__3;

  /// [Nullable(0)]
  /// @brief Field <>u__4, offset: 0x98, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__4;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, targetDestination) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, shouldReplace) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _transition_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _parameters_5__3) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _additionalInformation_5__4) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _beatmapLevelKey_5__5) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _beatmapLevel_5__6) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _playerSpecificSettings_5__7) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, _beatmapLevelDataVersion_5__8) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __u__1) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __u__2) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __u__3) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38, __u__4) == 0x98, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToStandardLevelAsync>d__30
struct CORDL_TYPE InitialDestinationResolver__GoToStandardLevelAsync_d__30 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a16e4c, size 0x4a8, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a172f4, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToStandardLevelAsync_d__30();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty: "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_transition_5__2", ty: "::GlobalNamespace::StandardLevelScenesTransitionSetupData*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToStandardLevelAsync_d__30(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                     ::GlobalNamespace::InitialDestinationResolver* __4__this, ::BeatSaber::Destinations::Destination* targetDestination,
                                                                     bool shouldReplace, ::GlobalNamespace::StandardLevelScenesTransitionSetupData* _transition_5__2,
                                                                     ::System::Runtime::CompilerServices::TaskAwaiter __u__1,
                                                                     ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21750 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x28, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// @brief Field shouldReplace, offset: 0x30, size: 0x1, def value: None
  bool shouldReplace;

  /// [Nullable(0)]
  /// @brief Field <transition>5__2, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::StandardLevelScenesTransitionSetupData* _transition_5__2;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, targetDestination) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, shouldReplace) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, _transition_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, __u__1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30, __u__2) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToStartupErrorAsync>d__33
struct CORDL_TYPE InitialDestinationResolver__GoToStartupErrorAsync_d__33 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a17360, size 0x354, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a176b4, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToStartupErrorAsync_d__33();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty:
  // "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToStartupErrorAsync_d__33(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                    ::BeatSaber::Destinations::Destination* targetDestination, ::GlobalNamespace::InitialDestinationResolver* __4__this,
                                                                    ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21751 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x20, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33, targetDestination) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33, __u__1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToTargetDestinationAsync>d__28
struct CORDL_TYPE InitialDestinationResolver__GoToTargetDestinationAsync_d__28 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a17720, size 0x6c0, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a17de0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToTargetDestinationAsync_d__28();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty:
  // "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "shouldReclaimMemory", ty: "bool", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToTargetDestinationAsync_d__28(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                         ::BeatSaber::Destinations::Destination* targetDestination, ::GlobalNamespace::InitialDestinationResolver* __4__this,
                                                                         bool shouldReplace, bool shouldReclaimMemory, ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21752 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x20, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// @brief Field shouldReplace, offset: 0x30, size: 0x1, def value: None
  bool shouldReplace;

  /// @brief Field shouldReclaimMemory, offset: 0x31, size: 0x1, def value: None
  bool shouldReclaimMemory;

  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, targetDestination) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, shouldReplace) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, shouldReclaimMemory) == 0x31, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28, __u__1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<GoToTutorialAsync>d__34
struct CORDL_TYPE InitialDestinationResolver__GoToTutorialAsync_d__34 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a17e4c, size 0x5e0, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a1842c, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__GoToTutorialAsync_d__34();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "targetDestination", ty: "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "shouldReplace", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_transition_5__2", ty: "::GlobalNamespace::TutorialScenesTransitionSetupData*", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "__u__2", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__GoToTutorialAsync_d__34(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                ::GlobalNamespace::InitialDestinationResolver* __4__this, ::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace,
                                                                ::GlobalNamespace::TutorialScenesTransitionSetupData* _transition_5__2, ::System::Runtime::CompilerServices::TaskAwaiter __u__1,
                                                                ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21753 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// [Nullable(0)]
  /// @brief Field targetDestination, offset: 0x28, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* targetDestination;

  /// @brief Field shouldReplace, offset: 0x30, size: 0x1, def value: None
  bool shouldReplace;

  /// [Nullable(0)]
  /// @brief Field <transition>5__2, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::TutorialScenesTransitionSetupData* _transition_5__2;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, targetDestination) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, shouldReplace) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, _transition_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, __u__1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34, __u__2) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<InitializeScenesAsync>d__26
struct CORDL_TYPE InitialDestinationResolver__InitializeScenesAsync_d__26 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a18498, size 0x680, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a18b18, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__InitializeScenesAsync_d__26();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_targetDestination_5__2", ty: "::BeatSaber::Destinations::Destination*", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_shouldReplace_5__3", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_shouldReclaimMemory_5__4", ty: "bool", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__InitializeScenesAsync_d__26(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                    ::GlobalNamespace::InitialDestinationResolver* __4__this, ::BeatSaber::Destinations::Destination* _targetDestination_5__2,
                                                                    bool _shouldReplace_5__3, bool _shouldReclaimMemory_5__4, ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21754 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// [Nullable(0)]
  /// @brief Field <targetDestination>5__2, offset: 0x28, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* _targetDestination_5__2;

  /// @brief Field <shouldReplace>5__3, offset: 0x30, size: 0x1, def value: None
  bool _shouldReplace_5__3;

  /// @brief Field <shouldReclaimMemory>5__4, offset: 0x31, size: 0x1, def value: None
  bool _shouldReclaimMemory_5__4;

  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, _targetDestination_5__2) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, _shouldReplace_5__3) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, _shouldReclaimMemory_5__4) == 0x31, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26, __u__1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<PresentHealthWarningAsync>d__42
struct CORDL_TYPE InitialDestinationResolver__PresentHealthWarningAsync_d__42 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a18b84, size 0x41c, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a18fa0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__PresentHealthWarningAsync_d__42();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "shouldPreloadMainMenu", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_sceneSetupData_5__2",
  // ty: "::GlobalNamespace::HealthWarningSceneSetupData*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<bool>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__PresentHealthWarningAsync_d__42(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                        ::GlobalNamespace::InitialDestinationResolver* __4__this, bool shouldPreloadMainMenu,
                                                                        ::GlobalNamespace::HealthWarningSceneSetupData* _sceneSetupData_5__2,
                                                                        ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1,
                                                                        ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21755 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// @brief Field shouldPreloadMainMenu, offset: 0x28, size: 0x1, def value: None
  bool shouldPreloadMainMenu;

  /// [Nullable(0)]
  /// @brief Field <sceneSetupData>5__2, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::HealthWarningSceneSetupData* _sceneSetupData_5__2;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, shouldPreloadMainMenu) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, _sceneSetupData_5__2) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, __u__1) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42, __u__2) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: InitialDestinationResolver/<PresentShaderWarmUpAsync>d__40
struct CORDL_TYPE InitialDestinationResolver__PresentShaderWarmUpAsync_d__40 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a1900c, size 0x3d4, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a193e0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(/* [Nullable(0)] */ ::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver__PresentShaderWarmUpAsync_d__40();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::InitialDestinationResolver*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "minDurationSeconds", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "shouldReclaimMemory", ty:
  // "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_sceneSetupData_5__2", ty: "::GlobalNamespace::ShaderWarmupSceneSetupData*", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__2",
  // ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<bool>", modifiers: "", def_value: None, comment: None }]
  constexpr InitialDestinationResolver__PresentShaderWarmUpAsync_d__40(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                       ::GlobalNamespace::InitialDestinationResolver* __4__this, float_t minDurationSeconds, bool shouldReclaimMemory,
                                                                       ::GlobalNamespace::ShaderWarmupSceneSetupData* _sceneSetupData_5__2,
                                                                       ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1,
                                                                       ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__2) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21756 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// [Nullable(0)]
  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::InitialDestinationResolver* __4__this;

  /// @brief Field minDurationSeconds, offset: 0x28, size: 0x4, def value: None
  float_t minDurationSeconds;

  /// @brief Field shouldReclaimMemory, offset: 0x2c, size: 0x1, def value: None
  bool shouldReclaimMemory;

  /// [Nullable(0)]
  /// @brief Field <sceneSetupData>5__2, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::ShaderWarmupSceneSetupData* _sceneSetupData_5__2;

  /// [Nullable(0)]
  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::Zenject::DiContainer*> __u__1;

  /// [Nullable(0)]
  /// @brief Field <>u__2, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, minDurationSeconds) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, shouldReclaimMemory) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, _sceneSetupData_5__2) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, __u__1) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40, __u__2) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: InitialDestinationResolver
class CORDL_TYPE InitialDestinationResolver : public ::System::Object {
public:
  // Declarations
  using _GoToCreditsAsync_d__36 = ::GlobalNamespace::InitialDestinationResolver__GoToCreditsAsync_d__36;

  using _GoToMainMenuAsync_d__39 = ::GlobalNamespace::InitialDestinationResolver__GoToMainMenuAsync_d__39;

  using _GoToMissionLevelAsync_d__31 = ::GlobalNamespace::InitialDestinationResolver__GoToMissionLevelAsync_d__31;

  using _GoToMultiplayerLevelAsync_d__38 = ::GlobalNamespace::InitialDestinationResolver__GoToMultiplayerLevelAsync_d__38;

  using _GoToStandardLevelAsync_d__30 = ::GlobalNamespace::InitialDestinationResolver__GoToStandardLevelAsync_d__30;

  using _GoToStartupErrorAsync_d__33 = ::GlobalNamespace::InitialDestinationResolver__GoToStartupErrorAsync_d__33;

  using _GoToTargetDestinationAsync_d__28 = ::GlobalNamespace::InitialDestinationResolver__GoToTargetDestinationAsync_d__28;

  using _GoToTutorialAsync_d__34 = ::GlobalNamespace::InitialDestinationResolver__GoToTutorialAsync_d__34;

  using _InitializeScenesAsync_d__26 = ::GlobalNamespace::InitialDestinationResolver__InitializeScenesAsync_d__26;

  using _PresentHealthWarningAsync_d__42 = ::GlobalNamespace::InitialDestinationResolver__PresentHealthWarningAsync_d__42;

  using _PresentShaderWarmUpAsync_d__40 = ::GlobalNamespace::InitialDestinationResolver__PresentShaderWarmUpAsync_d__40;

  /// @brief Field _appInitSceneSetupData, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__appInitSceneSetupData,
                      put = __cordl_internal_set__appInitSceneSetupData)) ::GlobalNamespace::AppInitScenesTransitionSetupData_AppInitSceneSetupData* _appInitSceneSetupData;

  /// @brief Field _appInitScenesTransitionSetupData, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__appInitScenesTransitionSetupData,
                      put = __cordl_internal_set__appInitScenesTransitionSetupData)) ::GlobalNamespace::AppInitScenesTransitionSetupData* _appInitScenesTransitionSetupData;

  /// @brief Field _audioClipAsyncLoader, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__audioClipAsyncLoader, put = __cordl_internal_set__audioClipAsyncLoader)) ::GlobalNamespace::AudioClipAsyncLoader* _audioClipAsyncLoader;

  /// @brief Field _beatmapDataLoader, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapDataLoader, put = __cordl_internal_set__beatmapDataLoader)) ::GlobalNamespace::BeatmapDataLoader* _beatmapDataLoader;

  /// @brief Field _beatmapLevelsEntitlementModel, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevelsEntitlementModel,
                      put = __cordl_internal_set__beatmapLevelsEntitlementModel)) ::GlobalNamespace::BeatmapLevelsEntitlementModel* _beatmapLevelsEntitlementModel;

  /// @brief Field _beatmapLevelsModel, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevelsModel, put = __cordl_internal_set__beatmapLevelsModel)) ::GlobalNamespace::BeatmapLevelsModel* _beatmapLevelsModel;

  /// @brief Field _colorSchemesSettings, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__colorSchemesSettings, put = __cordl_internal_set__colorSchemesSettings)) ::GlobalNamespace::ColorSchemesSettings* _colorSchemesSettings;

  /// @brief Field _controller, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__controller, put = __cordl_internal_set__controller)) ::BeatSaber::Destinations::InitialDestinationController* _controller;

  /// @brief Field _creditsScenesTransitionSetupData, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__creditsScenesTransitionSetupData,
                      put = __cordl_internal_set__creditsScenesTransitionSetupData)) ::GlobalNamespace::CreditsScenesTransitionSetupData* _creditsScenesTransitionSetupData;

  /// @brief Field _environmentsListModel, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentsListModel, put = __cordl_internal_set__environmentsListModel)) ::GlobalNamespace::EnvironmentsListModel* _environmentsListModel;

  /// @brief Field _gameScenesManager, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__gameScenesManager, put = __cordl_internal_set__gameScenesManager)) ::UnityW<::GlobalNamespace::GameScenesManager> _gameScenesManager;

  /// @brief Field _healthWarningScenesTransitionSetupData, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__healthWarningScenesTransitionSetupData,
                      put = __cordl_internal_set__healthWarningScenesTransitionSetupData)) ::GlobalNamespace::HealthWarningScenesTransitionSetupData* _healthWarningScenesTransitionSetupData;

  /// @brief Field _lastDestination, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get__lastDestination, put = __cordl_internal_set__lastDestination)) ::BeatSaber::Destinations::Destination* _lastDestination;

  /// @brief Field _menuScenesTransitionSetupData, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__menuScenesTransitionSetupData,
                      put = __cordl_internal_set__menuScenesTransitionSetupData)) ::GlobalNamespace::MenuScenesTransitionSetupData* _menuScenesTransitionSetupData;

  /// @brief Field _missionLevelScenesTransitionSetupData, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__missionLevelScenesTransitionSetupData,
                      put = __cordl_internal_set__missionLevelScenesTransitionSetupData)) ::GlobalNamespace::MissionLevelScenesTransitionSetupData* _missionLevelScenesTransitionSetupData;

  /// @brief Field _missionObjectiveTypeCollection, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__missionObjectiveTypeCollection,
                      put = __cordl_internal_set__missionObjectiveTypeCollection)) ::GlobalNamespace::MissionObjectiveTypeCollection* _missionObjectiveTypeCollection;

  /// @brief Field _multiplayerLevelScenesTransitionSetupData, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerLevelScenesTransitionSetupData,
                      put = __cordl_internal_set__multiplayerLevelScenesTransitionSetupData)) ::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData* _multiplayerLevelScenesTransitionSetupData;

  /// @brief Field _playerDataFileModel, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__playerDataFileModel, put = __cordl_internal_set__playerDataFileModel)) ::GlobalNamespace::PlayerDataFileModel* _playerDataFileModel;

  /// @brief Field _playerDataModel, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__playerDataModel, put = __cordl_internal_set__playerDataModel)) ::UnityW<::GlobalNamespace::PlayerDataModel> _playerDataModel;

  /// @brief Field _settingsManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsManager, put = __cordl_internal_set__settingsManager)) ::GlobalNamespace::SettingsManager* _settingsManager;

  /// @brief Field _shaderWarmupSceneSetupData, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__shaderWarmupSceneSetupData,
                      put = __cordl_internal_set__shaderWarmupSceneSetupData)) ::GlobalNamespace::ShaderWarmupScenesTransitionSetupData* _shaderWarmupSceneSetupData;

  /// @brief Field _standardLevelScenesTransitionSetupData, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__standardLevelScenesTransitionSetupData,
                      put = __cordl_internal_set__standardLevelScenesTransitionSetupData)) ::GlobalNamespace::StandardLevelScenesTransitionSetupData* _standardLevelScenesTransitionSetupData;

  /// @brief Field _startupErrorScenesTransitionSetupData, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__startupErrorScenesTransitionSetupData,
                      put = __cordl_internal_set__startupErrorScenesTransitionSetupData)) ::GlobalNamespace::StartupErrorScenesTransitionSetupData* _startupErrorScenesTransitionSetupData;

  /// @brief Field _terminalRunner, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__terminalRunner, put = __cordl_internal_set__terminalRunner)) ::GlobalNamespace::TerminalController* _terminalRunner;

  /// @brief Field _tutorialScenesTransitionSetupData, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__tutorialScenesTransitionSetupData,
                      put = __cordl_internal_set__tutorialScenesTransitionSetupData)) ::GlobalNamespace::TutorialScenesTransitionSetupData* _tutorialScenesTransitionSetupData;

  /// @brief Convert operator to "::BeatSaber::Destinations::IInitialDestinationResolver"
  constexpr operator ::BeatSaber::Destinations::IInitialDestinationResolver*() noexcept;

  /// @brief Convert operator to "::Zenject::IInitializable"
  constexpr operator ::Zenject::IInitializable*() noexcept;

  /// @brief Method ClearPreviousState, addr 0x3a13d6c, size 0x1bc, virtual false, abstract: false, final false
  inline void ClearPreviousState();

  /// @brief Method DelaySmallAmountOfTime, addr 0x3a14008, size 0x58, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task* DelaySmallAmountOfTime();

  /// @brief Method GameModeForLevelStart, addr 0x3a14f84, size 0x100, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::GameMode GameModeForLevelStart(::BeatSaber::Destinations::LevelStartSource levelStartSource);

  /// @brief Method GetTransitionLengthForCurrentFade, addr 0x3a149b4, size 0xc8, virtual false, abstract: false, final false
  inline float_t GetTransitionLengthForCurrentFade();

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToCreditsAsync>d__36))]
  /// @brief Method GoToCreditsAsync, addr 0x3a145b0, size 0xd0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToCreditsAsync(::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToMainMenuAsync>d__39))]
  /// @brief Method GoToMainMenuAsync, addr 0x3a14808, size 0xd4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToMainMenuAsync(bool shouldReplace, bool shouldReclaimMemory);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToMissionLevelAsync>d__31))]
  /// @brief Method GoToMissionLevelAsync, addr 0x3a14130, size 0xd0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToMissionLevelAsync(::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToMultiplayerLevelAsync>d__38))]
  /// @brief Method GoToMultiplayerLevelAsync, addr 0x3a14738, size 0xd0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToMultiplayerLevelAsync(::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToStandardLevelAsync>d__30))]
  /// @brief Method GoToStandardLevelAsync, addr 0x3a14060, size 0xd0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToStandardLevelAsync(::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToStartupErrorAsync>d__33))]
  /// @brief Method GoToStartupErrorAsync, addr 0x3a142b8, size 0xc4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToStartupErrorAsync(::BeatSaber::Destinations::Destination* targetDestination);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToTargetDestinationAsync>d__28))]
  /// @brief Method GoToTargetDestinationAsync, addr 0x3a13f28, size 0xe0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToTargetDestinationAsync(::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace, bool shouldReclaimMemory);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<GoToTutorialAsync>d__34))]
  /// @brief Method GoToTutorialAsync, addr 0x3a1437c, size 0xd0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* GoToTutorialAsync(::BeatSaber::Destinations::Destination* targetDestination, bool shouldReplace);

  /// @brief Method HandleCreditsSceneDidFinish, addr 0x3a14680, size 0xb8, virtual false, abstract: false, final false
  inline void HandleCreditsSceneDidFinish(::GlobalNamespace::CreditsScenesTransitionSetupData* setupData);

  /// @brief Method HandleMissionSceneDidFinish, addr 0x3a14200, size 0xb8, virtual false, abstract: false, final false
  inline void HandleMissionSceneDidFinish(::GlobalNamespace::MissionLevelScenesTransitionSetupData* setupData, ::GlobalNamespace::MissionCompletionResults* missionCompletionResults);

  /// @brief Method HandleStandardLevelSetupDataFinishEvent, addr 0x3a15084, size 0x168, virtual false, abstract: false, final false
  inline void HandleStandardLevelSetupDataFinishEvent(::GlobalNamespace::StandardLevelScenesTransitionSetupData* standardLevelScenesTransitionSetupData,
                                                      ::GlobalNamespace::LevelCompletionResults* levelCompletionResults);

  /// @brief Method HandleTutorialSceneDidFinish, addr 0x3a1444c, size 0x164, virtual false, abstract: false, final false
  inline void HandleTutorialSceneDidFinish(::GlobalNamespace::TutorialScenesTransitionSetupData* setupData,
                                           ::GlobalNamespace::TutorialScenesTransitionSetupData_TutorialEndStateType tutorialEndStateType);

  /// @brief Method Initialize, addr 0x3a13ca0, size 0x1c, virtual true, abstract: false, final true
  inline void Initialize();

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<InitializeScenesAsync>d__26))]
  /// @brief Method InitializeScenesAsync, addr 0x3a13cbc, size 0xb0, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task* InitializeScenesAsync();

  /// @brief Method InitializeStandardLevelSetupData, addr 0x3a14b44, size 0x1c4, virtual false, abstract: false, final false
  inline void InitializeStandardLevelSetupData(::GlobalNamespace::StandardLevelScenesTransitionSetupData* setupData, ::BeatSaber::Destinations::Destination* targetDestination);

  static inline ::GlobalNamespace::InitialDestinationResolver* New_ctor();

  /// @brief Method PrepareParametersForLevelSetupData, addr 0x3a14d08, size 0x27c, virtual false, abstract: false, final false
  inline void PrepareParametersForLevelSetupData(::BeatSaber::Destinations::LevelStartDestinationParameters* parameters, ::by_ref<::GlobalNamespace::BeatmapKey> beatmapLevelKey,
                                                 ::by_ref<::GlobalNamespace::BeatmapLevel*> beatmapLevel, ::by_ref<::GlobalNamespace::PlayerSpecificSettings*> playerSpecificSettings,
                                                 /* [Nullable(2)] */ ::by_ref<::GlobalNamespace::OverrideEnvironmentSettings*> overrideEnvironmentSettings,
                                                 /* [Nullable(2)] */ ::by_ref<::GlobalNamespace::ColorScheme*> playerOverrideColorScheme,
                                                 ::by_ref<::BeatSaber::Destinations::GameplayEnvironmentOverride*> environmentOverride);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<PresentHealthWarningAsync>d__42))]
  /// @brief Method PresentHealthWarningAsync, addr 0x3a14a7c, size 0xc8, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* PresentHealthWarningAsync(bool shouldPreloadMainMenu);

  /// [AsyncStateMachine(typeof(InitialDestinationResolver::<PresentShaderWarmUpAsync>d__40))]
  /// @brief Method PresentShaderWarmUpAsync, addr 0x3a148dc, size 0xd8, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* PresentShaderWarmUpAsync(float_t minDurationSeconds, bool shouldReclaimMemory);

  /// @brief Method ShouldGoDirectlyToMenu, addr 0x3a151ec, size 0x20, virtual false, abstract: false, final false
  inline bool ShouldGoDirectlyToMenu();

  /// [NullableContext(0)]
  /// [CompilerGenerated]
  /// @brief Method <GoToMissionLevelAsync>b__31_0, addr 0x3a15260, size 0x20, virtual false, abstract: false, final false
  inline ::GlobalNamespace::MissionObjective* _GoToMissionLevelAsync_b__31_0(::BeatSaber::Destinations::SimpleMissionObjective* objective);

  /// [CompilerGenerated]
  /// @brief Method <GoToMultiplayerLevelAsync>g__InitializeMultiplayerMocks|38_0, addr 0x3a15280, size 0x4, virtual false, abstract: false, final false
  static inline void _GoToMultiplayerLevelAsync_g__InitializeMultiplayerMocks_38_0(::Zenject::DiContainer* container);

  constexpr ::GlobalNamespace::AppInitScenesTransitionSetupData_AppInitSceneSetupData* const& __cordl_internal_get__appInitSceneSetupData() const;

  constexpr ::GlobalNamespace::AppInitScenesTransitionSetupData_AppInitSceneSetupData*& __cordl_internal_get__appInitSceneSetupData();

  constexpr ::GlobalNamespace::AppInitScenesTransitionSetupData* const& __cordl_internal_get__appInitScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::AppInitScenesTransitionSetupData*& __cordl_internal_get__appInitScenesTransitionSetupData();

  constexpr ::GlobalNamespace::AudioClipAsyncLoader* const& __cordl_internal_get__audioClipAsyncLoader() const;

  constexpr ::GlobalNamespace::AudioClipAsyncLoader*& __cordl_internal_get__audioClipAsyncLoader();

  constexpr ::GlobalNamespace::BeatmapDataLoader* const& __cordl_internal_get__beatmapDataLoader() const;

  constexpr ::GlobalNamespace::BeatmapDataLoader*& __cordl_internal_get__beatmapDataLoader();

  constexpr ::GlobalNamespace::BeatmapLevelsEntitlementModel* const& __cordl_internal_get__beatmapLevelsEntitlementModel() const;

  constexpr ::GlobalNamespace::BeatmapLevelsEntitlementModel*& __cordl_internal_get__beatmapLevelsEntitlementModel();

  constexpr ::GlobalNamespace::BeatmapLevelsModel* const& __cordl_internal_get__beatmapLevelsModel() const;

  constexpr ::GlobalNamespace::BeatmapLevelsModel*& __cordl_internal_get__beatmapLevelsModel();

  constexpr ::GlobalNamespace::ColorSchemesSettings* const& __cordl_internal_get__colorSchemesSettings() const;

  constexpr ::GlobalNamespace::ColorSchemesSettings*& __cordl_internal_get__colorSchemesSettings();

  constexpr ::BeatSaber::Destinations::InitialDestinationController* const& __cordl_internal_get__controller() const;

  constexpr ::BeatSaber::Destinations::InitialDestinationController*& __cordl_internal_get__controller();

  constexpr ::GlobalNamespace::CreditsScenesTransitionSetupData* const& __cordl_internal_get__creditsScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::CreditsScenesTransitionSetupData*& __cordl_internal_get__creditsScenesTransitionSetupData();

  constexpr ::GlobalNamespace::EnvironmentsListModel* const& __cordl_internal_get__environmentsListModel() const;

  constexpr ::GlobalNamespace::EnvironmentsListModel*& __cordl_internal_get__environmentsListModel();

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager> const& __cordl_internal_get__gameScenesManager() const;

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager>& __cordl_internal_get__gameScenesManager();

  constexpr ::GlobalNamespace::HealthWarningScenesTransitionSetupData* const& __cordl_internal_get__healthWarningScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::HealthWarningScenesTransitionSetupData*& __cordl_internal_get__healthWarningScenesTransitionSetupData();

  constexpr ::BeatSaber::Destinations::Destination* const& __cordl_internal_get__lastDestination() const;

  constexpr ::BeatSaber::Destinations::Destination*& __cordl_internal_get__lastDestination();

  constexpr ::GlobalNamespace::MenuScenesTransitionSetupData* const& __cordl_internal_get__menuScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::MenuScenesTransitionSetupData*& __cordl_internal_get__menuScenesTransitionSetupData();

  constexpr ::GlobalNamespace::MissionLevelScenesTransitionSetupData* const& __cordl_internal_get__missionLevelScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::MissionLevelScenesTransitionSetupData*& __cordl_internal_get__missionLevelScenesTransitionSetupData();

  constexpr ::GlobalNamespace::MissionObjectiveTypeCollection* const& __cordl_internal_get__missionObjectiveTypeCollection() const;

  constexpr ::GlobalNamespace::MissionObjectiveTypeCollection*& __cordl_internal_get__missionObjectiveTypeCollection();

  constexpr ::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData* const& __cordl_internal_get__multiplayerLevelScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData*& __cordl_internal_get__multiplayerLevelScenesTransitionSetupData();

  constexpr ::GlobalNamespace::PlayerDataFileModel* const& __cordl_internal_get__playerDataFileModel() const;

  constexpr ::GlobalNamespace::PlayerDataFileModel*& __cordl_internal_get__playerDataFileModel();

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel> const& __cordl_internal_get__playerDataModel() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel>& __cordl_internal_get__playerDataModel();

  constexpr ::GlobalNamespace::SettingsManager* const& __cordl_internal_get__settingsManager() const;

  constexpr ::GlobalNamespace::SettingsManager*& __cordl_internal_get__settingsManager();

  constexpr ::GlobalNamespace::ShaderWarmupScenesTransitionSetupData* const& __cordl_internal_get__shaderWarmupSceneSetupData() const;

  constexpr ::GlobalNamespace::ShaderWarmupScenesTransitionSetupData*& __cordl_internal_get__shaderWarmupSceneSetupData();

  constexpr ::GlobalNamespace::StandardLevelScenesTransitionSetupData* const& __cordl_internal_get__standardLevelScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::StandardLevelScenesTransitionSetupData*& __cordl_internal_get__standardLevelScenesTransitionSetupData();

  constexpr ::GlobalNamespace::StartupErrorScenesTransitionSetupData* const& __cordl_internal_get__startupErrorScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::StartupErrorScenesTransitionSetupData*& __cordl_internal_get__startupErrorScenesTransitionSetupData();

  constexpr ::GlobalNamespace::TerminalController* const& __cordl_internal_get__terminalRunner() const;

  constexpr ::GlobalNamespace::TerminalController*& __cordl_internal_get__terminalRunner();

  constexpr ::GlobalNamespace::TutorialScenesTransitionSetupData* const& __cordl_internal_get__tutorialScenesTransitionSetupData() const;

  constexpr ::GlobalNamespace::TutorialScenesTransitionSetupData*& __cordl_internal_get__tutorialScenesTransitionSetupData();

  constexpr void __cordl_internal_set__appInitSceneSetupData(::GlobalNamespace::AppInitScenesTransitionSetupData_AppInitSceneSetupData* value);

  constexpr void __cordl_internal_set__appInitScenesTransitionSetupData(::GlobalNamespace::AppInitScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__audioClipAsyncLoader(::GlobalNamespace::AudioClipAsyncLoader* value);

  constexpr void __cordl_internal_set__beatmapDataLoader(::GlobalNamespace::BeatmapDataLoader* value);

  constexpr void __cordl_internal_set__beatmapLevelsEntitlementModel(::GlobalNamespace::BeatmapLevelsEntitlementModel* value);

  constexpr void __cordl_internal_set__beatmapLevelsModel(::GlobalNamespace::BeatmapLevelsModel* value);

  constexpr void __cordl_internal_set__colorSchemesSettings(::GlobalNamespace::ColorSchemesSettings* value);

  constexpr void __cordl_internal_set__controller(::BeatSaber::Destinations::InitialDestinationController* value);

  constexpr void __cordl_internal_set__creditsScenesTransitionSetupData(::GlobalNamespace::CreditsScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__environmentsListModel(::GlobalNamespace::EnvironmentsListModel* value);

  constexpr void __cordl_internal_set__gameScenesManager(::UnityW<::GlobalNamespace::GameScenesManager> value);

  constexpr void __cordl_internal_set__healthWarningScenesTransitionSetupData(::GlobalNamespace::HealthWarningScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__lastDestination(::BeatSaber::Destinations::Destination* value);

  constexpr void __cordl_internal_set__menuScenesTransitionSetupData(::GlobalNamespace::MenuScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__missionLevelScenesTransitionSetupData(::GlobalNamespace::MissionLevelScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__missionObjectiveTypeCollection(::GlobalNamespace::MissionObjectiveTypeCollection* value);

  constexpr void __cordl_internal_set__multiplayerLevelScenesTransitionSetupData(::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__playerDataFileModel(::GlobalNamespace::PlayerDataFileModel* value);

  constexpr void __cordl_internal_set__playerDataModel(::UnityW<::GlobalNamespace::PlayerDataModel> value);

  constexpr void __cordl_internal_set__settingsManager(::GlobalNamespace::SettingsManager* value);

  constexpr void __cordl_internal_set__shaderWarmupSceneSetupData(::GlobalNamespace::ShaderWarmupScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__standardLevelScenesTransitionSetupData(::GlobalNamespace::StandardLevelScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__startupErrorScenesTransitionSetupData(::GlobalNamespace::StartupErrorScenesTransitionSetupData* value);

  constexpr void __cordl_internal_set__terminalRunner(::GlobalNamespace::TerminalController* value);

  constexpr void __cordl_internal_set__tutorialScenesTransitionSetupData(::GlobalNamespace::TutorialScenesTransitionSetupData* value);

  /// @brief Method .ctor, addr 0x3a1520c, size 0x54, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::BeatSaber::Destinations::IInitialDestinationResolver"
  constexpr ::BeatSaber::Destinations::IInitialDestinationResolver* i___BeatSaber__Destinations__IInitialDestinationResolver() noexcept;

  /// @brief Convert to "::Zenject::IInitializable"
  constexpr ::Zenject::IInitializable* i___Zenject__IInitializable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InitialDestinationResolver();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InitialDestinationResolver", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InitialDestinationResolver(InitialDestinationResolver&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InitialDestinationResolver", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InitialDestinationResolver(InitialDestinationResolver const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21757 };

  /// [Inject]
  /// @brief Field _beatmapLevelsModel, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevelsModel* ____beatmapLevelsModel;

  /// [Inject]
  /// @brief Field _controller, offset: 0x18, size: 0x8, def value: None
  ::BeatSaber::Destinations::InitialDestinationController* ____controller;

  /// [Inject]
  /// @brief Field _gameScenesManager, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameScenesManager> ____gameScenesManager;

  /// [Inject]
  /// @brief Field _environmentsListModel, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentsListModel* ____environmentsListModel;

  /// [Inject]
  /// @brief Field _audioClipAsyncLoader, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::AudioClipAsyncLoader* ____audioClipAsyncLoader;

  /// [Inject]
  /// @brief Field _settingsManager, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::SettingsManager* ____settingsManager;

  /// [Inject]
  /// @brief Field _beatmapDataLoader, offset: 0x40, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapDataLoader* ____beatmapDataLoader;

  /// [Inject]
  /// @brief Field _playerDataFileModel, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::PlayerDataFileModel* ____playerDataFileModel;

  /// [Inject]
  /// @brief Field _beatmapLevelsEntitlementModel, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevelsEntitlementModel* ____beatmapLevelsEntitlementModel;

  /// [Inject]
  /// @brief Field _colorSchemesSettings, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::ColorSchemesSettings* ____colorSchemesSettings;

  /// [Inject]
  /// @brief Field _playerDataModel, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerDataModel> ____playerDataModel;

  /// [Inject]
  /// @brief Field _missionObjectiveTypeCollection, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::MissionObjectiveTypeCollection* ____missionObjectiveTypeCollection;

  /// [Nullable(2)]
  /// [InjectOptional]
  /// @brief Field _terminalRunner, offset: 0x70, size: 0x8, def value: None
  ::GlobalNamespace::TerminalController* ____terminalRunner;

  /// [InjectOptional]
  /// @brief Field _appInitSceneSetupData, offset: 0x78, size: 0x8, def value: None
  ::GlobalNamespace::AppInitScenesTransitionSetupData_AppInitSceneSetupData* ____appInitSceneSetupData;

  /// [Inject]
  /// @brief Field _appInitScenesTransitionSetupData, offset: 0x80, size: 0x8, def value: None
  ::GlobalNamespace::AppInitScenesTransitionSetupData* ____appInitScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _standardLevelScenesTransitionSetupData, offset: 0x88, size: 0x8, def value: None
  ::GlobalNamespace::StandardLevelScenesTransitionSetupData* ____standardLevelScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _multiplayerLevelScenesTransitionSetupData, offset: 0x90, size: 0x8, def value: None
  ::GlobalNamespace::MultiplayerLevelScenesTransitionSetupData* ____multiplayerLevelScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _missionLevelScenesTransitionSetupData, offset: 0x98, size: 0x8, def value: None
  ::GlobalNamespace::MissionLevelScenesTransitionSetupData* ____missionLevelScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _tutorialScenesTransitionSetupData, offset: 0xa0, size: 0x8, def value: None
  ::GlobalNamespace::TutorialScenesTransitionSetupData* ____tutorialScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _creditsScenesTransitionSetupData, offset: 0xa8, size: 0x8, def value: None
  ::GlobalNamespace::CreditsScenesTransitionSetupData* ____creditsScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _healthWarningScenesTransitionSetupData, offset: 0xb0, size: 0x8, def value: None
  ::GlobalNamespace::HealthWarningScenesTransitionSetupData* ____healthWarningScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _shaderWarmupSceneSetupData, offset: 0xb8, size: 0x8, def value: None
  ::GlobalNamespace::ShaderWarmupScenesTransitionSetupData* ____shaderWarmupSceneSetupData;

  /// [Inject]
  /// @brief Field _menuScenesTransitionSetupData, offset: 0xc0, size: 0x8, def value: None
  ::GlobalNamespace::MenuScenesTransitionSetupData* ____menuScenesTransitionSetupData;

  /// [Inject]
  /// @brief Field _startupErrorScenesTransitionSetupData, offset: 0xc8, size: 0x8, def value: None
  ::GlobalNamespace::StartupErrorScenesTransitionSetupData* ____startupErrorScenesTransitionSetupData;

  /// [Nullable(2)]
  /// @brief Field _lastDestination, offset: 0xd0, size: 0x8, def value: None
  ::BeatSaber::Destinations::Destination* ____lastDestination;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____beatmapLevelsModel) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____controller) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____gameScenesManager) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____environmentsListModel) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____audioClipAsyncLoader) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____settingsManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____beatmapDataLoader) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____playerDataFileModel) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____beatmapLevelsEntitlementModel) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____colorSchemesSettings) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____playerDataModel) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____missionObjectiveTypeCollection) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____terminalRunner) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____appInitSceneSetupData) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____appInitScenesTransitionSetupData) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____standardLevelScenesTransitionSetupData) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____multiplayerLevelScenesTransitionSetupData) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____missionLevelScenesTransitionSetupData) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____tutorialScenesTransitionSetupData) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____creditsScenesTransitionSetupData) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____healthWarningScenesTransitionSetupData) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____shaderWarmupSceneSetupData) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____menuScenesTransitionSetupData) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____startupErrorScenesTransitionSetupData) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InitialDestinationResolver, ____lastDestination) == 0xd0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InitialDestinationResolver) == 0xd8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
