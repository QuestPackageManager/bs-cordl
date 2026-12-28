#pragma once
// IWYU pragma private; include "GlobalNamespace/ScoreController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ScoreController)
namespace BeatSaber::Automation {
class RecPlayBehaviourState;
}
namespace GlobalNamespace {
class AudioTimeSyncController;
}
namespace GlobalNamespace {
class BadCutScoringElement_Pool;
}
namespace GlobalNamespace {
class BeatmapObjectManager;
}
namespace GlobalNamespace {
class GameplayModifierParamsSO;
}
namespace GlobalNamespace {
class GameplayModifiersModelSO;
}
namespace GlobalNamespace {
class GameplayModifiers;
}
namespace GlobalNamespace {
class GoodCutScoringElement_Pool;
}
namespace GlobalNamespace {
class IBlockLevelGameplayAnalyticsEventsCache;
}
namespace GlobalNamespace {
class IGameEnergyCounter;
}
namespace GlobalNamespace {
class IScoreController;
}
namespace GlobalNamespace {
class MissScoringElement_Pool;
}
namespace GlobalNamespace {
class NoteController;
}
namespace GlobalNamespace {
struct NoteCutInfo;
}
namespace GlobalNamespace {
class PlayerHeadAndObstacleInteraction;
}
namespace GlobalNamespace {
class ScoreController_ApproximateFloatComparer;
}
namespace GlobalNamespace {
class ScoreMultiplierCounter;
}
namespace GlobalNamespace {
class ScoringElement;
}
namespace System::Collections::Generic {
template <typename T> class IComparer_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
// Forward declare root types
namespace GlobalNamespace {
class ScoreController;
}
namespace GlobalNamespace {
class ScoreController_ApproximateFloatComparer;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ScoreController*);
MARK_REF_T(::GlobalNamespace::ScoreController_ApproximateFloatComparer*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ScoreController*, "", "ScoreController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ScoreController_ApproximateFloatComparer*, "", "ScoreController/ApproximateFloatComparer");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ScoreController/ApproximateFloatComparer
class CORDL_TYPE ScoreController_ApproximateFloatComparer : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::System::Collections::Generic::IComparer_1<float_t>"
  constexpr operator ::System::Collections::Generic::IComparer_1<float_t>*() noexcept;

  /// @brief Method Compare, addr 0x5e36874, size 0xe0, virtual true, abstract: false, final true
  inline int32_t Compare(float_t x, float_t y);

  static inline ::GlobalNamespace::ScoreController_ApproximateFloatComparer* New_ctor();

  /// @brief Method .ctor, addr 0x5e36870, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::Collections::Generic::IComparer_1<float_t>"
  constexpr ::System::Collections::Generic::IComparer_1<float_t>* i___System__Collections__Generic__IComparer_1_float_t_() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScoreController_ApproximateFloatComparer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScoreController_ApproximateFloatComparer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScoreController_ApproximateFloatComparer(ScoreController_ApproximateFloatComparer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScoreController_ApproximateFloatComparer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScoreController_ApproximateFloatComparer(ScoreController_ApproximateFloatComparer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6387 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ScoreController_ApproximateFloatComparer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/ScoreController")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ScoreController
class CORDL_TYPE ScoreController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using ApproximateFloatComparer = ::GlobalNamespace::ScoreController_ApproximateFloatComparer;

  /// @brief Field _approximateFloatComparer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__approximateFloatComparer, put = setStaticF__approximateFloatComparer)) ::GlobalNamespace::ScoreController_ApproximateFloatComparer* _approximateFloatComparer;

  /// @brief Field _audioTimeSyncController, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSyncController, put = __cordl_internal_set__audioTimeSyncController)) ::UnityW<::GlobalNamespace::AudioTimeSyncController>
      _audioTimeSyncController;

  /// @brief Field _badCutScoringElementPool, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__badCutScoringElementPool,
                      put = __cordl_internal_set__badCutScoringElementPool)) ::GlobalNamespace::BadCutScoringElement_Pool* _badCutScoringElementPool;

  /// @brief Field _beatmapObjectManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapObjectManager, put = __cordl_internal_set__beatmapObjectManager)) ::GlobalNamespace::BeatmapObjectManager* _beatmapObjectManager;

  /// @brief Field _blockLevelGameplayAnalyticsEventsCache, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__blockLevelGameplayAnalyticsEventsCache,
                      put = __cordl_internal_set__blockLevelGameplayAnalyticsEventsCache)) ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* _blockLevelGameplayAnalyticsEventsCache;

  /// @brief Field _gameEnergyCounter, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__gameEnergyCounter, put = __cordl_internal_set__gameEnergyCounter)) ::GlobalNamespace::IGameEnergyCounter* _gameEnergyCounter;

  /// @brief Field _gameplayModifierParams, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifierParams,
                      put = __cordl_internal_set__gameplayModifierParams)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* _gameplayModifierParams;

  /// @brief Field _gameplayModifiers, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifiers, put = __cordl_internal_set__gameplayModifiers)) ::GlobalNamespace::GameplayModifiers* _gameplayModifiers;

  /// @brief Field _gameplayModifiersModel, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifiersModel, put = __cordl_internal_set__gameplayModifiersModel)) ::UnityW<::GlobalNamespace::GameplayModifiersModelSO>
      _gameplayModifiersModel;

  /// @brief Field _goodCutScoringElementPool, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__goodCutScoringElementPool,
                      put = __cordl_internal_set__goodCutScoringElementPool)) ::GlobalNamespace::GoodCutScoringElement_Pool* _goodCutScoringElementPool;

  /// @brief Field _immediateMaxPossibleModifiedScore, offset 0xa4, size 0x4
  __declspec(property(get = __cordl_internal_get__immediateMaxPossibleModifiedScore, put = __cordl_internal_set__immediateMaxPossibleModifiedScore)) int32_t _immediateMaxPossibleModifiedScore;

  /// @brief Field _immediateMaxPossibleMultipliedScore, offset 0xb0, size 0x4
  __declspec(property(get = __cordl_internal_get__immediateMaxPossibleMultipliedScore, put = __cordl_internal_set__immediateMaxPossibleMultipliedScore)) int32_t _immediateMaxPossibleMultipliedScore;

  /// @brief Field _invalidated, offset 0xb4, size 0x1
  __declspec(property(get = __cordl_internal_get__invalidated, put = __cordl_internal_set__invalidated)) bool _invalidated;

  /// @brief Field _maxScoreMultiplierCounter, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__maxScoreMultiplierCounter,
                      put = __cordl_internal_set__maxScoreMultiplierCounter)) ::GlobalNamespace::ScoreMultiplierCounter* _maxScoreMultiplierCounter;

  /// @brief Field _missScoringElementPool, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__missScoringElementPool, put = __cordl_internal_set__missScoringElementPool)) ::GlobalNamespace::MissScoringElement_Pool* _missScoringElementPool;

  /// @brief Field _modifiedScore, offset 0xa0, size 0x4
  __declspec(property(get = __cordl_internal_get__modifiedScore, put = __cordl_internal_set__modifiedScore)) int32_t _modifiedScore;

  /// @brief Field _multipliedScore, offset 0xac, size 0x4
  __declspec(property(get = __cordl_internal_get__multipliedScore, put = __cordl_internal_set__multipliedScore)) int32_t _multipliedScore;

  /// @brief Field _playerHeadAndObstacleInteraction, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__playerHeadAndObstacleInteraction,
                      put = __cordl_internal_set__playerHeadAndObstacleInteraction)) ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction>
      _playerHeadAndObstacleInteraction;

  /// @brief Field _prevMultiplierFromModifiers, offset 0xa8, size 0x4
  __declspec(property(get = __cordl_internal_get__prevMultiplierFromModifiers, put = __cordl_internal_set__prevMultiplierFromModifiers)) float_t _prevMultiplierFromModifiers;

  /// @brief Field _recPlayState, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__recPlayState, put = __cordl_internal_set__recPlayState)) ::BeatSaber::Automation::RecPlayBehaviourState* _recPlayState;

  /// @brief Field _scoreMultiplierCounter, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__scoreMultiplierCounter, put = __cordl_internal_set__scoreMultiplierCounter)) ::GlobalNamespace::ScoreMultiplierCounter* _scoreMultiplierCounter;

  /// @brief Field _scoringElementsToDespawnNextFrame, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get__scoringElementsToDespawnNextFrame,
                      put = __cordl_internal_set__scoringElementsToDespawnNextFrame)) ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* _scoringElementsToDespawnNextFrame;

  /// @brief Field _scoringElementsToRemove, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get__scoringElementsToRemove,
                      put = __cordl_internal_set__scoringElementsToRemove)) ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* _scoringElementsToRemove;

  /// @brief Field _scoringElementsWithMultiplier, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get__scoringElementsWithMultiplier,
                      put = __cordl_internal_set__scoringElementsWithMultiplier)) ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* _scoringElementsWithMultiplier;

  /// @brief Field _sortedNoteTimesWithoutScoringElements, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__sortedNoteTimesWithoutScoringElements,
                      put = __cordl_internal_set__sortedNoteTimesWithoutScoringElements)) ::System::Collections::Generic::List_1<float_t>* _sortedNoteTimesWithoutScoringElements;

  /// @brief Field _sortedScoringElementsWithoutMultiplier, offset 0xd0, size 0x8
  __declspec(property(
      get = __cordl_internal_get__sortedScoringElementsWithoutMultiplier,
      put = __cordl_internal_set__sortedScoringElementsWithoutMultiplier)) ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* _sortedScoringElementsWithoutMultiplier;

  __declspec(property(get = get_immediateMaxPossibleModifiedScore)) int32_t immediateMaxPossibleModifiedScore;

  __declspec(property(get = get_immediateMaxPossibleMultipliedScore)) int32_t immediateMaxPossibleMultipliedScore;

  __declspec(property(get = get_invalidated)) bool invalidated;

  __declspec(property(get = get_modifiedScore)) int32_t modifiedScore;

  __declspec(property(get = get_multipliedScore)) int32_t multipliedScore;

  /// @brief Field multiplierDidChangeEvent, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_multiplierDidChangeEvent, put = __cordl_internal_set_multiplierDidChangeEvent)) ::System::Action_2<int32_t, float_t>* multiplierDidChangeEvent;

  /// @brief Field scoreDidChangeEvent, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_scoreDidChangeEvent, put = __cordl_internal_set_scoreDidChangeEvent)) ::System::Action_2<int32_t, int32_t>* scoreDidChangeEvent;

  /// @brief Field scoringForNoteFinishedEvent, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_scoringForNoteFinishedEvent,
                      put = __cordl_internal_set_scoringForNoteFinishedEvent)) ::System::Action_1<::GlobalNamespace::ScoringElement*>* scoringForNoteFinishedEvent;

  /// @brief Field scoringForNoteStartedEvent, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_scoringForNoteStartedEvent,
                      put = __cordl_internal_set_scoringForNoteStartedEvent)) ::System::Action_1<::GlobalNamespace::ScoringElement*>* scoringForNoteStartedEvent;

  /// @brief Convert operator to "::GlobalNamespace::IScoreController"
  constexpr operator ::GlobalNamespace::IScoreController*() noexcept;

  /// @brief Method DespawnScoringElement, addr 0x5e358c0, size 0x1ac, virtual false, abstract: false, final false
  inline void DespawnScoringElement(::GlobalNamespace::ScoringElement* scoringElement);

  /// @brief Method HandleNoteWasCut, addr 0x5e35df4, size 0x4c4, virtual false, abstract: false, final false
  inline void HandleNoteWasCut(::GlobalNamespace::NoteController* noteController, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo);

  /// @brief Method HandleNoteWasMissed, addr 0x5e36370, size 0x254, virtual false, abstract: false, final false
  inline void HandleNoteWasMissed(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandleNoteWasSpawned, addr 0x5e35d48, size 0xac, virtual false, abstract: false, final false
  inline void HandleNoteWasSpawned(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandlePlayerHeadDidEnterObstacles, addr 0x5e3660c, size 0x84, virtual false, abstract: false, final false
  inline void HandlePlayerHeadDidEnterObstacles();

  /// @brief Method HasMultipleNotesOnBeat, addr 0x5e35b18, size 0x230, virtual false, abstract: false, final false
  inline bool HasMultipleNotesOnBeat(float_t noteTime);

  /// @brief Method LateUpdate, addr 0x5e350d8, size 0x7e8, virtual false, abstract: false, final false
  inline void LateUpdate();

  static inline ::GlobalNamespace::ScoreController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e34eac, size 0x22c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method SetEnabled, addr 0x5e34c48, size 0x8, virtual true, abstract: false, final true
  inline void SetEnabled(bool enabled);

  /// @brief Method Start, addr 0x5e34c50, size 0x25c, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController> const& __cordl_internal_get__audioTimeSyncController() const;

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController>& __cordl_internal_get__audioTimeSyncController();

  constexpr ::GlobalNamespace::BadCutScoringElement_Pool* const& __cordl_internal_get__badCutScoringElementPool() const;

  constexpr ::GlobalNamespace::BadCutScoringElement_Pool*& __cordl_internal_get__badCutScoringElementPool();

  constexpr ::GlobalNamespace::BeatmapObjectManager* const& __cordl_internal_get__beatmapObjectManager() const;

  constexpr ::GlobalNamespace::BeatmapObjectManager*& __cordl_internal_get__beatmapObjectManager();

  constexpr ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* const& __cordl_internal_get__blockLevelGameplayAnalyticsEventsCache() const;

  constexpr ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache*& __cordl_internal_get__blockLevelGameplayAnalyticsEventsCache();

  constexpr ::GlobalNamespace::IGameEnergyCounter* const& __cordl_internal_get__gameEnergyCounter() const;

  constexpr ::GlobalNamespace::IGameEnergyCounter*& __cordl_internal_get__gameEnergyCounter();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* const& __cordl_internal_get__gameplayModifierParams() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>*& __cordl_internal_get__gameplayModifierParams();

  constexpr ::GlobalNamespace::GameplayModifiers* const& __cordl_internal_get__gameplayModifiers() const;

  constexpr ::GlobalNamespace::GameplayModifiers*& __cordl_internal_get__gameplayModifiers();

  constexpr ::UnityW<::GlobalNamespace::GameplayModifiersModelSO> const& __cordl_internal_get__gameplayModifiersModel() const;

  constexpr ::UnityW<::GlobalNamespace::GameplayModifiersModelSO>& __cordl_internal_get__gameplayModifiersModel();

  constexpr ::GlobalNamespace::GoodCutScoringElement_Pool* const& __cordl_internal_get__goodCutScoringElementPool() const;

  constexpr ::GlobalNamespace::GoodCutScoringElement_Pool*& __cordl_internal_get__goodCutScoringElementPool();

  constexpr int32_t const& __cordl_internal_get__immediateMaxPossibleModifiedScore() const;

  constexpr int32_t& __cordl_internal_get__immediateMaxPossibleModifiedScore();

  constexpr int32_t const& __cordl_internal_get__immediateMaxPossibleMultipliedScore() const;

  constexpr int32_t& __cordl_internal_get__immediateMaxPossibleMultipliedScore();

  constexpr bool const& __cordl_internal_get__invalidated() const;

  constexpr bool& __cordl_internal_get__invalidated();

  constexpr ::GlobalNamespace::ScoreMultiplierCounter* const& __cordl_internal_get__maxScoreMultiplierCounter() const;

  constexpr ::GlobalNamespace::ScoreMultiplierCounter*& __cordl_internal_get__maxScoreMultiplierCounter();

  constexpr ::GlobalNamespace::MissScoringElement_Pool* const& __cordl_internal_get__missScoringElementPool() const;

  constexpr ::GlobalNamespace::MissScoringElement_Pool*& __cordl_internal_get__missScoringElementPool();

  constexpr int32_t const& __cordl_internal_get__modifiedScore() const;

  constexpr int32_t& __cordl_internal_get__modifiedScore();

  constexpr int32_t const& __cordl_internal_get__multipliedScore() const;

  constexpr int32_t& __cordl_internal_get__multipliedScore();

  constexpr ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> const& __cordl_internal_get__playerHeadAndObstacleInteraction() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction>& __cordl_internal_get__playerHeadAndObstacleInteraction();

  constexpr float_t const& __cordl_internal_get__prevMultiplierFromModifiers() const;

  constexpr float_t& __cordl_internal_get__prevMultiplierFromModifiers();

  constexpr ::BeatSaber::Automation::RecPlayBehaviourState* const& __cordl_internal_get__recPlayState() const;

  constexpr ::BeatSaber::Automation::RecPlayBehaviourState*& __cordl_internal_get__recPlayState();

  constexpr ::GlobalNamespace::ScoreMultiplierCounter* const& __cordl_internal_get__scoreMultiplierCounter() const;

  constexpr ::GlobalNamespace::ScoreMultiplierCounter*& __cordl_internal_get__scoreMultiplierCounter();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* const& __cordl_internal_get__scoringElementsToDespawnNextFrame() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>*& __cordl_internal_get__scoringElementsToDespawnNextFrame();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* const& __cordl_internal_get__scoringElementsToRemove() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>*& __cordl_internal_get__scoringElementsToRemove();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* const& __cordl_internal_get__scoringElementsWithMultiplier() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>*& __cordl_internal_get__scoringElementsWithMultiplier();

  constexpr ::System::Collections::Generic::List_1<float_t>* const& __cordl_internal_get__sortedNoteTimesWithoutScoringElements() const;

  constexpr ::System::Collections::Generic::List_1<float_t>*& __cordl_internal_get__sortedNoteTimesWithoutScoringElements();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* const& __cordl_internal_get__sortedScoringElementsWithoutMultiplier() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>*& __cordl_internal_get__sortedScoringElementsWithoutMultiplier();

  constexpr ::System::Action_2<int32_t, float_t>* const& __cordl_internal_get_multiplierDidChangeEvent() const;

  constexpr ::System::Action_2<int32_t, float_t>*& __cordl_internal_get_multiplierDidChangeEvent();

  constexpr ::System::Action_2<int32_t, int32_t>* const& __cordl_internal_get_scoreDidChangeEvent() const;

  constexpr ::System::Action_2<int32_t, int32_t>*& __cordl_internal_get_scoreDidChangeEvent();

  constexpr ::System::Action_1<::GlobalNamespace::ScoringElement*>* const& __cordl_internal_get_scoringForNoteFinishedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::ScoringElement*>*& __cordl_internal_get_scoringForNoteFinishedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::ScoringElement*>* const& __cordl_internal_get_scoringForNoteStartedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::ScoringElement*>*& __cordl_internal_get_scoringForNoteStartedEvent();

  constexpr void __cordl_internal_set__audioTimeSyncController(::UnityW<::GlobalNamespace::AudioTimeSyncController> value);

  constexpr void __cordl_internal_set__badCutScoringElementPool(::GlobalNamespace::BadCutScoringElement_Pool* value);

  constexpr void __cordl_internal_set__beatmapObjectManager(::GlobalNamespace::BeatmapObjectManager* value);

  constexpr void __cordl_internal_set__blockLevelGameplayAnalyticsEventsCache(::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* value);

  constexpr void __cordl_internal_set__gameEnergyCounter(::GlobalNamespace::IGameEnergyCounter* value);

  constexpr void __cordl_internal_set__gameplayModifierParams(::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* value);

  constexpr void __cordl_internal_set__gameplayModifiers(::GlobalNamespace::GameplayModifiers* value);

  constexpr void __cordl_internal_set__gameplayModifiersModel(::UnityW<::GlobalNamespace::GameplayModifiersModelSO> value);

  constexpr void __cordl_internal_set__goodCutScoringElementPool(::GlobalNamespace::GoodCutScoringElement_Pool* value);

  constexpr void __cordl_internal_set__immediateMaxPossibleModifiedScore(int32_t value);

  constexpr void __cordl_internal_set__immediateMaxPossibleMultipliedScore(int32_t value);

  constexpr void __cordl_internal_set__invalidated(bool value);

  constexpr void __cordl_internal_set__maxScoreMultiplierCounter(::GlobalNamespace::ScoreMultiplierCounter* value);

  constexpr void __cordl_internal_set__missScoringElementPool(::GlobalNamespace::MissScoringElement_Pool* value);

  constexpr void __cordl_internal_set__modifiedScore(int32_t value);

  constexpr void __cordl_internal_set__multipliedScore(int32_t value);

  constexpr void __cordl_internal_set__playerHeadAndObstacleInteraction(::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> value);

  constexpr void __cordl_internal_set__prevMultiplierFromModifiers(float_t value);

  constexpr void __cordl_internal_set__recPlayState(::BeatSaber::Automation::RecPlayBehaviourState* value);

  constexpr void __cordl_internal_set__scoreMultiplierCounter(::GlobalNamespace::ScoreMultiplierCounter* value);

  constexpr void __cordl_internal_set__scoringElementsToDespawnNextFrame(::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* value);

  constexpr void __cordl_internal_set__scoringElementsToRemove(::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* value);

  constexpr void __cordl_internal_set__scoringElementsWithMultiplier(::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* value);

  constexpr void __cordl_internal_set__sortedNoteTimesWithoutScoringElements(::System::Collections::Generic::List_1<float_t>* value);

  constexpr void __cordl_internal_set__sortedScoringElementsWithoutMultiplier(::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* value);

  constexpr void __cordl_internal_set_multiplierDidChangeEvent(::System::Action_2<int32_t, float_t>* value);

  constexpr void __cordl_internal_set_scoreDidChangeEvent(::System::Action_2<int32_t, int32_t>* value);

  constexpr void __cordl_internal_set_scoringForNoteFinishedEvent(::System::Action_1<::GlobalNamespace::ScoringElement*>* value);

  constexpr void __cordl_internal_set_scoringForNoteStartedEvent(::System::Action_1<::GlobalNamespace::ScoringElement*>* value);

  /// @brief Method .ctor, addr 0x5e36690, size 0x174, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_multiplierDidChangeEvent, addr 0x5e347a0, size 0xc0, virtual true, abstract: false, final true
  inline void add_multiplierDidChangeEvent(::System::Action_2<int32_t, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method add_scoreDidChangeEvent, addr 0x5e34620, size 0xc0, virtual true, abstract: false, final true
  inline void add_scoreDidChangeEvent(::System::Action_2<int32_t, int32_t>* value);

  /// [CompilerGenerated]
  /// @brief Method add_scoringForNoteFinishedEvent, addr 0x5e34aa0, size 0xc0, virtual true, abstract: false, final true
  inline void add_scoringForNoteFinishedEvent(::System::Action_1<::GlobalNamespace::ScoringElement*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_scoringForNoteStartedEvent, addr 0x5e34920, size 0xc0, virtual true, abstract: false, final true
  inline void add_scoringForNoteStartedEvent(::System::Action_1<::GlobalNamespace::ScoringElement*>* value);

  static inline ::GlobalNamespace::ScoreController_ApproximateFloatComparer* getStaticF__approximateFloatComparer();

  /// @brief Method get_immediateMaxPossibleModifiedScore, addr 0x5e34c40, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_immediateMaxPossibleModifiedScore();

  /// @brief Method get_immediateMaxPossibleMultipliedScore, addr 0x5e34c30, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_immediateMaxPossibleMultipliedScore();

  /// @brief Method get_invalidated, addr 0x5e34c20, size 0x8, virtual true, abstract: false, final true
  inline bool get_invalidated();

  /// @brief Method get_modifiedScore, addr 0x5e34c38, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_modifiedScore();

  /// @brief Method get_multipliedScore, addr 0x5e34c28, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_multipliedScore();

  /// @brief Convert to "::GlobalNamespace::IScoreController"
  constexpr ::GlobalNamespace::IScoreController* i___GlobalNamespace__IScoreController() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_multiplierDidChangeEvent, addr 0x5e34860, size 0xc0, virtual true, abstract: false, final true
  inline void remove_multiplierDidChangeEvent(::System::Action_2<int32_t, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_scoreDidChangeEvent, addr 0x5e346e0, size 0xc0, virtual true, abstract: false, final true
  inline void remove_scoreDidChangeEvent(::System::Action_2<int32_t, int32_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_scoringForNoteFinishedEvent, addr 0x5e34b60, size 0xc0, virtual true, abstract: false, final true
  inline void remove_scoringForNoteFinishedEvent(::System::Action_1<::GlobalNamespace::ScoringElement*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_scoringForNoteStartedEvent, addr 0x5e349e0, size 0xc0, virtual true, abstract: false, final true
  inline void remove_scoringForNoteStartedEvent(::System::Action_1<::GlobalNamespace::ScoringElement*>* value);

  static inline void setStaticF__approximateFloatComparer(::GlobalNamespace::ScoreController_ApproximateFloatComparer* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScoreController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScoreController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScoreController(ScoreController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScoreController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScoreController(ScoreController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6388 };

  /// [SerializeField]
  /// @brief Field _gameplayModifiersModel, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameplayModifiersModelSO> ____gameplayModifiersModel;

  /// [Inject]
  /// @brief Field _gameplayModifiers, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::GameplayModifiers* ____gameplayModifiers;

  /// [Inject]
  /// @brief Field _gameEnergyCounter, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::IGameEnergyCounter* ____gameEnergyCounter;

  /// [Inject]
  /// @brief Field _beatmapObjectManager, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapObjectManager* ____beatmapObjectManager;

  /// [Inject]
  /// @brief Field _audioTimeSyncController, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AudioTimeSyncController> ____audioTimeSyncController;

  /// [Inject]
  /// @brief Field _recPlayState, offset: 0x48, size: 0x8, def value: None
  ::BeatSaber::Automation::RecPlayBehaviourState* ____recPlayState;

  /// [Inject]
  /// @brief Field _goodCutScoringElementPool, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::GoodCutScoringElement_Pool* ____goodCutScoringElementPool;

  /// [Inject]
  /// @brief Field _badCutScoringElementPool, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::BadCutScoringElement_Pool* ____badCutScoringElementPool;

  /// [Inject]
  /// @brief Field _missScoringElementPool, offset: 0x60, size: 0x8, def value: None
  ::GlobalNamespace::MissScoringElement_Pool* ____missScoringElementPool;

  /// [Inject]
  /// @brief Field _playerHeadAndObstacleInteraction, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> ____playerHeadAndObstacleInteraction;

  /// [Inject]
  /// @brief Field _blockLevelGameplayAnalyticsEventsCache, offset: 0x70, size: 0x8, def value: None
  ::GlobalNamespace::IBlockLevelGameplayAnalyticsEventsCache* ____blockLevelGameplayAnalyticsEventsCache;

  /// [CompilerGenerated]
  /// @brief Field scoreDidChangeEvent, offset: 0x78, size: 0x8, def value: None
  ::System::Action_2<int32_t, int32_t>* ___scoreDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field multiplierDidChangeEvent, offset: 0x80, size: 0x8, def value: None
  ::System::Action_2<int32_t, float_t>* ___multiplierDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field scoringForNoteStartedEvent, offset: 0x88, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::ScoringElement*>* ___scoringForNoteStartedEvent;

  /// [CompilerGenerated]
  /// @brief Field scoringForNoteFinishedEvent, offset: 0x90, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::ScoringElement*>* ___scoringForNoteFinishedEvent;

  /// @brief Field _gameplayModifierParams, offset: 0x98, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* ____gameplayModifierParams;

  /// @brief Field _modifiedScore, offset: 0xa0, size: 0x4, def value: None
  int32_t ____modifiedScore;

  /// @brief Field _immediateMaxPossibleModifiedScore, offset: 0xa4, size: 0x4, def value: None
  int32_t ____immediateMaxPossibleModifiedScore;

  /// @brief Field _prevMultiplierFromModifiers, offset: 0xa8, size: 0x4, def value: None
  float_t ____prevMultiplierFromModifiers;

  /// @brief Field _multipliedScore, offset: 0xac, size: 0x4, def value: None
  int32_t ____multipliedScore;

  /// @brief Field _immediateMaxPossibleMultipliedScore, offset: 0xb0, size: 0x4, def value: None
  int32_t ____immediateMaxPossibleMultipliedScore;

  /// @brief Field _invalidated, offset: 0xb4, size: 0x1, def value: None
  bool ____invalidated;

  /// @brief Field _maxScoreMultiplierCounter, offset: 0xb8, size: 0x8, def value: None
  ::GlobalNamespace::ScoreMultiplierCounter* ____maxScoreMultiplierCounter;

  /// @brief Field _scoreMultiplierCounter, offset: 0xc0, size: 0x8, def value: None
  ::GlobalNamespace::ScoreMultiplierCounter* ____scoreMultiplierCounter;

  /// @brief Field _sortedNoteTimesWithoutScoringElements, offset: 0xc8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<float_t>* ____sortedNoteTimesWithoutScoringElements;

  /// @brief Field _sortedScoringElementsWithoutMultiplier, offset: 0xd0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* ____sortedScoringElementsWithoutMultiplier;

  /// @brief Field _scoringElementsWithMultiplier, offset: 0xd8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* ____scoringElementsWithMultiplier;

  /// @brief Field _scoringElementsToRemove, offset: 0xe0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* ____scoringElementsToRemove;

  /// @brief Field _scoringElementsToDespawnNextFrame, offset: 0xe8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::ScoringElement*>* ____scoringElementsToDespawnNextFrame;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ScoreController, ____gameplayModifiersModel) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____gameplayModifiers) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____gameEnergyCounter) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____beatmapObjectManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____audioTimeSyncController) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____recPlayState) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____goodCutScoringElementPool) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____badCutScoringElementPool) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____missScoringElementPool) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____playerHeadAndObstacleInteraction) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____blockLevelGameplayAnalyticsEventsCache) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ___scoreDidChangeEvent) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ___multiplierDidChangeEvent) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ___scoringForNoteStartedEvent) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ___scoringForNoteFinishedEvent) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____gameplayModifierParams) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____modifiedScore) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____immediateMaxPossibleModifiedScore) == 0xa4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____prevMultiplierFromModifiers) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____multipliedScore) == 0xac, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____immediateMaxPossibleMultipliedScore) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____invalidated) == 0xb4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____maxScoreMultiplierCounter) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____scoreMultiplierCounter) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____sortedNoteTimesWithoutScoringElements) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____sortedScoringElementsWithoutMultiplier) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____scoringElementsWithMultiplier) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____scoringElementsToRemove) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ScoreController, ____scoringElementsToDespawnNextFrame) == 0xe8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ScoreController) == 0xf0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
