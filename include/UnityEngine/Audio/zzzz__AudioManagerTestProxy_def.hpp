#pragma once
// IWYU pragma private; include "UnityEngine/Audio/AudioManagerTestProxy.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(AudioManagerTestProxy)
// Forward declare root types
namespace UnityEngine::Audio {
class AudioManagerTestProxy;
}
// Write type traits
MARK_REF_T(::UnityEngine::Audio::AudioManagerTestProxy*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Audio::AudioManagerTestProxy*, "UnityEngine.Audio", "AudioManagerTestProxy");
// [NativeHeader("Modules/Audio/Public/ScriptBindings/Audio.bindings.h")]
// Dependencies System.Object
namespace UnityEngine::Audio {
// Is value type: false
// CS Name: UnityEngine.Audio.AudioManagerTestProxy
class CORDL_TYPE AudioManagerTestProxy : public ::System::Object {
public:
  // Declarations
  /// [NativeMethod(Name = "AudioManagerTestProxy::ComputeAudibilityConsistency", IsFreeFunction = true)]
  /// @brief Method ComputeAudibilityConsistency, addr 0x6ec9740, size 0x28, virtual false, abstract: false, final false
  static inline bool ComputeAudibilityConsistency();

  static inline ::UnityEngine::Audio::AudioManagerTestProxy* New_ctor();

  /// @brief Method .ctor, addr 0x6ec9768, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioManagerTestProxy();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioManagerTestProxy", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioManagerTestProxy(AudioManagerTestProxy&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioManagerTestProxy", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioManagerTestProxy(AudioManagerTestProxy const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20376 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Audio::AudioManagerTestProxy) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Audio
