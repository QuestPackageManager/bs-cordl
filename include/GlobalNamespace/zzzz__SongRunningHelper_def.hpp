#pragma once
// IWYU pragma private; include "GlobalNamespace/SongRunningHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapCharacteristic_def.hpp"
#include "GlobalNamespace/zzzz__BeatmapDifficulty_def.hpp"
#include "GlobalNamespace/zzzz__GameplayModifiers_def.hpp"
#include "GlobalNamespace/zzzz__PlaymodeOptions_def.hpp"
#include "System/zzzz__Nullable_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SongRunningHelper)
namespace GlobalNamespace {
class AudioTimeSyncController;
}
namespace GlobalNamespace {
struct BeatmapCharacteristic;
}
namespace GlobalNamespace {
struct BeatmapDifficulty;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace GlobalNamespace {
class BeatmapLevelsModel;
}
namespace GlobalNamespace {
class EnvironmentsListModel;
}
namespace GlobalNamespace {
class GameScenesManager;
}
namespace GlobalNamespace {
struct GameplayModifiers_SongSpeed;
}
namespace GlobalNamespace {
class GameplayModifiers;
}
namespace GlobalNamespace {
class ICoroutineStarter;
}
namespace GlobalNamespace {
class ILevelEndActions;
}
namespace GlobalNamespace {
class LevelCompletionResults;
}
namespace GlobalNamespace {
class MenuTransitionsHelper;
}
namespace GlobalNamespace {
class OverrideEnvironmentSettings;
}
namespace GlobalNamespace {
class PauseController;
}
namespace GlobalNamespace {
class PlayerSpecificSettings;
}
namespace GlobalNamespace {
struct PlaymodeOptions;
}
namespace GlobalNamespace {
class PracticeSettings;
}
namespace GlobalNamespace {
class SongRunningHelper_MessageStrings;
}
namespace GlobalNamespace {
struct SongRunningHelper_QueuedSongParams;
}
namespace GlobalNamespace {
class SongRunningHelper__StartLevel_d__14;
}
namespace GlobalNamespace {
class SongRunningHelper__StopWhenTransitionSettles_d__18;
}
namespace GlobalNamespace {
class SongRunningHelper___c__DisplayClass14_0;
}
namespace GlobalNamespace {
class StandardLevelScenesTransitionSetupData;
}
namespace GlobalNamespace {
class __c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class Queue_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
class SongRunningHelper;
}
namespace GlobalNamespace {
class SongRunningHelper_MessageStrings;
}
namespace GlobalNamespace {
class SongRunningHelper__StartLevel_d__14;
}
namespace GlobalNamespace {
class SongRunningHelper__StopWhenTransitionSettles_d__18;
}
namespace GlobalNamespace {
class SongRunningHelper___c__DisplayClass14_0;
}
namespace GlobalNamespace {
class __c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d;
}
namespace GlobalNamespace {
struct SongRunningHelper_QueuedSongParams;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SongRunningHelper*);
MARK_REF_T(::GlobalNamespace::SongRunningHelper_MessageStrings*);
MARK_REF_T(::GlobalNamespace::SongRunningHelper__StartLevel_d__14*);
MARK_REF_T(::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18*);
MARK_REF_T(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0*);
MARK_REF_T(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d*);
MARK_VAL_T(::GlobalNamespace::SongRunningHelper_QueuedSongParams);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongRunningHelper*, "", "SongRunningHelper");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongRunningHelper_MessageStrings*, "", "SongRunningHelper/MessageStrings");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongRunningHelper__StartLevel_d__14*, "", "SongRunningHelper/<StartLevel>d__14");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18*, "", "SongRunningHelper/<StopWhenTransitionSettles>d__18");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0*, "", "SongRunningHelper/<>c__DisplayClass14_0");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d*, "",
                    "SongRunningHelper/<>c__DisplayClass14_0/<<StartLevel>g__WatchPlayDuration|3>d");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongRunningHelper_QueuedSongParams, "", "SongRunningHelper/QueuedSongParams");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongRunningHelper/MessageStrings
