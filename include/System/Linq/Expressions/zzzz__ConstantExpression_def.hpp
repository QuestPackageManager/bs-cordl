#pragma once
// IWYU pragma private; include "System/Linq/Expressions/ConstantExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__Expression_def.hpp"
CORDL_MODULE_EXPORT(ConstantExpression)
namespace System::Linq::Expressions {
struct ExpressionType;
}
namespace System::Linq::Expressions {
class ExpressionVisitor;
}
namespace System::Linq::Expressions {
class Expression;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Linq::Expressions {
class ConstantExpression;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::ConstantExpression*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::ConstantExpression*, "System.Linq.Expressions", "ConstantExpression");
// [DebuggerTypeProxy(typeof(System.Linq.Expressions.Expression::ConstantExpressionProxy))]
// Dependencies System.Linq.Expressions.Expression
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.ConstantExpression
class CORDL_TYPE ConstantExpression : public ::System::Linq::Expressions::Expression {
public:
  // Declarations
  __declspec(property(get = get_NodeType)) ::System::Linq::Expressions::ExpressionType NodeType;

  __declspec(property(get = get_Type)) ::System::Type* Type;

  __declspec(property(get = get_Value)) ::System::Object* Value;

  /// @brief Field <Value>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Value_k__BackingField, put = __cordl_internal_set__Value_k__BackingField)) ::System::Object* _Value_k__BackingField;

  /// @brief Method Accept, addr 0x63bb07c, size 0x24, virtual true, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* visitor);

  static inline ::System::Linq::Expressions::ConstantExpression* New_ctor(::System::Object* value);

  constexpr ::System::Object* const& __cordl_internal_get__Value_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__Value_k__BackingField();

  constexpr void __cordl_internal_set__Value_k__BackingField(::System::Object* value);

  /// @brief Method .ctor, addr 0x63bafc4, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* value);

  /// @brief Method get_NodeType, addr 0x63bb06c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Linq::Expressions::ExpressionType get_NodeType();

  /// @brief Method get_Type, addr 0x63bb028, size 0x44, virtual true, abstract: false, final false
  inline ::System::Type* get_Type();

  /// [CompilerGenerated]
  /// @brief Method get_Value, addr 0x63bb074, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_Value();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConstantExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConstantExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConstantExpression(ConstantExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConstantExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConstantExpression(ConstantExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16718 };

  /// [CompilerGenerated]
  /// @brief Field <Value>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Object* ____Value_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::ConstantExpression, ____Value_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::ConstantExpression) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
