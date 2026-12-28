#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/FieldInstruction.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/Interpreter/zzzz__Instruction_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(FieldInstruction)
namespace System::Reflection {
class FieldInfo;
}
// Forward declare root types
namespace System::Linq::Expressions::Interpreter {
class FieldInstruction;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::Interpreter::FieldInstruction*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::Interpreter::FieldInstruction*, "System.Linq.Expressions.Interpreter", "FieldInstruction");
// Dependencies System.Linq.Expressions.Interpreter.Instruction
namespace System::Linq::Expressions::Interpreter {
// Is value type: false
// CS Name: System.Linq.Expressions.Interpreter.FieldInstruction
class CORDL_TYPE FieldInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
  // Declarations
  /// @brief Field _field, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__field, put = __cordl_internal_set__field)) ::System::Reflection::FieldInfo* _field;

  static inline ::System::Linq::Expressions::Interpreter::FieldInstruction* New_ctor(::System::Reflection::FieldInfo* field);

  /// @brief Method ToString, addr 0x63d5418, size 0xa8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::System::Reflection::FieldInfo* const& __cordl_internal_get__field() const;

  constexpr ::System::Reflection::FieldInfo*& __cordl_internal_get__field();

  constexpr void __cordl_internal_set__field(::System::Reflection::FieldInfo* value);

  /// @brief Method .ctor, addr 0x63d540c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Reflection::FieldInfo* field);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FieldInstruction();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FieldInstruction", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FieldInstruction(FieldInstruction&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FieldInstruction", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FieldInstruction(FieldInstruction const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16908 };

  /// @brief Field _field, offset: 0x10, size: 0x8, def value: None
  ::System::Reflection::FieldInfo* ____field;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::Interpreter::FieldInstruction, ____field) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::Interpreter::FieldInstruction) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions::Interpreter
