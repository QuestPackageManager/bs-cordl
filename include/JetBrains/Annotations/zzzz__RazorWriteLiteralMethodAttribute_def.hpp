#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RazorWriteLiteralMethodAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RazorWriteLiteralMethodAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RazorWriteLiteralMethodAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RazorWriteLiteralMethodAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RazorWriteLiteralMethodAttribute*, "JetBrains.Annotations", "RazorWriteLiteralMethodAttribute");
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RazorWriteLiteralMethodAttribute
class CORDL_TYPE RazorWriteLiteralMethodAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::RazorWriteLiteralMethodAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7300410, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RazorWriteLiteralMethodAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RazorWriteLiteralMethodAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RazorWriteLiteralMethodAttribute(RazorWriteLiteralMethodAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RazorWriteLiteralMethodAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RazorWriteLiteralMethodAttribute(RazorWriteLiteralMethodAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23471 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::RazorWriteLiteralMethodAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