class CORDL_TYPE SongRunningHelper_MessageStrings : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongRunningHelper_MessageStrings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper_MessageStrings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongRunningHelper_MessageStrings(SongRunningHelper_MessageStrings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper_MessageStrings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongRunningHelper_MessageStrings(SongRunningHelper_MessageStrings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5709 };

  /// @brief Field kFmtMessagePlayDurationReached offset 0xffffffff size 0x8
  static constexpr ::ConstString kFmtMessagePlayDurationReached{ u"RunSong: -- playDurationSec {0:F1}s reached, stopping level" };

  /// @brief Field kFmtMessageSongAudioPlaying offset 0xffffffff size 0x8
  static constexpr ::ConstString kFmtMessageSongAudioPlaying{ u"RunSong: -- Audio playing (remaining wallclock {0:F1}s)" };

  /// @brief Field kFmtMessageSongStarted offset 0xffffffff size 0x8
  static constexpr ::ConstString kFmtMessageSongStarted{ u"RunSong: Starting song {0}" };

  /// @brief Field kFmtMessageSongsRemaining offset 0xffffffff size 0x8
  static constexpr ::ConstString kFmtMessageSongsRemaining{ u"RunSong: -- There are {0} songs in queue..." };

  /// @brief Field kLogPrefix offset 0xffffffff size 0x8
  static constexpr ::ConstString kLogPrefix{ u"RunSong: " };

  /// @brief Field kMessageQueueFinished offset 0xffffffff size 0x8
  static constexpr ::ConstString kMessageQueueFinished{ u"RunSong: ---Finished the runsong level queue---" };

  /// @brief Field kMessageQueueStarted offset 0xffffffff size 0x8
  static constexpr ::ConstString kMessageQueueStarted{ u"RunSong: ---Starting the runsong level queue---" };

  /// @brief Field kMessageSongFinished offset 0xffffffff size 0x8
  static constexpr ::ConstString kMessageSongFinished{ u"RunSong: -- Finished song" };

  /// @brief Field kMessageSongStarted offset 0xffffffff size 0x8
  static constexpr ::ConstString kMessageSongStarted{ u"RunSong: -- Started song" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::SongRunningHelper_MessageStrings) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [IsReadOnly]
// Dependencies BeatmapCharacteristic, BeatmapDifficulty, GameplayModifiers::SongSpeed, PlaymodeOptions
namespace GlobalNamespace {
// Is value type: true
// CS Name: SongRunningHelper/QueuedSongParams
struct CORDL_TYPE SongRunningHelper_QueuedSongParams {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x5cf4558, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::BeatmapLevel* beatmapLevel, ::GlobalNamespace::OverrideEnvironmentSettings* overrideEnvironmentSettings, ::GlobalNamespace::BeatmapCharacteristic characteristic,
                    ::GlobalNamespace::BeatmapDifficulty difficulty, bool advancedHud, ::GlobalNamespace::GameplayModifiers_SongSpeed songSpeed, ::GlobalNamespace::PlaymodeOptions playmodeOptions,
                    ::StringW recordingRelativePath, bool profileSong, ::StringW reportDescriptor, bool zenMode, bool disablePause,
                    ::System::Action_2<::GlobalNamespace::StandardLevelScenesTransitionSetupData*, ::GlobalNamespace::LevelCompletionResults*>* songFinishedCallback, float_t startTimeSec,
                    bool clearNotesOnStart, float_t playDurationSec);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SongRunningHelper_QueuedSongParams();

  // Ctor Parameters [CppParam { name: "beatmapLevel", ty: "::GlobalNamespace::BeatmapLevel*", modifiers: "", def_value: None, comment: None }, CppParam { name: "overrideEnvironmentSettings", ty:
  // "::GlobalNamespace::OverrideEnvironmentSettings*", modifiers: "", def_value: None, comment: None }, CppParam { name: "difficulty", ty: "::GlobalNamespace::BeatmapDifficulty", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "characteristic", ty: "::GlobalNamespace::BeatmapCharacteristic", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "advancedHud", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "songSpeed", ty: "::GlobalNamespace::GameplayModifiers_SongSpeed", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "playmodeOptions", ty: "::GlobalNamespace::PlaymodeOptions", modifiers: "", def_value: None, comment: None }, CppParam { name: "recordingRelativePath", ty:
  // "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "profileSong", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "reportDescriptor", ty:
  // "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "songFinishedCallback", ty:
  // "::System::Action_2<::GlobalNamespace::StandardLevelScenesTransitionSetupData*,::GlobalNamespace::LevelCompletionResults*>*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "zenMode", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "disablePause", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "startTimeSec", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "clearNotesOnStart", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "playDurationSec", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr SongRunningHelper_QueuedSongParams(::GlobalNamespace::BeatmapLevel* beatmapLevel, ::GlobalNamespace::OverrideEnvironmentSettings* overrideEnvironmentSettings,
                                               ::GlobalNamespace::BeatmapDifficulty difficulty, ::GlobalNamespace::BeatmapCharacteristic characteristic, bool advancedHud,
                                               ::GlobalNamespace::GameplayModifiers_SongSpeed songSpeed, ::GlobalNamespace::PlaymodeOptions playmodeOptions, ::StringW recordingRelativePath,
                                               bool profileSong, ::StringW reportDescriptor,
                                               ::System::Action_2<::GlobalNamespace::StandardLevelScenesTransitionSetupData*, ::GlobalNamespace::LevelCompletionResults*>* songFinishedCallback,
                                               bool zenMode, bool disablePause, float_t startTimeSec, bool clearNotesOnStart, float_t playDurationSec) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5710 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x58 };

  /// @brief Field beatmapLevel, offset: 0x0, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* beatmapLevel;

  /// @brief Field overrideEnvironmentSettings, offset: 0x8, size: 0x8, def value: None
  ::GlobalNamespace::OverrideEnvironmentSettings* overrideEnvironmentSettings;

  /// @brief Field difficulty, offset: 0x10, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapDifficulty difficulty;

  /// @brief Field characteristic, offset: 0x14, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapCharacteristic characteristic;

  /// @brief Field advancedHud, offset: 0x18, size: 0x1, def value: None
  bool advancedHud;

  /// @brief Field songSpeed, offset: 0x1c, size: 0x4, def value: None
  ::GlobalNamespace::GameplayModifiers_SongSpeed songSpeed;

  /// @brief Field playmodeOptions, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::PlaymodeOptions playmodeOptions;

  /// @brief Field recordingRelativePath, offset: 0x28, size: 0x8, def value: None
  ::StringW recordingRelativePath;

  /// @brief Field profileSong, offset: 0x30, size: 0x1, def value: None
  bool profileSong;

  /// @brief Field reportDescriptor, offset: 0x38, size: 0x8, def value: None
  ::StringW reportDescriptor;

  /// @brief Field songFinishedCallback, offset: 0x40, size: 0x8, def value: None
  ::System::Action_2<::GlobalNamespace::StandardLevelScenesTransitionSetupData*, ::GlobalNamespace::LevelCompletionResults*>* songFinishedCallback;

  /// @brief Field zenMode, offset: 0x48, size: 0x1, def value: None
  bool zenMode;

  /// @brief Field disablePause, offset: 0x49, size: 0x1, def value: None
  bool disablePause;

  /// @brief Field startTimeSec, offset: 0x4c, size: 0x4, def value: None
  float_t startTimeSec;

  /// @brief Field clearNotesOnStart, offset: 0x50, size: 0x1, def value: None
  bool clearNotesOnStart;

  /// @brief Field playDurationSec, offset: 0x54, size: 0x4, def value: None
  float_t playDurationSec;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, beatmapLevel) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, overrideEnvironmentSettings) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, difficulty) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, characteristic) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, advancedHud) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, songSpeed) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, playmodeOptions) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, recordingRelativePath) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, profileSong) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, reportDescriptor) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, songFinishedCallback) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, zenMode) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, disablePause) == 0x49, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, startTimeSec) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, clearNotesOnStart) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper_QueuedSongParams, playDurationSec) == 0x54, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongRunningHelper_QueuedSongParams) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongRunningHelper/<>c__DisplayClass14_0/<<StartLevel>g__WatchPlayDuration|3>d
