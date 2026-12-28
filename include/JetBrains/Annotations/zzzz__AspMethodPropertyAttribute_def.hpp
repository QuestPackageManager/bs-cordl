#pragma once
// IWYU pragma private; include "JetBrains/Annotations/AspMethodPropertyAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AspMethodPropertyAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class AspMethodPropertyAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::AspMethodPropertyAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::AspMethodPropertyAttribute*, "JetBrains.Annotations", "AspMethodPropertyAttribute");
// [AttributeUsage((System.AttributeTargets)128)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.AspMethodPropertyAttribute
class CORDL_TYPE AspMethodPropertyAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::AspMethodPropertyAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x730034c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AspMethodPropertyAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AspMethodPropertyAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AspMethodPropertyAttribute(AspMethodPropertyAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AspMethodPropertyAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AspMethodPropertyAttribute(AspMethodPropertyAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23462 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::AspMethodPropertyAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
