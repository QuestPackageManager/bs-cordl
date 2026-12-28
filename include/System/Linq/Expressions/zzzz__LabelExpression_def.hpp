#pragma once
// IWYU pragma private; include "System/Linq/Expressions/LabelExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__Expression_def.hpp"
CORDL_MODULE_EXPORT(LabelExpression)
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
class LabelExpression;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::LabelExpression*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::LabelExpression*, "System.Linq.Expressions", "LabelExpression");
// [DebuggerTypeProxy(typeof(System.Linq.Expressions.Expression::LabelExpressionProxy))]
// Dependencies System.Linq.Expressions.Expression
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.LabelExpression
class CORDL_TYPE LabelExpression : public ::System::Linq::Expressions::Expression {
public:
  // Declarations
  __declspec(property(get = get_DefaultValue)) ::System::Linq::Expressions::Expression* DefaultValue;

  __declspec(property(get = get_NodeType)) ::System::Linq::Expressions::ExpressionType NodeType;

  __declspec(property(get = get_Target)) ::System::Linq::Expressions::LabelTarget* Target;

  __declspec(property(get = get_Type)) ::System::Type* Type;

  /// @brief Field <DefaultValue>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__DefaultValue_k__BackingField,
                      put = __cordl_internal_set__DefaultValue_k__BackingField)) ::System::Linq::Expressions::Expression* _DefaultValue_k__BackingField;

  /// @brief Field <Target>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Target_k__BackingField, put = __cordl_internal_set__Target_k__BackingField)) ::System::Linq::Expressions::LabelTarget* _Target_k__BackingField;

  /// @brief Method Accept, addr 0x63c6cc0, size 0x28, virtual true, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* visitor);

  static inline ::System::Linq::Expressions::LabelExpression* New_ctor(::System::Linq::Expressions::LabelTarget* label, ::System::Linq::Expressions::Expression* defaultValue);

  /// @brief Method Update, addr 0x63c4fcc, size 0x9c, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::LabelExpression* Update(::System::Linq::Expressions::LabelTarget* target, ::System::Linq::Expressions::Expression* defaultValue);

  constexpr ::System::Linq::Expressions::Expression* const& __cordl_internal_get__DefaultValue_k__BackingField() const;

  constexpr ::System::Linq::Expressions::Expression*& __cordl_internal_get__DefaultValue_k__BackingField();

  constexpr ::System::Linq::Expressions::LabelTarget* const& __cordl_internal_get__Target_k__BackingField() const;

  constexpr ::System::Linq::Expressions::LabelTarget*& __cordl_internal_get__Target_k__BackingField();

  constexpr void __cordl_internal_set__DefaultValue_k__BackingField(::System::Linq::Expressions::Expression* value);

  constexpr void __cordl_internal_set__Target_k__BackingField(::System::Linq::Expressions::LabelTarget* value);

  /// @brief Method .ctor, addr 0x63c6c28, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Linq::Expressions::LabelTarget* label, ::System::Linq::Expressions::Expression* defaultValue);

  /// [CompilerGenerated]
  /// @brief Method get_DefaultValue, addr 0x63c6cb8, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* get_DefaultValue();

  /// @brief Method get_NodeType, addr 0x63c6ca8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Linq::Expressions::ExpressionType get_NodeType();

  /// [CompilerGenerated]
  /// @brief Method get_Target, addr 0x63c6cb0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::LabelTarget* get_Target();

  /// @brief Method get_Type, addr 0x63c6c90, size 0x18, virtual true, abstract: false, final true
  inline ::System::Type* get_Type();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LabelExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LabelExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LabelExpression(LabelExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LabelExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LabelExpression(LabelExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16740 };

  /// [CompilerGenerated]
  /// @brief Field <Target>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Linq::Expressions::LabelTarget* ____Target_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <DefaultValue>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Linq::Expressions::Expression* ____DefaultValue_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::LabelExpression, ____Target_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::LabelExpression, ____DefaultValue_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::LabelExpression) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