class CORDL_TYPE __c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* __4__this;

  /// @brief Field <targetSongTime>5__2, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__targetSongTime_5__2, put = __cordl_internal_set__targetSongTime_5__2)) float_t _targetSongTime_5__2;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5cf4fd4, size 0x378, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5cf5378, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5cf5380, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5cf53b8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5cf4fb8, size 0x1c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* const& __cordl_internal_get___4__this() const;

  constexpr ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0*& __cordl_internal_get___4__this();

  constexpr float_t const& __cordl_internal_get__targetSongTime_5__2() const;

  constexpr float_t& __cordl_internal_get__targetSongTime_5__2();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* value);

  constexpr void __cordl_internal_set__targetSongTime_5__2(float_t value);

  /// @brief Method <>m__Finally1, addr 0x5cf534c, size 0x2c, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5cf4fb0, size 0x8, virtual false, abstract: false, final false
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
  constexpr __c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d();

public:
  // Ctor Parameters [CppParam { name: "", ty: "__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  __c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d(__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  __c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d(__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5711 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* _____4__this;

  /// @brief Field <targetSongTime>5__2, offset: 0x28, size: 0x4, def value: None
  float_t ____targetSongTime_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d, ____targetSongTime_5__2) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies SongRunningHelper::QueuedSongParams, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongRunningHelper/<>c__DisplayClass14_0
