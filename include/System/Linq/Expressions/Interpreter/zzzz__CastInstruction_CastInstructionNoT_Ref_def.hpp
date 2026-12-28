#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/CastInstruction_CastInstructionNoT_Ref.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/Interpreter/zzzz__CastInstruction_CastInstructionNoT_def.hpp"
CORDL_MODULE_EXPORT(CastInstruction_CastInstructionNoT_Ref)
namespace System::Linq::Expressions::Interpreter {
class InterpretedFrame;
}
namespace System {
class Type;
}
// Forward declare root types
namespace GlobalNamespace {
class CastInstructionNoT_CastInstruction_Ref;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CastInstructionNoT_CastInstruction_Ref*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CastInstructionNoT_CastInstruction_Ref*, "System.Linq.Expressions.Interpreter", "CastInstruction/CastInstructionNoT/Ref");
// Dependencies System.Linq.Expressions.Interpreter.CastInstruction::CastInstructionNoT
namespace GlobalNamespace {
// Is value type: false
// CS Name: System.Linq.Expressions.Interpreter.CastInstruction/CastInstructionNoT/Ref
class CORDL_TYPE CastInstructionNoT_CastInstruction_Ref : public ::GlobalNamespace::CastInstruction_CastInstructionNoT {
public:
  // Declarations
  /// @brief Method ConvertNull, addr 0x6400190, size 0x1c, virtual true, abstract: false, final false
  inline void ConvertNull(::System::Linq::Expressions::Interpreter::InterpretedFrame* frame);

  static inline ::GlobalNamespace::CastInstructionNoT_CastInstruction_Ref* New_ctor(::System::Type* t);

  /// @brief Method .ctor, addr 0x6400030, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* t);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CastInstructionNoT_CastInstruction_Ref();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CastInstructionNoT_CastInstruction_Ref", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CastInstructionNoT_CastInstruction_Ref(CastInstructionNoT_CastInstruction_Ref&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CastInstructionNoT_CastInstruction_Ref", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CastInstructionNoT_CastInstruction_Ref(CastInstructionNoT_CastInstruction_Ref const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17169 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::CastInstructionNoT_CastInstruction_Ref) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
