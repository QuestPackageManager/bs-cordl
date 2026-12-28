#pragma once
// IWYU pragma private; include "JetBrains/Annotations/AspMvcDisplayTemplateAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AspMvcDisplayTemplateAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class AspMvcDisplayTemplateAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::AspMvcDisplayTemplateAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::AspMvcDisplayTemplateAttribute*, "JetBrains.Annotations", "AspMvcDisplayTemplateAttribute");
// [AttributeUsage((System.AttributeTargets)2048)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.AspMvcDisplayTemplateAttribute
class CORDL_TYPE AspMvcDisplayTemplateAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::AspMvcDisplayTemplateAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7300278, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AspMvcDisplayTemplateAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AspMvcDisplayTemplateAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AspMvcDisplayTemplateAttribute(AspMvcDisplayTemplateAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AspMvcDisplayTemplateAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AspMvcDisplayTemplateAttribute(AspMvcDisplayTemplateAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23437 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::AspMvcDisplayTemplateAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