class CORDL_TYPE SongRunningHelper___c__DisplayClass14_0 : public ::System::Object {
public:
  // Declarations
  using __StartLevel_g__WatchPlayDuration_3_d = ::GlobalNamespace::__c__DisplayClass14_0_SongRunningHelper___StartLevel_g__WatchPlayDuration_3_d;

  /// @brief Field <>4__this, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::GlobalNamespace::SongRunningHelper* __4__this;

  /// @brief Field audioPlayingLogged, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_audioPlayingLogged, put = __cordl_internal_set_audioPlayingLogged)) bool audioPlayingLogged;

  /// @brief Field audioTimeSyncController, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_audioTimeSyncController, put = __cordl_internal_set_audioTimeSyncController)) ::UnityW<::GlobalNamespace::AudioTimeSyncController>
      audioTimeSyncController;

  /// @brief Field levelEndActions, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_levelEndActions, put = __cordl_internal_set_levelEndActions)) ::GlobalNamespace::ILevelEndActions* levelEndActions;

  /// @brief Field levelEndedHandled, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get_levelEndedHandled, put = __cordl_internal_set_levelEndedHandled)) bool levelEndedHandled;

  /// @brief Field modifiers, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_modifiers, put = __cordl_internal_set_modifiers)) ::GlobalNamespace::GameplayModifiers* modifiers;

  /// @brief Field pauseController, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_pauseController, put = __cordl_internal_set_pauseController)) ::UnityW<::GlobalNamespace::PauseController> pauseController;

  /// @brief Field queuedSongParams, offset 0x38, size 0x58
  __declspec(property(get = __cordl_internal_get_queuedSongParams, put = __cordl_internal_set_queuedSongParams)) ::GlobalNamespace::SongRunningHelper_QueuedSongParams queuedSongParams;

  static inline ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* New_ctor();

  /// @brief Method <StartLevel>g__HandleLevelDidFinishCallback|0, addr 0x5cf45b4, size 0x440, virtual false, abstract: false, final false
  inline void _StartLevel_g__HandleLevelDidFinishCallback_0(::GlobalNamespace::StandardLevelScenesTransitionSetupData* standardLevelScenesTransition,
                                                            ::GlobalNamespace::LevelCompletionResults* results);

  /// @brief Method <StartLevel>g__HandleLevelEnded|2, addr 0x5cf4c24, size 0x338, virtual false, abstract: false, final false
  inline void _StartLevel_g__HandleLevelEnded_2();

  /// @brief Method <StartLevel>g__HandleStateChanged|1, addr 0x5cf49f4, size 0x230, virtual false, abstract: false, final false
  inline void _StartLevel_g__HandleStateChanged_1();

  /// [IteratorStateMachine(typeof(SongRunningHelper::<>c__DisplayClass14_0::<<StartLevel>g__WatchPlayDuration|3>d))]
  /// @brief Method <StartLevel>g__WatchPlayDuration|3, addr 0x5cf4f5c, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* _StartLevel_g__WatchPlayDuration_3();

  constexpr ::GlobalNamespace::SongRunningHelper* const& __cordl_internal_get___4__this() const;

  constexpr ::GlobalNamespace::SongRunningHelper*& __cordl_internal_get___4__this();

  constexpr bool const& __cordl_internal_get_audioPlayingLogged() const;

  constexpr bool& __cordl_internal_get_audioPlayingLogged();

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController> const& __cordl_internal_get_audioTimeSyncController() const;

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController>& __cordl_internal_get_audioTimeSyncController();

  constexpr ::GlobalNamespace::ILevelEndActions* const& __cordl_internal_get_levelEndActions() const;

