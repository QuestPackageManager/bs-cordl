#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RazorHelperCommonAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RazorHelperCommonAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RazorHelperCommonAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RazorHelperCommonAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RazorHelperCommonAttribute*, "JetBrains.Annotations", "RazorHelperCommonAttribute");
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RazorHelperCommonAttribute
class CORDL_TYPE RazorHelperCommonAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::RazorHelperCommonAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7300408, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RazorHelperCommonAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RazorHelperCommonAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RazorHelperCommonAttribute(RazorHelperCommonAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RazorHelperCommonAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RazorHelperCommonAttribute(RazorHelperCommonAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23469 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::RazorHelperCommonAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
