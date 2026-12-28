#pragma once
// IWYU pragma private; include "GlobalNamespace/SongPreviewPlayer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__AudioPlayerBase_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(SongPreviewPlayer)
namespace GlobalNamespace {
class AudioManager;
}
namespace GlobalNamespace {
class GameScenesManager;
}
namespace GlobalNamespace {
class SettingsManager;
}
namespace GlobalNamespace {
class SongPreviewPlayer_AudioSourceParams;
}
namespace GlobalNamespace {
class SongPreviewPlayer_AudioSourceVolumeController;
}
namespace GlobalNamespace {
class SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections {
class IEnumerator;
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
namespace UnityEngine {
class AudioClip;
}
namespace UnityEngine {
class AudioSource;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class SongPreviewPlayer;
}
namespace GlobalNamespace {
class SongPreviewPlayer_AudioSourceParams;
}
namespace GlobalNamespace {
class SongPreviewPlayer_AudioSourceVolumeController;
}
namespace GlobalNamespace {
class SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SongPreviewPlayer*);
MARK_REF_T(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams*);
MARK_REF_T(::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*);
MARK_REF_T(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongPreviewPlayer*, "", "SongPreviewPlayer");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams*, "", "SongPreviewPlayer/AudioSourceParams");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*, "", "SongPreviewPlayer/AudioSourceVolumeController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29*, "", "SongPreviewPlayer/<CrossFadeAfterDelayCoroutine>d__29");
// Dependencies System.Object, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongPreviewPlayer/AudioSourceParams
class CORDL_TYPE SongPreviewPlayer_AudioSourceParams : public ::System::Object {
public:
  // Declarations
  /// @brief Field _position, offset 0x10, size 0xc
  __declspec(property(get = __cordl_internal_get__position, put = __cordl_internal_set__position)) ::UnityEngine::Vector3 _position;

  /// @brief Field _reverbZoneMix, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__reverbZoneMix, put = __cordl_internal_set__reverbZoneMix)) float_t _reverbZoneMix;

  /// @brief Field _spatialBlend, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__spatialBlend, put = __cordl_internal_set__spatialBlend)) float_t _spatialBlend;

  /// @brief Field _spread, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__spread, put = __cordl_internal_set__spread)) float_t _spread;

  __declspec(property(get = get_position)) ::UnityEngine::Vector3 position;

  __declspec(property(get = get_reverbZoneMix)) float_t reverbZoneMix;

  __declspec(property(get = get_spatialBlend)) float_t spatialBlend;

  __declspec(property(get = get_spread)) float_t spread;

  static inline ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* New_ctor();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__position() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__position();

  constexpr float_t const& __cordl_internal_get__reverbZoneMix() const;

  constexpr float_t& __cordl_internal_get__reverbZoneMix();

  constexpr float_t const& __cordl_internal_get__spatialBlend() const;

  constexpr float_t& __cordl_internal_get__spatialBlend();

  constexpr float_t const& __cordl_internal_get__spread() const;

  constexpr float_t& __cordl_internal_get__spread();

  constexpr void __cordl_internal_set__position(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__reverbZoneMix(float_t value);

  constexpr void __cordl_internal_set__spatialBlend(float_t value);

  constexpr void __cordl_internal_set__spread(float_t value);

  /// @brief Method .ctor, addr 0x5cf2b60, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_position, addr 0x5cf2b3c, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_position();

  /// @brief Method get_reverbZoneMix, addr 0x5cf2b48, size 0x8, virtual false, abstract: false, final false
  inline float_t get_reverbZoneMix();

  /// @brief Method get_spatialBlend, addr 0x5cf2b50, size 0x8, virtual false, abstract: false, final false
  inline float_t get_spatialBlend();

  /// @brief Method get_spread, addr 0x5cf2b58, size 0x8, virtual false, abstract: false, final false
  inline float_t get_spread();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongPreviewPlayer_AudioSourceParams();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer_AudioSourceParams", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongPreviewPlayer_AudioSourceParams(SongPreviewPlayer_AudioSourceParams&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer_AudioSourceParams", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongPreviewPlayer_AudioSourceParams(SongPreviewPlayer_AudioSourceParams const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5700 };

  /// [SerializeField]
  /// @brief Field _position, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____position;

  /// [SerializeField]
  /// [Range(0, 1.1)]
  /// @brief Field _reverbZoneMix, offset: 0x1c, size: 0x4, def value: None
  float_t ____reverbZoneMix;

  /// [SerializeField]
  /// [Range(0, 1)]
  /// @brief Field _spatialBlend, offset: 0x20, size: 0x4, def value: None
  float_t ____spatialBlend;

  /// [SerializeField]
  /// [Range(0, 360)]
  /// @brief Field _spread, offset: 0x24, size: 0x4, def value: None
  float_t ____spread;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams, ____position) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams, ____reverbZoneMix) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams, ____spatialBlend) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams, ____spread) == 0x24, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongPreviewPlayer/AudioSourceVolumeController