  constexpr ::GlobalNamespace::ILevelEndActions*& __cordl_internal_get_levelEndActions();

  constexpr bool const& __cordl_internal_get_levelEndedHandled() const;

  constexpr bool& __cordl_internal_get_levelEndedHandled();

  constexpr ::GlobalNamespace::GameplayModifiers* const& __cordl_internal_get_modifiers() const;

  constexpr ::GlobalNamespace::GameplayModifiers*& __cordl_internal_get_modifiers();

  constexpr ::UnityW<::GlobalNamespace::PauseController> const& __cordl_internal_get_pauseController() const;

  constexpr ::UnityW<::GlobalNamespace::PauseController>& __cordl_internal_get_pauseController();

  constexpr ::GlobalNamespace::SongRunningHelper_QueuedSongParams const& __cordl_internal_get_queuedSongParams() const;

  constexpr ::GlobalNamespace::SongRunningHelper_QueuedSongParams& __cordl_internal_get_queuedSongParams();

  constexpr void __cordl_internal_set___4__this(::GlobalNamespace::SongRunningHelper* value);

  constexpr void __cordl_internal_set_audioPlayingLogged(bool value);

  constexpr void __cordl_internal_set_audioTimeSyncController(::UnityW<::GlobalNamespace::AudioTimeSyncController> value);

  constexpr void __cordl_internal_set_levelEndActions(::GlobalNamespace::ILevelEndActions* value);

  constexpr void __cordl_internal_set_levelEndedHandled(bool value);

  constexpr void __cordl_internal_set_modifiers(::GlobalNamespace::GameplayModifiers* value);

  constexpr void __cordl_internal_set_pauseController(::UnityW<::GlobalNamespace::PauseController> value);

  constexpr void __cordl_internal_set_queuedSongParams(::GlobalNamespace::SongRunningHelper_QueuedSongParams value);

  /// @brief Method .ctor, addr 0x5cf45b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongRunningHelper___c__DisplayClass14_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper___c__DisplayClass14_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongRunningHelper___c__DisplayClass14_0(SongRunningHelper___c__DisplayClass14_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper___c__DisplayClass14_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongRunningHelper___c__DisplayClass14_0(SongRunningHelper___c__DisplayClass14_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5712 };

  /// @brief Field <>4__this, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::SongRunningHelper* _____4__this;

  /// @brief Field audioPlayingLogged, offset: 0x18, size: 0x1, def value: None
  bool ___audioPlayingLogged;

  /// @brief Field audioTimeSyncController, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AudioTimeSyncController> ___audioTimeSyncController;

  /// @brief Field modifiers, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::GameplayModifiers* ___modifiers;

  /// @brief Field levelEndedHandled, offset: 0x30, size: 0x1, def value: None
  bool ___levelEndedHandled;

  /// @brief Field queuedSongParams, offset: 0x38, size: 0x58, def value: None
  ::GlobalNamespace::SongRunningHelper_QueuedSongParams ___queuedSongParams;

  /// @brief Field pauseController, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PauseController> ___pauseController;

  /// @brief Field levelEndActions, offset: 0x98, size: 0x8, def value: None
  ::GlobalNamespace::ILevelEndActions* ___levelEndActions;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, _____4__this) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___audioPlayingLogged) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___audioTimeSyncController) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___modifiers) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___levelEndedHandled) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___queuedSongParams) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___pauseController) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0, ___levelEndActions) == 0x98, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies SongRunningHelper::QueuedSongParams, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongRunningHelper/<StartLevel>d__14
