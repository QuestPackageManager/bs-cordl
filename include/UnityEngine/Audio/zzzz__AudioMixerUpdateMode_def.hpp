#pragma once
// IWYU pragma private; include "UnityEngine/Audio/AudioMixerUpdateMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AudioMixerUpdateMode)
// Forward declare root types
namespace UnityEngine::Audio {
struct AudioMixerUpdateMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Audio::AudioMixerUpdateMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Audio::AudioMixerUpdateMode, "UnityEngine.Audio", "AudioMixerUpdateMode");
// Dependencies
namespace UnityEngine::Audio {
// Is value type: true
// CS Name: UnityEngine.Audio.AudioMixerUpdateMode
struct CORDL_TYPE AudioMixerUpdateMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AudioMixerUpdateMode_Unwrapped
  enum struct __AudioMixerUpdateMode_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_UnscaledTime = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AudioMixerUpdateMode_Unwrapped() const noexcept {
    return static_cast<__AudioMixerUpdateMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioMixerUpdateMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AudioMixerUpdateMode(int32_t value__) noexcept;

  /// @brief Field Normal value: I32(0)
  static ::UnityEngine::Audio::AudioMixerUpdateMode const Normal;

  /// @brief Field UnscaledTime value: I32(1)
  static ::UnityEngine::Audio::AudioMixerUpdateMode const UnscaledTime;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20378 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Audio::AudioMixerUpdateMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Audio::AudioMixerUpdateMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Audio
