#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/CompilerGeneratedAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(CompilerGeneratedAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class CompilerGeneratedAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::CompilerGeneratedAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::CompilerGeneratedAttribute*, "System.Runtime.CompilerServices", "CompilerGeneratedAttribute");
// [AttributeUsage((System.AttributeTargets)32767, Inherited = true)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.CompilerGeneratedAttribute
class CORDL_TYPE CompilerGeneratedAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::CompilerServices::CompilerGeneratedAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5faba00, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CompilerGeneratedAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CompilerGeneratedAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CompilerGeneratedAttribute(CompilerGeneratedAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CompilerGeneratedAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CompilerGeneratedAttribute(CompilerGeneratedAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3375 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::CompilerGeneratedAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
