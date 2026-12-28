#pragma once
// IWYU pragma private; include "UnityEngine/AudioSource.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__AudioBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(AudioSource)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Audio {
class AudioMixerGroup;
}
namespace UnityEngine::Audio {
class AudioResource;
}
namespace UnityEngine::Audio {
class IAudioGenerator;
}
namespace UnityEngine::Audio {
struct ProcessorInstance;
}
namespace UnityEngine::Bindings {
struct BlittableArrayWrapper;
}
namespace UnityEngine {
struct ActivePlayable;
}
namespace UnityEngine {
class AnimationCurve;
}
namespace UnityEngine {
class AudioClip;
}
namespace UnityEngine {
struct AudioRolloffMode;
}
namespace UnityEngine {
struct AudioSourceCurveType;
}
namespace UnityEngine {
struct AudioVelocityUpdateMode;
}
namespace UnityEngine {
struct FFTWindow;
}
namespace UnityEngine {
class Object;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
class AudioSource;
}
// Write type traits
MARK_REF_T(::UnityEngine::AudioSource*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AudioSource*, "UnityEngine", "AudioSource");
// [StaticAccessor("AudioSourceBindings", (UnityEngine.Bindings.StaticAccessorType)2)]
// [RequireComponent(typeof(UnityEngine.Transform))]
// Dependencies UnityEngine.AudioBehaviour
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AudioSource
class CORDL_TYPE AudioSource : public ::UnityEngine::AudioBehaviour {
public:
  // Declarations
  __declspec(property(get = get_bypassEffects, put = set_bypassEffects)) bool bypassEffects;

  __declspec(property(get = get_bypassListenerEffects, put = set_bypassListenerEffects)) bool bypassListenerEffects;

  __declspec(property(get = get_bypassReverbZones, put = set_bypassReverbZones)) bool bypassReverbZones;

  __declspec(property(get = get_clip, put = set_clip)) ::UnityW<::UnityEngine::AudioClip> clip;

  __declspec(property(get = get_containerActivePlayables)) ::ArrayW<::UnityEngine::ActivePlayable> containerActivePlayables;

  __declspec(property(get = get_dopplerLevel, put = set_dopplerLevel)) float_t dopplerLevel;

  __declspec(property(get = get_generator, put = set_generator)) ::UnityEngine::Audio::IAudioGenerator* generator;

  /// @brief [Obsolete("AudioSource.generatorDefinition has been deprecated. Use AudioSource.generator instead. (UnityUpgradable) -> generator", true)]
  __declspec(property(get = get_generatorDefinition, put = set_generatorDefinition)) ::UnityEngine::Audio::IAudioGenerator* generatorDefinition;

  /// @brief [Obsolete("AudioSource.generatorHandle has been deprecated. Use AudioSource.generatorInstance instead. (UnityUpgradable) -> generatorInstance", true)]
  __declspec(property(get = get_generatorHandle)) ::UnityEngine::Audio::ProcessorInstance generatorHandle;

  __declspec(property(get = get_generatorHeader)) void* generatorHeader;

  __declspec(property(get = get_generatorInstance)) ::UnityEngine::Audio::ProcessorInstance generatorInstance;

  __declspec(property(get = get_generatorObject, put = set_generatorObject)) ::UnityW<::UnityEngine::Object> generatorObject;

  __declspec(property(get = get_ignoreListenerPause, put = set_ignoreListenerPause)) bool ignoreListenerPause;

  __declspec(property(get = get_ignoreListenerVolume, put = set_ignoreListenerVolume)) bool ignoreListenerVolume;

  __declspec(property(get = get_isContainerPlaying)) bool isContainerPlaying;

  __declspec(property(get = get_isPlaying)) bool isPlaying;

  __declspec(property(get = get_isVirtual)) bool isVirtual;

  __declspec(property(get = get_loop, put = set_loop)) bool loop;

  __declspec(property(get = get_maxDistance, put = set_maxDistance)) float_t maxDistance;

  /// @brief [Obsolete("maxVolume is not supported anymore. Use min-, maxDistance and rolloffMode instead.", true)]
  __declspec(property(get = get_maxVolume, put = set_maxVolume)) float_t maxVolume;

  __declspec(property(get = get_minDistance, put = set_minDistance)) float_t minDistance;

  /// @brief [Obsolete("minVolume is not supported anymore. Use min-, maxDistance and rolloffMode instead.", true)]
  __declspec(property(get = get_minVolume, put = set_minVolume)) float_t minVolume;

  __declspec(property(get = get_mute, put = set_mute)) bool mute;

  __declspec(property(get = get_outputAudioMixerGroup, put = set_outputAudioMixerGroup)) ::UnityW<::UnityEngine::Audio::AudioMixerGroup> outputAudioMixerGroup;

  /// @brief [NativeProperty("StereoPan")]
  __declspec(property(get = get_panStereo, put = set_panStereo)) float_t panStereo;

