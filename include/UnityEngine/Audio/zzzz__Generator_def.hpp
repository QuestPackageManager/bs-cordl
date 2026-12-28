#pragma once
// IWYU pragma private; include "UnityEngine/Audio/Generator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(Generator)
// Forward declare root types
namespace UnityEngine::Audio {
struct Generator;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Audio::Generator);
DEFINE_IL2CPP_CLASS(::UnityEngine::Audio::Generator, "UnityEngine.Audio", "Generator");
// [Obsolete("Generator has been deprecated. Use GeneratorInstance instead. (UnityUpgradable) -> GeneratorInstance", true)]
// Dependencies
namespace UnityEngine::Audio {
// Is value type: true
// CS Name: UnityEngine.Audio.Generator
#pragma pack(push, 0)
struct CORDL_TYPE Generator {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr Generator();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20414 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Audio::Generator) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Audio
