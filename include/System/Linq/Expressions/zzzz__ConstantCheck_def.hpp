#pragma once
// IWYU pragma private; include "System/Linq/Expressions/ConstantCheck.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ConstantCheck)
namespace System::Linq::Expressions {
struct AnalyzeTypeIsResult;
}
namespace System::Linq::Expressions {
class Expression;
}
namespace System::Linq::Expressions {
class TypeBinaryExpression;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Linq::Expressions {
class ConstantCheck;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::ConstantCheck*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::ConstantCheck*, "System.Linq.Expressions", "ConstantCheck");
// Dependencies System.Object
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.ConstantCheck
class CORDL_TYPE ConstantCheck : public ::System::Object {
public:
  // Declarations
  /// @brief Method AnalyzeTypeIs, addr 0x63ba9ec, size 0x1a8, virtual false, abstract: false, final false
  static inline ::System::Linq::Expressions::AnalyzeTypeIsResult AnalyzeTypeIs(::System::Linq::Expressions::Expression* operand, ::System::Type* testType);

  /// @brief Method AnalyzeTypeIs, addr 0x63ba9d4, size 0x18, virtual false, abstract: false, final false
  static inline ::System::Linq::Expressions::AnalyzeTypeIsResult AnalyzeTypeIs(::System::Linq::Expressions::TypeBinaryExpression* typeIs);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConstantCheck();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConstantCheck", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConstantCheck(ConstantCheck&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConstantCheck", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConstantCheck(ConstantCheck const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16714 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Linq::Expressions::ConstantCheck) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
