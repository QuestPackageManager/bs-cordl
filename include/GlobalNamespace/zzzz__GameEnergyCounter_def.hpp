#pragma once
// IWYU pragma private; include "GlobalNamespace/GameEnergyCounter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__GameplayModifiers_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(GameEnergyCounter)
namespace GlobalNamespace {
class BeatmapObjectManager;
}
namespace GlobalNamespace {
class GameEnergyCounter_InitData;
}
namespace GlobalNamespace {
struct GameplayModifiers_EnergyType;
}
namespace GlobalNamespace {
class IAudioTimeSource;
}
namespace GlobalNamespace {
class IBlockLevelGameplayAnalyticsEventsCache;
}
namespace GlobalNamespace {
class IGameEnergyCounter;
}
namespace GlobalNamespace {
class NoteController;
}
namespace GlobalNamespace {
struct NoteCutInfo;
}
namespace GlobalNamespace {
class ObstacleController;
}
namespace GlobalNamespace {
class PlayerHeadAndObstacleInteraction;
}
namespace GlobalNamespace {
class SaberClashChecker;
}
namespace GlobalNamespace {
class TimeHelper;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
}
// Forward declare root types
namespace GlobalNamespace {
class GameEnergyCounter;
}
namespace GlobalNamespace {
class GameEnergyCounter_InitData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameEnergyCounter*);
MARK_REF_T(::GlobalNamespace::GameEnergyCounter_InitData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameEnergyCounter*, "", "GameEnergyCounter");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameEnergyCounter_InitData*, "", "GameEnergyCounter/InitData");
// Dependencies GameplayModifiers::EnergyType, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameEnergyCounter/InitData
class CORDL_TYPE GameEnergyCounter_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field energyType, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_energyType, put = __cordl_internal_set_energyType)) ::GlobalNamespace::GameplayModifiers_EnergyType energyType;

  /// @brief Field failOnSaberClash, offset 0x16, size 0x1
  __declspec(property(get = __cordl_internal_get_failOnSaberClash, put = __cordl_internal_set_failOnSaberClash)) bool failOnSaberClash;

  /// @brief Field instaFail, offset 0x15, size 0x1
  __declspec(property(get = __cordl_internal_get_instaFail, put = __cordl_internal_set_instaFail)) bool instaFail;

  /// @brief Field noFail, offset 0x14, size 0x1
  __declspec(property(get = __cordl_internal_get_noFail, put = __cordl_internal_set_noFail)) bool noFail;

  static inline ::GlobalNamespace::GameEnergyCounter_InitData* New_ctor(::GlobalNamespace::GameplayModifiers_EnergyType energyType, bool noFail, bool instaFail, bool failOnSaberClash);

  constexpr ::GlobalNamespace::GameplayModifiers_EnergyType const& __cordl_internal_get_energyType() const;

  constexpr ::GlobalNamespace::GameplayModifiers_EnergyType& __cordl_internal_get_energyType();

  constexpr bool const& __cordl_internal_get_failOnSaberClash() const;

  constexpr bool& __cordl_internal_get_failOnSaberClash();

  constexpr bool const& __cordl_internal_get_instaFail() const;

  constexpr bool& __cordl_internal_get_instaFail();

  constexpr bool const& __cordl_internal_get_noFail() const;

  constexpr bool& __cordl_internal_get_noFail();

  constexpr void __cordl_internal_set_energyType(::GlobalNamespace::GameplayModifiers_EnergyType value);

  constexpr void __cordl_internal_set_failOnSaberClash(bool value);

  constexpr void __cordl_internal_set_instaFail(bool value);

  constexpr void __cordl_internal_set_noFail(bool value);

  /// @brief Method .ctor, addr 0x5e2bf0c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::GameplayModifiers_EnergyType energyType, bool noFail, bool instaFail, bool failOnSaberClash);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameEnergyCounter_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameEnergyCounter_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameEnergyCounter_InitData(GameEnergyCounter_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameEnergyCounter_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameEnergyCounter_InitData(GameEnergyCounter_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6326 };

  /// @brief Field energyType, offset: 0x10, size: 0x4, def value: None
  ::GlobalNamespace::GameplayModifiers_EnergyType ___energyType;

  /// @brief Field noFail, offset: 0x14, size: 0x1, def value: None
  bool ___noFail;

  /// @brief Field instaFail, offset: 0x15, size: 0x1, def value: None
  bool ___instaFail;

  /// @brief Field failOnSaberClash, offset: 0x16, size: 0x1, def value: None
  bool ___failOnSaberClash;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameEnergyCounter_InitData, ___energyType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter_InitData, ___noFail) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter_InitData, ___instaFail) == 0x15, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter_InitData, ___failOnSaberClash) == 0x16, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameEnergyCounter_InitData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/GameEnergyCounter")]
