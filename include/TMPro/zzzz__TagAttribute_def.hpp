#pragma once
// IWYU pragma private; include "TMPro/TagAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TagAttribute)
// Forward declare root types
namespace TMPro {
struct TagAttribute;
}
// Write type traits
MARK_VAL_T(::TMPro::TagAttribute);
DEFINE_IL2CPP_CLASS(::TMPro::TagAttribute, "TMPro", "TagAttribute");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.TagAttribute
struct CORDL_TYPE TagAttribute {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr TagAttribute();

  // Ctor Parameters [CppParam { name: "startIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "length", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "hashCode", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TagAttribute(int32_t startIndex, int32_t length, int32_t hashCode) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16297 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field startIndex, offset: 0x0, size: 0x4, def value: None
  int32_t startIndex;

  /// @brief Field length, offset: 0x4, size: 0x4, def value: None
  int32_t length;

  /// @brief Field hashCode, offset: 0x8, size: 0x4, def value: None
  int32_t hashCode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::TagAttribute, startIndex) == 0x0, "Offset mismatch!");

static_assert(offsetof(::TMPro::TagAttribute, length) == 0x4, "Offset mismatch!");

static_assert(offsetof(::TMPro::TagAttribute, hashCode) == 0x8, "Offset mismatch!");

static_assert(sizeof(::TMPro::TagAttribute) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
