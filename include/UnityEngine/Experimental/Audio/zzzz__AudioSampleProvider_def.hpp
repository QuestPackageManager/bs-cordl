#pragma once
// IWYU pragma private; include "UnityEngine/Experimental/Audio/AudioSampleProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AudioSampleProvider)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace UnityEngine::Experimental::Audio {
class AudioSampleProvider_SampleFramesHandler;
}
// Forward declare root types
namespace UnityEngine::Experimental::Audio {
class AudioSampleProvider;
}
namespace UnityEngine::Experimental::Audio {
class AudioSampleProvider_SampleFramesHandler;
}
// Write type traits
MARK_REF_T(::UnityEngine::Experimental::Audio::AudioSampleProvider*);
MARK_REF_T(::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::Audio::AudioSampleProvider*, "UnityEngine.Experimental.Audio", "AudioSampleProvider");
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler*, "UnityEngine.Experimental.Audio", "AudioSampleProvider/SampleFramesHandler");
// Dependencies System.MulticastDelegate
namespace UnityEngine::Experimental::Audio {
// Is value type: false
// CS Name: UnityEngine.Experimental.Audio.AudioSampleProvider/SampleFramesHandler
class CORDL_TYPE AudioSampleProvider_SampleFramesHandler : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6ec972c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::UnityEngine::Experimental::Audio::AudioSampleProvider* provider, uint32_t sampleFrameCount);

  static inline ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6ec95e4, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioSampleProvider_SampleFramesHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioSampleProvider_SampleFramesHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioSampleProvider_SampleFramesHandler(AudioSampleProvider_SampleFramesHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioSampleProvider_SampleFramesHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioSampleProvider_SampleFramesHandler(AudioSampleProvider_SampleFramesHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20373 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::Audio
// [NativeType(Header = "Modules/Audio/Public/ScriptBindings/AudioSampleProvider.bindings.h")]
// [StaticAccessor("AudioSampleProviderBindings", (UnityEngine.Bindings.StaticAccessorType)2)]
// Dependencies System.Object
namespace UnityEngine::Experimental::Audio {
// Is value type: false
// CS Name: UnityEngine.Experimental.Audio.AudioSampleProvider
class CORDL_TYPE AudioSampleProvider : public ::System::Object {
public:
  // Declarations
  using SampleFramesHandler = ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler;

  /// @brief Field sampleFramesAvailable, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_sampleFramesAvailable,
                      put = __cordl_internal_set_sampleFramesAvailable)) ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* sampleFramesAvailable;

  /// @brief Field sampleFramesOverflow, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_sampleFramesOverflow,
                      put = __cordl_internal_set_sampleFramesOverflow)) ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* sampleFramesOverflow;

  /// [RequiredByNativeCode]
  /// @brief Method InvokeSampleFramesAvailable, addr 0x6ec9594, size 0x28, virtual false, abstract: false, final false
  inline void InvokeSampleFramesAvailable(int32_t sampleFrameCount);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeSampleFramesOverflow, addr 0x6ec95bc, size 0x28, virtual false, abstract: false, final false
  inline void InvokeSampleFramesOverflow(int32_t droppedSampleFrameCount);

  constexpr ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* const& __cordl_internal_get_sampleFramesAvailable() const;

  constexpr ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler*& __cordl_internal_get_sampleFramesAvailable();

  constexpr ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* const& __cordl_internal_get_sampleFramesOverflow() const;

  constexpr ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler*& __cordl_internal_get_sampleFramesOverflow();

  constexpr void __cordl_internal_set_sampleFramesAvailable(::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* value);

  constexpr void __cordl_internal_set_sampleFramesOverflow(::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioSampleProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioSampleProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioSampleProvider(AudioSampleProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioSampleProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioSampleProvider(AudioSampleProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20374 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field sampleFramesAvailable, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* ___sampleFramesAvailable;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field sampleFramesOverflow, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Experimental::Audio::AudioSampleProvider_SampleFramesHandler* ___sampleFramesOverflow;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Experimental::Audio::AudioSampleProvider, ___sampleFramesAvailable) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Experimental::Audio::AudioSampleProvider, ___sampleFramesOverflow) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Experimental::Audio::AudioSampleProvider) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::Audio
