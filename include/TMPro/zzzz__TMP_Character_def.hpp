#pragma once
// IWYU pragma private; include "TMPro/TMP_Character.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "TMPro/zzzz__TMP_TextElement_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TMP_Character)
namespace TMPro {
class TMP_FontAsset;
}
namespace UnityEngine::TextCore {
class Glyph;
}
// Forward declare root types
namespace TMPro {
class TMP_Character;
}
// Write type traits
MARK_REF_T(::TMPro::TMP_Character*);
DEFINE_IL2CPP_CLASS(::TMPro::TMP_Character*, "TMPro", "TMP_Character");
// Dependencies TMPro.TMP_TextElement
namespace TMPro {
// Is value type: false
// CS Name: TMPro.TMP_Character
class CORDL_TYPE TMP_Character : public ::TMPro::TMP_TextElement {
public:
  // Declarations
  static inline ::TMPro::TMP_Character* New_ctor();

  static inline ::TMPro::TMP_Character* New_ctor(uint32_t unicode, ::TMPro::TMP_FontAsset* fontAsset, ::UnityEngine::TextCore::Glyph* glyph);

  static inline ::TMPro::TMP_Character* New_ctor(uint32_t unicode, ::UnityEngine::TextCore::Glyph* glyph);

  static inline ::TMPro::TMP_Character* New_ctor(uint32_t unicode, uint32_t glyphIndex);

  /// @brief Method .ctor, addr 0x6d759ac, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6d759ec, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(uint32_t unicode, ::TMPro::TMP_FontAsset* fontAsset, ::UnityEngine::TextCore::Glyph* glyph);

  /// @brief Method .ctor, addr 0x6d759c0, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(uint32_t unicode, ::UnityEngine::TextCore::Glyph* glyph);

  /// @brief Method .ctor, addr 0x6d75a18, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(uint32_t unicode, uint32_t glyphIndex);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TMP_Character();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TMP_Character", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TMP_Character(TMP_Character&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TMP_Character", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TMP_Character(TMP_Character const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16140 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::TMPro::TMP_Character) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
