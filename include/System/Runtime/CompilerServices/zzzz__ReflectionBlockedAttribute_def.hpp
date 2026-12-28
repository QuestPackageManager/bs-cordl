#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/ReflectionBlockedAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ReflectionBlockedAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class ReflectionBlockedAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::ReflectionBlockedAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::ReflectionBlockedAttribute*, "System.Runtime.CompilerServices", "ReflectionBlockedAttribute");
// [AttributeUsage((System.AttributeTargets)5148, Inherited = false, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.ReflectionBlockedAttribute
class CORDL_TYPE ReflectionBlockedAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::CompilerServices::ReflectionBlockedAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fad484, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionBlockedAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionBlockedAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionBlockedAttribute(ReflectionBlockedAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionBlockedAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionBlockedAttribute(ReflectionBlockedAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3414 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::ReflectionBlockedAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
