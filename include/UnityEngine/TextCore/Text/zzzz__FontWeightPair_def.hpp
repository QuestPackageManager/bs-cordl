#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/FontWeightPair.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(FontWeightPair)
namespace UnityEngine::TextCore::Text {
class FontAsset;
}
// Forward declare root types
namespace UnityEngine::TextCore::Text {
struct FontWeightPair;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::Text::FontWeightPair);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::FontWeightPair, "UnityEngine.TextCore.Text", "FontWeightPair");
// Dependencies
namespace UnityEngine::TextCore::Text {
// Is value type: true
// CS Name: UnityEngine.TextCore.Text.FontWeightPair
struct CORDL_TYPE FontWeightPair {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr FontWeightPair();

  // Ctor Parameters [CppParam { name: "regularTypeface", ty: "::UnityW<::UnityEngine::TextCore::Text::FontAsset>", modifiers: "", def_value: None, comment: None }, CppParam { name: "italicTypeface",
  // ty: "::UnityW<::UnityEngine::TextCore::Text::FontAsset>", modifiers: "", def_value: None, comment: None }]
  constexpr FontWeightPair(::UnityW<::UnityEngine::TextCore::Text::FontAsset> regularTypeface, ::UnityW<::UnityEngine::TextCore::Text::FontAsset> italicTypeface) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17856 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field regularTypeface, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::TextCore::Text::FontAsset> regularTypeface;

  /// @brief Field italicTypeface, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::TextCore::Text::FontAsset> italicTypeface;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::FontWeightPair, regularTypeface) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::FontWeightPair, italicTypeface) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::FontWeightPair) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