// Dependencies GameplayModifiers::EnergyType, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameEnergyCounter
class CORDL_TYPE GameEnergyCounter : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using InitData = ::GlobalNamespace::GameEnergyCounter_InitData;

  /// @brief Field _audioTimeSource, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSource, put = __cordl_internal_set__audioTimeSource)) ::GlobalNamespace::IAudioTimeSource* _audioTimeSource;

  /// @brief Field _batteryLives, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__batteryLives, put = __cordl_internal_set__batteryLives)) int32_t _batteryLives;

  /// @brief Field _beatmapObjectManager, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapObjectManager, put = __cordl_internal_set__beatmapObjectManager)) ::GlobalNamespace::BeatmapObjectManager* _beatmapObjectManager;

  /// @brief Field _blockLevelGameplayAnalyticsEventsCache, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__blockLevelGameplayAnalyticsEventsCache,
                      put = __cordl_internal_set__blockLevelGameplayAnalyticsEventsCache)) ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* _blockLevelGameplayAnalyticsEventsCache;

  /// @brief Field _didReach0Energy, offset 0x84, size 0x1
  __declspec(property(get = __cordl_internal_get__didReach0Energy, put = __cordl_internal_set__didReach0Energy)) bool _didReach0Energy;

  /// @brief Field <energyType>k__BackingField, offset 0x7c, size 0x4
  __declspec(property(get = __cordl_internal_get__energyType_k__BackingField,
                      put = __cordl_internal_set__energyType_k__BackingField)) ::GlobalNamespace::GameplayModifiers_EnergyType _energyType_k__BackingField;

  /// @brief Field <energy>k__BackingField, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get__energy_k__BackingField, put = __cordl_internal_set__energy_k__BackingField)) float_t _energy_k__BackingField;

  /// @brief Field <failOnSaberClash>k__BackingField, offset 0x82, size 0x1
  __declspec(property(get = __cordl_internal_get__failOnSaberClash_k__BackingField, put = __cordl_internal_set__failOnSaberClash_k__BackingField)) bool _failOnSaberClash_k__BackingField;

  /// @brief Field _initData, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__initData, put = __cordl_internal_set__initData)) ::GlobalNamespace::GameEnergyCounter_InitData* _initData;

  /// @brief Field <instaFail>k__BackingField, offset 0x80, size 0x1
  __declspec(property(get = __cordl_internal_get__instaFail_k__BackingField, put = __cordl_internal_set__instaFail_k__BackingField)) bool _instaFail_k__BackingField;

  /// @brief Field _isInitialized, offset 0x83, size 0x1
  __declspec(property(get = __cordl_internal_get__isInitialized, put = __cordl_internal_set__isInitialized)) bool _isInitialized;

  /// @brief Field _nextFrameEnergyChange, offset 0x88, size 0x4
  __declspec(property(get = __cordl_internal_get__nextFrameEnergyChange, put = __cordl_internal_set__nextFrameEnergyChange)) float_t _nextFrameEnergyChange;

  /// @brief Field <noFail>k__BackingField, offset 0x81, size 0x1
  __declspec(property(get = __cordl_internal_get__noFail_k__BackingField, put = __cordl_internal_set__noFail_k__BackingField)) bool _noFail_k__BackingField;

  /// @brief Field _obstacleEnterTimes, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__obstacleEnterTimes,
                      put = __cordl_internal_set__obstacleEnterTimes)) ::System::Collections::Generic::Dictionary_2<::UnityW<::GlobalNamespace::ObstacleController>, float_t>* _obstacleEnterTimes;

  /// @brief Field _playerHeadAndObstacleInteraction, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__playerHeadAndObstacleInteraction,
                      put = __cordl_internal_set__playerHeadAndObstacleInteraction)) ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction>
      _playerHeadAndObstacleInteraction;

  /// @brief Field _saberClashChecker, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__saberClashChecker, put = __cordl_internal_set__saberClashChecker)) ::GlobalNamespace::SaberClashChecker* _saberClashChecker;

  /// @brief Field _timeHelper, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  __declspec(property(get = get_batteryEnergy)) int32_t batteryEnergy;

  __declspec(property(get = get_batteryLives)) int32_t batteryLives;

  /// @brief Field didInitEvent, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_didInitEvent, put = __cordl_internal_set_didInitEvent)) ::System::Action* didInitEvent;

  __declspec(property(get = get_energy, put = set_energy)) float_t energy;

  __declspec(property(get = get_energyType, put = set_energyType)) ::GlobalNamespace::GameplayModifiers_EnergyType energyType;

  __declspec(property(get = get_failOnSaberClash, put = set_failOnSaberClash)) bool failOnSaberClash;

  /// @brief Field gameEnergyDidChangeEvent, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_gameEnergyDidChangeEvent, put = __cordl_internal_set_gameEnergyDidChangeEvent)) ::System::Action_1<float_t>* gameEnergyDidChangeEvent;

  /// @brief Field gameEnergyDidReach0Event, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_gameEnergyDidReach0Event, put = __cordl_internal_set_gameEnergyDidReach0Event)) ::System::Action* gameEnergyDidReach0Event;

  __declspec(property(get = get_instaFail, put = set_instaFail)) bool instaFail;

  __declspec(property(get = get_isInitialized)) bool isInitialized;

  __declspec(property(get = get_noFail, put = set_noFail)) bool noFail;

  /// @brief Convert operator to "::GlobalNamespace::IGameEnergyCounter"
  constexpr operator ::GlobalNamespace::IGameEnergyCounter*() noexcept;

  /// @brief Method HandleNoteWasCut, addr 0x5e2ba90, size 0xec, virtual false, abstract: false, final false
  inline void HandleNoteWasCut(::GlobalNamespace::NoteController* noteController, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo);

  /// @brief Method HandleNoteWasMissed, addr 0x5e2bb7c, size 0x64, virtual false, abstract: false, final false
  inline void HandleNoteWasMissed(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandlePlayerHeadDidEnterObstacle, addr 0x5e2bbe0, size 0xf0, virtual false, abstract: false, final false
  inline void HandlePlayerHeadDidEnterObstacle(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method HandlePlayerHeadDidLeaveObstacle, addr 0x5e2bcd0, size 0x190, virtual false, abstract: false, final false
  inline void HandlePlayerHeadDidLeaveObstacle(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method LateUpdate, addr 0x5e2b6a4, size 0x110, virtual false, abstract: false, final false
  inline void LateUpdate();

  static inline ::GlobalNamespace::GameEnergyCounter* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e2b308, size 0x21c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method ProcessEnergyChange, addr 0x5e2b80c, size 0xec, virtual false, abstract: false, final false
  inline void ProcessEnergyChange(float_t energyChange);

  /// @brief Method Start, addr 0x5e2af44, size 0x244, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::GlobalNamespace::IAudioTimeSource* const& __cordl_internal_get__audioTimeSource() const;

  constexpr ::GlobalNamespace::IAudioTimeSource*& __cordl_internal_get__audioTimeSource();

  constexpr int32_t const& __cordl_internal_get__batteryLives() const;

  constexpr int32_t& __cordl_internal_get__batteryLives();

  constexpr ::GlobalNamespace::BeatmapObjectManager* const& __cordl_internal_get__beatmapObjectManager() const;

  constexpr ::GlobalNamespace::BeatmapObjectManager*& __cordl_internal_get__beatmapObjectManager();

  constexpr ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* const& __cordl_internal_get__blockLevelGameplayAnalyticsEventsCache() const;

  constexpr ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache*& __cordl_internal_get__blockLevelGameplayAnalyticsEventsCache();

  constexpr bool const& __cordl_internal_get__didReach0Energy() const;

  constexpr bool& __cordl_internal_get__didReach0Energy();

  constexpr ::GlobalNamespace::GameplayModifiers_EnergyType const& __cordl_internal_get__energyType_k__BackingField() const;

  constexpr ::GlobalNamespace::GameplayModifiers_EnergyType& __cordl_internal_get__energyType_k__BackingField();

  constexpr float_t const& __cordl_internal_get__energy_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__energy_k__BackingField();

  constexpr bool const& __cordl_internal_get__failOnSaberClash_k__BackingField() const;

  constexpr bool& __cordl_internal_get__failOnSaberClash_k__BackingField();

  constexpr ::GlobalNamespace::GameEnergyCounter_InitData* const& __cordl_internal_get__initData() const;

  constexpr ::GlobalNamespace::GameEnergyCounter_InitData*& __cordl_internal_get__initData();

  constexpr bool const& __cordl_internal_get__instaFail_k__BackingField() const;

  constexpr bool& __cordl_internal_get__instaFail_k__BackingField();

  constexpr bool const& __cordl_internal_get__isInitialized() const;

  constexpr bool& __cordl_internal_get__isInitialized();

  constexpr float_t const& __cordl_internal_get__nextFrameEnergyChange() const;

  constexpr float_t& __cordl_internal_get__nextFrameEnergyChange();

  constexpr bool const& __cordl_internal_get__noFail_k__BackingField() const;

  constexpr bool& __cordl_internal_get__noFail_k__BackingField();

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::GlobalNamespace::ObstacleController>, float_t>* const& __cordl_internal_get__obstacleEnterTimes() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::GlobalNamespace::ObstacleController>, float_t>*& __cordl_internal_get__obstacleEnterTimes();

  constexpr ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> const& __cordl_internal_get__playerHeadAndObstacleInteraction() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction>& __cordl_internal_get__playerHeadAndObstacleInteraction();

  constexpr ::GlobalNamespace::SaberClashChecker* const& __cordl_internal_get__saberClashChecker() const;

  constexpr ::GlobalNamespace::SaberClashChecker*& __cordl_internal_get__saberClashChecker();

  constexpr ::UnityW<::GlobalNamespace::TimeHelper> const& __cordl_internal_get__timeHelper() const;

  constexpr ::UnityW<::GlobalNamespace::TimeHelper>& __cordl_internal_get__timeHelper();

  constexpr ::System::Action* const& __cordl_internal_get_didInitEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_didInitEvent();

  constexpr ::System::Action_1<float_t>* const& __cordl_internal_get_gameEnergyDidChangeEvent() const;

  constexpr ::System::Action_1<float_t>*& __cordl_internal_get_gameEnergyDidChangeEvent();

  constexpr ::System::Action* const& __cordl_internal_get_gameEnergyDidReach0Event() const;

  constexpr ::System::Action*& __cordl_internal_get_gameEnergyDidReach0Event();

  constexpr void __cordl_internal_set__audioTimeSource(::GlobalNamespace::IAudioTimeSource* value);

  constexpr void __cordl_internal_set__batteryLives(int32_t value);

  constexpr void __cordl_internal_set__beatmapObjectManager(::GlobalNamespace::BeatmapObjectManager* value);

  constexpr void __cordl_internal_set__blockLevelGameplayAnalyticsEventsCache(::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* value);

  constexpr void __cordl_internal_set__didReach0Energy(bool value);

  constexpr void __cordl_internal_set__energyType_k__BackingField(::GlobalNamespace::GameplayModifiers_EnergyType value);

  constexpr void __cordl_internal_set__energy_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__failOnSaberClash_k__BackingField(bool value);

  constexpr void __cordl_internal_set__initData(::GlobalNamespace::GameEnergyCounter_InitData* value);

  constexpr void __cordl_internal_set__instaFail_k__BackingField(bool value);

  constexpr void __cordl_internal_set__isInitialized(bool value);

  constexpr void __cordl_internal_set__nextFrameEnergyChange(float_t value);

  constexpr void __cordl_internal_set__noFail_k__BackingField(bool value);

  constexpr void __cordl_internal_set__obstacleEnterTimes(::System::Collections::Generic::Dictionary_2<::UnityW<::GlobalNamespace::ObstacleController>, float_t>* value);

  constexpr void __cordl_internal_set__playerHeadAndObstacleInteraction(::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> value);

  constexpr void __cordl_internal_set__saberClashChecker(::GlobalNamespace::SaberClashChecker* value);

  constexpr void __cordl_internal_set__timeHelper(::UnityW<::GlobalNamespace::TimeHelper> value);

  constexpr void __cordl_internal_set_didInitEvent(::System::Action* value);

  constexpr void __cordl_internal_set_gameEnergyDidChangeEvent(::System::Action_1<float_t>* value);

  constexpr void __cordl_internal_set_gameEnergyDidReach0Event(::System::Action* value);

  /// @brief Method .ctor, addr 0x5e2be60, size 0xac, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didInitEvent, addr 0x5e2aa28, size 0xac, virtual true, abstract: false, final true
  inline void add_didInitEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_gameEnergyDidChangeEvent, addr 0x5e2acd8, size 0xc0, virtual true, abstract: false, final true
  inline void add_gameEnergyDidChangeEvent(::System::Action_1<float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method add_gameEnergyDidReach0Event, addr 0x5e2ab80, size 0xac, virtual true, abstract: false, final true
  inline void add_gameEnergyDidReach0Event(::System::Action* value);

  /// @brief Method get_batteryEnergy, addr 0x5e2ae70, size 0x8c, virtual true, abstract: false, final true
  inline int32_t get_batteryEnergy();

  /// @brief Method get_batteryLives, addr 0x5e2aefc, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_batteryLives();

  /// [CompilerGenerated]
  /// @brief Method get_energy, addr 0x5e2ae60, size 0x8, virtual true, abstract: false, final true
  inline float_t get_energy();

  /// [CompilerGenerated]
  /// @brief Method get_energyType, addr 0x5e2af04, size 0x8, virtual true, abstract: false, final true
  inline ::GlobalNamespace::GameplayModifiers_EnergyType get_energyType();

  /// [CompilerGenerated]
  /// @brief Method get_failOnSaberClash, addr 0x5e2af34, size 0x8, virtual true, abstract: false, final true
  inline bool get_failOnSaberClash();

  /// [CompilerGenerated]
  /// @brief Method get_instaFail, addr 0x5e2af14, size 0x8, virtual true, abstract: false, final true
  inline bool get_instaFail();

  /// @brief Method get_isInitialized, addr 0x5e2ae58, size 0x8, virtual true, abstract: false, final true
  inline bool get_isInitialized();

  /// [CompilerGenerated]
  /// @brief Method get_noFail, addr 0x5e2af24, size 0x8, virtual true, abstract: false, final true
  inline bool get_noFail();

  /// @brief Convert to "::GlobalNamespace::IGameEnergyCounter"
  constexpr ::GlobalNamespace::IGameEnergyCounter* i___GlobalNamespace__IGameEnergyCounter() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_didInitEvent, addr 0x5e2aad4, size 0xac, virtual true, abstract: false, final true
  inline void remove_didInitEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_gameEnergyDidChangeEvent, addr 0x5e2ad98, size 0xc0, virtual true, abstract: false, final true
  inline void remove_gameEnergyDidChangeEvent(::System::Action_1<float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_gameEnergyDidReach0Event, addr 0x5e2ac2c, size 0xac, virtual true, abstract: false, final true
  inline void remove_gameEnergyDidReach0Event(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method set_energy, addr 0x5e2ae68, size 0x8, virtual false, abstract: false, final false
  inline void set_energy(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_energyType, addr 0x5e2af0c, size 0x8, virtual false, abstract: false, final false
  inline void set_energyType(::GlobalNamespace::GameplayModifiers_EnergyType value);

  /// [CompilerGenerated]
  /// @brief Method set_failOnSaberClash, addr 0x5e2af3c, size 0x8, virtual false, abstract: false, final false
  inline void set_failOnSaberClash(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_instaFail, addr 0x5e2af1c, size 0x8, virtual false, abstract: false, final false
  inline void set_instaFail(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_noFail, addr 0x5e2af2c, size 0x8, virtual false, abstract: false, final false
  inline void set_noFail(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameEnergyCounter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameEnergyCounter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameEnergyCounter(GameEnergyCounter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameEnergyCounter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameEnergyCounter(GameEnergyCounter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6327 };

  /// @brief Field kBadBurstSliderElementEnergyDrain offset 0xffffffff size 0x4
  static constexpr float_t kBadBurstSliderElementEnergyDrain{ static_cast<float_t>(0.025f) };

  /// @brief Field kBadNoteEnergyDrain offset 0xffffffff size 0x4
  static constexpr float_t kBadNoteEnergyDrain{ static_cast<float_t>(0.1f) };

  /// @brief Field kGoodBurstSliderElementCharge offset 0xffffffff size 0x4
  static constexpr float_t kGoodBurstSliderElementCharge{ static_cast<float_t>(0.002f) };

  /// @brief Field kGoodNoteEnergyCharge offset 0xffffffff size 0x4
  static constexpr float_t kGoodNoteEnergyCharge{ static_cast<float_t>(0.01f) };

  /// @brief Field kHitBombEnergyDrain offset 0xffffffff size 0x4
  static constexpr float_t kHitBombEnergyDrain{ static_cast<float_t>(0.15f) };

  /// @brief Field kMissBurstSliderElementEnergyDrain offset 0xffffffff size 0x4
  static constexpr float_t kMissBurstSliderElementEnergyDrain{ static_cast<float_t>(0.03f) };

  /// @brief Field kMissNoteEnergyDrain offset 0xffffffff size 0x4
  static constexpr float_t kMissNoteEnergyDrain{ static_cast<float_t>(0.15f) };

  /// @brief Field kObstacleEnergyDrainPerSecond offset 0xffffffff size 0x4
  static constexpr float_t kObstacleEnergyDrainPerSecond{ static_cast<float_t>(1.3f) };

  /// @brief Field _batteryLives, offset: 0x20, size: 0x4, def value: None
  int32_t ____batteryLives;

  /// [Inject]
  /// @brief Field _initData, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::GameEnergyCounter_InitData* ____initData;

  /// [Inject]
  /// @brief Field _beatmapObjectManager, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapObjectManager* ____beatmapObjectManager;

  /// [Inject]
  /// @brief Field _playerHeadAndObstacleInteraction, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> ____playerHeadAndObstacleInteraction;

  /// [Inject]
  /// @brief Field _timeHelper, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TimeHelper> ____timeHelper;

  /// [Inject]
  /// @brief Field _saberClashChecker, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::SaberClashChecker* ____saberClashChecker;

  /// [Inject]
  /// @brief Field _blockLevelGameplayAnalyticsEventsCache, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* ____blockLevelGameplayAnalyticsEventsCache;

  /// [Inject]
  /// @brief Field _audioTimeSource, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::IAudioTimeSource* ____audioTimeSource;

  /// [CompilerGenerated]
  /// @brief Field didInitEvent, offset: 0x60, size: 0x8, def value: None
  ::System::Action* ___didInitEvent;

  /// [CompilerGenerated]
  /// @brief Field gameEnergyDidReach0Event, offset: 0x68, size: 0x8, def value: None
  ::System::Action* ___gameEnergyDidReach0Event;

  /// [CompilerGenerated]
  /// @brief Field gameEnergyDidChangeEvent, offset: 0x70, size: 0x8, def value: None
  ::System::Action_1<float_t>* ___gameEnergyDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field <energy>k__BackingField, offset: 0x78, size: 0x4, def value: None
  float_t ____energy_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <energyType>k__BackingField, offset: 0x7c, size: 0x4, def value: None
  ::GlobalNamespace::GameplayModifiers_EnergyType ____energyType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <instaFail>k__BackingField, offset: 0x80, size: 0x1, def value: None
  bool ____instaFail_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <noFail>k__BackingField, offset: 0x81, size: 0x1, def value: None
  bool ____noFail_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <failOnSaberClash>k__BackingField, offset: 0x82, size: 0x1, def value: None
  bool ____failOnSaberClash_k__BackingField;

  /// @brief Field _isInitialized, offset: 0x83, size: 0x1, def value: None
  bool ____isInitialized;

  /// @brief Field _didReach0Energy, offset: 0x84, size: 0x1, def value: None
  bool ____didReach0Energy;

  /// @brief Field _nextFrameEnergyChange, offset: 0x88, size: 0x4, def value: None
  float_t ____nextFrameEnergyChange;

  /// @brief Field _obstacleEnterTimes, offset: 0x90, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityW<::GlobalNamespace::ObstacleController>, float_t>* ____obstacleEnterTimes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____batteryLives) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____initData) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____beatmapObjectManager) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____playerHeadAndObstacleInteraction) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____timeHelper) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____saberClashChecker) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____blockLevelGameplayAnalyticsEventsCache) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____audioTimeSource) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ___didInitEvent) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ___gameEnergyDidReach0Event) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ___gameEnergyDidChangeEvent) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____energy_k__BackingField) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____energyType_k__BackingField) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____instaFail_k__BackingField) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____noFail_k__BackingField) == 0x81, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____failOnSaberClash_k__BackingField) == 0x82, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____isInitialized) == 0x83, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____didReach0Energy) == 0x84, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____nextFrameEnergyChange) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameEnergyCounter, ____obstacleEnterTimes) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameEnergyCounter) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
