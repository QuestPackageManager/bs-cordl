#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RegexPatternAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RegexPatternAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RegexPatternAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RegexPatternAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RegexPatternAttribute*, "JetBrains.Annotations", "RegexPatternAttribute");
// [AttributeUsage((System.AttributeTargets)2048)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RegexPatternAttribute
class CORDL_TYPE RegexPatternAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::RegexPatternAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x730030c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RegexPatternAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RegexPatternAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RegexPatternAttribute(RegexPatternAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RegexPatternAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RegexPatternAttribute(RegexPatternAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23455 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::RegexPatternAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
