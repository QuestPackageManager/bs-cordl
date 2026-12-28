#pragma once
// IWYU pragma private; include "UnityEngine/AudioClipLoadType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AudioClipLoadType)
// Forward declare root types
namespace UnityEngine {
struct AudioClipLoadType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::AudioClipLoadType);
DEFINE_IL2CPP_CLASS(::UnityEngine::AudioClipLoadType, "UnityEngine", "AudioClipLoadType");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.AudioClipLoadType
struct CORDL_TYPE AudioClipLoadType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AudioClipLoadType_Unwrapped
  enum struct __AudioClipLoadType_Unwrapped : int32_t {
    __E_DecompressOnLoad = static_cast<int32_t>(0x0),
    __E_CompressedInMemory = static_cast<int32_t>(0x1),
    __E_Streaming = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AudioClipLoadType_Unwrapped() const noexcept {
    return static_cast<__AudioClipLoadType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioClipLoadType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AudioClipLoadType(int32_t value__) noexcept;

  /// @brief Field CompressedInMemory value: I32(1)
  static ::UnityEngine::AudioClipLoadType const CompressedInMemory;

  /// @brief Field DecompressOnLoad value: I32(0)
  static ::UnityEngine::AudioClipLoadType const DecompressOnLoad;

  /// @brief Field Streaming value: I32(2)
  static ::UnityEngine::AudioClipLoadType const Streaming;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20354 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::AudioClipLoadType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::AudioClipLoadType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
