#pragma once
// IWYU pragma private; include "JetBrains/Annotations/AspMvcEditorTemplateAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AspMvcEditorTemplateAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class AspMvcEditorTemplateAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::AspMvcEditorTemplateAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::AspMvcEditorTemplateAttribute*, "JetBrains.Annotations", "AspMvcEditorTemplateAttribute");
// [AttributeUsage((System.AttributeTargets)2048)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.AspMvcEditorTemplateAttribute
class CORDL_TYPE AspMvcEditorTemplateAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::AspMvcEditorTemplateAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x730027c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AspMvcEditorTemplateAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AspMvcEditorTemplateAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AspMvcEditorTemplateAttribute(AspMvcEditorTemplateAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AspMvcEditorTemplateAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AspMvcEditorTemplateAttribute(AspMvcEditorTemplateAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23438 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::AspMvcEditorTemplateAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