  __declspec(property(get = get_pitch, put = set_pitch)) float_t pitch;

  __declspec(property(get = get_playOnAwake, put = set_playOnAwake)) bool playOnAwake;

  __declspec(property(get = get_priority, put = set_priority)) int32_t priority;

  __declspec(property(get = get_resource, put = set_resource)) ::UnityW<::UnityEngine::Audio::AudioResource> resource;

  __declspec(property(get = get_reverbZoneMix, put = set_reverbZoneMix)) float_t reverbZoneMix;

  /// @brief [Obsolete("rolloffFactor is not supported anymore. Use min-, maxDistance and rolloffMode instead.", true)]
  __declspec(property(get = get_rolloffFactor, put = set_rolloffFactor)) float_t rolloffFactor;

  __declspec(property(get = get_rolloffMode, put = set_rolloffMode)) ::UnityEngine::AudioRolloffMode rolloffMode;

  /// @brief [NativeProperty("SpatialBlendMix")]
  __declspec(property(get = get_spatialBlend, put = set_spatialBlend)) float_t spatialBlend;

  __declspec(property(get = get_spatialize, put = set_spatialize)) bool spatialize;

  __declspec(property(get = get_spatializePostEffects, put = set_spatializePostEffects)) bool spatializePostEffects;

  __declspec(property(get = get_spread, put = set_spread)) float_t spread;

  /// @brief [NativeProperty("SecPosition")]
  __declspec(property(get = get_time, put = set_time)) float_t time;

  /// @brief [NativeProperty("SamplePosition")]
  __declspec(property(get = get_timeSamples, put = set_timeSamples)) int32_t timeSamples;

  __declspec(property(get = get_velocityUpdateMode, put = set_velocityUpdateMode)) ::UnityEngine::AudioVelocityUpdateMode velocityUpdateMode;

  __declspec(property(get = get_volume, put = set_volume)) float_t volume;

  /// @brief Method GetAmbisonicDecoderFloat, addr 0x6ec7300, size 0x98, virtual false, abstract: false, final false
  inline bool GetAmbisonicDecoderFloat(int32_t index, ::by_ref<float_t> value);

  /// @brief Method GetAmbisonicDecoderFloat_Injected, addr 0x6ec7398, size 0x54, virtual false, abstract: false, final false
  static inline bool GetAmbisonicDecoderFloat_Injected(::System::IntPtr _unity_self, int32_t index, ::by_ref<float_t> value);

  /// @brief Method GetAudioRandomContainerRuntimeMeterValue, addr 0x6ec74e0, size 0x80, virtual false, abstract: false, final false
  inline float_t GetAudioRandomContainerRuntimeMeterValue();

  /// @brief Method GetAudioRandomContainerRuntimeMeterValue_Injected, addr 0x6ec7560, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetAudioRandomContainerRuntimeMeterValue_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetCustomCurve, addr 0x6ec5c04, size 0x4, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimationCurve* GetCustomCurve(::UnityEngine::AudioSourceCurveType type);

  /// @brief Method GetCustomCurveHelper, addr 0x6ec31e8, size 0xd0, virtual false, abstract: false, final false
  static inline ::UnityEngine::AnimationCurve* GetCustomCurveHelper(/* [NotNull] */ ::UnityEngine::AudioSource* source, ::UnityEngine::AudioSourceCurveType type);

  /// @brief Method GetCustomCurveHelper_Injected, addr 0x6ec32b8, size 0x44, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetCustomCurveHelper_Injected(::System::IntPtr source, ::UnityEngine::AudioSourceCurveType type);

  /// [Obsolete("GetOutputData returning a float[] is deprecated, use GetOutputData and pass a pre allocated array instead.")]
  /// @brief Method GetOutputData, addr 0x6ec6d60, size 0x78, virtual false, abstract: false, final false
  inline ::ArrayW<float_t> GetOutputData(int32_t numSamples, int32_t channel);

  /// @brief Method GetOutputData, addr 0x6ec6dd8, size 0x4, virtual false, abstract: false, final false
  inline void GetOutputData(::ArrayW<float_t> samples, int32_t channel);

  /// @brief Method GetOutputDataHelper, addr 0x6ec32fc, size 0x190, virtual false, abstract: false, final false
  static inline void GetOutputDataHelper(/* [NotNull] */ ::UnityEngine::AudioSource* source, ::ArrayW<float_t> samples, int32_t channel);

  /// @brief Method GetOutputDataHelper_Injected, addr 0x6ec348c, size 0x54, virtual false, abstract: false, final false
  static inline void GetOutputDataHelper_Injected(::System::IntPtr source, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> samples, int32_t channel);

  /// @brief Method GetPitch, addr 0x6ec2ad4, size 0xa4, virtual false, abstract: false, final false
  static inline float_t GetPitch(/* [NotNull] */ ::UnityEngine::AudioSource* source);

