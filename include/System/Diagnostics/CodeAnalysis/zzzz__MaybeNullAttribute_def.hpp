#pragma once
// IWYU pragma private; include "System/Diagnostics/CodeAnalysis/MaybeNullAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(MaybeNullAttribute)
// Forward declare root types
namespace System::Diagnostics::CodeAnalysis {
class MaybeNullAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::CodeAnalysis::MaybeNullAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::CodeAnalysis::MaybeNullAttribute*, "System.Diagnostics.CodeAnalysis", "MaybeNullAttribute");
// [AttributeUsage((System.AttributeTargets)10624, Inherited = false)]
// Dependencies System.Attribute
namespace System::Diagnostics::CodeAnalysis {
// Is value type: false
// CS Name: System.Diagnostics.CodeAnalysis.MaybeNullAttribute
class CORDL_TYPE MaybeNullAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Diagnostics::CodeAnalysis::MaybeNullAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6110574, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaybeNullAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaybeNullAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaybeNullAttribute(MaybeNullAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaybeNullAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaybeNullAttribute(MaybeNullAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13474 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::CodeAnalysis::MaybeNullAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics::CodeAnalysis
