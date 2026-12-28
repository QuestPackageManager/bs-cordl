#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/TypeEqualsInstruction.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/Interpreter/zzzz__Instruction_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TypeEqualsInstruction)
namespace System::Linq::Expressions::Interpreter {
class InterpretedFrame;
}
// Forward declare root types
namespace System::Linq::Expressions::Interpreter {
class TypeEqualsInstruction;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::Interpreter::TypeEqualsInstruction*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::Interpreter::TypeEqualsInstruction*, "System.Linq.Expressions.Interpreter", "TypeEqualsInstruction");
// Dependencies System.Linq.Expressions.Interpreter.Instruction
namespace System::Linq::Expressions::Interpreter {
// Is value type: false
// CS Name: System.Linq.Expressions.Interpreter.TypeEqualsInstruction
class CORDL_TYPE TypeEqualsInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
  // Declarations
  __declspec(property(get = get_ConsumedStack)) int32_t ConsumedStack;

  /// @brief Field Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Instance, put = setStaticF_Instance)) ::System::Linq::Expressions::Interpreter::TypeEqualsInstruction* Instance;

  __declspec(property(get = get_InstructionName)) ::StringW InstructionName;

  __declspec(property(get = get_ProducedStack)) int32_t ProducedStack;

  static inline ::System::Linq::Expressions::Interpreter::TypeEqualsInstruction* New_ctor();

  /// @brief Method Run, addr 0x63ff0f4, size 0x64, virtual true, abstract: false, final false
  inline int32_t Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* frame);

  /// @brief Method .ctor, addr 0x63ff0f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Linq::Expressions::Interpreter::TypeEqualsInstruction* getStaticF_Instance();

  /// @brief Method get_ConsumedStack, addr 0x63ff09c, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_ConsumedStack();

  /// @brief Method get_InstructionName, addr 0x63ff0ac, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_InstructionName();

  /// @brief Method get_ProducedStack, addr 0x63ff0a4, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_ProducedStack();

  static inline void setStaticF_Instance(::System::Linq::Expressions::Interpreter::TypeEqualsInstruction* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeEqualsInstruction();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TypeEqualsInstruction", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TypeEqualsInstruction(TypeEqualsInstruction&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TypeEqualsInstruction", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TypeEqualsInstruction(TypeEqualsInstruction const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17159 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Linq::Expressions::Interpreter::TypeEqualsInstruction) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions::Interpreter