class CORDL_TYPE SongRunningHelper__StartLevel_d__14 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::GlobalNamespace::SongRunningHelper* __4__this;

  /// @brief Field <>8__1, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get___8__1, put = __cordl_internal_set___8__1)) ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* __8__1;

  /// @brief Field <playerSpecificSettings>5__2, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__playerSpecificSettings_5__2,
                      put = __cordl_internal_set__playerSpecificSettings_5__2)) ::GlobalNamespace::PlayerSpecificSettings* _playerSpecificSettings_5__2;

  /// @brief Field <practiceSettings>5__3, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__practiceSettings_5__3, put = __cordl_internal_set__practiceSettings_5__3)) ::GlobalNamespace::PracticeSettings* _practiceSettings_5__3;

  /// @brief Field queuedSongParams, offset 0x28, size 0x58
  __declspec(property(get = __cordl_internal_get_queuedSongParams, put = __cordl_internal_set_queuedSongParams)) ::GlobalNamespace::SongRunningHelper_QueuedSongParams queuedSongParams;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5cf53c4, size 0xaa4, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::SongRunningHelper__StartLevel_d__14* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5cf5e68, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5cf5e70, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5cf5ea8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5cf53c0, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::GlobalNamespace::SongRunningHelper* const& __cordl_internal_get___4__this() const;

  constexpr ::GlobalNamespace::SongRunningHelper*& __cordl_internal_get___4__this();

  constexpr ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* const& __cordl_internal_get___8__1() const;

  constexpr ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0*& __cordl_internal_get___8__1();

  constexpr ::GlobalNamespace::PlayerSpecificSettings* const& __cordl_internal_get__playerSpecificSettings_5__2() const;

  constexpr ::GlobalNamespace::PlayerSpecificSettings*& __cordl_internal_get__playerSpecificSettings_5__2();

  constexpr ::GlobalNamespace::PracticeSettings* const& __cordl_internal_get__practiceSettings_5__3() const;

  constexpr ::GlobalNamespace::PracticeSettings*& __cordl_internal_get__practiceSettings_5__3();

  constexpr ::GlobalNamespace::SongRunningHelper_QueuedSongParams const& __cordl_internal_get_queuedSongParams() const;

  constexpr ::GlobalNamespace::SongRunningHelper_QueuedSongParams& __cordl_internal_get_queuedSongParams();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::GlobalNamespace::SongRunningHelper* value);

  constexpr void __cordl_internal_set___8__1(::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* value);

  constexpr void __cordl_internal_set__playerSpecificSettings_5__2(::GlobalNamespace::PlayerSpecificSettings* value);

  constexpr void __cordl_internal_set__practiceSettings_5__3(::GlobalNamespace::PracticeSettings* value);

  constexpr void __cordl_internal_set_queuedSongParams(::GlobalNamespace::SongRunningHelper_QueuedSongParams value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5cf42c4, size 0x8, virtual false, abstract: false, final false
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
  constexpr SongRunningHelper__StartLevel_d__14();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper__StartLevel_d__14", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongRunningHelper__StartLevel_d__14(SongRunningHelper__StartLevel_d__14&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper__StartLevel_d__14", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongRunningHelper__StartLevel_d__14(SongRunningHelper__StartLevel_d__14 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5713 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::SongRunningHelper* _____4__this;

  /// @brief Field queuedSongParams, offset: 0x28, size: 0x58, def value: None
  ::GlobalNamespace::SongRunningHelper_QueuedSongParams ___queuedSongParams;

  /// @brief Field <>8__1, offset: 0x80, size: 0x8, def value: None
  ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0* _____8__1;

  /// @brief Field <playerSpecificSettings>5__2, offset: 0x88, size: 0x8, def value: None
  ::GlobalNamespace::PlayerSpecificSettings* ____playerSpecificSettings_5__2;

  /// @brief Field <practiceSettings>5__3, offset: 0x90, size: 0x8, def value: None
  ::GlobalNamespace::PracticeSettings* ____practiceSettings_5__3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, ___queuedSongParams) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, _____8__1) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, ____playerSpecificSettings_5__2) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14, ____practiceSettings_5__3) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongRunningHelper__StartLevel_d__14) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongRunningHelper/<StopWhenTransitionSettles>d__18
class CORDL_TYPE SongRunningHelper__StopWhenTransitionSettles_d__18 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::GlobalNamespace::SongRunningHelper* __4__this;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5cf5ee4, size 0x238, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5cf613c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5cf6144, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5cf617c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5cf5eb0, size 0x34, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::GlobalNamespace::SongRunningHelper* const& __cordl_internal_get___4__this() const;

  constexpr ::GlobalNamespace::SongRunningHelper*& __cordl_internal_get___4__this();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::GlobalNamespace::SongRunningHelper* value);

  /// @brief Method <>m__Finally1, addr 0x5cf611c, size 0x20, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5cf44dc, size 0x8, virtual false, abstract: false, final false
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
  constexpr SongRunningHelper__StopWhenTransitionSettles_d__18();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper__StopWhenTransitionSettles_d__18", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongRunningHelper__StopWhenTransitionSettles_d__18(SongRunningHelper__StopWhenTransitionSettles_d__18&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper__StopWhenTransitionSettles_d__18", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongRunningHelper__StopWhenTransitionSettles_d__18(SongRunningHelper__StopWhenTransitionSettles_d__18 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5714 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::SongRunningHelper* _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18, _____4__this) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [UsedImplicitly]
