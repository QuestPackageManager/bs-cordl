#pragma once
// IWYU pragma private; include "System/Linq/Expressions/GotoExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__Expression_def.hpp"
#include "System/Linq/Expressions/zzzz__GotoExpressionKind_def.hpp"
CORDL_MODULE_EXPORT(GotoExpression)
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
struct GotoExpressionKind;
}
namespace System::Linq::Expressions {
class LabelTarget;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Linq::Expressions {
class GotoExpression;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::GotoExpression*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::GotoExpression*, "System.Linq.Expressions", "GotoExpression");
// [DebuggerTypeProxy(typeof(System.Linq.Expressions.Expression::GotoExpressionProxy))]
// Dependencies System.Linq.Expressions.Expression, System.Linq.Expressions.GotoExpressionKind
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.GotoExpression
class CORDL_TYPE GotoExpression : public ::System::Linq::Expressions::Expression {
public:
  // Declarations
  __declspec(property(get = get_Kind)) ::System::Linq::Expressions::GotoExpressionKind Kind;

  __declspec(property(get = get_NodeType)) ::System::Linq::Expressions::ExpressionType NodeType;

  __declspec(property(get = get_Target)) ::System::Linq::Expressions::LabelTarget* Target;

  __declspec(property(get = get_Type)) ::System::Type* Type;

  __declspec(property(get = get_Value)) ::System::Linq::Expressions::Expression* Value;

  /// @brief Field <Kind>k__BackingField, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__Kind_k__BackingField, put = __cordl_internal_set__Kind_k__BackingField)) ::System::Linq::Expressions::GotoExpressionKind _Kind_k__BackingField;

  /// @brief Field <Target>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__Target_k__BackingField, put = __cordl_internal_set__Target_k__BackingField)) ::System::Linq::Expressions::LabelTarget* _Target_k__BackingField;

  /// @brief Field <Type>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Type_k__BackingField, put = __cordl_internal_set__Type_k__BackingField)) ::System::Type* _Type_k__BackingField;

  /// @brief Field <Value>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Value_k__BackingField, put = __cordl_internal_set__Value_k__BackingField)) ::System::Linq::Expressions::Expression* _Value_k__BackingField;

  /// @brief Method Accept, addr 0x63c5d34, size 0x24, virtual true, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* visitor);

  static inline ::System::Linq::Expressions::GotoExpression* New_ctor(::System::Linq::Expressions::GotoExpressionKind kind, ::System::Linq::Expressions::LabelTarget* target,
                                                                      ::System::Linq::Expressions::Expression* value, ::System::Type* type);

  /// @brief Method Update, addr 0x63c4e28, size 0xc0, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::GotoExpression* Update(::System::Linq::Expressions::LabelTarget* target, ::System::Linq::Expressions::Expression* value);

  constexpr ::System::Linq::Expressions::GotoExpressionKind const& __cordl_internal_get__Kind_k__BackingField() const;

  constexpr ::System::Linq::Expressions::GotoExpressionKind& __cordl_internal_get__Kind_k__BackingField();

  constexpr ::System::Linq::Expressions::LabelTarget* const& __cordl_internal_get__Target_k__BackingField() const;

  constexpr ::System::Linq::Expressions::LabelTarget*& __cordl_internal_get__Target_k__BackingField();

  constexpr ::System::Type* const& __cordl_internal_get__Type_k__BackingField() const;

  constexpr ::System::Type*& __cordl_internal_get__Type_k__BackingField();

  constexpr ::System::Linq::Expressions::Expression* const& __cordl_internal_get__Value_k__BackingField() const;

  constexpr ::System::Linq::Expressions::Expression*& __cordl_internal_get__Value_k__BackingField();

  constexpr void __cordl_internal_set__Kind_k__BackingField(::System::Linq::Expressions::GotoExpressionKind value);

  constexpr void __cordl_internal_set__Target_k__BackingField(::System::Linq::Expressions::LabelTarget* value);

  constexpr void __cordl_internal_set__Type_k__BackingField(::System::Type* value);

  constexpr void __cordl_internal_set__Value_k__BackingField(::System::Linq::Expressions::Expression* value);

  /// @brief Method .ctor, addr 0x63c5c8c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Linq::Expressions::GotoExpressionKind kind, ::System::Linq::Expressions::LabelTarget* target, ::System::Linq::Expressions::Expression* value, ::System::Type* type);

  /// [CompilerGenerated]
  /// @brief Method get_Kind, addr 0x63c5d2c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::GotoExpressionKind get_Kind();

  /// @brief Method get_NodeType, addr 0x63c5d14, size 0x8, virtual true, abstract: false, final true
  inline ::System::Linq::Expressions::ExpressionType get_NodeType();

  /// [CompilerGenerated]
  /// @brief Method get_Target, addr 0x63c5d24, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::LabelTarget* get_Target();

  /// [CompilerGenerated]
  /// @brief Method get_Type, addr 0x63c5d0c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Type* get_Type();

  /// [CompilerGenerated]
  /// @brief Method get_Value, addr 0x63c5d1c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* get_Value();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GotoExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GotoExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GotoExpression(GotoExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GotoExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GotoExpression(GotoExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16728 };

  /// [CompilerGenerated]
  /// @brief Field <Type>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ____Type_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Value>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Linq::Expressions::Expression* ____Value_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Target>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::System::Linq::Expressions::LabelTarget* ____Target_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Kind>k__BackingField, offset: 0x28, size: 0x4, def value: None
  ::System::Linq::Expressions::GotoExpressionKind ____Kind_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::GotoExpression, ____Type_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::GotoExpression, ____Value_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::GotoExpression, ____Target_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::GotoExpression, ____Kind_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::GotoExpression) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
