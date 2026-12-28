#pragma once
// IWYU pragma private; include "GlobalNamespace/MissionLevelGameplayManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__LevelCompletionResultsBase_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MissionLevelGameplayManager)
namespace GlobalNamespace {
class GameEnergyCounter;
}
namespace GlobalNamespace {
class GameScenesManager;
}
namespace GlobalNamespace {
class GameSongController;
}
namespace GlobalNamespace {
class ILevelEndActions;
}
namespace GlobalNamespace {
class ILevelStartController;
}
namespace GlobalNamespace {
struct LevelCompletionResultsBase_LevelEndStateType;
}
namespace GlobalNamespace {
struct MissionLevelGameplayManager_GameState;
}
namespace GlobalNamespace {
class MissionLevelGameplayManager_InitData;
}
namespace GlobalNamespace {
class MissionLevelGameplayManager__Start_d__23;
}
namespace GlobalNamespace {
class MissionObjectiveCheckersManager;
}
namespace GlobalNamespace {
class PauseController;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
struct MissionLevelGameplayManager_GameState;
}
namespace GlobalNamespace {
class MissionLevelGameplayManager;
}
namespace GlobalNamespace {
class MissionLevelGameplayManager_InitData;
}
namespace GlobalNamespace {
class MissionLevelGameplayManager__Start_d__23;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::MissionLevelGameplayManager_GameState);
MARK_REF_T(::GlobalNamespace::MissionLevelGameplayManager*);
MARK_REF_T(::GlobalNamespace::MissionLevelGameplayManager_InitData*);
MARK_REF_T(::GlobalNamespace::MissionLevelGameplayManager__Start_d__23*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionLevelGameplayManager_GameState, "", "MissionLevelGameplayManager/GameState");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionLevelGameplayManager*, "", "MissionLevelGameplayManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionLevelGameplayManager_InitData*, "", "MissionLevelGameplayManager/InitData");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionLevelGameplayManager__Start_d__23*, "", "MissionLevelGameplayManager/<Start>d__23");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MissionLevelGameplayManager/InitData
class CORDL_TYPE MissionLevelGameplayManager_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field failOn0Energy, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_failOn0Energy, put = __cordl_internal_set_failOn0Energy)) bool failOn0Energy;

  static inline ::GlobalNamespace::MissionLevelGameplayManager_InitData* New_ctor(bool failOn0Energy);

  constexpr bool const& __cordl_internal_get_failOn0Energy() const;

  constexpr bool& __cordl_internal_get_failOn0Energy();

  constexpr void __cordl_internal_set_failOn0Energy(bool value);

  /// @brief Method .ctor, addr 0x5d54c80, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool failOn0Energy);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionLevelGameplayManager_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelGameplayManager_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissionLevelGameplayManager_InitData(MissionLevelGameplayManager_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelGameplayManager_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissionLevelGameplayManager_InitData(MissionLevelGameplayManager_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6903 };

  /// @brief Field failOn0Energy, offset: 0x10, size: 0x1, def value: None
  bool ___failOn0Energy;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager_InitData, ___failOn0Energy) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionLevelGameplayManager_InitData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: MissionLevelGameplayManager/GameState
