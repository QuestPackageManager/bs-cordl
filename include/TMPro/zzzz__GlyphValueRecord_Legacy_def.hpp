#pragma once
// IWYU pragma private; include "TMPro/GlyphValueRecord_Legacy.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(GlyphValueRecord_Legacy)
namespace UnityEngine::TextCore::LowLevel {
struct GlyphValueRecord;
}
// Forward declare root types
namespace TMPro {
struct GlyphValueRecord_Legacy;
}
// Write type traits
MARK_VAL_T(::TMPro::GlyphValueRecord_Legacy);
DEFINE_IL2CPP_CLASS(::TMPro::GlyphValueRecord_Legacy, "TMPro", "GlyphValueRecord_Legacy");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.GlyphValueRecord_Legacy
struct CORDL_TYPE GlyphValueRecord_Legacy {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x6d8874c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::TextCore::LowLevel::GlyphValueRecord valueRecord);

  /// @brief Method op_Addition, addr 0x6d88758, size 0x14, virtual false, abstract: false, final false
  static inline ::TMPro::GlyphValueRecord_Legacy op_Addition(::TMPro::GlyphValueRecord_Legacy a, ::TMPro::GlyphValueRecord_Legacy b);

  // Ctor Parameters []
  // @brief default ctor
  constexpr GlyphValueRecord_Legacy();

  // Ctor Parameters [CppParam { name: "xPlacement", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "yPlacement", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "xAdvance", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "yAdvance", ty: "float_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr GlyphValueRecord_Legacy(float_t xPlacement, float_t yPlacement, float_t xAdvance, float_t yAdvance) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16177 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field xPlacement, offset: 0x0, size: 0x4, def value: None
  float_t xPlacement;

  /// @brief Field yPlacement, offset: 0x4, size: 0x4, def value: None
  float_t yPlacement;

  /// @brief Field xAdvance, offset: 0x8, size: 0x4, def value: None
  float_t xAdvance;

  /// @brief Field yAdvance, offset: 0xc, size: 0x4, def value: None
  float_t yAdvance;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::GlyphValueRecord_Legacy, xPlacement) == 0x0, "Offset mismatch!");

static_assert(offsetof(::TMPro::GlyphValueRecord_Legacy, yPlacement) == 0x4, "Offset mismatch!");

static_assert(offsetof(::TMPro::GlyphValueRecord_Legacy, xAdvance) == 0x8, "Offset mismatch!");

static_assert(offsetof(::TMPro::GlyphValueRecord_Legacy, yAdvance) == 0xc, "Offset mismatch!");

static_assert(sizeof(::TMPro::GlyphValueRecord_Legacy) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
