#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerConnectedPlayerBeatmapObjectEventManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__IPoolableSerializable_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MultiplayerConnectedPlayerBeatmapObjectEventManager)
namespace GlobalNamespace {
class IBeatSaberConnectedPlayer;
}
namespace GlobalNamespace {
class IConnectedPlayerBeatmapObjectEventManager;
}
namespace GlobalNamespace {
class IGameplayRpcManager;
}
namespace GlobalNamespace {
class IPoolableSerializable;
}
namespace GlobalNamespace {
struct MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData;
}
namespace GlobalNamespace {
class MultiplayerConnectedPlayerSongTimeSyncController;
}
namespace GlobalNamespace {
class NoteCutInfoNetSerializable;
}
namespace GlobalNamespace {
class NoteMissInfoNetSerializable;
}
namespace GlobalNamespace {
class NoteSpawnInfoNetSerializable;
}
namespace GlobalNamespace {
class ObstacleSpawnInfoNetSerializable;
}
namespace GlobalNamespace {
class SliderSpawnInfoNetSerializable;
}
namespace System::Collections::Generic {
template <typename T> class Queue_1;
}
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerConnectedPlayerBeatmapObjectEventManager;
}
namespace GlobalNamespace {
struct MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager*);
MARK_VAL_T(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager*, "", "MultiplayerConnectedPlayerBeatmapObjectEventManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData, "",
                    "MultiplayerConnectedPlayerBeatmapObjectEventManager/TimestampedBeatmapObjectEventData");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: MultiplayerConnectedPlayerBeatmapObjectEventManager/TimestampedBeatmapObjectEventData
struct CORDL_TYPE MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x5df889c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(float_t time, ::GlobalNamespace::IPoolableSerializable* beatmapObjectEventData);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData();

  // Ctor Parameters [CppParam { name: "time", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapObjectEventData", ty:
  // "::GlobalNamespace::IPoolableSerializable*", modifiers: "", def_value: None, comment: None }]
  constexpr MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData(float_t time, ::GlobalNamespace::IPoolableSerializable* beatmapObjectEventData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6172 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field time, offset: 0x0, size: 0x4, def value: None
  float_t time;

  /// @brief Field beatmapObjectEventData, offset: 0x8, size: 0x8, def value: None
  ::GlobalNamespace::IPoolableSerializable* beatmapObjectEventData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData, time) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData, beatmapObjectEventData) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/MultiplayerConnectedPlayerBeatmapObjectEventManager")]