struct CORDL_TYPE MissionLevelGameplayManager_GameState {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __MissionLevelGameplayManager_GameState_Unwrapped
  enum struct __MissionLevelGameplayManager_GameState_Unwrapped : int32_t {
    __E_Intro = static_cast<int32_t>(0x0),
    __E_Playing = static_cast<int32_t>(0x1),
    __E_Paused = static_cast<int32_t>(0x2),
    __E_Resuming = static_cast<int32_t>(0x3),
    __E_Finished = static_cast<int32_t>(0x4),
    __E_Failed = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __MissionLevelGameplayManager_GameState_Unwrapped() const noexcept {
    return static_cast<__MissionLevelGameplayManager_GameState_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionLevelGameplayManager_GameState();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr MissionLevelGameplayManager_GameState(int32_t value__) noexcept;

  /// @brief Field Failed value: I32(5)
  static ::GlobalNamespace::MissionLevelGameplayManager_GameState const Failed;

  /// @brief Field Finished value: I32(4)
  static ::GlobalNamespace::MissionLevelGameplayManager_GameState const Finished;

  /// @brief Field Intro value: I32(0)
  static ::GlobalNamespace::MissionLevelGameplayManager_GameState const Intro;

  /// @brief Field Paused value: I32(2)
  static ::GlobalNamespace::MissionLevelGameplayManager_GameState const Paused;

  /// @brief Field Playing value: I32(1)
  static ::GlobalNamespace::MissionLevelGameplayManager_GameState const Playing;

  /// @brief Field Resuming value: I32(3)
  static ::GlobalNamespace::MissionLevelGameplayManager_GameState const Resuming;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6904 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager_GameState, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionLevelGameplayManager_GameState) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MissionLevelGameplayManager/<Start>d__23
class CORDL_TYPE MissionLevelGameplayManager__Start_d__23 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::MissionLevelGameplayManager> __4__this;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5d54c8c, size 0x554, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::MissionLevelGameplayManager__Start_d__23* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5d5528c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5d55294, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5d552cc, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5d54c88, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::MissionLevelGameplayManager> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::MissionLevelGameplayManager>& __cordl_internal_get___4__this();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::MissionLevelGameplayManager> value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5d545b4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::System::Object*>* i___System__Collections__Generic__IEnumerator_1___System__Object__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionLevelGameplayManager__Start_d__23();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelGameplayManager__Start_d__23", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissionLevelGameplayManager__Start_d__23(MissionLevelGameplayManager__Start_d__23&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelGameplayManager__Start_d__23", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissionLevelGameplayManager__Start_d__23(MissionLevelGameplayManager__Start_d__23 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6905 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MissionLevelGameplayManager> _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager__Start_d__23, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager__Start_d__23, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager__Start_d__23, _____4__this) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionLevelGameplayManager__Start_d__23) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/MissionLevelGameplayManager")]
// Dependencies LevelCompletionResultsBase::LevelEndStateType, MissionLevelGameplayManager::GameState, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MissionLevelGameplayManager
class CORDL_TYPE MissionLevelGameplayManager : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using GameState = ::GlobalNamespace::MissionLevelGameplayManager_GameState;

  using InitData = ::GlobalNamespace::MissionLevelGameplayManager_InitData;

  using _Start_d__23 = ::GlobalNamespace::MissionLevelGameplayManager__Start_d__23;

  /// @brief Field _gameEnergyCounter, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__gameEnergyCounter, put = __cordl_internal_set__gameEnergyCounter)) ::UnityW<::GlobalNamespace::GameEnergyCounter> _gameEnergyCounter;

  /// @brief Field _gameScenesManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__gameScenesManager, put = __cordl_internal_set__gameScenesManager)) ::UnityW<::GlobalNamespace::GameScenesManager> _gameScenesManager;

  /// @brief Field _gameSongController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__gameSongController, put = __cordl_internal_set__gameSongController)) ::UnityW<::GlobalNamespace::GameSongController> _gameSongController;

  /// @brief Field _gameState, offset 0x68, size 0x4
  __declspec(property(get = __cordl_internal_get__gameState, put = __cordl_internal_set__gameState)) ::GlobalNamespace::MissionLevelGameplayManager_GameState _gameState;

  /// @brief Field _initData, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__initData, put = __cordl_internal_set__initData)) ::GlobalNamespace::MissionLevelGameplayManager_InitData* _initData;

  /// @brief Field _levelEndStateType, offset 0x70, size 0x4
  __declspec(property(get = __cordl_internal_get__levelEndStateType, put = __cordl_internal_set__levelEndStateType)) ::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType _levelEndStateType;

