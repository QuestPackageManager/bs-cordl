#pragma once
// IWYU pragma private; include "System/Linq/Expressions/MemberBinding.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__MemberBindingType_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(MemberBinding)
namespace System::Linq::Expressions {
struct MemberBindingType;
}
namespace System::Reflection {
class MemberInfo;
}
// Forward declare root types
namespace System::Linq::Expressions {
class MemberBinding;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::MemberBinding*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::MemberBinding*, "System.Linq.Expressions", "MemberBinding");
// Dependencies System.Linq.Expressions.MemberBindingType, System.Object
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.MemberBinding
class CORDL_TYPE MemberBinding : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_BindingType)) ::System::Linq::Expressions::MemberBindingType BindingType;

  __declspec(property(get = get_Member)) ::System::Reflection::MemberInfo* Member;

  /// @brief Field <BindingType>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__BindingType_k__BackingField,
                      put = __cordl_internal_set__BindingType_k__BackingField)) ::System::Linq::Expressions::MemberBindingType _BindingType_k__BackingField;

  /// @brief Field <Member>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Member_k__BackingField, put = __cordl_internal_set__Member_k__BackingField)) ::System::Reflection::MemberInfo* _Member_k__BackingField;

  constexpr ::System::Linq::Expressions::MemberBindingType const& __cordl_internal_get__BindingType_k__BackingField() const;

  constexpr ::System::Linq::Expressions::MemberBindingType& __cordl_internal_get__BindingType_k__BackingField();

  constexpr ::System::Reflection::MemberInfo* const& __cordl_internal_get__Member_k__BackingField() const;

  constexpr ::System::Reflection::MemberInfo*& __cordl_internal_get__Member_k__BackingField();

  constexpr void __cordl_internal_set__BindingType_k__BackingField(::System::Linq::Expressions::MemberBindingType value);

  constexpr void __cordl_internal_set__Member_k__BackingField(::System::Reflection::MemberInfo* value);

  /// [CompilerGenerated]
  /// @brief Method get_BindingType, addr 0x63c701c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::MemberBindingType get_BindingType();

  /// [CompilerGenerated]
  /// @brief Method get_Member, addr 0x63c7024, size 0x8, virtual false, abstract: false, final false
  inline ::System::Reflection::MemberInfo* get_Member();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MemberBinding();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MemberBinding", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MemberBinding(MemberBinding&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MemberBinding", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MemberBinding(MemberBinding const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16755 };

  /// [CompilerGenerated]
  /// @brief Field <BindingType>k__BackingField, offset: 0x10, size: 0x4, def value: None
  ::System::Linq::Expressions::MemberBindingType ____BindingType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Member>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Reflection::MemberInfo* ____Member_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::MemberBinding, ____BindingType_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::MemberBinding, ____Member_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::MemberBinding) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