  /// @brief Method GetPitch_Injected, addr 0x6ec2b78, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetPitch_Injected(::System::IntPtr source);

  /// @brief Method GetSpatializerFloat, addr 0x6ec7214, size 0x98, virtual false, abstract: false, final false
  inline bool GetSpatializerFloat(int32_t index, ::by_ref<float_t> value);

  /// @brief Method GetSpatializerFloat_Injected, addr 0x6ec72ac, size 0x54, virtual false, abstract: false, final false
  static inline bool GetSpatializerFloat_Injected(::System::IntPtr _unity_self, int32_t index, ::by_ref<float_t> value);

  /// [Obsolete("GetSpectrumData returning a float[] is deprecated, use GetSpectrumData and pass a pre allocated array instead.")]
  /// @brief Method GetSpectrumData, addr 0x6ec6ddc, size 0x88, virtual false, abstract: false, final false
  inline ::ArrayW<float_t> GetSpectrumData(int32_t numSamples, int32_t channel, ::UnityEngine::FFTWindow window);

  /// @brief Method GetSpectrumData, addr 0x6ec6e64, size 0x4, virtual false, abstract: false, final false
  inline void GetSpectrumData(::ArrayW<float_t> samples, int32_t channel, ::UnityEngine::FFTWindow window);

  /// [NativeThrows]
  /// @brief Method GetSpectrumDataHelper, addr 0x6ec34e0, size 0x1a0, virtual false, abstract: false, final false
  static inline void GetSpectrumDataHelper(/* [NotNull] */ ::UnityEngine::AudioSource* source, ::ArrayW<float_t> samples, int32_t channel, ::UnityEngine::FFTWindow window);

  /// @brief Method GetSpectrumDataHelper_Injected, addr 0x6ec3680, size 0x5c, virtual false, abstract: false, final false
  static inline void GetSpectrumDataHelper_Injected(::System::IntPtr source, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> samples, int32_t channel, ::UnityEngine::FFTWindow window);

  static inline ::UnityEngine::AudioSource* New_ctor();

  /// @brief Method Pause, addr 0x6ec46b0, size 0x80, virtual false, abstract: false, final false
  inline void Pause();

  /// @brief Method Pause_Injected, addr 0x6ec4730, size 0x3c, virtual false, abstract: false, final false
  static inline void Pause_Injected(::System::IntPtr _unity_self);

  /// [ExcludeFromDocs]
  /// @brief Method Play, addr 0x6ec43b4, size 0x8, virtual false, abstract: false, final false
  inline void Play();

  /// @brief Method Play, addr 0x6ec2dac, size 0x90, virtual false, abstract: false, final false
  inline void Play(double_t delay);

  /// @brief Method Play, addr 0x6ec43bc, size 0x4, virtual false, abstract: false, final false
  inline void Play(/* [DefaultValue("0")] */ uint64_t delay);

  /// [ExcludeFromDocs]
  /// @brief Method PlayClipAtPoint, addr 0x6ec4bd4, size 0x8, virtual false, abstract: false, final false
  static inline void PlayClipAtPoint(::UnityEngine::AudioClip* clip, ::UnityEngine::Vector3 position);

  /// @brief Method PlayClipAtPoint, addr 0x6ec4bdc, size 0x204, virtual false, abstract: false, final false
  static inline void PlayClipAtPoint(::UnityEngine::AudioClip* clip, ::UnityEngine::Vector3 position, /* [DefaultValue("1.0F")] */ float_t volume);

  /// @brief Method PlayDelayed, addr 0x6ec43c0, size 0x24, virtual false, abstract: false, final false
  inline void PlayDelayed(float_t delay);

  /// @brief Method PlayHelper, addr 0x6ec2cb4, size 0xb4, virtual false, abstract: false, final false
  static inline void PlayHelper(/* [NotNull] */ ::UnityEngine::AudioSource* source, uint64_t delay);

  /// @brief Method PlayHelper_Injected, addr 0x6ec2d68, size 0x44, virtual false, abstract: false, final false
  static inline void PlayHelper_Injected(::System::IntPtr source, uint64_t delay);

  /// [ExcludeFromDocs]
  /// @brief Method PlayOneShot, addr 0x6ec4400, size 0x8, virtual false, abstract: false, final false
  inline void PlayOneShot(::UnityEngine::AudioClip* clip);

  /// @brief Method PlayOneShot, addr 0x6ec4408, size 0xe8, virtual false, abstract: false, final false
  inline void PlayOneShot(::UnityEngine::AudioClip* clip, /* [DefaultValue("1.0F")] */ float_t volumeScale);

  /// @brief Method PlayOneShotHelper, addr 0x6ec2e88, size 0x120, virtual false, abstract: false, final false
  static inline void PlayOneShotHelper(/* [NotNull] */ ::UnityEngine::AudioSource* source, /* [NotNull] */ ::UnityEngine::AudioClip* clip, float_t volumeScale);

