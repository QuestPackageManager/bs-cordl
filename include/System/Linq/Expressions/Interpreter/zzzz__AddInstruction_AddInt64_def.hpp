#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/AddInstruction_AddInt64.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/Interpreter/zzzz__AddInstruction_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AddInstruction_AddInt64)
namespace System::Linq::Expressions::Interpreter {
class InterpretedFrame;
}
// Forward declare root types
namespace GlobalNamespace {
class AddInstruction_AddInt64;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AddInstruction_AddInt64*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AddInstruction_AddInt64*, "System.Linq.Expressions.Interpreter", "AddInstruction/AddInt64");
// Dependencies System.Linq.Expressions.Interpreter.AddInstruction
namespace GlobalNamespace {
// Is value type: false
// CS Name: System.Linq.Expressions.Interpreter.AddInstruction/AddInt64
class CORDL_TYPE AddInstruction_AddInt64 : public ::System::Linq::Expressions::Interpreter::AddInstruction {
public:
  // Declarations
  static inline ::GlobalNamespace::AddInstruction_AddInt64* New_ctor();

  /// @brief Method Run, addr 0x63cba3c, size 0x10c, virtual true, abstract: false, final false
  inline int32_t Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* frame);

  /// @brief Method .ctor, addr 0x63cb814, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AddInstruction_AddInt64();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AddInstruction_AddInt64", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AddInstruction_AddInt64(AddInstruction_AddInt64&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AddInstruction_AddInt64", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AddInstruction_AddInt64(AddInstruction_AddInt64 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16797 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::AddInstruction_AddInt64) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
