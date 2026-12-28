#pragma once
// IWYU pragma private; include "System/Linq/Expressions/ScopeWithType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__ScopeN_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ScopeWithType)
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::ObjectModel {
template <typename T> class ReadOnlyCollection_1;
}
namespace System::Linq::Expressions {
class BlockExpression;
}
namespace System::Linq::Expressions {
class Expression;
}
namespace System::Linq::Expressions {
class ParameterExpression;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Linq::Expressions {
class ScopeWithType;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::ScopeWithType*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::ScopeWithType*, "System.Linq.Expressions", "ScopeWithType");
// Dependencies System.Linq.Expressions.ScopeN
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.ScopeWithType
class CORDL_TYPE ScopeWithType : public ::System::Linq::Expressions::ScopeN {
public:
  // Declarations
  __declspec(property(get = get_Type)) ::System::Type* Type;

  /// @brief Field <Type>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__Type_k__BackingField, put = __cordl_internal_set__Type_k__BackingField)) ::System::Type* _Type_k__BackingField;

  static inline ::System::Linq::Expressions::ScopeWithType* New_ctor(::System::Collections::Generic::IReadOnlyList_1<::System::Linq::Expressions::ParameterExpression*>* variables,
                                                                     ::System::Collections::Generic::IReadOnlyList_1<::System::Linq::Expressions::Expression*>* expressions, ::System::Type* type);

  /// @brief Method Rewrite, addr 0x63ba270, size 0xf4, virtual true, abstract: false, final false
  inline ::System::Linq::Expressions::BlockExpression* Rewrite(::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* variables,
                                                               ::ArrayW<::System::Linq::Expressions::Expression*> args);

  constexpr ::System::Type* const& __cordl_internal_get__Type_k__BackingField() const;

  constexpr ::System::Type*& __cordl_internal_get__Type_k__BackingField();

  constexpr void __cordl_internal_set__Type_k__BackingField(::System::Type* value);

  /// @brief Method .ctor, addr 0x63ba230, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::IReadOnlyList_1<::System::Linq::Expressions::ParameterExpression*>* variables,
                    ::System::Collections::Generic::IReadOnlyList_1<::System::Linq::Expressions::Expression*>* expressions, ::System::Type* type);

  /// [CompilerGenerated]
  /// @brief Method get_Type, addr 0x63ba268, size 0x8, virtual true, abstract: false, final true
  inline ::System::Type* get_Type();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScopeWithType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScopeWithType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScopeWithType(ScopeWithType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScopeWithType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScopeWithType(ScopeWithType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16708 };

  /// [CompilerGenerated]
  /// @brief Field <Type>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::System::Type* ____Type_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::ScopeWithType, ____Type_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::ScopeWithType) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
