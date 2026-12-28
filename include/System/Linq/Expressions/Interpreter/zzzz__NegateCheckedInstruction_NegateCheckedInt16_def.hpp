#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/NegateCheckedInstruction_NegateCheckedInt16.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/Interpreter/zzzz__NegateCheckedInstruction_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NegateCheckedInstruction_NegateCheckedInt16)
namespace System::Linq::Expressions::Interpreter {
class InterpretedFrame;
}
// Forward declare root types
namespace GlobalNamespace {
class NegateCheckedInstruction_NegateCheckedInt16;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NegateCheckedInstruction_NegateCheckedInt16*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NegateCheckedInstruction_NegateCheckedInt16*, "System.Linq.Expressions.Interpreter", "NegateCheckedInstruction/NegateCheckedInt16");
// Dependencies System.Linq.Expressions.Interpreter.NegateCheckedInstruction
namespace GlobalNamespace {
// Is value type: false
// CS Name: System.Linq.Expressions.Interpreter.NegateCheckedInstruction/NegateCheckedInt16
class CORDL_TYPE NegateCheckedInstruction_NegateCheckedInt16 : public ::System::Linq::Expressions::Interpreter::NegateCheckedInstruction {
public:
  // Declarations
  static inline ::GlobalNamespace::NegateCheckedInstruction_NegateCheckedInt16* New_ctor();

  /// @brief Method Run, addr 0x63f736c, size 0xbc, virtual true, abstract: false, final false
  inline int32_t Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* frame);

  /// @brief Method .ctor, addr 0x63f72a0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NegateCheckedInstruction_NegateCheckedInt16();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NegateCheckedInstruction_NegateCheckedInt16", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NegateCheckedInstruction_NegateCheckedInt16(NegateCheckedInstruction_NegateCheckedInt16&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NegateCheckedInstruction_NegateCheckedInt16", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NegateCheckedInstruction_NegateCheckedInt16(NegateCheckedInstruction_NegateCheckedInt16 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17071 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NegateCheckedInstruction_NegateCheckedInt16) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