  /// @brief Method PlayOneShotHelper_Injected, addr 0x6ec2fa8, size 0x54, virtual false, abstract: false, final false
  static inline void PlayOneShotHelper_Injected(::System::IntPtr source, ::System::IntPtr clip, float_t volumeScale);

  /// @brief Method PlayScheduled, addr 0x6ec43e4, size 0x1c, virtual false, abstract: false, final false
  inline void PlayScheduled(double_t time);

  /// @brief Method Play_Injected, addr 0x6ec2e3c, size 0x4c, virtual false, abstract: false, final false
  static inline void Play_Injected(::System::IntPtr _unity_self, double_t delay);

  /// @brief Method SetAmbisonicDecoderFloat, addr 0x6ec73ec, size 0xa0, virtual false, abstract: false, final false
  inline bool SetAmbisonicDecoderFloat(int32_t index, float_t value);

  /// @brief Method SetAmbisonicDecoderFloat_Injected, addr 0x6ec748c, size 0x54, virtual false, abstract: false, final false
  static inline bool SetAmbisonicDecoderFloat_Injected(::System::IntPtr _unity_self, int32_t index, float_t value);

  /// @brief Method SetCustomCurve, addr 0x6ec5c00, size 0x4, virtual false, abstract: false, final false
  inline void SetCustomCurve(::UnityEngine::AudioSourceCurveType type, ::UnityEngine::AnimationCurve* curve);

  /// [NativeThrows]
  /// @brief Method SetCustomCurveHelper, addr 0x6ec30d0, size 0xc4, virtual false, abstract: false, final false
  static inline void SetCustomCurveHelper(/* [NotNull] */ ::UnityEngine::AudioSource* source, ::UnityEngine::AudioSourceCurveType type, ::UnityEngine::AnimationCurve* curve);

  /// @brief Method SetCustomCurveHelper_Injected, addr 0x6ec3194, size 0x54, virtual false, abstract: false, final false
  static inline void SetCustomCurveHelper_Injected(::System::IntPtr source, ::UnityEngine::AudioSourceCurveType type, ::System::IntPtr curve);

  /// @brief Method SetPitch, addr 0x6ec2bb4, size 0xb4, virtual false, abstract: false, final false
  static inline void SetPitch(/* [NotNull] */ ::UnityEngine::AudioSource* source, float_t pitch);

  /// @brief Method SetPitch_Injected, addr 0x6ec2c68, size 0x4c, virtual false, abstract: false, final false
  static inline void SetPitch_Injected(::System::IntPtr source, float_t pitch);

  /// @brief Method SetScheduledEndTime, addr 0x6ec45cc, size 0x90, virtual false, abstract: false, final false
  inline void SetScheduledEndTime(double_t time);

  /// @brief Method SetScheduledEndTime_Injected, addr 0x6ec465c, size 0x4c, virtual false, abstract: false, final false
  static inline void SetScheduledEndTime_Injected(::System::IntPtr _unity_self, double_t time);

  /// @brief Method SetScheduledStartTime, addr 0x6ec44f0, size 0x90, virtual false, abstract: false, final false
  inline void SetScheduledStartTime(double_t time);

  /// @brief Method SetScheduledStartTime_Injected, addr 0x6ec4580, size 0x4c, virtual false, abstract: false, final false
  static inline void SetScheduledStartTime_Injected(::System::IntPtr _unity_self, double_t time);

  /// @brief Method SetSpatializerFloat, addr 0x6ec7120, size 0xa0, virtual false, abstract: false, final false
  inline bool SetSpatializerFloat(int32_t index, float_t value);

  /// @brief Method SetSpatializerFloat_Injected, addr 0x6ec71c0, size 0x54, virtual false, abstract: false, final false
  static inline bool SetSpatializerFloat_Injected(::System::IntPtr _unity_self, int32_t index, float_t value);

  /// @brief Method SkipToNextElementIfHasContainer, addr 0x6ec4828, size 0x80, virtual false, abstract: false, final false
  inline void SkipToNextElementIfHasContainer();

  /// @brief Method SkipToNextElementIfHasContainer_Injected, addr 0x6ec48a8, size 0x3c, virtual false, abstract: false, final false
  static inline void SkipToNextElementIfHasContainer_Injected(::System::IntPtr _unity_self);

  /// @brief Method Stop, addr 0x6ec46a8, size 0x8, virtual false, abstract: false, final false
  inline void Stop();

  /// @brief Method Stop, addr 0x6ec2ffc, size 0x90, virtual false, abstract: false, final false
  inline void Stop(bool stopOneShots);

  /// @brief Method Stop_Injected, addr 0x6ec308c, size 0x44, virtual false, abstract: false, final false
  static inline void Stop_Injected(::System::IntPtr _unity_self, bool stopOneShots);

  /// @brief Method UnPause, addr 0x6ec476c, size 0x80, virtual false, abstract: false, final false
  inline void UnPause();

  /// @brief Method UnPause_Injected, addr 0x6ec47ec, size 0x3c, virtual false, abstract: false, final false
  static inline void UnPause_Injected(::System::IntPtr _unity_self);

  /// @brief Method .ctor, addr 0x6ec7644, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_bypassEffects, addr 0x6ec5da0, size 0x80, virtual false, abstract: false, final false
  inline bool get_bypassEffects();

  /// @brief Method get_bypassEffects_Injected, addr 0x6ec5e20, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_bypassEffects_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_bypassListenerEffects, addr 0x6ec5f30, size 0x80, virtual false, abstract: false, final false
  inline bool get_bypassListenerEffects();

  /// @brief Method get_bypassListenerEffects_Injected, addr 0x6ec5fb0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_bypassListenerEffects_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_bypassReverbZones, addr 0x6ec60c0, size 0x80, virtual false, abstract: false, final false
  inline bool get_bypassReverbZones();

  /// @brief Method get_bypassReverbZones_Injected, addr 0x6ec6140, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_bypassReverbZones_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_clip, addr 0x6ec3ba4, size 0x60, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::AudioClip> get_clip();

  /// @brief Method get_containerActivePlayables, addr 0x6ec4a5c, size 0x80, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::ActivePlayable> get_containerActivePlayables();

  /// @brief Method get_containerActivePlayables_Injected, addr 0x6ec4adc, size 0x3c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::ActivePlayable> get_containerActivePlayables_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_dopplerLevel, addr 0x6ec6250, size 0x80, virtual false, abstract: false, final false
  inline float_t get_dopplerLevel();

  /// @brief Method get_dopplerLevel_Injected, addr 0x6ec62d0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_dopplerLevel_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_generator, addr 0x6ec3ea0, size 0x70, virtual false, abstract: false, final false
  inline ::UnityEngine::Audio::IAudioGenerator* get_generator();

  /// @brief Method get_generatorDefinition, addr 0x6ec759c, size 0x38, virtual false, abstract: false, final false
  inline ::UnityEngine::Audio::IAudioGenerator* get_generatorDefinition();

  /// @brief Method get_generatorHandle, addr 0x6ec760c, size 0x38, virtual false, abstract: false, final false
  inline ::UnityEngine::Audio::ProcessorInstance get_generatorHandle();

  /// @brief Method get_generatorHeader, addr 0x6ec3fcc, size 0x80, virtual false, abstract: false, final false
  inline void* get_generatorHeader();

  /// @brief Method get_generatorHeader_Injected, addr 0x6ec4068, size 0x3c, virtual false, abstract: false, final false
  static inline void* get_generatorHeader_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_generatorInstance, addr 0x6ec3fa0, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityEngine::Audio::ProcessorInstance get_generatorInstance();

  /// @brief Method get_generatorObject, addr 0x6ec3c04, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Object> get_generatorObject();

  /// @brief Method get_generatorObject_Injected, addr 0x6ec40a4, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_generatorObject_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_ignoreListenerPause, addr 0x6ec5320, size 0x80, virtual false, abstract: false, final false
  inline bool get_ignoreListenerPause();

  /// @brief Method get_ignoreListenerPause_Injected, addr 0x6ec53a0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_ignoreListenerPause_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_ignoreListenerVolume, addr 0x6ec5000, size 0x80, virtual false, abstract: false, final false
  inline bool get_ignoreListenerVolume();

  /// @brief Method get_ignoreListenerVolume_Injected, addr 0x6ec5080, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_ignoreListenerVolume_Injected(::System::IntPtr _unity_self);

  /// [NativeName("IsContainerPlaying")]
  /// @brief Method get_isContainerPlaying, addr 0x6ec49a0, size 0x80, virtual false, abstract: false, final false
  inline bool get_isContainerPlaying();

  /// @brief Method get_isContainerPlaying_Injected, addr 0x6ec4a20, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isContainerPlaying_Injected(::System::IntPtr _unity_self);

  /// [NativeName("IsPlayingScripting")]
  /// @brief Method get_isPlaying, addr 0x6ec48e4, size 0x80, virtual false, abstract: false, final false
  inline bool get_isPlaying();

  /// @brief Method get_isPlaying_Injected, addr 0x6ec4964, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isPlaying_Injected(::System::IntPtr _unity_self);

  /// [NativeName("GetLastVirtualState")]
  /// @brief Method get_isVirtual, addr 0x6ec4b18, size 0x80, virtual false, abstract: false, final false
  inline bool get_isVirtual();

  /// @brief Method get_isVirtual_Injected, addr 0x6ec4b98, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isVirtual_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_loop, addr 0x6ec4e70, size 0x80, virtual false, abstract: false, final false
  inline bool get_loop();

