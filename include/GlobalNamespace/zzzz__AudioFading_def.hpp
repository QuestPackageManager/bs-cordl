#pragma once
// IWYU pragma private; include "GlobalNamespace/AudioFading.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(AudioFading)
namespace UnityEngine {
class AudioSource;
}
// Forward declare root types
namespace GlobalNamespace {
class AudioFading;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AudioFading*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AudioFading*, "", "AudioFading");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: AudioFading
class CORDL_TYPE AudioFading : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _audioSource, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__audioSource, put = __cordl_internal_set__audioSource)) ::UnityW<::UnityEngine::AudioSource> _audioSource;

  /// @brief Field _fadeInOnStart, offset 0x2c, size 0x1
  __declspec(property(get = __cordl_internal_get__fadeInOnStart, put = __cordl_internal_set__fadeInOnStart)) bool _fadeInOnStart;

  /// @brief Field _smooth, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__smooth, put = __cordl_internal_set__smooth)) float_t _smooth;

  /// @brief Field _targetVolume, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__targetVolume, put = __cordl_internal_set__targetVolume)) float_t _targetVolume;

  /// @brief Method FadeIn, addr 0x5ceb77c, size 0x24, virtual false, abstract: false, final false
  inline void FadeIn();

  /// @brief Method FadeOut, addr 0x5ceb88c, size 0x20, virtual false, abstract: false, final false
  inline void FadeOut();

  static inline ::GlobalNamespace::AudioFading* New_ctor();

  /// @brief Method Start, addr 0x5ceb720, size 0x5c, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x5ceb7a0, size 0xec, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::UnityEngine::AudioSource> const& __cordl_internal_get__audioSource() const;

  constexpr ::UnityW<::UnityEngine::AudioSource>& __cordl_internal_get__audioSource();

  constexpr bool const& __cordl_internal_get__fadeInOnStart() const;

  constexpr bool& __cordl_internal_get__fadeInOnStart();

  constexpr float_t const& __cordl_internal_get__smooth() const;

  constexpr float_t& __cordl_internal_get__smooth();

  constexpr float_t const& __cordl_internal_get__targetVolume() const;

  constexpr float_t& __cordl_internal_get__targetVolume();

  constexpr void __cordl_internal_set__audioSource(::UnityW<::UnityEngine::AudioSource> value);

  constexpr void __cordl_internal_set__fadeInOnStart(bool value);

  constexpr void __cordl_internal_set__smooth(float_t value);

  constexpr void __cordl_internal_set__targetVolume(float_t value);

  /// @brief Method .ctor, addr 0x5ceb8ac, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioFading();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioFading", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioFading(AudioFading&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioFading", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioFading(AudioFading const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5670 };

  /// [SerializeField]
  /// @brief Field _audioSource, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioSource> ____audioSource;

  /// [SerializeField]
  /// @brief Field _smooth, offset: 0x28, size: 0x4, def value: None
  float_t ____smooth;

  /// [SerializeField]
  /// @brief Field _fadeInOnStart, offset: 0x2c, size: 0x1, def value: None
  bool ____fadeInOnStart;

  /// @brief Field _targetVolume, offset: 0x30, size: 0x4, def value: None
  float_t ____targetVolume;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::AudioFading, ____audioSource) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::AudioFading, ____smooth) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::AudioFading, ____fadeInOnStart) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::AudioFading, ____targetVolume) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::AudioFading) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