class CORDL_TYPE SongPreviewPlayer_AudioSourceVolumeController : public ::System::Object {
public:
  // Declarations
  /// @brief Field <maxVolume>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__maxVolume_k__BackingField, put = __cordl_internal_set__maxVolume_k__BackingField)) float_t _maxVolume_k__BackingField;

  /// @brief Field _volume, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__volume, put = __cordl_internal_set__volume)) float_t _volume;

  /// @brief Field audioSource, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_audioSource, put = __cordl_internal_set_audioSource)) ::UnityW<::UnityEngine::AudioSource> audioSource;

  __declspec(property(get = get_maxVolume, put = set_maxVolume)) float_t maxVolume;

  __declspec(property(get = get_volume, put = set_volume)) float_t volume;

  static inline ::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController* New_ctor(::UnityEngine::AudioSource* audioSource);

  constexpr float_t const& __cordl_internal_get__maxVolume_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__maxVolume_k__BackingField();

  constexpr float_t const& __cordl_internal_get__volume() const;

  constexpr float_t& __cordl_internal_get__volume();

  constexpr ::UnityW<::UnityEngine::AudioSource> const& __cordl_internal_get_audioSource() const;

  constexpr ::UnityW<::UnityEngine::AudioSource>& __cordl_internal_get_audioSource();

  constexpr void __cordl_internal_set__maxVolume_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__volume(float_t value);

  constexpr void __cordl_internal_set_audioSource(::UnityW<::UnityEngine::AudioSource> value);

  /// @brief Method .ctor, addr 0x5cf1c90, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::AudioSource* audioSource);

  /// [CompilerGenerated]
  /// @brief Method get_maxVolume, addr 0x5cf2b6c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_maxVolume();

  /// @brief Method get_volume, addr 0x5cf2b64, size 0x8, virtual false, abstract: false, final false
  inline float_t get_volume();

  /// [CompilerGenerated]
  /// @brief Method set_maxVolume, addr 0x5cf2b74, size 0x8, virtual false, abstract: false, final false
  inline void set_maxVolume(float_t value);

  /// @brief Method set_volume, addr 0x5cf2234, size 0x30, virtual false, abstract: false, final false
  inline void set_volume(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongPreviewPlayer_AudioSourceVolumeController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer_AudioSourceVolumeController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongPreviewPlayer_AudioSourceVolumeController(SongPreviewPlayer_AudioSourceVolumeController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer_AudioSourceVolumeController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongPreviewPlayer_AudioSourceVolumeController(SongPreviewPlayer_AudioSourceVolumeController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5701 };

  /// @brief Field audioSource, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioSource> ___audioSource;

  /// [CompilerGenerated]
  /// @brief Field <maxVolume>k__BackingField, offset: 0x18, size: 0x4, def value: None
  float_t ____maxVolume_k__BackingField;

  /// @brief Field _volume, offset: 0x1c, size: 0x4, def value: None
  float_t ____volume;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController, ___audioSource) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController, ____maxVolume_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController, ____volume) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongPreviewPlayer/<CrossFadeAfterDelayCoroutine>d__29
class CORDL_TYPE SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::SongPreviewPlayer> __4__this;

  /// @brief Field delay, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_delay, put = __cordl_internal_set_delay)) float_t delay;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5cf2b80, size 0xa4, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5cf2c24, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5cf2c2c, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5cf2c64, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5cf2b7c, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::SongPreviewPlayer> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::SongPreviewPlayer>& __cordl_internal_get___4__this();

  constexpr float_t const& __cordl_internal_get_delay() const;

