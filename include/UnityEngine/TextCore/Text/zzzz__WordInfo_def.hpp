#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/WordInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(WordInfo)
// Forward declare root types
namespace UnityEngine::TextCore::Text {
struct WordInfo;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::Text::WordInfo);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::WordInfo, "UnityEngine.TextCore.Text", "WordInfo");
// Dependencies
namespace UnityEngine::TextCore::Text {
// Is value type: true
// CS Name: UnityEngine.TextCore.Text.WordInfo
struct CORDL_TYPE WordInfo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr WordInfo();

  // Ctor Parameters [CppParam { name: "firstCharacterIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "lastCharacterIndex", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "characterCount", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr WordInfo(int32_t firstCharacterIndex, int32_t lastCharacterIndex, int32_t characterCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17911 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field firstCharacterIndex, offset: 0x0, size: 0x4, def value: None
  int32_t firstCharacterIndex;

  /// @brief Field lastCharacterIndex, offset: 0x4, size: 0x4, def value: None
  int32_t lastCharacterIndex;

  /// @brief Field characterCount, offset: 0x8, size: 0x4, def value: None
  int32_t characterCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::WordInfo, firstCharacterIndex) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::WordInfo, lastCharacterIndex) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::WordInfo, characterCount) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::WordInfo) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