// Dependencies IPoolableSerializable, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerConnectedPlayerBeatmapObjectEventManager
class CORDL_TYPE MultiplayerConnectedPlayerBeatmapObjectEventManager : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using TimestampedBeatmapObjectEventData = ::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData;

  /// @brief Field _beatmapObjectEventQueue, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapObjectEventQueue, put = __cordl_internal_set__beatmapObjectEventQueue)) ::System::Collections::Generic::Queue_1<
      ::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData>* _beatmapObjectEventQueue;

  /// @brief Field _connectedPlayer, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__connectedPlayer, put = __cordl_internal_set__connectedPlayer)) ::GlobalNamespace::IBeatSaberConnectedPlayer* _connectedPlayer;

  /// @brief Field _gameplayRpcManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayRpcManager, put = __cordl_internal_set__gameplayRpcManager)) ::GlobalNamespace::IGameplayRpcManager* _gameplayRpcManager;

  /// @brief Field _paused, offset 0x68, size 0x1
  __declspec(property(get = __cordl_internal_get__paused, put = __cordl_internal_set__paused)) bool _paused;

  /// @brief Field _songTimeController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__songTimeController, put = __cordl_internal_set__songTimeController)) ::UnityW<::GlobalNamespace::MultiplayerConnectedPlayerSongTimeSyncController>
      _songTimeController;

  /// @brief Field connectedPlayerNoteWasCutEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayerNoteWasCutEvent,
                      put = __cordl_internal_set_connectedPlayerNoteWasCutEvent)) ::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>* connectedPlayerNoteWasCutEvent;

  /// @brief Field connectedPlayerNoteWasMissedEvent, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayerNoteWasMissedEvent,
                      put = __cordl_internal_set_connectedPlayerNoteWasMissedEvent)) ::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>* connectedPlayerNoteWasMissedEvent;

  /// @brief Field connectedPlayerNoteWasSpawnedEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayerNoteWasSpawnedEvent,
                      put = __cordl_internal_set_connectedPlayerNoteWasSpawnedEvent)) ::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>* connectedPlayerNoteWasSpawnedEvent;

  /// @brief Field connectedPlayerObstacleWasSpawnedEvent, offset 0x40, size 0x8
  __declspec(property(
      get = __cordl_internal_get_connectedPlayerObstacleWasSpawnedEvent,
      put = __cordl_internal_set_connectedPlayerObstacleWasSpawnedEvent)) ::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>* connectedPlayerObstacleWasSpawnedEvent;

  /// @brief Field connectedPlayerSliderWasSpawnedEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayerSliderWasSpawnedEvent,
                      put = __cordl_internal_set_connectedPlayerSliderWasSpawnedEvent)) ::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>* connectedPlayerSliderWasSpawnedEvent;

  /// @brief Convert operator to "::GlobalNamespace::IConnectedPlayerBeatmapObjectEventManager"
  constexpr operator ::GlobalNamespace::IConnectedPlayerBeatmapObjectEventManager*() noexcept;

  /// @brief Method HandleBeatmapObjectEventData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IPoolableSerializable*>)
  inline void HandleBeatmapObjectEventData(::StringW userId, int64_t syncTime, float_t songTime, T beatmapObjectEventData);

  /// @brief Method InvokeCallback, addr 0x5df85e0, size 0x230, virtual false, abstract: false, final false
  inline void InvokeCallback(::GlobalNamespace::IPoolableSerializable* noteEventData);

  static inline ::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager* New_ctor();

  /// @brief Method OnDestroy, addr 0x5df8130, size 0x3e0, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Pause, addr 0x5df8810, size 0xc, virtual true, abstract: false, final true
  inline void Pause();

  /// @brief Method Resume, addr 0x5df881c, size 0x8, virtual true, abstract: false, final true
  inline void Resume();

  /// @brief Method Start, addr 0x5df7d60, size 0x3d0, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x5df8510, size 0xd0, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::System::Collections::Generic::Queue_1<::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData>* const&
  __cordl_internal_get__beatmapObjectEventQueue() const;

  constexpr ::System::Collections::Generic::Queue_1<::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData>*&
  __cordl_internal_get__beatmapObjectEventQueue();

  constexpr ::GlobalNamespace::IBeatSaberConnectedPlayer* const& __cordl_internal_get__connectedPlayer() const;

  constexpr ::GlobalNamespace::IBeatSaberConnectedPlayer*& __cordl_internal_get__connectedPlayer();

  constexpr ::GlobalNamespace::IGameplayRpcManager* const& __cordl_internal_get__gameplayRpcManager() const;

  constexpr ::GlobalNamespace::IGameplayRpcManager*& __cordl_internal_get__gameplayRpcManager();

  constexpr bool const& __cordl_internal_get__paused() const;

  constexpr bool& __cordl_internal_get__paused();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerConnectedPlayerSongTimeSyncController> const& __cordl_internal_get__songTimeController() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerConnectedPlayerSongTimeSyncController>& __cordl_internal_get__songTimeController();

  constexpr ::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>* const& __cordl_internal_get_connectedPlayerNoteWasCutEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>*& __cordl_internal_get_connectedPlayerNoteWasCutEvent();

  constexpr ::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>* const& __cordl_internal_get_connectedPlayerNoteWasMissedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>*& __cordl_internal_get_connectedPlayerNoteWasMissedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>* const& __cordl_internal_get_connectedPlayerNoteWasSpawnedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>*& __cordl_internal_get_connectedPlayerNoteWasSpawnedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>* const& __cordl_internal_get_connectedPlayerObstacleWasSpawnedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>*& __cordl_internal_get_connectedPlayerObstacleWasSpawnedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>* const& __cordl_internal_get_connectedPlayerSliderWasSpawnedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>*& __cordl_internal_get_connectedPlayerSliderWasSpawnedEvent();

  constexpr void __cordl_internal_set__beatmapObjectEventQueue(
      ::System::Collections::Generic::Queue_1<::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData>* value);

  constexpr void __cordl_internal_set__connectedPlayer(::GlobalNamespace::IBeatSaberConnectedPlayer* value);

  constexpr void __cordl_internal_set__gameplayRpcManager(::GlobalNamespace::IGameplayRpcManager* value);

  constexpr void __cordl_internal_set__paused(bool value);

  constexpr void __cordl_internal_set__songTimeController(::UnityW<::GlobalNamespace::MultiplayerConnectedPlayerSongTimeSyncController> value);

  constexpr void __cordl_internal_set_connectedPlayerNoteWasCutEvent(::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>* value);

  constexpr void __cordl_internal_set_connectedPlayerNoteWasMissedEvent(::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>* value);

  constexpr void __cordl_internal_set_connectedPlayerNoteWasSpawnedEvent(::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>* value);

  constexpr void __cordl_internal_set_connectedPlayerObstacleWasSpawnedEvent(::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>* value);

  constexpr void __cordl_internal_set_connectedPlayerSliderWasSpawnedEvent(::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>* value);

  /// @brief Method .ctor, addr 0x5df8824, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerNoteWasCutEvent, addr 0x5df7a60, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerNoteWasCutEvent(::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerNoteWasMissedEvent, addr 0x5df7be0, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerNoteWasMissedEvent(::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerNoteWasSpawnedEvent, addr 0x5df75e0, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerNoteWasSpawnedEvent(::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerObstacleWasSpawnedEvent, addr 0x5df7760, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerObstacleWasSpawnedEvent(::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerSliderWasSpawnedEvent, addr 0x5df78e0, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerSliderWasSpawnedEvent(::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>* value);

  /// @brief Convert to "::GlobalNamespace::IConnectedPlayerBeatmapObjectEventManager"
  constexpr ::GlobalNamespace::IConnectedPlayerBeatmapObjectEventManager* i___GlobalNamespace__IConnectedPlayerBeatmapObjectEventManager() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerNoteWasCutEvent, addr 0x5df7b20, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerNoteWasCutEvent(::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerNoteWasMissedEvent, addr 0x5df7ca0, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerNoteWasMissedEvent(::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerNoteWasSpawnedEvent, addr 0x5df76a0, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerNoteWasSpawnedEvent(::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerObstacleWasSpawnedEvent, addr 0x5df7820, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerObstacleWasSpawnedEvent(::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerSliderWasSpawnedEvent, addr 0x5df79a0, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerSliderWasSpawnedEvent(::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerConnectedPlayerBeatmapObjectEventManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerConnectedPlayerBeatmapObjectEventManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerConnectedPlayerBeatmapObjectEventManager(MultiplayerConnectedPlayerBeatmapObjectEventManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerConnectedPlayerBeatmapObjectEventManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerConnectedPlayerBeatmapObjectEventManager(MultiplayerConnectedPlayerBeatmapObjectEventManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6173 };

  /// [Inject]
  /// @brief Field _connectedPlayer, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::IBeatSaberConnectedPlayer* ____connectedPlayer;

  /// [Inject]
  /// @brief Field _gameplayRpcManager, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::IGameplayRpcManager* ____gameplayRpcManager;

  /// [Inject]
  /// @brief Field _songTimeController, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerConnectedPlayerSongTimeSyncController> ____songTimeController;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerNoteWasSpawnedEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::NoteSpawnInfoNetSerializable*>* ___connectedPlayerNoteWasSpawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerObstacleWasSpawnedEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::ObstacleSpawnInfoNetSerializable*>* ___connectedPlayerObstacleWasSpawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerSliderWasSpawnedEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::SliderSpawnInfoNetSerializable*>* ___connectedPlayerSliderWasSpawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerNoteWasCutEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::NoteCutInfoNetSerializable*>* ___connectedPlayerNoteWasCutEvent;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerNoteWasMissedEvent, offset: 0x58, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::NoteMissInfoNetSerializable*>* ___connectedPlayerNoteWasMissedEvent;

  /// @brief Field _beatmapObjectEventQueue, offset: 0x60, size: 0x8, def value: None
  ::System::Collections::Generic::Queue_1<::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager_TimestampedBeatmapObjectEventData>* ____beatmapObjectEventQueue;

  /// @brief Field _paused, offset: 0x68, size: 0x1, def value: None
  bool ____paused;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ____connectedPlayer) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ____gameplayRpcManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ____songTimeController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ___connectedPlayerNoteWasSpawnedEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ___connectedPlayerObstacleWasSpawnedEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ___connectedPlayerSliderWasSpawnedEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ___connectedPlayerNoteWasCutEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ___connectedPlayerNoteWasMissedEvent) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ____beatmapObjectEventQueue) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager, ____paused) == 0x68, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerConnectedPlayerBeatmapObjectEventManager) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
