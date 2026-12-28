#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/IteratorStateMachineAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/CompilerServices/zzzz__StateMachineAttribute_def.hpp"
CORDL_MODULE_EXPORT(IteratorStateMachineAttribute)
namespace System {
class Type;
}
// Forward declare root types
namespace System::Runtime::CompilerServices {
class IteratorStateMachineAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::IteratorStateMachineAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::IteratorStateMachineAttribute*, "System.Runtime.CompilerServices", "IteratorStateMachineAttribute");
// [AttributeUsage((System.AttributeTargets)64, Inherited = false, AllowMultiple = false)]
// Dependencies System.Runtime.CompilerServices.StateMachineAttribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.IteratorStateMachineAttribute
class CORDL_TYPE IteratorStateMachineAttribute : public ::System::Runtime::CompilerServices::StateMachineAttribute {
public:
  // Declarations
  static inline ::System::Runtime::CompilerServices::IteratorStateMachineAttribute* New_ctor(::System::Type* stateMachineType);

  /// @brief Method .ctor, addr 0x5fac284, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* stateMachineType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IteratorStateMachineAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IteratorStateMachineAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IteratorStateMachineAttribute(IteratorStateMachineAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IteratorStateMachineAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IteratorStateMachineAttribute(IteratorStateMachineAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3395 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::IteratorStateMachineAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