  constexpr float_t& __cordl_internal_get_delay();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::SongPreviewPlayer> value);

  constexpr void __cordl_internal_set_delay(float_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5cf1e64, size 0x8, virtual false, abstract: false, final false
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
  constexpr SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29(SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29(SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5702 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field delay, offset: 0x20, size: 0x4, def value: None
  float_t ___delay;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SongPreviewPlayer> _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29, ___delay) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29, _____4__this) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies AudioPlayerBase, SongPreviewPlayer::AudioSourceVolumeController
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongPreviewPlayer
class CORDL_TYPE SongPreviewPlayer : public ::GlobalNamespace::AudioPlayerBase {
public:
  // Declarations
  using AudioSourceParams = ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams;

  using AudioSourceVolumeController = ::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController;

  using _CrossFadeAfterDelayCoroutine_d__29 = ::GlobalNamespace::SongPreviewPlayer__CrossFadeAfterDelayCoroutine_d__29;

  /// @brief Field _activeChannel, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get__activeChannel, put = __cordl_internal_set__activeChannel)) int32_t _activeChannel;

  /// @brief Field _audioManager, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__audioManager, put = __cordl_internal_set__audioManager)) ::GlobalNamespace::AudioManager* _audioManager;

  /// @brief Field _audioSourceControllers, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__audioSourceControllers,
                      put = __cordl_internal_set__audioSourceControllers)) ::ArrayW<::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*>
      _audioSourceControllers;

  /// @brief Field _audioSourcePrefab, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__audioSourcePrefab, put = __cordl_internal_set__audioSourcePrefab)) ::UnityW<::UnityEngine::AudioSource> _audioSourcePrefab;

  /// @brief Field _channelToFadeOutCallbackDictionary, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__channelToFadeOutCallbackDictionary,
                      put = __cordl_internal_set__channelToFadeOutCallbackDictionary)) ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Action*>* _channelToFadeOutCallbackDictionary;

  /// @brief Field _channelsCount, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__channelsCount, put = __cordl_internal_set__channelsCount)) int32_t _channelsCount;

  /// @brief Field _crossFadeToAnotherSongSpeed, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__crossFadeToAnotherSongSpeed, put = __cordl_internal_set__crossFadeToAnotherSongSpeed)) float_t _crossFadeToAnotherSongSpeed;

  /// @brief Field _crossFadeToDefaultSpeed, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__crossFadeToDefaultSpeed, put = __cordl_internal_set__crossFadeToDefaultSpeed)) float_t _crossFadeToDefaultSpeed;

  /// @brief Field _defaultAudioClip, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__defaultAudioClip, put = __cordl_internal_set__defaultAudioClip)) ::UnityW<::UnityEngine::AudioClip> _defaultAudioClip;

  /// @brief Field _defaultAudioSourceParams, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__defaultAudioSourceParams,
                      put = __cordl_internal_set__defaultAudioSourceParams)) ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* _defaultAudioSourceParams;

  /// @brief Field _fadeInSpeed, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__fadeInSpeed, put = __cordl_internal_set__fadeInSpeed)) float_t _fadeInSpeed;

  /// @brief Field _fadeSpeed, offset 0x88, size 0x4
  __declspec(property(get = __cordl_internal_get__fadeSpeed, put = __cordl_internal_set__fadeSpeed)) float_t _fadeSpeed;

  /// @brief Field _gameScenesManager, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__gameScenesManager, put = __cordl_internal_set__gameScenesManager)) ::UnityW<::GlobalNamespace::GameScenesManager> _gameScenesManager;

  /// @brief Field _isActiveChannelPaused, offset 0x8c, size 0x1
  __declspec(property(get = __cordl_internal_get__isActiveChannelPaused, put = __cordl_internal_set__isActiveChannelPaused)) bool _isActiveChannelPaused;

  /// @brief Field _othersAudioSourceParams, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__othersAudioSourceParams,
                      put = __cordl_internal_set__othersAudioSourceParams)) ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* _othersAudioSourceParams;

  /// @brief Field _settingsManager, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsManager, put = __cordl_internal_set__settingsManager)) ::GlobalNamespace::SettingsManager* _settingsManager;

  /// @brief Field _timeToDefaultAudioTransition, offset 0x7c, size 0x4
  __declspec(property(get = __cordl_internal_get__timeToDefaultAudioTransition, put = __cordl_internal_set__timeToDefaultAudioTransition)) float_t _timeToDefaultAudioTransition;

  /// @brief Field _transitionAfterDelay, offset 0x80, size 0x1
  __declspec(property(get = __cordl_internal_get__transitionAfterDelay, put = __cordl_internal_set__transitionAfterDelay)) bool _transitionAfterDelay;

  /// @brief Field _volume, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__volume, put = __cordl_internal_set__volume)) float_t _volume;

  /// @brief Field _volumeScale, offset 0x84, size 0x4
  __declspec(property(get = __cordl_internal_get__volumeScale, put = __cordl_internal_set__volumeScale)) float_t _volumeScale;

  /// @brief Field _willOwnSceneBeDismissed, offset 0x8d, size 0x1
  __declspec(property(get = __cordl_internal_get__willOwnSceneBeDismissed, put = __cordl_internal_set__willOwnSceneBeDismissed)) bool _willOwnSceneBeDismissed;

  __declspec(property(get = get_activeAudioClip)) ::UnityW<::UnityEngine::AudioClip> activeAudioClip;

  __declspec(property(get = get_defaultAudioClip)) ::UnityW<::UnityEngine::AudioClip> defaultAudioClip;

  /// @brief Method Awake, addr 0x5cf1abc, size 0x1d4, virtual false, abstract: false, final false
  inline void Awake();

  /// [IteratorStateMachine(typeof(SongPreviewPlayer::<CrossFadeAfterDelayCoroutine>d__29))]
  /// @brief Method CrossFadeAfterDelayCoroutine, addr 0x5cf1e00, size 0x64, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* CrossFadeAfterDelayCoroutine(float_t delay);

  /// @brief Method CrossfadeTo, addr 0x5cf22f0, size 0x328, virtual false, abstract: false, final false
  inline void CrossfadeTo(::UnityEngine::AudioClip* audioClip, float_t musicVolume, float_t startTime, float_t duration, bool isDefault, ::System::Action* onFadeOutCallback);

  /// @brief Method CrossfadeTo, addr 0x5cf28f4, size 0xc, virtual false, abstract: false, final false
  inline void CrossfadeTo(::UnityEngine::AudioClip* audioClip, float_t musicVolume, float_t startTime, float_t duration, ::System::Action* onFadeOutCallback);

  /// @brief Method CrossfadeToDefault, addr 0x5cf2618, size 0x1dc, virtual false, abstract: false, final false
  inline void CrossfadeToDefault();

  /// @brief Method CrossfadeToNewDefault, addr 0x5cf27f4, size 0x100, virtual false, abstract: false, final false
  inline void CrossfadeToNewDefault(::UnityEngine::AudioClip* audioClip);

  /// @brief Method FadeOut, addr 0x5cf29e4, size 0x1c, virtual true, abstract: false, final false
  inline void FadeOut(float_t duration);

  /// @brief Method HandleScenesWillBeDismissedAfterLoad, addr 0x5cf2a00, size 0x8c, virtual false, abstract: false, final false
  inline void HandleScenesWillBeDismissedAfterLoad(::System::Collections::Generic::IReadOnlyList_1<::StringW>* scenesToDismiss);

  static inline ::GlobalNamespace::SongPreviewPlayer* New_ctor();

  /// @brief Method OnDisable, addr 0x5cf1e6c, size 0x16c, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5cf1ca0, size 0x160, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method PauseCurrentChannel, addr 0x5cf2900, size 0x74, virtual true, abstract: false, final false
  inline void PauseCurrentChannel();

  /// @brief Method ReportChannelDidFadeOut, addr 0x5cf2264, size 0x8c, virtual false, abstract: false, final false
  inline void ReportChannelDidFadeOut(int32_t channel);

  /// @brief Method StopCurrentChannel, addr 0x5cf1fd8, size 0x94, virtual false, abstract: false, final false
  inline void StopCurrentChannel();

  /// @brief Method UnPauseCurrentChannel, addr 0x5cf2974, size 0x70, virtual true, abstract: false, final false
  inline void UnPauseCurrentChannel();

  /// @brief Method Update, addr 0x5cf206c, size 0x1c8, virtual false, abstract: false, final false
  inline void Update();

  constexpr int32_t const& __cordl_internal_get__activeChannel() const;

  constexpr int32_t& __cordl_internal_get__activeChannel();

  constexpr ::GlobalNamespace::AudioManager* const& __cordl_internal_get__audioManager() const;

  constexpr ::GlobalNamespace::AudioManager*& __cordl_internal_get__audioManager();

  constexpr ::ArrayW<::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*> const& __cordl_internal_get__audioSourceControllers() const;

  constexpr ::ArrayW<::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*>& __cordl_internal_get__audioSourceControllers();

  constexpr ::UnityW<::UnityEngine::AudioSource> const& __cordl_internal_get__audioSourcePrefab() const;

  constexpr ::UnityW<::UnityEngine::AudioSource>& __cordl_internal_get__audioSourcePrefab();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Action*>* const& __cordl_internal_get__channelToFadeOutCallbackDictionary() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Action*>*& __cordl_internal_get__channelToFadeOutCallbackDictionary();

  constexpr int32_t const& __cordl_internal_get__channelsCount() const;

  constexpr int32_t& __cordl_internal_get__channelsCount();

  constexpr float_t const& __cordl_internal_get__crossFadeToAnotherSongSpeed() const;

  constexpr float_t& __cordl_internal_get__crossFadeToAnotherSongSpeed();

  constexpr float_t const& __cordl_internal_get__crossFadeToDefaultSpeed() const;

  constexpr float_t& __cordl_internal_get__crossFadeToDefaultSpeed();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__defaultAudioClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__defaultAudioClip();

  constexpr ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* const& __cordl_internal_get__defaultAudioSourceParams() const;

  constexpr ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams*& __cordl_internal_get__defaultAudioSourceParams();

  constexpr float_t const& __cordl_internal_get__fadeInSpeed() const;

  constexpr float_t& __cordl_internal_get__fadeInSpeed();

  constexpr float_t const& __cordl_internal_get__fadeSpeed() const;

  constexpr float_t& __cordl_internal_get__fadeSpeed();

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager> const& __cordl_internal_get__gameScenesManager() const;

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager>& __cordl_internal_get__gameScenesManager();

  constexpr bool const& __cordl_internal_get__isActiveChannelPaused() const;

  constexpr bool& __cordl_internal_get__isActiveChannelPaused();

  constexpr ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* const& __cordl_internal_get__othersAudioSourceParams() const;

  constexpr ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams*& __cordl_internal_get__othersAudioSourceParams();

  constexpr ::GlobalNamespace::SettingsManager* const& __cordl_internal_get__settingsManager() const;

  constexpr ::GlobalNamespace::SettingsManager*& __cordl_internal_get__settingsManager();

  constexpr float_t const& __cordl_internal_get__timeToDefaultAudioTransition() const;

  constexpr float_t& __cordl_internal_get__timeToDefaultAudioTransition();

  constexpr bool const& __cordl_internal_get__transitionAfterDelay() const;

  constexpr bool& __cordl_internal_get__transitionAfterDelay();

  constexpr float_t const& __cordl_internal_get__volume() const;

  constexpr float_t& __cordl_internal_get__volume();

  constexpr float_t const& __cordl_internal_get__volumeScale() const;

  constexpr float_t& __cordl_internal_get__volumeScale();

  constexpr bool const& __cordl_internal_get__willOwnSceneBeDismissed() const;

  constexpr bool& __cordl_internal_get__willOwnSceneBeDismissed();

  constexpr void __cordl_internal_set__activeChannel(int32_t value);

  constexpr void __cordl_internal_set__audioManager(::GlobalNamespace::AudioManager* value);

  constexpr void __cordl_internal_set__audioSourceControllers(::ArrayW<::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*> value);

  constexpr void __cordl_internal_set__audioSourcePrefab(::UnityW<::UnityEngine::AudioSource> value);

  constexpr void __cordl_internal_set__channelToFadeOutCallbackDictionary(::System::Collections::Generic::Dictionary_2<int32_t, ::System::Action*>* value);

  constexpr void __cordl_internal_set__channelsCount(int32_t value);

  constexpr void __cordl_internal_set__crossFadeToAnotherSongSpeed(float_t value);

  constexpr void __cordl_internal_set__crossFadeToDefaultSpeed(float_t value);

  constexpr void __cordl_internal_set__defaultAudioClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__defaultAudioSourceParams(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* value);

  constexpr void __cordl_internal_set__fadeInSpeed(float_t value);

  constexpr void __cordl_internal_set__fadeSpeed(float_t value);

  constexpr void __cordl_internal_set__gameScenesManager(::UnityW<::GlobalNamespace::GameScenesManager> value);

  constexpr void __cordl_internal_set__isActiveChannelPaused(bool value);

  constexpr void __cordl_internal_set__othersAudioSourceParams(::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* value);

  constexpr void __cordl_internal_set__settingsManager(::GlobalNamespace::SettingsManager* value);

  constexpr void __cordl_internal_set__timeToDefaultAudioTransition(float_t value);

  constexpr void __cordl_internal_set__transitionAfterDelay(bool value);

  constexpr void __cordl_internal_set__volume(float_t value);

  constexpr void __cordl_internal_set__volumeScale(float_t value);

  constexpr void __cordl_internal_set__willOwnSceneBeDismissed(bool value);

  /// @brief Method .ctor, addr 0x5cf2a8c, size 0xb0, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_activeAudioClip, addr 0x5cf1a60, size 0x54, virtual true, abstract: false, final false
  inline ::UnityW<::UnityEngine::AudioClip> get_activeAudioClip();

  /// @brief Method get_defaultAudioClip, addr 0x5cf1ab4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::AudioClip> get_defaultAudioClip();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongPreviewPlayer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongPreviewPlayer(SongPreviewPlayer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongPreviewPlayer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongPreviewPlayer(SongPreviewPlayer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5703 };

  /// [SerializeField]
  /// [Range(2, 6)]
  /// @brief Field _channelsCount, offset: 0x20, size: 0x4, def value: None
  int32_t ____channelsCount;

  /// [SerializeField]
  /// @brief Field _audioSourcePrefab, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioSource> ____audioSourcePrefab;

  /// [SerializeField]
  /// @brief Field _defaultAudioClip, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____defaultAudioClip;

  /// [SerializeField]
  /// @brief Field _volume, offset: 0x38, size: 0x4, def value: None
  float_t ____volume;

  /// [SerializeField]
  /// @brief Field _crossFadeToAnotherSongSpeed, offset: 0x3c, size: 0x4, def value: None
  float_t ____crossFadeToAnotherSongSpeed;

  /// [SerializeField]
  /// @brief Field _crossFadeToDefaultSpeed, offset: 0x40, size: 0x4, def value: None
  float_t ____crossFadeToDefaultSpeed;

  /// [SerializeField]
  /// @brief Field _fadeInSpeed, offset: 0x44, size: 0x4, def value: None
  float_t ____fadeInSpeed;

  /// [Header("Audio Parameters")]
  /// [SerializeField]
  /// @brief Field _defaultAudioSourceParams, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* ____defaultAudioSourceParams;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _othersAudioSourceParams, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::SongPreviewPlayer_AudioSourceParams* ____othersAudioSourceParams;

  /// [Inject]
  /// @brief Field _audioManager, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::AudioManager* ____audioManager;

  /// [Inject]
  /// @brief Field _settingsManager, offset: 0x60, size: 0x8, def value: None
  ::GlobalNamespace::SettingsManager* ____settingsManager;

  /// [Inject]
  /// @brief Field _gameScenesManager, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameScenesManager> ____gameScenesManager;

  /// @brief Field _audioSourceControllers, offset: 0x70, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::SongPreviewPlayer_AudioSourceVolumeController*> ____audioSourceControllers;

  /// @brief Field _activeChannel, offset: 0x78, size: 0x4, def value: None
  int32_t ____activeChannel;

  /// @brief Field _timeToDefaultAudioTransition, offset: 0x7c, size: 0x4, def value: None
  float_t ____timeToDefaultAudioTransition;

  /// @brief Field _transitionAfterDelay, offset: 0x80, size: 0x1, def value: None
  bool ____transitionAfterDelay;

  /// @brief Field _volumeScale, offset: 0x84, size: 0x4, def value: None
  float_t ____volumeScale;

  /// @brief Field _fadeSpeed, offset: 0x88, size: 0x4, def value: None
  float_t ____fadeSpeed;

  /// @brief Field _isActiveChannelPaused, offset: 0x8c, size: 0x1, def value: None
  bool ____isActiveChannelPaused;

  /// @brief Field _willOwnSceneBeDismissed, offset: 0x8d, size: 0x1, def value: None
  bool ____willOwnSceneBeDismissed;

  /// @brief Field _channelToFadeOutCallbackDictionary, offset: 0x90, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Action*>* ____channelToFadeOutCallbackDictionary;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____channelsCount) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____audioSourcePrefab) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____defaultAudioClip) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____volume) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____crossFadeToAnotherSongSpeed) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____crossFadeToDefaultSpeed) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____fadeInSpeed) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____defaultAudioSourceParams) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____othersAudioSourceParams) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____audioManager) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____settingsManager) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____gameScenesManager) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____audioSourceControllers) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____activeChannel) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____timeToDefaultAudioTransition) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____transitionAfterDelay) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____volumeScale) == 0x84, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____fadeSpeed) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____isActiveChannelPaused) == 0x8c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____willOwnSceneBeDismissed) == 0x8d, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongPreviewPlayer, ____channelToFadeOutCallbackDictionary) == 0x90, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongPreviewPlayer) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
