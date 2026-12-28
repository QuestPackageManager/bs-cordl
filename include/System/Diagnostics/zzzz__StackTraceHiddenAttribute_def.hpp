#pragma once
// IWYU pragma private; include "System/Diagnostics/StackTraceHiddenAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(StackTraceHiddenAttribute)
// Forward declare root types
namespace System::Diagnostics {
class StackTraceHiddenAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::StackTraceHiddenAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::StackTraceHiddenAttribute*, "System.Diagnostics", "StackTraceHiddenAttribute");
// [AttributeUsage((System.AttributeTargets)108, Inherited = false)]
// Dependencies System.Attribute
namespace System::Diagnostics {
// Is value type: false
// CS Name: System.Diagnostics.StackTraceHiddenAttribute
class CORDL_TYPE StackTraceHiddenAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Diagnostics::StackTraceHiddenAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x601cb50, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StackTraceHiddenAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StackTraceHiddenAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StackTraceHiddenAttribute(StackTraceHiddenAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StackTraceHiddenAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StackTraceHiddenAttribute(StackTraceHiddenAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3655 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::StackTraceHiddenAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics
