#pragma once
// IWYU pragma private; include "JetBrains/Annotations/AspMvcModelTypeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AspMvcModelTypeAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class AspMvcModelTypeAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::AspMvcModelTypeAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::AspMvcModelTypeAttribute*, "JetBrains.Annotations", "AspMvcModelTypeAttribute");
// [AttributeUsage((System.AttributeTargets)2048)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.AspMvcModelTypeAttribute
class CORDL_TYPE AspMvcModelTypeAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::AspMvcModelTypeAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x730026c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AspMvcModelTypeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AspMvcModelTypeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AspMvcModelTypeAttribute(AspMvcModelTypeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AspMvcModelTypeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AspMvcModelTypeAttribute(AspMvcModelTypeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23434 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::AspMvcModelTypeAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
