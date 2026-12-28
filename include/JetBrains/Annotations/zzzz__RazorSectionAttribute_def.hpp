#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RazorSectionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RazorSectionAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RazorSectionAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RazorSectionAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RazorSectionAttribute*, "JetBrains.Annotations", "RazorSectionAttribute");
// [AttributeUsage((System.AttributeTargets)2112)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RazorSectionAttribute
class CORDL_TYPE RazorSectionAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::RazorSectionAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x73002c8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RazorSectionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RazorSectionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RazorSectionAttribute(RazorSectionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RazorSectionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RazorSectionAttribute(RazorSectionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23446 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::RazorSectionAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
