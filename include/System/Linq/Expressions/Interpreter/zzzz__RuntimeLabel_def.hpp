#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/RuntimeLabel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RuntimeLabel)
// Forward declare root types
namespace System::Linq::Expressions::Interpreter {
struct RuntimeLabel;
}
// Write type traits
MARK_VAL_T(::System::Linq::Expressions::Interpreter::RuntimeLabel);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::Interpreter::RuntimeLabel, "System.Linq.Expressions.Interpreter", "RuntimeLabel");
// [IsReadOnly]
// Dependencies
namespace System::Linq::Expressions::Interpreter {
// Is value type: true
// CS Name: System.Linq.Expressions.Interpreter.RuntimeLabel
struct CORDL_TYPE RuntimeLabel {
public:
  // Declarations
  /// @brief Method ToString, addr 0x63cde8c, size 0x10c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x63cde80, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t index, int32_t continuationStackDepth, int32_t stackDepth);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeLabel();

  // Ctor Parameters [CppParam { name: "Index", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "StackDepth", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "ContinuationStackDepth", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RuntimeLabel(int32_t Index, int32_t StackDepth, int32_t ContinuationStackDepth) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16828 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field Index, offset: 0x0, size: 0x4, def value: None
  int32_t Index;

  /// @brief Field StackDepth, offset: 0x4, size: 0x4, def value: None
  int32_t StackDepth;

  /// @brief Field ContinuationStackDepth, offset: 0x8, size: 0x4, def value: None
  int32_t ContinuationStackDepth;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::Interpreter::RuntimeLabel, Index) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::Interpreter::RuntimeLabel, StackDepth) == 0x4, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::Interpreter::RuntimeLabel, ContinuationStackDepth) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::Interpreter::RuntimeLabel) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions::Interpreter
