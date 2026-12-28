#pragma once
// IWYU pragma private; include "System/Linq/Expressions/RuntimeVariablesExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__Expression_def.hpp"
CORDL_MODULE_EXPORT(RuntimeVariablesExpression)
namespace System::Collections::ObjectModel {
template <typename T> class ReadOnlyCollection_1;
}
namespace System::Linq::Expressions {
class ParameterExpression;
}
// Forward declare root types
namespace System::Linq::Expressions {
class RuntimeVariablesExpression;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::RuntimeVariablesExpression*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::RuntimeVariablesExpression*, "System.Linq.Expressions", "RuntimeVariablesExpression");
// [DebuggerTypeProxy(typeof(System.Linq.Expressions.Expression::RuntimeVariablesExpressionProxy))]
// Dependencies System.Linq.Expressions.Expression
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.RuntimeVariablesExpression
class CORDL_TYPE RuntimeVariablesExpression : public ::System::Linq::Expressions::Expression {
public:
  // Declarations
  __declspec(property(get = get_Variables)) ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* Variables;

  /// @brief Field <Variables>k__BackingField, offset 0x10, size 0x8
  __declspec(property(
      get = __cordl_internal_get__Variables_k__BackingField,
      put = __cordl_internal_set__Variables_k__BackingField)) ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* _Variables_k__BackingField;

  constexpr ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* const& __cordl_internal_get__Variables_k__BackingField() const;

  constexpr ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>*& __cordl_internal_get__Variables_k__BackingField();

  constexpr void __cordl_internal_set__Variables_k__BackingField(::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* value);

  /// [CompilerGenerated]
  /// @brief Method get_Variables, addr 0x63c993c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* get_Variables();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeVariablesExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeVariablesExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeVariablesExpression(RuntimeVariablesExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeVariablesExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeVariablesExpression(RuntimeVariablesExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16784 };

  /// [CompilerGenerated]
  /// @brief Field <Variables>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* ____Variables_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::RuntimeVariablesExpression, ____Variables_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::RuntimeVariablesExpression) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
