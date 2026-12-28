#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/CallerMemberNameAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(CallerMemberNameAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class CallerMemberNameAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::CallerMemberNameAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::CallerMemberNameAttribute*, "System.Runtime.CompilerServices", "CallerMemberNameAttribute");
// [AttributeUsage((System.AttributeTargets)2048, Inherited = false)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.CallerMemberNameAttribute
class CORDL_TYPE CallerMemberNameAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::CompilerServices::CallerMemberNameAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fab9fc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CallerMemberNameAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CallerMemberNameAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CallerMemberNameAttribute(CallerMemberNameAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CallerMemberNameAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CallerMemberNameAttribute(CallerMemberNameAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3374 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::CallerMemberNameAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