  /// @brief Method get_loop_Injected, addr 0x6ec4ef0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_loop_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_maxDistance, addr 0x6ec6a38, size 0x80, virtual false, abstract: false, final false
  inline float_t get_maxDistance();

  /// @brief Method get_maxDistance_Injected, addr 0x6ec6ab8, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_maxDistance_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_maxVolume, addr 0x6ec6f50, size 0x78, virtual false, abstract: false, final false
  inline float_t get_maxVolume();

  /// @brief Method get_minDistance, addr 0x6ec68a0, size 0x80, virtual false, abstract: false, final false
  inline float_t get_minDistance();

  /// @brief Method get_minDistance_Injected, addr 0x6ec6920, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_minDistance_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_minVolume, addr 0x6ec6e68, size 0x78, virtual false, abstract: false, final false
  inline float_t get_minVolume();

  /// @brief Method get_mute, addr 0x6ec6710, size 0x80, virtual false, abstract: false, final false
  inline bool get_mute();

  /// @brief Method get_mute_Injected, addr 0x6ec6790, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_mute_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_outputAudioMixerGroup, addr 0x6ec4124, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Audio::AudioMixerGroup> get_outputAudioMixerGroup();

  /// @brief Method get_outputAudioMixerGroup_Injected, addr 0x6ec4274, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_outputAudioMixerGroup_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_panStereo, addr 0x6ec5640, size 0x80, virtual false, abstract: false, final false
  inline float_t get_panStereo();

  /// @brief Method get_panStereo_Injected, addr 0x6ec56c0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_panStereo_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_pitch, addr 0x6ec3874, size 0x4, virtual false, abstract: false, final false
  inline float_t get_pitch();

  /// @brief Method get_playOnAwake, addr 0x6ec5190, size 0x80, virtual false, abstract: false, final false
  inline bool get_playOnAwake();

  /// @brief Method get_playOnAwake_Injected, addr 0x6ec5210, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_playOnAwake_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_priority, addr 0x6ec6580, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_priority();

  /// @brief Method get_priority_Injected, addr 0x6ec6600, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_priority_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_resource, addr 0x6ec3e18, size 0x84, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Audio::AudioResource> get_resource();

  /// @brief Method get_reverbZoneMix, addr 0x6ec5c08, size 0x80, virtual false, abstract: false, final false
  inline float_t get_reverbZoneMix();

  /// @brief Method get_reverbZoneMix_Injected, addr 0x6ec5c88, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_reverbZoneMix_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_rolloffFactor, addr 0x6ec7038, size 0x78, virtual false, abstract: false, final false
  inline float_t get_rolloffFactor();

  /// @brief Method get_rolloffMode, addr 0x6ec6bd0, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AudioRolloffMode get_rolloffMode();

  /// @brief Method get_rolloffMode_Injected, addr 0x6ec6c50, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AudioRolloffMode get_rolloffMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_spatialBlend, addr 0x6ec57d8, size 0x80, virtual false, abstract: false, final false
  inline float_t get_spatialBlend();

  /// @brief Method get_spatialBlend_Injected, addr 0x6ec5858, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_spatialBlend_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_spatialize, addr 0x6ec58e0, size 0x80, virtual false, abstract: false, final false
  inline bool get_spatialize();

  /// @brief Method get_spatializePostEffects, addr 0x6ec5a70, size 0x80, virtual false, abstract: false, final false
  inline bool get_spatializePostEffects();

  /// @brief Method get_spatializePostEffects_Injected, addr 0x6ec5af0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_spatializePostEffects_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_spatialize_Injected, addr 0x6ec5960, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_spatialize_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_spread, addr 0x6ec63e8, size 0x80, virtual false, abstract: false, final false
  inline float_t get_spread();

  /// @brief Method get_spread_Injected, addr 0x6ec6468, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_spread_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_time, addr 0x6ec387c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_time();

  /// [NativeMethod(IsThreadSafe = true)]
  /// @brief Method get_timeSamples, addr 0x6ec3a14, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_timeSamples();

  /// @brief Method get_timeSamples_Injected, addr 0x6ec3a94, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_timeSamples_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_time_Injected, addr 0x6ec38fc, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_time_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_velocityUpdateMode, addr 0x6ec54b0, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AudioVelocityUpdateMode get_velocityUpdateMode();

  /// @brief Method get_velocityUpdateMode_Injected, addr 0x6ec5530, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AudioVelocityUpdateMode get_velocityUpdateMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_volume, addr 0x6ec36dc, size 0x80, virtual false, abstract: false, final false
  inline float_t get_volume();

  /// @brief Method get_volume_Injected, addr 0x6ec375c, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_volume_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_bypassEffects, addr 0x6ec5e5c, size 0x90, virtual false, abstract: false, final false
  inline void set_bypassEffects(bool value);

