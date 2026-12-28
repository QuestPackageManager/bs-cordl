#pragma once
// IWYU pragma private; include "System/Linq/Expressions/LoopExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__Expression_def.hpp"
CORDL_MODULE_EXPORT(LoopExpression)
namespace System::Linq::Expressions {
struct ExpressionType;
}
namespace System::Linq::Expressions {
class ExpressionVisitor;
}
namespace System::Linq::Expressions {
class Expression;
}
namespace System::Linq::Expressions {
class LabelTarget;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Linq::Expressions {
class LoopExpression;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::LoopExpression*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::LoopExpression*, "System.Linq.Expressions", "LoopExpression");
// [DebuggerTypeProxy(typeof(System.Linq.Expressions.Expression::LoopExpressionProxy))]
// Dependencies System.Linq.Expressions.Expression
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.LoopExpression
class CORDL_TYPE LoopExpression : public ::System::Linq::Expressions::Expression {
public:
  // Declarations
  __declspec(property(get = get_Body)) ::System::Linq::Expressions::Expression* Body;

  __declspec(property(get = get_BreakLabel)) ::System::Linq::Expressions::LabelTarget* BreakLabel;

  __declspec(property(get = get_ContinueLabel)) ::System::Linq::Expressions::LabelTarget* ContinueLabel;

  __declspec(property(get = get_NodeType)) ::System::Linq::Expressions::ExpressionType NodeType;

  __declspec(property(get = get_Type)) ::System::Type* Type;

  /// @brief Field <Body>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Body_k__BackingField, put = __cordl_internal_set__Body_k__BackingField)) ::System::Linq::Expressions::Expression* _Body_k__BackingField;

  /// @brief Field <BreakLabel>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__BreakLabel_k__BackingField,
                      put = __cordl_internal_set__BreakLabel_k__BackingField)) ::System::Linq::Expressions::LabelTarget* _BreakLabel_k__BackingField;

  /// @brief Field <ContinueLabel>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__ContinueLabel_k__BackingField,
                      put = __cordl_internal_set__ContinueLabel_k__BackingField)) ::System::Linq::Expressions::LabelTarget* _ContinueLabel_k__BackingField;

  /// @brief Method Accept, addr 0x63c6fec, size 0x28, virtual true, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* visitor);

  static inline ::System::Linq::Expressions::LoopExpression* New_ctor(::System::Linq::Expressions::Expression* body, ::System::Linq::Expressions::LabelTarget* _cordl_break,
                                                                      ::System::Linq::Expressions::LabelTarget* _cordl_continue);

  /// @brief Method Update, addr 0x63c50ec, size 0xbc, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::LoopExpression* Update(::System::Linq::Expressions::LabelTarget* breakLabel, ::System::Linq::Expressions::LabelTarget* continueLabel,
                                                             ::System::Linq::Expressions::Expression* body);

  constexpr ::System::Linq::Expressions::Expression* const& __cordl_internal_get__Body_k__BackingField() const;

  constexpr ::System::Linq::Expressions::Expression*& __cordl_internal_get__Body_k__BackingField();

  constexpr ::System::Linq::Expressions::LabelTarget* const& __cordl_internal_get__BreakLabel_k__BackingField() const;

  constexpr ::System::Linq::Expressions::LabelTarget*& __cordl_internal_get__BreakLabel_k__BackingField();

  constexpr ::System::Linq::Expressions::LabelTarget* const& __cordl_internal_get__ContinueLabel_k__BackingField() const;

  constexpr ::System::Linq::Expressions::LabelTarget*& __cordl_internal_get__ContinueLabel_k__BackingField();

  constexpr void __cordl_internal_set__Body_k__BackingField(::System::Linq::Expressions::Expression* value);

  constexpr void __cordl_internal_set__BreakLabel_k__BackingField(::System::Linq::Expressions::LabelTarget* value);

  constexpr void __cordl_internal_set__ContinueLabel_k__BackingField(::System::Linq::Expressions::LabelTarget* value);

  /// @brief Method .ctor, addr 0x63c6f14, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(::System::Linq::Expressions::Expression* body, ::System::Linq::Expressions::LabelTarget* _cordl_break, ::System::Linq::Expressions::LabelTarget* _cordl_continue);

  /// [CompilerGenerated]
  /// @brief Method get_Body, addr 0x63c6fd4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* get_Body();

  /// [CompilerGenerated]
  /// @brief Method get_BreakLabel, addr 0x63c6fdc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::LabelTarget* get_BreakLabel();

  /// [CompilerGenerated]
  /// @brief Method get_ContinueLabel, addr 0x63c6fe4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::LabelTarget* get_ContinueLabel();

  /// @brief Method get_NodeType, addr 0x63c6fcc, size 0x8, virtual true, abstract: false, final true
  inline ::System::Linq::Expressions::ExpressionType get_NodeType();

  /// @brief Method get_Type, addr 0x63c6f8c, size 0x40, virtual true, abstract: false, final true
  inline ::System::Type* get_Type();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LoopExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LoopExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LoopExpression(LoopExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LoopExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LoopExpression(LoopExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16752 };

  /// [CompilerGenerated]
  /// @brief Field <Body>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Linq::Expressions::Expression* ____Body_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <BreakLabel>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Linq::Expressions::LabelTarget* ____BreakLabel_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ContinueLabel>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::System::Linq::Expressions::LabelTarget* ____ContinueLabel_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::LoopExpression, ____Body_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::LoopExpression, ____BreakLabel_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::LoopExpression, ____ContinueLabel_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::LoopExpression) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
