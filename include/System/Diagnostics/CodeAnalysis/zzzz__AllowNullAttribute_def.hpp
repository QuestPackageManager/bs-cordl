#pragma once
// IWYU pragma private; include "System/Diagnostics/CodeAnalysis/AllowNullAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AllowNullAttribute)
// Forward declare root types
namespace System::Diagnostics::CodeAnalysis {
class AllowNullAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::CodeAnalysis::AllowNullAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::CodeAnalysis::AllowNullAttribute*, "System.Diagnostics.CodeAnalysis", "AllowNullAttribute");
// [AttributeUsage((System.AttributeTargets)2432, Inherited = false)]
// Dependencies System.Attribute
namespace System::Diagnostics::CodeAnalysis {
// Is value type: false
// CS Name: System.Diagnostics.CodeAnalysis.AllowNullAttribute
class CORDL_TYPE AllowNullAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Diagnostics::CodeAnalysis::AllowNullAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6110578, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AllowNullAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AllowNullAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AllowNullAttribute(AllowNullAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AllowNullAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AllowNullAttribute(AllowNullAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13475 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::CodeAnalysis::AllowNullAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics::CodeAnalysis
