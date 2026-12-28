#pragma once
// IWYU pragma private; include "GlobalNamespace/AudioClipAsyncLoaderExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(AudioClipAsyncLoaderExtensions)
namespace GlobalNamespace {
class AudioClipAsyncLoader;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace GlobalNamespace {
class IBeatmapLevelData;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace UnityEngine {
class AudioClip;
}
// Forward declare root types
namespace GlobalNamespace {
class AudioClipAsyncLoaderExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AudioClipAsyncLoaderExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AudioClipAsyncLoaderExtensions*, "", "AudioClipAsyncLoaderExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: AudioClipAsyncLoaderExtensions
class CORDL_TYPE AudioClipAsyncLoaderExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method LoadPreview, addr 0x39bcf68, size 0xac, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task_1<::UnityW<::UnityEngine::AudioClip>>* LoadPreview(::GlobalNamespace::AudioClipAsyncLoader* asyncLoader,
                                                                                                    ::GlobalNamespace::BeatmapLevel* beatmapLevel);

  /// [Extension]
  /// @brief Method LoadSong, addr 0x39bd0c0, size 0x21c, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task_1<::UnityW<::UnityEngine::AudioClip>>* LoadSong(::GlobalNamespace::AudioClipAsyncLoader* asyncLoader,
                                                                                                 ::GlobalNamespace::IBeatmapLevelData* beatmapLevelData);

  /// [Extension]
  /// @brief Method UnloadPreview, addr 0x39bd014, size 0xac, virtual false, abstract: false, final false
  static inline void UnloadPreview(::GlobalNamespace::AudioClipAsyncLoader* _, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

  /// [Extension]
  /// @brief Method UnloadSong, addr 0x39bb848, size 0x1d4, virtual false, abstract: false, final false
  static inline void UnloadSong(::GlobalNamespace::AudioClipAsyncLoader* asyncLoader, ::GlobalNamespace::IBeatmapLevelData* beatmapLevelData);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioClipAsyncLoaderExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioClipAsyncLoaderExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioClipAsyncLoaderExtensions(AudioClipAsyncLoaderExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioClipAsyncLoaderExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioClipAsyncLoaderExtensions(AudioClipAsyncLoaderExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14410 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::AudioClipAsyncLoaderExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
