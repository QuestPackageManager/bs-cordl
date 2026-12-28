#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/UnsafeValueTypeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(UnsafeValueTypeAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class UnsafeValueTypeAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::UnsafeValueTypeAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::UnsafeValueTypeAttribute*, "System.Runtime.CompilerServices", "UnsafeValueTypeAttribute");
// [AttributeUsage((System.AttributeTargets)8)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.UnsafeValueTypeAttribute
class CORDL_TYPE UnsafeValueTypeAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::CompilerServices::UnsafeValueTypeAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fac5f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnsafeValueTypeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnsafeValueTypeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnsafeValueTypeAttribute(UnsafeValueTypeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnsafeValueTypeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnsafeValueTypeAttribute(UnsafeValueTypeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3403 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::UnsafeValueTypeAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