  /// @brief Method set_bypassEffects_Injected, addr 0x6ec5eec, size 0x44, virtual false, abstract: false, final false
  static inline void set_bypassEffects_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_bypassListenerEffects, addr 0x6ec5fec, size 0x90, virtual false, abstract: false, final false
  inline void set_bypassListenerEffects(bool value);

  /// @brief Method set_bypassListenerEffects_Injected, addr 0x6ec607c, size 0x44, virtual false, abstract: false, final false
  static inline void set_bypassListenerEffects_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_bypassReverbZones, addr 0x6ec617c, size 0x90, virtual false, abstract: false, final false
  inline void set_bypassReverbZones(bool value);

  /// @brief Method set_bypassReverbZones_Injected, addr 0x6ec620c, size 0x44, virtual false, abstract: false, final false
  static inline void set_bypassReverbZones_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_clip, addr 0x6ec3d54, size 0x4, virtual false, abstract: false, final false
  inline void set_clip(::UnityEngine::AudioClip* value);

  /// @brief Method set_dopplerLevel, addr 0x6ec630c, size 0x90, virtual false, abstract: false, final false
  inline void set_dopplerLevel(float_t value);

  /// @brief Method set_dopplerLevel_Injected, addr 0x6ec639c, size 0x4c, virtual false, abstract: false, final false
  static inline void set_dopplerLevel_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_generator, addr 0x6ec3f10, size 0x90, virtual false, abstract: false, final false
  inline void set_generator(::UnityEngine::Audio::IAudioGenerator* value);

  /// @brief Method set_generatorDefinition, addr 0x6ec75d4, size 0x38, virtual false, abstract: false, final false
  inline void set_generatorDefinition(::UnityEngine::Audio::IAudioGenerator* value);

  /// @brief Method set_generatorObject, addr 0x6ec3d58, size 0xc0, virtual false, abstract: false, final false
  inline void set_generatorObject(::UnityEngine::Object* value);

  /// @brief Method set_generatorObject_Injected, addr 0x6ec40e0, size 0x44, virtual false, abstract: false, final false
  static inline void set_generatorObject_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_ignoreListenerPause, addr 0x6ec53dc, size 0x90, virtual false, abstract: false, final false
  inline void set_ignoreListenerPause(bool value);

  /// @brief Method set_ignoreListenerPause_Injected, addr 0x6ec546c, size 0x44, virtual false, abstract: false, final false
  static inline void set_ignoreListenerPause_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_ignoreListenerVolume, addr 0x6ec50bc, size 0x90, virtual false, abstract: false, final false
  inline void set_ignoreListenerVolume(bool value);

  /// @brief Method set_ignoreListenerVolume_Injected, addr 0x6ec514c, size 0x44, virtual false, abstract: false, final false
  static inline void set_ignoreListenerVolume_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_loop, addr 0x6ec4f2c, size 0x90, virtual false, abstract: false, final false
  inline void set_loop(bool value);

  /// @brief Method set_loop_Injected, addr 0x6ec4fbc, size 0x44, virtual false, abstract: false, final false
  static inline void set_loop_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_maxDistance, addr 0x6ec6af4, size 0x90, virtual false, abstract: false, final false
  inline void set_maxDistance(float_t value);

  /// @brief Method set_maxDistance_Injected, addr 0x6ec6b84, size 0x4c, virtual false, abstract: false, final false
  static inline void set_maxDistance_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_maxVolume, addr 0x6ec6fc8, size 0x70, virtual false, abstract: false, final false
  inline void set_maxVolume(float_t value);

  /// @brief Method set_minDistance, addr 0x6ec695c, size 0x90, virtual false, abstract: false, final false
  inline void set_minDistance(float_t value);

  /// @brief Method set_minDistance_Injected, addr 0x6ec69ec, size 0x4c, virtual false, abstract: false, final false
  static inline void set_minDistance_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_minVolume, addr 0x6ec6ee0, size 0x70, virtual false, abstract: false, final false
  inline void set_minVolume(float_t value);

  /// @brief Method set_mute, addr 0x6ec67cc, size 0x90, virtual false, abstract: false, final false
  inline void set_mute(bool value);

  /// @brief Method set_mute_Injected, addr 0x6ec685c, size 0x44, virtual false, abstract: false, final false
  static inline void set_mute_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_outputAudioMixerGroup, addr 0x6ec42b0, size 0xc0, virtual false, abstract: false, final false
  inline void set_outputAudioMixerGroup(::UnityEngine::Audio::AudioMixerGroup* value);

  /// @brief Method set_outputAudioMixerGroup_Injected, addr 0x6ec4370, size 0x44, virtual false, abstract: false, final false
  static inline void set_outputAudioMixerGroup_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_panStereo, addr 0x6ec56fc, size 0x90, virtual false, abstract: false, final false
  inline void set_panStereo(float_t value);

