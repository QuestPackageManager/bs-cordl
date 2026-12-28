#pragma once
// IWYU pragma private; include "UnityEngine/Audio/AudioMixer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(AudioMixer)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Audio {
class AudioMixerGroup;
}
namespace UnityEngine::Audio {
class AudioMixerSnapshot;
}
namespace UnityEngine::Audio {
struct AudioMixerUpdateMode;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
// Forward declare root types
namespace UnityEngine::Audio {
class AudioMixer;
}
// Write type traits
MARK_REF_T(::UnityEngine::Audio::AudioMixer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Audio::AudioMixer*, "UnityEngine.Audio", "AudioMixer");
// [ExcludeFromObjectFactory]
// [ExcludeFromPreset]
// [NativeHeader("Modules/Audio/Public/AudioMixer.h")]
// [NativeHeader("Modules/Audio/Public/ScriptBindings/AudioMixer.bindings.h")]
// Dependencies UnityEngine.Object
namespace UnityEngine::Audio {
// Is value type: false
// CS Name: UnityEngine.Audio.AudioMixer
class CORDL_TYPE AudioMixer : public ::UnityEngine::Object {
public:
  // Declarations
  /// @brief [NativeProperty]
  __declspec(property(get = get_outputAudioMixerGroup, put = set_outputAudioMixerGroup)) ::UnityW<::UnityEngine::Audio::AudioMixerGroup> outputAudioMixerGroup;

  /// @brief [NativeProperty]
  __declspec(property(get = get_updateMode, put = set_updateMode)) ::UnityEngine::Audio::AudioMixerUpdateMode updateMode;

  /// [NativeMethod]
  /// @brief Method ClearFloat, addr 0x6ecbc60, size 0x178, virtual false, abstract: false, final false
  inline bool ClearFloat(::StringW name);

  /// @brief Method ClearFloat_Injected, addr 0x6ecbdd8, size 0x44, virtual false, abstract: false, final false
  static inline bool ClearFloat_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// [NativeMethod("AudioMixerBindings::FindMatchingGroups", IsFreeFunction = true, HasExplicitThis = true)]
  /// @brief Method FindMatchingGroups, addr 0x6ecb14c, size 0x174, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::Audio::AudioMixerGroup>> FindMatchingGroups(::StringW subPath);

  /// @brief Method FindMatchingGroups_Injected, addr 0x6ecb2c0, size 0x44, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityW<::UnityEngine::Audio::AudioMixerGroup>> FindMatchingGroups_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> subPath);

  /// [NativeMethod("FindSnapshotFromName")]
  /// @brief Method FindSnapshot, addr 0x6ecae70, size 0x298, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Audio::AudioMixerSnapshot> FindSnapshot(::StringW name);

  /// @brief Method FindSnapshot_Injected, addr 0x6ecb108, size 0x44, virtual false, abstract: false, final false
  static inline ::System::IntPtr FindSnapshot_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// [NativeMethod("AudioMixerBindings::GetAbsoluteAudibilityFromGroup", HasExplicitThis = true, IsFreeFunction = true)]
  /// @brief Method GetAbsoluteAudibilityFromGroup, addr 0x6ecbff0, size 0xc0, virtual false, abstract: false, final false
  inline float_t GetAbsoluteAudibilityFromGroup(::UnityEngine::Audio::AudioMixerGroup* group);

  /// @brief Method GetAbsoluteAudibilityFromGroup_Injected, addr 0x6ecc0b0, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetAbsoluteAudibilityFromGroup_Injected(::System::IntPtr _unity_self, ::System::IntPtr group);

  /// [NativeMethod]
  /// @brief Method GetFloat, addr 0x6ecbe1c, size 0x180, virtual false, abstract: false, final false
  inline bool GetFloat(::StringW name, ::by_ref<float_t> value);

  /// @brief Method GetFloat_Injected, addr 0x6ecbf9c, size 0x54, virtual false, abstract: false, final false
  static inline bool GetFloat_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, ::by_ref<float_t> value);

  static inline ::UnityEngine::Audio::AudioMixer* New_ctor();

  /// [NativeMethod]
  /// @brief Method SetFloat, addr 0x6ecba84, size 0x188, virtual false, abstract: false, final false
  inline bool SetFloat(::StringW name, float_t value);

  /// @brief Method SetFloat_Injected, addr 0x6ecbc0c, size 0x54, virtual false, abstract: false, final false
  static inline bool SetFloat_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, float_t value);

  /// @brief Method TransitionToSnapshot, addr 0x6ecb304, size 0x1fc, virtual false, abstract: false, final false
  inline void TransitionToSnapshot(::UnityEngine::Audio::AudioMixerSnapshot* snapshot, float_t timeToReach);

  /// [NativeMethod("TransitionToSnapshot")]
  /// @brief Method TransitionToSnapshotInternal, addr 0x6ecb650, size 0xd0, virtual false, abstract: false, final false
  inline void TransitionToSnapshotInternal(::UnityEngine::Audio::AudioMixerSnapshot* snapshot, float_t timeToReach);

  /// @brief Method TransitionToSnapshotInternal_Injected, addr 0x6ecb720, size 0x54, virtual false, abstract: false, final false
  static inline void TransitionToSnapshotInternal_Injected(::System::IntPtr _unity_self, ::System::IntPtr snapshot, float_t timeToReach);

  /// [NativeMethod("AudioMixerBindings::TransitionToSnapshots", IsFreeFunction = true, HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method TransitionToSnapshots, addr 0x6ecb774, size 0x11c, virtual false, abstract: false, final false
  inline void TransitionToSnapshots(::ArrayW<::UnityEngine::Audio::AudioMixerSnapshot*> snapshots, ::ArrayW<float_t> weights, float_t timeToReach);

  /// @brief Method TransitionToSnapshots_Injected, addr 0x6ecb890, size 0x64, virtual false, abstract: false, final false
  static inline void TransitionToSnapshots_Injected(::System::IntPtr _unity_self, ::ArrayW<::UnityEngine::Audio::AudioMixerSnapshot*> snapshots,
                                                    ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> weights, float_t timeToReach);

  /// @brief Method .ctor, addr 0x6ecab88, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_outputAudioMixerGroup, addr 0x6ecabe0, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Audio::AudioMixerGroup> get_outputAudioMixerGroup();

  /// @brief Method get_outputAudioMixerGroup_Injected, addr 0x6ecad30, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_outputAudioMixerGroup_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_updateMode, addr 0x6ecb8f4, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::Audio::AudioMixerUpdateMode get_updateMode();

  /// @brief Method get_updateMode_Injected, addr 0x6ecb974, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Audio::AudioMixerUpdateMode get_updateMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_outputAudioMixerGroup, addr 0x6ecad6c, size 0xc0, virtual false, abstract: false, final false
  inline void set_outputAudioMixerGroup(::UnityEngine::Audio::AudioMixerGroup* value);

  /// @brief Method set_outputAudioMixerGroup_Injected, addr 0x6ecae2c, size 0x44, virtual false, abstract: false, final false
  static inline void set_outputAudioMixerGroup_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_updateMode, addr 0x6ecb9b0, size 0x90, virtual false, abstract: false, final false
  inline void set_updateMode(::UnityEngine::Audio::AudioMixerUpdateMode value);

  /// @brief Method set_updateMode_Injected, addr 0x6ecba40, size 0x44, virtual false, abstract: false, final false
  static inline void set_updateMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::Audio::AudioMixerUpdateMode value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioMixer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioMixer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioMixer(AudioMixer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioMixer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioMixer(AudioMixer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20379 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Audio::AudioMixer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Audio
