#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapObjectManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(BeatmapObjectManager)
namespace GlobalNamespace {
class BeatmapObjectManager_NoteWasCutDelegate;
}
namespace GlobalNamespace {
class IBeatmapObjectController;
}
namespace GlobalNamespace {
class IBeatmapObjectSpawner;
}
namespace GlobalNamespace {
class INoteControllerNoteDidDissolveEvent;
}
namespace GlobalNamespace {
class INoteControllerNoteDidFinishJumpEvent;
}
namespace GlobalNamespace {
class INoteControllerNoteDidStartDissolvingEvent;
}
namespace GlobalNamespace {
class INoteControllerNoteDidStartJumpEvent;
}
namespace GlobalNamespace {
class INoteControllerNoteWasCutEvent;
}
namespace GlobalNamespace {
class INoteControllerNoteWasMissedEvent;
}
namespace GlobalNamespace {
class ISliderDidDissolveEvent;
}
namespace GlobalNamespace {
class ISliderDidFinishJumpEvent;
}
namespace GlobalNamespace {
class NoteControllerBase;
}
namespace GlobalNamespace {
class NoteController;
}
namespace GlobalNamespace {
struct NoteCutInfo;
}
namespace GlobalNamespace {
class NoteData;
}
namespace GlobalNamespace {
struct NoteSpawnData;
}
namespace GlobalNamespace {
class ObstacleController;
}
namespace GlobalNamespace {
class ObstacleData;
}
namespace GlobalNamespace {
struct ObstacleSpawnData;
}
namespace GlobalNamespace {
class SliderController;
}
namespace GlobalNamespace {
class SliderData;
}
namespace GlobalNamespace {
struct SliderSpawnData;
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
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapObjectManager;
}
namespace GlobalNamespace {
class BeatmapObjectManager_NoteWasCutDelegate;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapObjectManager*);
MARK_REF_T(::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapObjectManager*, "", "BeatmapObjectManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate*, "", "BeatmapObjectManager/NoteWasCutDelegate");
// Dependencies System.MulticastDelegate
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapObjectManager/NoteWasCutDelegate
class CORDL_TYPE BeatmapObjectManager_NoteWasCutDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x5d01498, size 0x98, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::GlobalNamespace::NoteController* noteController, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo,
                                             ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x5d01530, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x5d01484, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::GlobalNamespace::NoteController* noteController, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo);

  static inline ::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x5d0133c, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapObjectManager_NoteWasCutDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapObjectManager_NoteWasCutDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapObjectManager_NoteWasCutDelegate(BeatmapObjectManager_NoteWasCutDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapObjectManager_NoteWasCutDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapObjectManager_NoteWasCutDelegate(BeatmapObjectManager_NoteWasCutDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5743 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapObjectManager
class CORDL_TYPE BeatmapObjectManager : public ::System::Object {
public:
  // Declarations
  using NoteWasCutDelegate = ::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate;

  /// @brief Field _allBeatmapObjects, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__allBeatmapObjects,
                      put = __cordl_internal_set__allBeatmapObjects)) ::System::Collections::Generic::List_1<::GlobalNamespace::IBeatmapObjectController*>* _allBeatmapObjects;

  /// @brief Field <spawnHidden>k__BackingField, offset 0x98, size 0x1
  __declspec(property(get = __cordl_internal_get__spawnHidden_k__BackingField, put = __cordl_internal_set__spawnHidden_k__BackingField)) bool _spawnHidden_k__BackingField;

  __declspec(property(get = get_activeObstacleControllers)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::ObstacleController>>* activeObstacleControllers;

  /// @brief Field didHideAllBeatmapObjectsEvent, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_didHideAllBeatmapObjectsEvent, put = __cordl_internal_set_didHideAllBeatmapObjectsEvent)) ::System::Action_1<bool>* didHideAllBeatmapObjectsEvent;

  /// @brief Field noteDidStartDissolvingEvent, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_noteDidStartDissolvingEvent,
                      put = __cordl_internal_set_noteDidStartDissolvingEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>* noteDidStartDissolvingEvent;

  /// @brief Field noteDidStartJumpEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_noteDidStartJumpEvent,
                      put = __cordl_internal_set_noteDidStartJumpEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* noteDidStartJumpEvent;

  /// @brief Field noteWasAddedEvent, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_noteWasAddedEvent,
                      put = __cordl_internal_set_noteWasAddedEvent)) ::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>* noteWasAddedEvent;

  /// @brief Field noteWasCutEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_noteWasCutEvent, put = __cordl_internal_set_noteWasCutEvent)) ::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* noteWasCutEvent;

  /// @brief Field noteWasDespawnedEvent, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_noteWasDespawnedEvent,
                      put = __cordl_internal_set_noteWasDespawnedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* noteWasDespawnedEvent;

  /// @brief Field noteWasMissedEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_noteWasMissedEvent,
                      put = __cordl_internal_set_noteWasMissedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* noteWasMissedEvent;

  /// @brief Field noteWasSpawnedEvent, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_noteWasSpawnedEvent,
                      put = __cordl_internal_set_noteWasSpawnedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* noteWasSpawnedEvent;

  /// @brief Field obstacleDidPassAvoidedMarkEvent, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_obstacleDidPassAvoidedMarkEvent,
                      put = __cordl_internal_set_obstacleDidPassAvoidedMarkEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* obstacleDidPassAvoidedMarkEvent;

  /// @brief Field obstacleDidPassThreeQuartersOfMove2Event, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_obstacleDidPassThreeQuartersOfMove2Event,
                      put =
                          __cordl_internal_set_obstacleDidPassThreeQuartersOfMove2Event)) ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* obstacleDidPassThreeQuartersOfMove2Event;

  /// @brief Field obstacleWasAddedEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_obstacleWasAddedEvent,
                      put = __cordl_internal_set_obstacleWasAddedEvent)) ::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>* obstacleWasAddedEvent;

  /// @brief Field obstacleWasDespawnedEvent, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_obstacleWasDespawnedEvent,
                      put = __cordl_internal_set_obstacleWasDespawnedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* obstacleWasDespawnedEvent;

  /// @brief Field obstacleWasSpawnedEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_obstacleWasSpawnedEvent,
                      put = __cordl_internal_set_obstacleWasSpawnedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* obstacleWasSpawnedEvent;

  /// @brief Field sliderWasAddedEvent, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_sliderWasAddedEvent,
                      put = __cordl_internal_set_sliderWasAddedEvent)) ::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>* sliderWasAddedEvent;

  /// @brief Field sliderWasDespawnedEvent, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_sliderWasDespawnedEvent,
                      put = __cordl_internal_set_sliderWasDespawnedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* sliderWasDespawnedEvent;

  /// @brief Field sliderWasSpawnedEvent, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_sliderWasSpawnedEvent,
                      put = __cordl_internal_set_sliderWasSpawnedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* sliderWasSpawnedEvent;

  __declspec(property(get = get_spawnHidden, put = set_spawnHidden)) bool spawnHidden;

  /// @brief Convert operator to "::GlobalNamespace::IBeatmapObjectSpawner"
  constexpr operator ::GlobalNamespace::IBeatmapObjectSpawner*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::INoteControllerNoteDidDissolveEvent"
  constexpr operator ::GlobalNamespace::INoteControllerNoteDidDissolveEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::INoteControllerNoteDidFinishJumpEvent"
  constexpr operator ::GlobalNamespace::INoteControllerNoteDidFinishJumpEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::INoteControllerNoteDidStartDissolvingEvent"
  constexpr operator ::GlobalNamespace::INoteControllerNoteDidStartDissolvingEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::INoteControllerNoteDidStartJumpEvent"
  constexpr operator ::GlobalNamespace::INoteControllerNoteDidStartJumpEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::INoteControllerNoteWasCutEvent"
  constexpr operator ::GlobalNamespace::INoteControllerNoteWasCutEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::INoteControllerNoteWasMissedEvent"
  constexpr operator ::GlobalNamespace::INoteControllerNoteWasMissedEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::ISliderDidDissolveEvent"
  constexpr operator ::GlobalNamespace::ISliderDidDissolveEvent*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::ISliderDidFinishJumpEvent"
  constexpr operator ::GlobalNamespace::ISliderDidFinishJumpEvent*() noexcept;

  /// @brief Method AddSpawnedNoteController, addr 0x5cff7b8, size 0x194, virtual false, abstract: false, final false
  inline void AddSpawnedNoteController(::GlobalNamespace::NoteController* noteController, ::GlobalNamespace::NoteSpawnData noteSpawnData);

  /// @brief Method AddSpawnedObstacleController, addr 0x5cfec74, size 0x174, virtual false, abstract: false, final false
  inline void AddSpawnedObstacleController(::GlobalNamespace::ObstacleController* obstacleController, ::GlobalNamespace::ObstacleSpawnData obstacleSpawnData);

  /// @brief Method AddSpawnedSliderController, addr 0x5cffc94, size 0x168, virtual false, abstract: false, final false
  inline void AddSpawnedSliderController(::GlobalNamespace::SliderController* sliderController, ::GlobalNamespace::SliderSpawnData sliderSpawnData);

  /// @brief Method Despawn, addr 0x5d00b0c, size 0xb4, virtual false, abstract: false, final false
  inline void Despawn(::GlobalNamespace::NoteController* noteController);

  /// @brief Method Despawn, addr 0x5d00bc0, size 0xb4, virtual false, abstract: false, final false
  inline void Despawn(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method Despawn, addr 0x5d00c74, size 0xb4, virtual false, abstract: false, final false
  inline void Despawn(::GlobalNamespace::SliderController* sliderNoteController);

  /// @brief Method DespawnInternal, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DespawnInternal(::GlobalNamespace::NoteController* noteController);

  /// @brief Method DespawnInternal, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DespawnInternal(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method DespawnInternal, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DespawnInternal(::GlobalNamespace::SliderController* sliderNoteController);

  /// @brief Method DissolveAllObjects, addr 0x5d00e0c, size 0x184, virtual false, abstract: false, final false
  inline void DissolveAllObjects();

  /// @brief Method HandleNoteControllerNoteDidDissolve, addr 0x5d00d80, size 0x4, virtual true, abstract: false, final true
  inline void HandleNoteControllerNoteDidDissolve(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandleNoteControllerNoteDidFinishJump, addr 0x5d00d60, size 0x4, virtual true, abstract: false, final true
  inline void HandleNoteControllerNoteDidFinishJump(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandleNoteControllerNoteDidStartDissolving, addr 0x5d00d64, size 0x1c, virtual true, abstract: false, final true
  inline void HandleNoteControllerNoteDidStartDissolving(::GlobalNamespace::NoteControllerBase* noteController, float_t duration);

  /// @brief Method HandleNoteControllerNoteDidStartJump, addr 0x5d00d28, size 0x1c, virtual true, abstract: false, final true
  inline void HandleNoteControllerNoteDidStartJump(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandleNoteControllerNoteWasCut, addr 0x5d00d84, size 0x40, virtual false, abstract: false, final false
  inline void HandleNoteControllerNoteWasCut(::GlobalNamespace::NoteController* noteController, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo);

  /// @brief Method HandleNoteControllerNoteWasMissed, addr 0x5d00d44, size 0x1c, virtual true, abstract: false, final true
  inline void HandleNoteControllerNoteWasMissed(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandleObstacleDidDissolve, addr 0x5d00e00, size 0x4, virtual false, abstract: false, final false
  inline void HandleObstacleDidDissolve(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method HandleObstacleFinishedMovement, addr 0x5d00dfc, size 0x4, virtual false, abstract: false, final false
  inline void HandleObstacleFinishedMovement(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method HandleObstaclePassedAvoidedMark, addr 0x5d00de0, size 0x1c, virtual false, abstract: false, final false
  inline void HandleObstaclePassedAvoidedMark(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method HandleObstaclePassedThreeQuartersOfJumpDuration, addr 0x5d00dc4, size 0x1c, virtual false, abstract: false, final false
  inline void HandleObstaclePassedThreeQuartersOfJumpDuration(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method HandleSliderDidDissolve, addr 0x5d00e08, size 0x4, virtual true, abstract: false, final true
  inline void HandleSliderDidDissolve(::GlobalNamespace::SliderController* sliderController);

  /// @brief Method HandleSliderDidFinishJump, addr 0x5d00e04, size 0x4, virtual true, abstract: false, final true
  inline void HandleSliderDidFinishJump(::GlobalNamespace::SliderController* sliderController);

  /// @brief Method HideAllBeatmapObjects, addr 0x5d00f90, size 0x1b0, virtual false, abstract: false, final false
  inline void HideAllBeatmapObjects(bool hide);

  /// @brief Method INoteControllerNoteWasCutEvent.HandleNoteControllerNoteWasCut, addr 0x5d01338, size 0x4, virtual true, abstract: false, final true
  inline void INoteControllerNoteWasCutEvent_HandleNoteControllerNoteWasCut(::GlobalNamespace::NoteController* noteController,
                                                                            /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo);

  static inline ::GlobalNamespace::BeatmapObjectManager* New_ctor();

  /// @brief Method PauseAllBeatmapObjects, addr 0x5d01140, size 0x184, virtual false, abstract: false, final false
  inline void PauseAllBeatmapObjects(bool pause);

  /// @brief Method ProcessNoteData, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ProcessNoteData(::GlobalNamespace::NoteData* noteData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteSpawnData const> noteSpawnData, bool forceIsFirstNoteBehaviour);

  /// @brief Method ProcessObstacleData, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ProcessObstacleData(::GlobalNamespace::ObstacleData* obstacleData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::ObstacleSpawnData const> obstacleSpawnData);

  /// @brief Method ProcessSliderData, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ProcessSliderData(::GlobalNamespace::SliderData* sliderData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::SliderSpawnData const> sliderSpawnData);

  /// @brief Method RemoveNoteControllerEventCallbacks, addr 0x5cfff30, size 0x34c, virtual false, abstract: false, final false
  inline void RemoveNoteControllerEventCallbacks(::GlobalNamespace::NoteController* noteController);

  /// @brief Method RemoveObstacleEventCallbacks, addr 0x5d006b8, size 0x154, virtual false, abstract: false, final false
  inline void RemoveObstacleEventCallbacks(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method RemoveSliderNoteControllerEventCallbacks, addr 0x5d0027c, size 0x13c, virtual false, abstract: false, final false
  inline void RemoveSliderNoteControllerEventCallbacks(::GlobalNamespace::SliderController* sliderNoteController);

  /// @brief Method SetNoteControllerEventCallbacks, addr 0x5cff94c, size 0x334, virtual false, abstract: false, final false
  inline void SetNoteControllerEventCallbacks(::GlobalNamespace::NoteController* noteController);

  /// @brief Method SetObstacleEventCallbacks, addr 0x5cfede8, size 0x154, virtual false, abstract: false, final false
  inline void SetObstacleEventCallbacks(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method SetSliderNoteControllerEventCallbacks, addr 0x5cffdfc, size 0x134, virtual false, abstract: false, final false
  inline void SetSliderNoteControllerEventCallbacks(::GlobalNamespace::SliderController* sliderNoteController);

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::IBeatmapObjectController*>* const& __cordl_internal_get__allBeatmapObjects() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::IBeatmapObjectController*>*& __cordl_internal_get__allBeatmapObjects();

  constexpr bool const& __cordl_internal_get__spawnHidden_k__BackingField() const;

  constexpr bool& __cordl_internal_get__spawnHidden_k__BackingField();

  constexpr ::System::Action_1<bool>* const& __cordl_internal_get_didHideAllBeatmapObjectsEvent() const;

  constexpr ::System::Action_1<bool>*& __cordl_internal_get_didHideAllBeatmapObjectsEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>* const& __cordl_internal_get_noteDidStartDissolvingEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>*& __cordl_internal_get_noteDidStartDissolvingEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* const& __cordl_internal_get_noteDidStartJumpEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>*& __cordl_internal_get_noteDidStartJumpEvent();

  constexpr ::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>* const& __cordl_internal_get_noteWasAddedEvent() const;

  constexpr ::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>*& __cordl_internal_get_noteWasAddedEvent();

  constexpr ::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* const& __cordl_internal_get_noteWasCutEvent() const;

  constexpr ::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate*& __cordl_internal_get_noteWasCutEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* const& __cordl_internal_get_noteWasDespawnedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>*& __cordl_internal_get_noteWasDespawnedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* const& __cordl_internal_get_noteWasMissedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>*& __cordl_internal_get_noteWasMissedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* const& __cordl_internal_get_noteWasSpawnedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>*& __cordl_internal_get_noteWasSpawnedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* const& __cordl_internal_get_obstacleDidPassAvoidedMarkEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>*& __cordl_internal_get_obstacleDidPassAvoidedMarkEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* const& __cordl_internal_get_obstacleDidPassThreeQuartersOfMove2Event() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>*& __cordl_internal_get_obstacleDidPassThreeQuartersOfMove2Event();

  constexpr ::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>* const& __cordl_internal_get_obstacleWasAddedEvent() const;

  constexpr ::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>*& __cordl_internal_get_obstacleWasAddedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* const& __cordl_internal_get_obstacleWasDespawnedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>*& __cordl_internal_get_obstacleWasDespawnedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* const& __cordl_internal_get_obstacleWasSpawnedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>*& __cordl_internal_get_obstacleWasSpawnedEvent();

  constexpr ::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>* const& __cordl_internal_get_sliderWasAddedEvent() const;

  constexpr ::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>*& __cordl_internal_get_sliderWasAddedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* const& __cordl_internal_get_sliderWasDespawnedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>*& __cordl_internal_get_sliderWasDespawnedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* const& __cordl_internal_get_sliderWasSpawnedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>*& __cordl_internal_get_sliderWasSpawnedEvent();

  constexpr void __cordl_internal_set__allBeatmapObjects(::System::Collections::Generic::List_1<::GlobalNamespace::IBeatmapObjectController*>* value);

  constexpr void __cordl_internal_set__spawnHidden_k__BackingField(bool value);

  constexpr void __cordl_internal_set_didHideAllBeatmapObjectsEvent(::System::Action_1<bool>* value);

  constexpr void __cordl_internal_set_noteDidStartDissolvingEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>* value);

  constexpr void __cordl_internal_set_noteDidStartJumpEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  constexpr void __cordl_internal_set_noteWasAddedEvent(::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>* value);

  constexpr void __cordl_internal_set_noteWasCutEvent(::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* value);

  constexpr void __cordl_internal_set_noteWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  constexpr void __cordl_internal_set_noteWasMissedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  constexpr void __cordl_internal_set_noteWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  constexpr void __cordl_internal_set_obstacleDidPassAvoidedMarkEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  constexpr void __cordl_internal_set_obstacleDidPassThreeQuartersOfMove2Event(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  constexpr void __cordl_internal_set_obstacleWasAddedEvent(::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>* value);

  constexpr void __cordl_internal_set_obstacleWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  constexpr void __cordl_internal_set_obstacleWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  constexpr void __cordl_internal_set_sliderWasAddedEvent(::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>* value);

  constexpr void __cordl_internal_set_sliderWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* value);

  constexpr void __cordl_internal_set_sliderWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* value);

  /// @brief Method .ctor, addr 0x5d012c4, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didHideAllBeatmapObjectsEvent, addr 0x5cfeae4, size 0xc0, virtual false, abstract: false, final false
  inline void add_didHideAllBeatmapObjectsEvent(::System::Action_1<bool>* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteDidStartDissolvingEvent, addr 0x5cfdee4, size 0xc0, virtual false, abstract: false, final false
  inline void add_noteDidStartDissolvingEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteDidStartJumpEvent, addr 0x5cfdd64, size 0xc0, virtual false, abstract: false, final false
  inline void add_noteDidStartJumpEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteWasAddedEvent, addr 0x5cfd60c, size 0xc0, virtual false, abstract: false, final false
  inline void add_noteWasAddedEvent(::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteWasCutEvent, addr 0x5cfdc0c, size 0xac, virtual false, abstract: false, final false
  inline void add_noteWasCutEvent(::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteWasDespawnedEvent, addr 0x5cfd90c, size 0xc0, virtual false, abstract: false, final false
  inline void add_noteWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteWasMissedEvent, addr 0x5cfda8c, size 0xc0, virtual false, abstract: false, final false
  inline void add_noteWasMissedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_noteWasSpawnedEvent, addr 0x5cfd78c, size 0xc0, virtual false, abstract: false, final false
  inline void add_noteWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_obstacleDidPassAvoidedMarkEvent, addr 0x5cfcb40, size 0xc0, virtual false, abstract: false, final false
  inline void add_obstacleDidPassAvoidedMarkEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_obstacleDidPassThreeQuartersOfMove2Event, addr 0x5cfe4e4, size 0xc0, virtual false, abstract: false, final false
  inline void add_obstacleDidPassThreeQuartersOfMove2Event(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_obstacleWasAddedEvent, addr 0x5cfe064, size 0xc0, virtual false, abstract: false, final false
  inline void add_obstacleWasAddedEvent(::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method add_obstacleWasDespawnedEvent, addr 0x5cfe364, size 0xc0, virtual false, abstract: false, final false
  inline void add_obstacleWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_obstacleWasSpawnedEvent, addr 0x5cfe1e4, size 0xc0, virtual false, abstract: false, final false
  inline void add_obstacleWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_sliderWasAddedEvent, addr 0x5cfe664, size 0xc0, virtual false, abstract: false, final false
  inline void add_sliderWasAddedEvent(::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>* value);

  /// [CompilerGenerated]
  /// @brief Method add_sliderWasDespawnedEvent, addr 0x5cfe964, size 0xc0, virtual false, abstract: false, final false
  inline void add_sliderWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_sliderWasSpawnedEvent, addr 0x5cfe7e4, size 0xc0, virtual false, abstract: false, final false
  inline void add_sliderWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* value);

  /// @brief Method get_activeObstacleControllers, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::ObstacleController>>* get_activeObstacleControllers();

  /// [CompilerGenerated]
  /// @brief Method get_spawnHidden, addr 0x5cfec64, size 0x8, virtual false, abstract: false, final false
  inline bool get_spawnHidden();

  /// @brief Convert to "::GlobalNamespace::IBeatmapObjectSpawner"
  constexpr ::GlobalNamespace::IBeatmapObjectSpawner* i___GlobalNamespace__IBeatmapObjectSpawner() noexcept;

  /// @brief Convert to "::GlobalNamespace::INoteControllerNoteDidDissolveEvent"
  constexpr ::GlobalNamespace::INoteControllerNoteDidDissolveEvent* i___GlobalNamespace__INoteControllerNoteDidDissolveEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::INoteControllerNoteDidFinishJumpEvent"
  constexpr ::GlobalNamespace::INoteControllerNoteDidFinishJumpEvent* i___GlobalNamespace__INoteControllerNoteDidFinishJumpEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::INoteControllerNoteDidStartDissolvingEvent"
  constexpr ::GlobalNamespace::INoteControllerNoteDidStartDissolvingEvent* i___GlobalNamespace__INoteControllerNoteDidStartDissolvingEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::INoteControllerNoteDidStartJumpEvent"
  constexpr ::GlobalNamespace::INoteControllerNoteDidStartJumpEvent* i___GlobalNamespace__INoteControllerNoteDidStartJumpEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::INoteControllerNoteWasCutEvent"
  constexpr ::GlobalNamespace::INoteControllerNoteWasCutEvent* i___GlobalNamespace__INoteControllerNoteWasCutEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::INoteControllerNoteWasMissedEvent"
  constexpr ::GlobalNamespace::INoteControllerNoteWasMissedEvent* i___GlobalNamespace__INoteControllerNoteWasMissedEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::ISliderDidDissolveEvent"
  constexpr ::GlobalNamespace::ISliderDidDissolveEvent* i___GlobalNamespace__ISliderDidDissolveEvent() noexcept;

  /// @brief Convert to "::GlobalNamespace::ISliderDidFinishJumpEvent"
  constexpr ::GlobalNamespace::ISliderDidFinishJumpEvent* i___GlobalNamespace__ISliderDidFinishJumpEvent() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_didHideAllBeatmapObjectsEvent, addr 0x5cfeba4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didHideAllBeatmapObjectsEvent(::System::Action_1<bool>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteDidStartDissolvingEvent, addr 0x5cfdfa4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_noteDidStartDissolvingEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteDidStartJumpEvent, addr 0x5cfde24, size 0xc0, virtual false, abstract: false, final false
  inline void remove_noteDidStartJumpEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteWasAddedEvent, addr 0x5cfd6cc, size 0xc0, virtual false, abstract: false, final false
  inline void remove_noteWasAddedEvent(::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteWasCutEvent, addr 0x5cfdcb8, size 0xac, virtual false, abstract: false, final false
  inline void remove_noteWasCutEvent(::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteWasDespawnedEvent, addr 0x5cfd9cc, size 0xc0, virtual false, abstract: false, final false
  inline void remove_noteWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteWasMissedEvent, addr 0x5cfdb4c, size 0xc0, virtual false, abstract: false, final false
  inline void remove_noteWasMissedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_noteWasSpawnedEvent, addr 0x5cfd84c, size 0xc0, virtual false, abstract: false, final false
  inline void remove_noteWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_obstacleDidPassAvoidedMarkEvent, addr 0x5cfcdfc, size 0xc0, virtual false, abstract: false, final false
  inline void remove_obstacleDidPassAvoidedMarkEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_obstacleDidPassThreeQuartersOfMove2Event, addr 0x5cfe5a4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_obstacleDidPassThreeQuartersOfMove2Event(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_obstacleWasAddedEvent, addr 0x5cfe124, size 0xc0, virtual false, abstract: false, final false
  inline void remove_obstacleWasAddedEvent(::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_obstacleWasDespawnedEvent, addr 0x5cfe424, size 0xc0, virtual false, abstract: false, final false
  inline void remove_obstacleWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_obstacleWasSpawnedEvent, addr 0x5cfe2a4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_obstacleWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_sliderWasAddedEvent, addr 0x5cfe724, size 0xc0, virtual false, abstract: false, final false
  inline void remove_sliderWasAddedEvent(::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_sliderWasDespawnedEvent, addr 0x5cfea24, size 0xc0, virtual false, abstract: false, final false
  inline void remove_sliderWasDespawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_sliderWasSpawnedEvent, addr 0x5cfe8a4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_sliderWasSpawnedEvent(::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* value);

  /// [CompilerGenerated]
  /// @brief Method set_spawnHidden, addr 0x5cfec6c, size 0x8, virtual false, abstract: false, final false
  inline void set_spawnHidden(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapObjectManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapObjectManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapObjectManager(BeatmapObjectManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapObjectManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapObjectManager(BeatmapObjectManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5744 };

  /// [CompilerGenerated]
  /// @brief Field noteWasAddedEvent, offset: 0x10, size: 0x8, def value: None
  ::System::Action_2<::GlobalNamespace::NoteData*, ::GlobalNamespace::NoteSpawnData>* ___noteWasAddedEvent;

  /// [CompilerGenerated]
  /// @brief Field noteWasSpawnedEvent, offset: 0x18, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* ___noteWasSpawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field noteWasDespawnedEvent, offset: 0x20, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* ___noteWasDespawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field noteWasMissedEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* ___noteWasMissedEvent;

  /// [CompilerGenerated]
  /// @brief Field noteWasCutEvent, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapObjectManager_NoteWasCutDelegate* ___noteWasCutEvent;

  /// [CompilerGenerated]
  /// @brief Field noteDidStartJumpEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::NoteController>>* ___noteDidStartJumpEvent;

  /// [CompilerGenerated]
  /// @brief Field noteDidStartDissolvingEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::NoteControllerBase>>* ___noteDidStartDissolvingEvent;

  /// [CompilerGenerated]
  /// @brief Field obstacleWasAddedEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_3<::GlobalNamespace::ObstacleData*, ::GlobalNamespace::ObstacleSpawnData, float_t>* ___obstacleWasAddedEvent;

  /// [CompilerGenerated]
  /// @brief Field obstacleWasSpawnedEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* ___obstacleWasSpawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field obstacleWasDespawnedEvent, offset: 0x58, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* ___obstacleWasDespawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field obstacleDidPassThreeQuartersOfMove2Event, offset: 0x60, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* ___obstacleDidPassThreeQuartersOfMove2Event;

  /// [CompilerGenerated]
  /// @brief Field obstacleDidPassAvoidedMarkEvent, offset: 0x68, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleController>>* ___obstacleDidPassAvoidedMarkEvent;

  /// [CompilerGenerated]
  /// @brief Field sliderWasAddedEvent, offset: 0x70, size: 0x8, def value: None
  ::System::Action_2<::GlobalNamespace::SliderData*, ::GlobalNamespace::SliderSpawnData>* ___sliderWasAddedEvent;

  /// [CompilerGenerated]
  /// @brief Field sliderWasSpawnedEvent, offset: 0x78, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* ___sliderWasSpawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field sliderWasDespawnedEvent, offset: 0x80, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::SliderController>>* ___sliderWasDespawnedEvent;

  /// [CompilerGenerated]
  /// @brief Field didHideAllBeatmapObjectsEvent, offset: 0x88, size: 0x8, def value: None
  ::System::Action_1<bool>* ___didHideAllBeatmapObjectsEvent;

  /// @brief Field _allBeatmapObjects, offset: 0x90, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::IBeatmapObjectController*>* ____allBeatmapObjects;

  /// [CompilerGenerated]
  /// @brief Field <spawnHidden>k__BackingField, offset: 0x98, size: 0x1, def value: None
  bool ____spawnHidden_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteWasAddedEvent) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteWasSpawnedEvent) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteWasDespawnedEvent) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteWasMissedEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteWasCutEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteDidStartJumpEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___noteDidStartDissolvingEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___obstacleWasAddedEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___obstacleWasSpawnedEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___obstacleWasDespawnedEvent) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___obstacleDidPassThreeQuartersOfMove2Event) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___obstacleDidPassAvoidedMarkEvent) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___sliderWasAddedEvent) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___sliderWasSpawnedEvent) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___sliderWasDespawnedEvent) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ___didHideAllBeatmapObjectsEvent) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ____allBeatmapObjects) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapObjectManager, ____spawnHidden_k__BackingField) == 0x98, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapObjectManager) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
