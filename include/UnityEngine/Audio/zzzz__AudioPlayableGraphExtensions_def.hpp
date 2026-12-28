#pragma once
// IWYU pragma private; include "UnityEngine/Audio/AudioPlayableGraphExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AudioPlayableGraphExtensions)
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::Playables {
struct PlayableGraph;
}
namespace UnityEngine::Playables {
struct PlayableOutputHandle;
}
// Forward declare root types
namespace UnityEngine::Audio {
class AudioPlayableGraphExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::Audio::AudioPlayableGraphExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Audio::AudioPlayableGraphExtensions*, "UnityEngine.Audio", "AudioPlayableGraphExtensions");
// [NativeHeader("Runtime/Director/Core/HPlayableOutput.h")]
// [NativeHeader("Modules/Audio/Public/ScriptBindings/AudioPlayableGraphExtensions.bindings.h")]
// [StaticAccessor("AudioPlayableGraphExtensionsBindings", (UnityEngine.Bindings.StaticAccessorType)2)]
// Dependencies System.Object
namespace UnityEngine::Audio {
// Is value type: false
// CS Name: UnityEngine.Audio.AudioPlayableGraphExtensions
class CORDL_TYPE AudioPlayableGraphExtensions : public ::System::Object {
public:
  // Declarations
  /// [NativeThrows]
  /// @brief Method InternalCreateAudioOutput, addr 0x6ecc8b4, size 0x148, virtual false, abstract: false, final false
  static inline bool InternalCreateAudioOutput(::by_ref<::UnityEngine::Playables::PlayableGraph> graph, ::StringW name, ::by_ref<::UnityEngine::Playables::PlayableOutputHandle> handle);

  /// @brief Method InternalCreateAudioOutput_Injected, addr 0x6ecc9fc, size 0x54, virtual false, abstract: false, final false
  static inline bool InternalCreateAudioOutput_Injected(::by_ref<::UnityEngine::Playables::PlayableGraph> graph, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name,
                                                        ::by_ref<::UnityEngine::Playables::PlayableOutputHandle> handle);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioPlayableGraphExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioPlayableGraphExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioPlayableGraphExtensions(AudioPlayableGraphExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioPlayableGraphExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioPlayableGraphExtensions(AudioPlayableGraphExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20384 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Audio::AudioPlayableGraphExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Audio