  /// @brief Field _missionObjectiveCheckersManager, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__missionObjectiveCheckersManager,
                      put = __cordl_internal_set__missionObjectiveCheckersManager)) ::UnityW<::GlobalNamespace::MissionObjectiveCheckersManager>
      _missionObjectiveCheckersManager;

  /// @brief Field _pauseController, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__pauseController, put = __cordl_internal_set__pauseController)) ::UnityW<::GlobalNamespace::PauseController> _pauseController;

  /// @brief Field _prePauseGameState, offset 0x6c, size 0x4
  __declspec(property(get = __cordl_internal_get__prePauseGameState, put = __cordl_internal_set__prePauseGameState)) ::GlobalNamespace::MissionLevelGameplayManager_GameState _prePauseGameState;

  /// @brief Field levelDidStartEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_levelDidStartEvent, put = __cordl_internal_set_levelDidStartEvent)) ::System::Action* levelDidStartEvent;

  __declspec(property(get = get_levelEndStateType)) ::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType levelEndStateType;

  /// @brief Field levelFailedEvent, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_levelFailedEvent, put = __cordl_internal_set_levelFailedEvent)) ::System::Action* levelFailedEvent;

  /// @brief Field levelFinishedEvent, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_levelFinishedEvent, put = __cordl_internal_set_levelFinishedEvent)) ::System::Action* levelFinishedEvent;

  /// @brief Convert operator to "::GlobalNamespace::ILevelEndActions"
  constexpr operator ::GlobalNamespace::ILevelEndActions*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::ILevelStartController"
  constexpr operator ::GlobalNamespace::ILevelStartController*() noexcept;

  /// @brief Method Awake, addr 0x5d54558, size 0x8, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method HandleGameEnergyDidReach0, addr 0x5d54b38, size 0x54, virtual false, abstract: false, final false
  inline void HandleGameEnergyDidReach0();

  /// @brief Method HandleMissionObjectiveCheckersManagerObjectiveDidFail, addr 0x5d54b8c, size 0x3c, virtual false, abstract: false, final false
  inline void HandleMissionObjectiveCheckersManagerObjectiveDidFail();

  /// @brief Method HandlePauseControllerCanPause, addr 0x5d54bfc, size 0x38, virtual false, abstract: false, final false
  inline void HandlePauseControllerCanPause(::System::Action_1<bool>* canPause);

  /// @brief Method HandlePauseControllerDidPause, addr 0x5d54c34, size 0x18, virtual false, abstract: false, final false
  inline void HandlePauseControllerDidPause();

  /// @brief Method HandlePauseControllerDidResume, addr 0x5d54c64, size 0x18, virtual false, abstract: false, final false
  inline void HandlePauseControllerDidResume();

  /// @brief Method HandlePauseControllerDidStartResume, addr 0x5d54c4c, size 0x18, virtual false, abstract: false, final false
  inline void HandlePauseControllerDidStartResume();

  /// @brief Method HandleSongDidFinish, addr 0x5d54bc8, size 0x34, virtual false, abstract: false, final false
  inline void HandleSongDidFinish();

  static inline ::GlobalNamespace::MissionLevelGameplayManager* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d545bc, size 0x470, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// [IteratorStateMachine(typeof(MissionLevelGameplayManager::<Start>d__23))]
  /// @brief Method Start, addr 0x5d54560, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* Start();

  /// @brief Method Update, addr 0x5d54ad8, size 0x60, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::GlobalNamespace::GameEnergyCounter> const& __cordl_internal_get__gameEnergyCounter() const;

  constexpr ::UnityW<::GlobalNamespace::GameEnergyCounter>& __cordl_internal_get__gameEnergyCounter();

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager> const& __cordl_internal_get__gameScenesManager() const;

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager>& __cordl_internal_get__gameScenesManager();

  constexpr ::UnityW<::GlobalNamespace::GameSongController> const& __cordl_internal_get__gameSongController() const;

  constexpr ::UnityW<::GlobalNamespace::GameSongController>& __cordl_internal_get__gameSongController();

  constexpr ::GlobalNamespace::MissionLevelGameplayManager_GameState const& __cordl_internal_get__gameState() const;

  constexpr ::GlobalNamespace::MissionLevelGameplayManager_GameState& __cordl_internal_get__gameState();

  constexpr ::GlobalNamespace::MissionLevelGameplayManager_InitData* const& __cordl_internal_get__initData() const;

  constexpr ::GlobalNamespace::MissionLevelGameplayManager_InitData*& __cordl_internal_get__initData();

  constexpr ::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType const& __cordl_internal_get__levelEndStateType() const;

  constexpr ::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType& __cordl_internal_get__levelEndStateType();

  constexpr ::UnityW<::GlobalNamespace::MissionObjectiveCheckersManager> const& __cordl_internal_get__missionObjectiveCheckersManager() const;

  constexpr ::UnityW<::GlobalNamespace::MissionObjectiveCheckersManager>& __cordl_internal_get__missionObjectiveCheckersManager();

  constexpr ::UnityW<::GlobalNamespace::PauseController> const& __cordl_internal_get__pauseController() const;

  constexpr ::UnityW<::GlobalNamespace::PauseController>& __cordl_internal_get__pauseController();

  constexpr ::GlobalNamespace::MissionLevelGameplayManager_GameState const& __cordl_internal_get__prePauseGameState() const;

  constexpr ::GlobalNamespace::MissionLevelGameplayManager_GameState& __cordl_internal_get__prePauseGameState();

  constexpr ::System::Action* const& __cordl_internal_get_levelDidStartEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_levelDidStartEvent();

  constexpr ::System::Action* const& __cordl_internal_get_levelFailedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_levelFailedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_levelFinishedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_levelFinishedEvent();

  constexpr void __cordl_internal_set__gameEnergyCounter(::UnityW<::GlobalNamespace::GameEnergyCounter> value);

  constexpr void __cordl_internal_set__gameScenesManager(::UnityW<::GlobalNamespace::GameScenesManager> value);

  constexpr void __cordl_internal_set__gameSongController(::UnityW<::GlobalNamespace::GameSongController> value);

  constexpr void __cordl_internal_set__gameState(::GlobalNamespace::MissionLevelGameplayManager_GameState value);

  constexpr void __cordl_internal_set__initData(::GlobalNamespace::MissionLevelGameplayManager_InitData* value);

  constexpr void __cordl_internal_set__levelEndStateType(::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType value);

  constexpr void __cordl_internal_set__missionObjectiveCheckersManager(::UnityW<::GlobalNamespace::MissionObjectiveCheckersManager> value);

  constexpr void __cordl_internal_set__pauseController(::UnityW<::GlobalNamespace::PauseController> value);

  constexpr void __cordl_internal_set__prePauseGameState(::GlobalNamespace::MissionLevelGameplayManager_GameState value);

  constexpr void __cordl_internal_set_levelDidStartEvent(::System::Action* value);

  constexpr void __cordl_internal_set_levelFailedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_levelFinishedEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5d54c7c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_levelDidStartEvent, addr 0x5d54148, size 0xac, virtual true, abstract: false, final true
  inline void add_levelDidStartEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_levelFailedEvent, addr 0x5d543f8, size 0xac, virtual true, abstract: false, final true
  inline void add_levelFailedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_levelFinishedEvent, addr 0x5d542a0, size 0xac, virtual true, abstract: false, final true
  inline void add_levelFinishedEvent(::System::Action* value);

  /// @brief Method get_levelEndStateType, addr 0x5d54550, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType get_levelEndStateType();

  /// @brief Convert to "::GlobalNamespace::ILevelEndActions"
  constexpr ::GlobalNamespace::ILevelEndActions* i___GlobalNamespace__ILevelEndActions() noexcept;

  /// @brief Convert to "::GlobalNamespace::ILevelStartController"
  constexpr ::GlobalNamespace::ILevelStartController* i___GlobalNamespace__ILevelStartController() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_levelDidStartEvent, addr 0x5d541f4, size 0xac, virtual true, abstract: false, final true
  inline void remove_levelDidStartEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_levelFailedEvent, addr 0x5d544a4, size 0xac, virtual true, abstract: false, final true
  inline void remove_levelFailedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_levelFinishedEvent, addr 0x5d5434c, size 0xac, virtual true, abstract: false, final true
  inline void remove_levelFinishedEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionLevelGameplayManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelGameplayManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissionLevelGameplayManager(MissionLevelGameplayManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelGameplayManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissionLevelGameplayManager(MissionLevelGameplayManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6906 };

  /// [SerializeField]
  /// @brief Field _missionObjectiveCheckersManager, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MissionObjectiveCheckersManager> ____missionObjectiveCheckersManager;

  /// [Inject]
  /// @brief Field _gameScenesManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameScenesManager> ____gameScenesManager;

  /// [Inject]
  /// @brief Field _gameSongController, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameSongController> ____gameSongController;

  /// [Inject]
  /// @brief Field _gameEnergyCounter, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameEnergyCounter> ____gameEnergyCounter;

  /// [Inject]
  /// @brief Field _pauseController, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PauseController> ____pauseController;

  /// [Inject]
  /// @brief Field _initData, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::MissionLevelGameplayManager_InitData* ____initData;

  /// [CompilerGenerated]
  /// @brief Field levelDidStartEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action* ___levelDidStartEvent;

  /// [CompilerGenerated]
  /// @brief Field levelFinishedEvent, offset: 0x58, size: 0x8, def value: None
  ::System::Action* ___levelFinishedEvent;

  /// [CompilerGenerated]
  /// @brief Field levelFailedEvent, offset: 0x60, size: 0x8, def value: None
  ::System::Action* ___levelFailedEvent;

  /// @brief Field _gameState, offset: 0x68, size: 0x4, def value: None
  ::GlobalNamespace::MissionLevelGameplayManager_GameState ____gameState;

  /// @brief Field _prePauseGameState, offset: 0x6c, size: 0x4, def value: None
  ::GlobalNamespace::MissionLevelGameplayManager_GameState ____prePauseGameState;

  /// @brief Field _levelEndStateType, offset: 0x70, size: 0x4, def value: None
  ::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType ____levelEndStateType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____missionObjectiveCheckersManager) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____gameScenesManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____gameSongController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____gameEnergyCounter) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____pauseController) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____initData) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ___levelDidStartEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ___levelFinishedEvent) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ___levelFailedEvent) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____gameState) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____prePauseGameState) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelGameplayManager, ____levelEndStateType) == 0x70, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionLevelGameplayManager) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