  /// @brief Method set_panStereo_Injected, addr 0x6ec578c, size 0x4c, virtual false, abstract: false, final false
  static inline void set_panStereo_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_pitch, addr 0x6ec3878, size 0x4, virtual false, abstract: false, final false
  inline void set_pitch(float_t value);

  /// @brief Method set_playOnAwake, addr 0x6ec524c, size 0x90, virtual false, abstract: false, final false
  inline void set_playOnAwake(bool value);

  /// @brief Method set_playOnAwake_Injected, addr 0x6ec52dc, size 0x44, virtual false, abstract: false, final false
  static inline void set_playOnAwake_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_priority, addr 0x6ec663c, size 0x90, virtual false, abstract: false, final false
  inline void set_priority(int32_t value);

  /// @brief Method set_priority_Injected, addr 0x6ec66cc, size 0x44, virtual false, abstract: false, final false
  static inline void set_priority_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_resource, addr 0x6ec3e9c, size 0x4, virtual false, abstract: false, final false
  inline void set_resource(::UnityEngine::Audio::AudioResource* value);

  /// @brief Method set_reverbZoneMix, addr 0x6ec5cc4, size 0x90, virtual false, abstract: false, final false
  inline void set_reverbZoneMix(float_t value);

  /// @brief Method set_reverbZoneMix_Injected, addr 0x6ec5d54, size 0x4c, virtual false, abstract: false, final false
  static inline void set_reverbZoneMix_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_rolloffFactor, addr 0x6ec70b0, size 0x70, virtual false, abstract: false, final false
  inline void set_rolloffFactor(float_t value);

  /// @brief Method set_rolloffMode, addr 0x6ec6c8c, size 0x90, virtual false, abstract: false, final false
  inline void set_rolloffMode(::UnityEngine::AudioRolloffMode value);

  /// @brief Method set_rolloffMode_Injected, addr 0x6ec6d1c, size 0x44, virtual false, abstract: false, final false
  static inline void set_rolloffMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::AudioRolloffMode value);

  /// @brief Method set_spatialBlend, addr 0x6ec4de0, size 0x90, virtual false, abstract: false, final false
  inline void set_spatialBlend(float_t value);

  /// @brief Method set_spatialBlend_Injected, addr 0x6ec5894, size 0x4c, virtual false, abstract: false, final false
  static inline void set_spatialBlend_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_spatialize, addr 0x6ec599c, size 0x90, virtual false, abstract: false, final false
  inline void set_spatialize(bool value);

  /// @brief Method set_spatializePostEffects, addr 0x6ec5b2c, size 0x90, virtual false, abstract: false, final false
  inline void set_spatializePostEffects(bool value);

  /// @brief Method set_spatializePostEffects_Injected, addr 0x6ec5bbc, size 0x44, virtual false, abstract: false, final false
  static inline void set_spatializePostEffects_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_spatialize_Injected, addr 0x6ec5a2c, size 0x44, virtual false, abstract: false, final false
  static inline void set_spatialize_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_spread, addr 0x6ec64a4, size 0x90, virtual false, abstract: false, final false
  inline void set_spread(float_t value);

  /// @brief Method set_spread_Injected, addr 0x6ec6534, size 0x4c, virtual false, abstract: false, final false
  static inline void set_spread_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_time, addr 0x6ec3938, size 0x90, virtual false, abstract: false, final false
  inline void set_time(float_t value);

  /// [NativeMethod(IsThreadSafe = true)]
  /// @brief Method set_timeSamples, addr 0x6ec3ad0, size 0x90, virtual false, abstract: false, final false
  inline void set_timeSamples(int32_t value);

  /// @brief Method set_timeSamples_Injected, addr 0x6ec3b60, size 0x44, virtual false, abstract: false, final false
  static inline void set_timeSamples_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_time_Injected, addr 0x6ec39c8, size 0x4c, virtual false, abstract: false, final false
  static inline void set_time_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_velocityUpdateMode, addr 0x6ec556c, size 0x90, virtual false, abstract: false, final false
  inline void set_velocityUpdateMode(::UnityEngine::AudioVelocityUpdateMode value);

  /// @brief Method set_velocityUpdateMode_Injected, addr 0x6ec55fc, size 0x44, virtual false, abstract: false, final false
  static inline void set_velocityUpdateMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::AudioVelocityUpdateMode value);

  /// @brief Method set_volume, addr 0x6ec3798, size 0x90, virtual false, abstract: false, final false
  inline void set_volume(float_t value);

  /// @brief Method set_volume_Injected, addr 0x6ec3828, size 0x4c, virtual false, abstract: false, final false
  static inline void set_volume_Injected(::System::IntPtr _unity_self, float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioSource();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioSource", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioSource(AudioSource&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioSource", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioSource(AudioSource const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20370 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AudioSource) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
