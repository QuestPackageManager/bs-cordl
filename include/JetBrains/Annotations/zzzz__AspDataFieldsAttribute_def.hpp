#pragma once
// IWYU pragma private; include "JetBrains/Annotations/AspDataFieldsAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AspDataFieldsAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class AspDataFieldsAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::AspDataFieldsAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::AspDataFieldsAttribute*, "JetBrains.Annotations", "AspDataFieldsAttribute");
// [AttributeUsage((System.AttributeTargets)192)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.AspDataFieldsAttribute
class CORDL_TYPE AspDataFieldsAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::AspDataFieldsAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7300348, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AspDataFieldsAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AspDataFieldsAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AspDataFieldsAttribute(AspDataFieldsAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AspDataFieldsAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AspDataFieldsAttribute(AspDataFieldsAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23461 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::AspDataFieldsAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
