#pragma once
// IWYU pragma private; include "UnityEngine/AudioClip.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "UnityEngine/Audio/zzzz__AudioResource_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(AudioClip)
namespace System {
struct IntPtr;
}
namespace System {
template <typename T> struct Nullable_1;
}
namespace System {
class Object;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T> struct Span_1;
}
namespace Unity::IntegerTime {
struct DiscreteTime;
}
namespace UnityEngine::Audio {
struct AudioFormat;
}
namespace UnityEngine::Audio {
struct ControlContext;
}
namespace UnityEngine::Audio {
class GeneratorInstance_ICapabilities;
}
namespace UnityEngine::Audio {
struct GeneratorInstance;
}
namespace UnityEngine::Audio {
class IAudioGenerator;
}
namespace UnityEngine::Audio {
struct ProcessorInstance_CreationParameters;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine {
struct AudioClipLoadType;
}
namespace UnityEngine {
class AudioClip_PCMReaderCallback;
}
namespace UnityEngine {
class AudioClip_PCMSetPositionCallback;
}
namespace UnityEngine {
struct AudioDataLoadState;
}
// Forward declare root types
namespace UnityEngine {
class AudioClip;
}
namespace UnityEngine {
class AudioClip_PCMReaderCallback;
}
namespace UnityEngine {
class AudioClip_PCMSetPositionCallback;
}
// Write type traits
MARK_REF_T(::UnityEngine::AudioClip*);
MARK_REF_T(::UnityEngine::AudioClip_PCMReaderCallback*);
MARK_REF_T(::UnityEngine::AudioClip_PCMSetPositionCallback*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AudioClip*, "UnityEngine", "AudioClip");
DEFINE_IL2CPP_CLASS(::UnityEngine::AudioClip_PCMReaderCallback*, "UnityEngine", "AudioClip/PCMReaderCallback");
DEFINE_IL2CPP_CLASS(::UnityEngine::AudioClip_PCMSetPositionCallback*, "UnityEngine", "AudioClip/PCMSetPositionCallback");
// Dependencies System.MulticastDelegate
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AudioClip/PCMReaderCallback
class CORDL_TYPE AudioClip_PCMReaderCallback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6ec2410, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::ArrayW<float_t> data);

  static inline ::UnityEngine::AudioClip_PCMReaderCallback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6ec2394, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioClip_PCMReaderCallback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioClip_PCMReaderCallback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioClip_PCMReaderCallback(AudioClip_PCMReaderCallback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioClip_PCMReaderCallback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioClip_PCMReaderCallback(AudioClip_PCMReaderCallback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20365 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AudioClip_PCMReaderCallback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies System.MulticastDelegate
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AudioClip/PCMSetPositionCallback
class CORDL_TYPE AudioClip_PCMSetPositionCallback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6ec2490, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(int32_t position);

  static inline ::UnityEngine::AudioClip_PCMSetPositionCallback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6ec2424, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioClip_PCMSetPositionCallback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioClip_PCMSetPositionCallback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioClip_PCMSetPositionCallback(AudioClip_PCMSetPositionCallback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioClip_PCMSetPositionCallback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioClip_PCMSetPositionCallback(AudioClip_PCMSetPositionCallback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20366 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AudioClip_PCMSetPositionCallback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [NativeHeader("Modules/Audio/Public/ScriptBindings/Audio.bindings.h")]
// [StaticAccessor("AudioClipBindings", (UnityEngine.Bindings.StaticAccessorType)2)]
// Dependencies UnityEngine.Audio.AudioResource
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AudioClip
class CORDL_TYPE AudioClip : public ::UnityEngine::Audio::AudioResource {
public:
  // Declarations
  using PCMReaderCallback = ::UnityEngine::AudioClip_PCMReaderCallback;

  using PCMSetPositionCallback = ::UnityEngine::AudioClip_PCMSetPositionCallback;

  __declspec(property(get = UnityEngine_Audio_GeneratorInstance_ICapabilities_get_isFinite)) bool UnityEngine_Audio_GeneratorInstance_ICapabilities_isFinite;

  __declspec(property(get = UnityEngine_Audio_GeneratorInstance_ICapabilities_get_isRealtime)) bool UnityEngine_Audio_GeneratorInstance_ICapabilities_isRealtime;

  __declspec(property(get = UnityEngine_Audio_GeneratorInstance_ICapabilities_get_length)) ::System::Nullable_1<::Unity::IntegerTime::DiscreteTime>
      UnityEngine_Audio_GeneratorInstance_ICapabilities_length;

  __declspec(property(get = get_ambisonic)) bool ambisonic;

  /// @brief [NativeProperty("ChannelCount")]
  __declspec(property(get = get_channels)) int32_t channels;

  __declspec(property(get = get_frequency)) int32_t frequency;

  /// @brief [Obsolete("Use AudioClip.loadState instead to get more detailed information about the loading process.")]
  __declspec(property(get = get_isReadyToPlay)) bool isReadyToPlay;

  /// @brief [NativeProperty("LengthSec")]
  __declspec(property(get = get_length)) float_t length;

  __declspec(property(get = get_loadInBackground)) bool loadInBackground;

  __declspec(property(get = get_loadState)) ::UnityEngine::AudioDataLoadState loadState;

  __declspec(property(get = get_loadType)) ::UnityEngine::AudioClipLoadType loadType;

  /// @brief Field m_PCMReaderCallback, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PCMReaderCallback, put = __cordl_internal_set_m_PCMReaderCallback)) ::UnityEngine::AudioClip_PCMReaderCallback* m_PCMReaderCallback;

  /// @brief Field m_PCMSetPositionCallback, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PCMSetPositionCallback,
                      put = __cordl_internal_set_m_PCMSetPositionCallback)) ::UnityEngine::AudioClip_PCMSetPositionCallback* m_PCMSetPositionCallback;

  __declspec(property(get = get_preloadAudioData)) bool preloadAudioData;

  /// @brief [NativeProperty("SampleCount")]
  __declspec(property(get = get_samples)) int32_t samples;

  /// @brief Convert operator to "::UnityEngine::Audio::GeneratorInstance_ICapabilities"
  constexpr operator ::UnityEngine::Audio::GeneratorInstance_ICapabilities*() noexcept;

  /// @brief Convert operator to "::UnityEngine::Audio::IAudioGenerator"
  constexpr operator ::UnityEngine::Audio::IAudioGenerator*() noexcept;

  /// @brief Method Construct_Internal, addr 0x6ec0ac8, size 0x114, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Construct_Internal();

  /// @brief Method Construct_Internal_Injected, addr 0x6ec0bdc, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr Construct_Internal_Injected();

  /// [Obsolete("The _3D argument of AudioClip is deprecated. Use the spatialBlend property of AudioSource instead to morph between 2D and 3D playback.")]
  /// @brief Method Create, addr 0x6ec1e20, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Create(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool _3D, bool stream);

  /// [Obsolete("The _3D argument of AudioClip is deprecated. Use the spatialBlend property of AudioSource instead to morph between 2D and 3D playback.")]
  /// @brief Method Create, addr 0x6ec1e3c, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Create(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool _3D, bool stream,
                                                          ::UnityEngine::AudioClip_PCMReaderCallback* pcmreadercallback);

  /// [Obsolete("The _3D argument of AudioClip is deprecated. Use the spatialBlend property of AudioSource instead to morph between 2D and 3D playback.")]
  /// @brief Method Create, addr 0x6ec1fb4, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Create(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool _3D, bool stream,
                                                          ::UnityEngine::AudioClip_PCMReaderCallback* pcmreadercallback, ::UnityEngine::AudioClip_PCMSetPositionCallback* pcmsetpositioncallback);

  /// @brief Method Create, addr 0x6ec1e30, size 0xc, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Create(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool stream);

  /// @brief Method Create, addr 0x6ec1fc4, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Create(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool stream,
                                                          ::UnityEngine::AudioClip_PCMReaderCallback* pcmreadercallback);

  /// @brief Method Create, addr 0x6ec1e4c, size 0x168, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AudioClip> Create(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool stream,
                                                          ::UnityEngine::AudioClip_PCMReaderCallback* pcmreadercallback, ::UnityEngine::AudioClip_PCMSetPositionCallback* pcmsetpositioncallback);

  /// @brief Method CreateUserSound, addr 0x6ec0d7c, size 0x19c, virtual false, abstract: false, final false
  inline void CreateUserSound(::StringW name, int32_t lengthSamples, int32_t channels, int32_t frequency, bool stream);

  /// @brief Method CreateUserSound_Injected, addr 0x6ec0f18, size 0x74, virtual false, abstract: false, final false
  static inline void CreateUserSound_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, int32_t lengthSamples, int32_t channels, int32_t frequency,
                                              bool stream);

  /// @brief Method GetData, addr 0x6ec07f8, size 0x114, virtual false, abstract: false, final false
  static inline bool GetData(/* [NotNull] */ ::UnityEngine::AudioClip* clip, ::System::Span_1<float_t> data, int32_t samplesOffset);

  /// @brief Method GetData, addr 0x6ec1968, size 0x138, virtual false, abstract: false, final false
  inline bool GetData(::ArrayW<float_t> data, int32_t offsetSamples);

  /// @brief Method GetData, addr 0x6ec185c, size 0x10c, virtual false, abstract: false, final false
  inline bool GetData(::System::Span_1<float_t> data, int32_t offsetSamples);

  /// @brief Method GetData_Injected, addr 0x6ec090c, size 0x54, virtual false, abstract: false, final false
  static inline bool GetData_Injected(::System::IntPtr clip, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> data, int32_t samplesOffset);

  /// @brief Method GetName, addr 0x6ec0c04, size 0x134, virtual false, abstract: false, final false
  inline ::StringW GetName();

  /// @brief Method GetName_Injected, addr 0x6ec0d38, size 0x44, virtual false, abstract: false, final false
  static inline void GetName_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// [RequiredByNativeCode]
  /// @brief Method InvokePCMReaderCallback_Internal, addr 0x6ec227c, size 0x1c, virtual false, abstract: false, final false
  inline void InvokePCMReaderCallback_Internal(::ArrayW<float_t> data);

  /// [RequiredByNativeCode]
  /// @brief Method InvokePCMSetPositionCallback_Internal, addr 0x6ec2298, size 0x1c, virtual false, abstract: false, final false
  inline void InvokePCMSetPositionCallback_Internal(int32_t position);

  /// @brief Method LoadAudioData, addr 0x6ec13f4, size 0x80, virtual false, abstract: false, final false
  inline bool LoadAudioData();

  /// @brief Method LoadAudioData_Injected, addr 0x6ec1474, size 0x3c, virtual false, abstract: false, final false
  static inline bool LoadAudioData_Injected(::System::IntPtr _unity_self);

  static inline ::UnityEngine::AudioClip* New_ctor();

  /// @brief Method SetData, addr 0x6ec0960, size 0x114, virtual false, abstract: false, final false
  static inline bool SetData(/* [NotNull] */ ::UnityEngine::AudioClip* clip, ::System::ReadOnlySpan_1<float_t> data, int32_t samplesOffset);

  /// @brief Method SetData, addr 0x6ec1aa0, size 0x1e0, virtual false, abstract: false, final false
  inline bool SetData(::ArrayW<float_t> data, int32_t offsetSamples);

  /// @brief Method SetData, addr 0x6ec1c80, size 0x1a0, virtual false, abstract: false, final false
  inline bool SetData(::System::ReadOnlySpan_1<float_t> data, int32_t offsetSamples);

  /// @brief Method SetData_Injected, addr 0x6ec0a74, size 0x54, virtual false, abstract: false, final false
  static inline bool SetData_Injected(::System::IntPtr clip, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> data, int32_t samplesOffset);

  /// @brief Method UnityEngine.Audio.GeneratorInstance.ICapabilities.get_isFinite, addr 0x6ec22ec, size 0x38, virtual true, abstract: false, final true
  inline bool UnityEngine_Audio_GeneratorInstance_ICapabilities_get_isFinite();

  /// @brief Method UnityEngine.Audio.GeneratorInstance.ICapabilities.get_isRealtime, addr 0x6ec22b4, size 0x38, virtual true, abstract: false, final true
  inline bool UnityEngine_Audio_GeneratorInstance_ICapabilities_get_isRealtime();

  /// @brief Method UnityEngine.Audio.GeneratorInstance.ICapabilities.get_length, addr 0x6ec2324, size 0x38, virtual true, abstract: false, final true
  inline ::System::Nullable_1<::Unity::IntegerTime::DiscreteTime> UnityEngine_Audio_GeneratorInstance_ICapabilities_get_length();

  /// @brief Method UnityEngine.Audio.IAudioGenerator.CreateInstance, addr 0x6ec235c, size 0x38, virtual true, abstract: false, final true
  inline ::UnityEngine::Audio::GeneratorInstance UnityEngine_Audio_IAudioGenerator_CreateInstance(::UnityEngine::Audio::ControlContext context,
                                                                                                  ::System::Nullable_1<::UnityEngine::Audio::AudioFormat> nestedFormat,
                                                                                                  ::UnityEngine::Audio::ProcessorInstance_CreationParameters parameters);

  /// @brief Method UnloadAudioData, addr 0x6ec14b0, size 0x80, virtual false, abstract: false, final false
  inline bool UnloadAudioData();

  /// @brief Method UnloadAudioData_Injected, addr 0x6ec1530, size 0x3c, virtual false, abstract: false, final false
  static inline bool UnloadAudioData_Injected(::System::IntPtr _unity_self);

  constexpr ::UnityEngine::AudioClip_PCMReaderCallback* const& __cordl_internal_get_m_PCMReaderCallback() const;

  constexpr ::UnityEngine::AudioClip_PCMReaderCallback*& __cordl_internal_get_m_PCMReaderCallback();

  constexpr ::UnityEngine::AudioClip_PCMSetPositionCallback* const& __cordl_internal_get_m_PCMSetPositionCallback() const;

  constexpr ::UnityEngine::AudioClip_PCMSetPositionCallback*& __cordl_internal_get_m_PCMSetPositionCallback();

  constexpr void __cordl_internal_set_m_PCMReaderCallback(::UnityEngine::AudioClip_PCMReaderCallback* value);

  constexpr void __cordl_internal_set_m_PCMSetPositionCallback(::UnityEngine::AudioClip_PCMSetPositionCallback* value);

  /// @brief Method .ctor, addr 0x6ec0798, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_m_PCMReaderCallback, addr 0x6ec1fcc, size 0xac, virtual false, abstract: false, final false
  inline void add_m_PCMReaderCallback(::UnityEngine::AudioClip_PCMReaderCallback* value);

  /// [CompilerGenerated]
  /// @brief Method add_m_PCMSetPositionCallback, addr 0x6ec2078, size 0xac, virtual false, abstract: false, final false
  inline void add_m_PCMSetPositionCallback(::UnityEngine::AudioClip_PCMSetPositionCallback* value);

  /// @brief Method get_ambisonic, addr 0x6ec1628, size 0x80, virtual false, abstract: false, final false
  inline bool get_ambisonic();

  /// @brief Method get_ambisonic_Injected, addr 0x6ec16a8, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_ambisonic_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_channels, addr 0x6ec1104, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_channels();

  /// @brief Method get_channels_Injected, addr 0x6ec1184, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_channels_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_frequency, addr 0x6ec11c0, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_frequency();

  /// @brief Method get_frequency_Injected, addr 0x6ec1240, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_frequency_Injected(::System::IntPtr _unity_self);

  /// [NativeName("ReadyToPlay")]
  /// @brief Method get_isReadyToPlay, addr 0x6ec127c, size 0x80, virtual false, abstract: false, final false
  inline bool get_isReadyToPlay();

  /// @brief Method get_isReadyToPlay_Injected, addr 0x6ec12fc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isReadyToPlay_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_length, addr 0x6ec0f8c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_length();

  /// @brief Method get_length_Injected, addr 0x6ec100c, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_length_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_loadInBackground, addr 0x6ec16e4, size 0x80, virtual false, abstract: false, final false
  inline bool get_loadInBackground();

  /// @brief Method get_loadInBackground_Injected, addr 0x6ec1764, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_loadInBackground_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod(Name = "AudioClipBindings::GetLoadState", HasExplicitThis = true)]
  /// @brief Method get_loadState, addr 0x6ec17a0, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AudioDataLoadState get_loadState();

  /// @brief Method get_loadState_Injected, addr 0x6ec1820, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AudioDataLoadState get_loadState_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_loadType, addr 0x6ec1338, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AudioClipLoadType get_loadType();

  /// @brief Method get_loadType_Injected, addr 0x6ec13b8, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AudioClipLoadType get_loadType_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_preloadAudioData, addr 0x6ec156c, size 0x80, virtual false, abstract: false, final false
  inline bool get_preloadAudioData();

  /// @brief Method get_preloadAudioData_Injected, addr 0x6ec15ec, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_preloadAudioData_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_samples, addr 0x6ec1048, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_samples();

  /// @brief Method get_samples_Injected, addr 0x6ec10c8, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_samples_Injected(::System::IntPtr _unity_self);

  /// @brief Convert to "::UnityEngine::Audio::GeneratorInstance_ICapabilities"
  constexpr ::UnityEngine::Audio::GeneratorInstance_ICapabilities* i___UnityEngine__Audio__GeneratorInstance_ICapabilities() noexcept;

  /// @brief Convert to "::UnityEngine::Audio::IAudioGenerator"
  constexpr ::UnityEngine::Audio::IAudioGenerator* i___UnityEngine__Audio__IAudioGenerator() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_m_PCMReaderCallback, addr 0x6ec2124, size 0xac, virtual false, abstract: false, final false
  inline void remove_m_PCMReaderCallback(::UnityEngine::AudioClip_PCMReaderCallback* value);

  /// [CompilerGenerated]
  /// @brief Method remove_m_PCMSetPositionCallback, addr 0x6ec21d0, size 0xac, virtual false, abstract: false, final false
  inline void remove_m_PCMSetPositionCallback(::UnityEngine::AudioClip_PCMSetPositionCallback* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioClip();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioClip", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioClip(AudioClip&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioClip", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioClip(AudioClip const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20367 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field m_PCMReaderCallback, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::AudioClip_PCMReaderCallback* ___m_PCMReaderCallback;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field m_PCMSetPositionCallback, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::AudioClip_PCMSetPositionCallback* ___m_PCMSetPositionCallback;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::AudioClip, ___m_PCMReaderCallback) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::AudioClip, ___m_PCMSetPositionCallback) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::AudioClip) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