// Dependencies SongRunningHelper::QueuedSongParams, System.Nullable`1<T>, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongRunningHelper
class CORDL_TYPE SongRunningHelper : public ::System::Object {
public:
  // Declarations
  using MessageStrings = ::GlobalNamespace::SongRunningHelper_MessageStrings;

  using QueuedSongParams = ::GlobalNamespace::SongRunningHelper_QueuedSongParams;

  using _StartLevel_d__14 = ::GlobalNamespace::SongRunningHelper__StartLevel_d__14;

  using _StopWhenTransitionSettles_d__18 = ::GlobalNamespace::SongRunningHelper__StopWhenTransitionSettles_d__18;

  using __c__DisplayClass14_0 = ::GlobalNamespace::SongRunningHelper___c__DisplayClass14_0;

  /// @brief Field _beatmapLevels, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevels, put = __cordl_internal_set__beatmapLevels)) ::GlobalNamespace::BeatmapLevelsModel* _beatmapLevels;

  /// @brief Field _coroutineStarter, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__coroutineStarter, put = __cordl_internal_set__coroutineStarter)) ::GlobalNamespace::ICoroutineStarter* _coroutineStarter;

  /// @brief Field _current, offset 0x40, size 0x60
  __declspec(property(get = __cordl_internal_get__current, put = __cordl_internal_set__current)) ::System::Nullable_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams> _current;

  /// @brief Field _environmentsListModel, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentsListModel, put = __cordl_internal_set__environmentsListModel)) ::GlobalNamespace::EnvironmentsListModel* _environmentsListModel;

  /// @brief Field _gameScenesManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__gameScenesManager, put = __cordl_internal_set__gameScenesManager)) ::UnityW<::GlobalNamespace::GameScenesManager> _gameScenesManager;

  /// @brief Field _isStopPending, offset 0xa0, size 0x1
  __declspec(property(get = __cordl_internal_get__isStopPending, put = __cordl_internal_set__isStopPending)) bool _isStopPending;

  /// @brief Field _menuTransitionsHelper, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__menuTransitionsHelper, put = __cordl_internal_set__menuTransitionsHelper)) ::GlobalNamespace::MenuTransitionsHelper* _menuTransitionsHelper;

