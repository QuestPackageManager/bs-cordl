#pragma once
// IWYU pragma private; include "System/Reflection/Emit/AssemblyBuilder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Reflection/zzzz__Assembly_def.hpp"
CORDL_MODULE_EXPORT(AssemblyBuilder)
// Forward declare root types
namespace System::Reflection::Emit {
class AssemblyBuilder;
}
// Write type traits
MARK_REF_T(::System::Reflection::Emit::AssemblyBuilder*);
DEFINE_IL2CPP_CLASS(::System::Reflection::Emit::AssemblyBuilder*, "System.Reflection.Emit", "AssemblyBuilder");
// Dependencies System.Reflection.Assembly
namespace System::Reflection::Emit {
// Is value type: false
// CS Name: System.Reflection.Emit.AssemblyBuilder
class CORDL_TYPE AssemblyBuilder : public ::System::Reflection::Assembly {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssemblyBuilder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssemblyBuilder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssemblyBuilder(AssemblyBuilder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssemblyBuilder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssemblyBuilder(AssemblyBuilder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3561 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Reflection::Emit::AssemblyBuilder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection::Emit
