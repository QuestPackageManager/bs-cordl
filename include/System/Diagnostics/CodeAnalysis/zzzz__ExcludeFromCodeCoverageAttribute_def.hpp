#pragma once
// IWYU pragma private; include "System/Diagnostics/CodeAnalysis/ExcludeFromCodeCoverageAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ExcludeFromCodeCoverageAttribute)
// Forward declare root types
namespace System::Diagnostics::CodeAnalysis {
class ExcludeFromCodeCoverageAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::CodeAnalysis::ExcludeFromCodeCoverageAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::CodeAnalysis::ExcludeFromCodeCoverageAttribute*, "System.Diagnostics.CodeAnalysis", "ExcludeFromCodeCoverageAttribute");
// [AttributeUsage((System.AttributeTargets)749, Inherited = false, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Diagnostics::CodeAnalysis {
// Is value type: false
// CS Name: System.Diagnostics.CodeAnalysis.ExcludeFromCodeCoverageAttribute
class CORDL_TYPE ExcludeFromCodeCoverageAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Diagnostics::CodeAnalysis::ExcludeFromCodeCoverageAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x67ecfd8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExcludeFromCodeCoverageAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExcludeFromCodeCoverageAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExcludeFromCodeCoverageAttribute(ExcludeFromCodeCoverageAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExcludeFromCodeCoverageAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExcludeFromCodeCoverageAttribute(ExcludeFromCodeCoverageAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12099 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::CodeAnalysis::ExcludeFromCodeCoverageAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics::CodeAnalysis