  /// @brief Field _playQueue, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__playQueue,
                      put = __cordl_internal_set__playQueue)) ::System::Collections::Generic::Queue_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams>* _playQueue;

  __declspec(property(get = get_areSongsRunning)) bool areSongsRunning;

  /// @brief Method EnqueueLevel, addr 0x5cf401c, size 0x230, virtual false, abstract: false, final false
  inline bool EnqueueLevel(::GlobalNamespace::SongRunningHelper_QueuedSongParams queuedSongParams);

  /// @brief Method FindBeatmapLevelPackBeatmaps, addr 0x5cf3e00, size 0x21c, virtual false, abstract: false, final false
  inline ::ArrayW<::GlobalNamespace::BeatmapLevel*> FindBeatmapLevelPackBeatmaps(::StringW packId, bool ignoreCase);

  /// @brief Method HandlePauseControllerCanPause, addr 0x5cf42cc, size 0x1c, virtual false, abstract: false, final false
  inline void HandlePauseControllerCanPause(::System::Action_1<bool>* canPause);

  static inline ::GlobalNamespace::SongRunningHelper* New_ctor();

  /// [IteratorStateMachine(typeof(SongRunningHelper::<StartLevel>d__14))]
  /// @brief Method StartLevel, addr 0x5cf424c, size 0x78, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* StartLevel(::GlobalNamespace::SongRunningHelper_QueuedSongParams queuedSongParams);

  /// @brief Method StopAllLevels, addr 0x5cf42e8, size 0x128, virtual false, abstract: false, final false
  inline void StopAllLevels();

  /// [IteratorStateMachine(typeof(SongRunningHelper::<StopWhenTransitionSettles>d__18))]
  /// @brief Method StopWhenTransitionSettles, addr 0x5cf4410, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* StopWhenTransitionSettles();

  /// @brief Method TrySkipCurrentLevel, addr 0x5cf4464, size 0x78, virtual false, abstract: false, final false
  inline bool TrySkipCurrentLevel();

  constexpr ::GlobalNamespace::BeatmapLevelsModel* const& __cordl_internal_get__beatmapLevels() const;

  constexpr ::GlobalNamespace::BeatmapLevelsModel*& __cordl_internal_get__beatmapLevels();

  constexpr ::GlobalNamespace::ICoroutineStarter* const& __cordl_internal_get__coroutineStarter() const;

  constexpr ::GlobalNamespace::ICoroutineStarter*& __cordl_internal_get__coroutineStarter();

  constexpr ::System::Nullable_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams> const& __cordl_internal_get__current() const;

  constexpr ::System::Nullable_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams>& __cordl_internal_get__current();

  constexpr ::GlobalNamespace::EnvironmentsListModel* const& __cordl_internal_get__environmentsListModel() const;

  constexpr ::GlobalNamespace::EnvironmentsListModel*& __cordl_internal_get__environmentsListModel();

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager> const& __cordl_internal_get__gameScenesManager() const;

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager>& __cordl_internal_get__gameScenesManager();

  constexpr bool const& __cordl_internal_get__isStopPending() const;

  constexpr bool& __cordl_internal_get__isStopPending();

  constexpr ::GlobalNamespace::MenuTransitionsHelper* const& __cordl_internal_get__menuTransitionsHelper() const;

  constexpr ::GlobalNamespace::MenuTransitionsHelper*& __cordl_internal_get__menuTransitionsHelper();

  constexpr ::System::Collections::Generic::Queue_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams>* const& __cordl_internal_get__playQueue() const;

  constexpr ::System::Collections::Generic::Queue_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams>*& __cordl_internal_get__playQueue();

  constexpr void __cordl_internal_set__beatmapLevels(::GlobalNamespace::BeatmapLevelsModel* value);

  constexpr void __cordl_internal_set__coroutineStarter(::GlobalNamespace::ICoroutineStarter* value);

  constexpr void __cordl_internal_set__current(::System::Nullable_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams> value);

  constexpr void __cordl_internal_set__environmentsListModel(::GlobalNamespace::EnvironmentsListModel* value);

  constexpr void __cordl_internal_set__gameScenesManager(::UnityW<::GlobalNamespace::GameScenesManager> value);

  constexpr void __cordl_internal_set__isStopPending(bool value);

  constexpr void __cordl_internal_set__menuTransitionsHelper(::GlobalNamespace::MenuTransitionsHelper* value);

  constexpr void __cordl_internal_set__playQueue(::System::Collections::Generic::Queue_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams>* value);

  /// @brief Method .ctor, addr 0x5cf44e4, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_areSongsRunning, addr 0x5cf3dbc, size 0x44, virtual false, abstract: false, final false
  inline bool get_areSongsRunning();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongRunningHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongRunningHelper(SongRunningHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongRunningHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongRunningHelper(SongRunningHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5715 };

  /// [Inject]
  /// @brief Field _menuTransitionsHelper, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::MenuTransitionsHelper* ____menuTransitionsHelper;

  /// [Inject]
  /// @brief Field _beatmapLevels, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevelsModel* ____beatmapLevels;

  /// [Inject]
  /// @brief Field _environmentsListModel, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentsListModel* ____environmentsListModel;

  /// [Inject]
  /// @brief Field _gameScenesManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameScenesManager> ____gameScenesManager;

  /// [Inject]
  /// @brief Field _coroutineStarter, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::ICoroutineStarter* ____coroutineStarter;

  /// @brief Field _playQueue, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::Queue_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams>* ____playQueue;

  /// @brief Field _current, offset: 0x40, size: 0x60, def value: None
  ::System::Nullable_1<::GlobalNamespace::SongRunningHelper_QueuedSongParams> ____current;

  /// @brief Field _isStopPending, offset: 0xa0, size: 0x1, def value: None
  bool ____isStopPending;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____menuTransitionsHelper) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____beatmapLevels) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____environmentsListModel) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____gameScenesManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____coroutineStarter) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____playQueue) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____current) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongRunningHelper, ____isStopPending) == 0xa0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongRunningHelper) == 0xa8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
