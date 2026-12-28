#pragma once
// IWYU pragma private; include "System/Dynamic/DynamicMetaObject.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DynamicMetaObject)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Dynamic {
class BinaryOperationBinder;
}
namespace System::Dynamic {
class BindingRestrictions;
}
namespace System::Dynamic {
class ConvertBinder;
}
namespace System::Dynamic {
class CreateInstanceBinder;
}
namespace System::Dynamic {
class DeleteIndexBinder;
}
namespace System::Dynamic {
class DeleteMemberBinder;
}
namespace System::Dynamic {
class GetIndexBinder;
}
namespace System::Dynamic {
class GetMemberBinder;
}
namespace System::Dynamic {
class InvokeBinder;
}
namespace System::Dynamic {
class InvokeMemberBinder;
}
namespace System::Dynamic {
class SetIndexBinder;
}
namespace System::Dynamic {
class SetMemberBinder;
}
namespace System::Dynamic {
class UnaryOperationBinder;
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
namespace System::Dynamic {
class DynamicMetaObject;
}
// Write type traits
MARK_REF_T(::System::Dynamic::DynamicMetaObject*);
DEFINE_IL2CPP_CLASS(::System::Dynamic::DynamicMetaObject*, "System.Dynamic", "DynamicMetaObject");
// Dependencies System.Object
namespace System::Dynamic {
// Is value type: false
// CS Name: System.Dynamic.DynamicMetaObject
class CORDL_TYPE DynamicMetaObject : public ::System::Object {
public:
  // Declarations
  /// @brief Field EmptyMetaObjects, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_EmptyMetaObjects, put = setStaticF_EmptyMetaObjects)) ::ArrayW<::System::Dynamic::DynamicMetaObject*> EmptyMetaObjects;

  __declspec(property(get = get_Expression)) ::System::Linq::Expressions::Expression* Expression;

  __declspec(property(get = get_HasValue)) bool HasValue;

  __declspec(property(get = get_LimitType)) ::System::Type* LimitType;

  __declspec(property(get = get_Restrictions)) ::System::Dynamic::BindingRestrictions* Restrictions;

  __declspec(property(get = get_RuntimeType)) ::System::Type* RuntimeType;

  __declspec(property(get = get_Value)) ::System::Object* Value;

  /// @brief Field <Expression>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Expression_k__BackingField,
                      put = __cordl_internal_set__Expression_k__BackingField)) ::System::Linq::Expressions::Expression* _Expression_k__BackingField;

  /// @brief Field <Restrictions>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__Restrictions_k__BackingField,
                      put = __cordl_internal_set__Restrictions_k__BackingField)) ::System::Dynamic::BindingRestrictions* _Restrictions_k__BackingField;

  /// @brief Field _value, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__value, put = __cordl_internal_set__value)) ::System::Object* _value;

  /// @brief Field s_noValueSentinel, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_noValueSentinel, put = setStaticF_s_noValueSentinel)) ::System::Object* s_noValueSentinel;

  /// @brief Method BindBinaryOperation, addr 0x64039c0, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindBinaryOperation(::System::Dynamic::BinaryOperationBinder* binder, ::System::Dynamic::DynamicMetaObject* arg);

  /// @brief Method BindConvert, addr 0x6403424, size 0x7c, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindConvert(::System::Dynamic::ConvertBinder* binder);

  /// @brief Method BindCreateInstance, addr 0x64038c0, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindCreateInstance(::System::Dynamic::CreateInstanceBinder* binder, ::ArrayW<::System::Dynamic::DynamicMetaObject*> args);

  /// @brief Method BindDeleteIndex, addr 0x6403734, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindDeleteIndex(::System::Dynamic::DeleteIndexBinder* binder, ::ArrayW<::System::Dynamic::DynamicMetaObject*> indexes);

  /// @brief Method BindDeleteMember, addr 0x64035a0, size 0x7c, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindDeleteMember(::System::Dynamic::DeleteMemberBinder* binder);

  /// @brief Method BindGetIndex, addr 0x640361c, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindGetIndex(::System::Dynamic::GetIndexBinder* binder, ::ArrayW<::System::Dynamic::DynamicMetaObject*> indexes);

  /// @brief Method BindGetMember, addr 0x64034a0, size 0x7c, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindGetMember(::System::Dynamic::GetMemberBinder* binder);

  /// @brief Method BindInvoke, addr 0x640383c, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindInvoke(::System::Dynamic::InvokeBinder* binder, ::ArrayW<::System::Dynamic::DynamicMetaObject*> args);

  /// @brief Method BindInvokeMember, addr 0x64037b8, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindInvokeMember(::System::Dynamic::InvokeMemberBinder* binder, ::ArrayW<::System::Dynamic::DynamicMetaObject*> args);

  /// @brief Method BindSetIndex, addr 0x64036a0, size 0x94, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindSetIndex(::System::Dynamic::SetIndexBinder* binder, ::ArrayW<::System::Dynamic::DynamicMetaObject*> indexes,
                                                            ::System::Dynamic::DynamicMetaObject* value);

  /// @brief Method BindSetMember, addr 0x640351c, size 0x84, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindSetMember(::System::Dynamic::SetMemberBinder* binder, ::System::Dynamic::DynamicMetaObject* value);

  /// @brief Method BindUnaryOperation, addr 0x6403944, size 0x7c, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* BindUnaryOperation(::System::Dynamic::UnaryOperationBinder* binder);

  /// @brief Method Create, addr 0x6403adc, size 0x1b8, virtual false, abstract: false, final false
  static inline ::System::Dynamic::DynamicMetaObject* Create(::System::Object* value, ::System::Linq::Expressions::Expression* expression);

  /// @brief Method GetDynamicMemberNames, addr 0x6403a44, size 0x98, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::StringW>* GetDynamicMemberNames();

  static inline ::System::Dynamic::DynamicMetaObject* New_ctor(::System::Linq::Expressions::Expression* expression, ::System::Dynamic::BindingRestrictions* restrictions);

  static inline ::System::Dynamic::DynamicMetaObject* New_ctor(::System::Linq::Expressions::Expression* expression, ::System::Dynamic::BindingRestrictions* restrictions, ::System::Object* value);

  constexpr ::System::Linq::Expressions::Expression* const& __cordl_internal_get__Expression_k__BackingField() const;

  constexpr ::System::Linq::Expressions::Expression*& __cordl_internal_get__Expression_k__BackingField();

  constexpr ::System::Dynamic::BindingRestrictions* const& __cordl_internal_get__Restrictions_k__BackingField() const;

  constexpr ::System::Dynamic::BindingRestrictions*& __cordl_internal_get__Restrictions_k__BackingField();

  constexpr ::System::Object* const& __cordl_internal_get__value() const;

  constexpr ::System::Object*& __cordl_internal_get__value();

  constexpr void __cordl_internal_set__Expression_k__BackingField(::System::Linq::Expressions::Expression* value);

  constexpr void __cordl_internal_set__Restrictions_k__BackingField(::System::Dynamic::BindingRestrictions* value);

  constexpr void __cordl_internal_set__value(::System::Object* value);

  /// @brief Method .ctor, addr 0x64032a4, size 0xc8, virtual false, abstract: false, final false
  inline void _ctor(::System::Linq::Expressions::Expression* expression, ::System::Dynamic::BindingRestrictions* restrictions);

  /// @brief Method .ctor, addr 0x640336c, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::System::Linq::Expressions::Expression* expression, ::System::Dynamic::BindingRestrictions* restrictions, ::System::Object* value);

  static inline ::ArrayW<::System::Dynamic::DynamicMetaObject*> getStaticF_EmptyMetaObjects();

  static inline ::System::Object* getStaticF_s_noValueSentinel();

  /// [CompilerGenerated]
  /// @brief Method get_Expression, addr 0x6403390, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::Expression* get_Expression();

  /// @brief Method get_HasValue, addr 0x640211c, size 0x6c, virtual false, abstract: false, final false
  inline bool get_HasValue();

  /// @brief Method get_LimitType, addr 0x640221c, size 0x34, virtual false, abstract: false, final false
  inline ::System::Type* get_LimitType();

  /// [CompilerGenerated]
  /// @brief Method get_Restrictions, addr 0x6403398, size 0x8, virtual false, abstract: false, final false
  inline ::System::Dynamic::BindingRestrictions* get_Restrictions();

  /// @brief Method get_RuntimeType, addr 0x64033a0, size 0x84, virtual false, abstract: false, final false
  inline ::System::Type* get_RuntimeType();

  /// @brief Method get_Value, addr 0x64020f8, size 0x24, virtual false, abstract: false, final false
  inline ::System::Object* get_Value();

  static inline void setStaticF_EmptyMetaObjects(::ArrayW<::System::Dynamic::DynamicMetaObject*> value);

  static inline void setStaticF_s_noValueSentinel(::System::Object* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DynamicMetaObject();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DynamicMetaObject", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DynamicMetaObject(DynamicMetaObject&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DynamicMetaObject", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DynamicMetaObject(DynamicMetaObject const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17210 };

  /// @brief Field _value, offset: 0x10, size: 0x8, def value: None
  ::System::Object* ____value;

  /// [CompilerGenerated]
  /// @brief Field <Expression>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Linq::Expressions::Expression* ____Expression_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Restrictions>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::System::Dynamic::BindingRestrictions* ____Restrictions_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Dynamic::DynamicMetaObject, ____value) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Dynamic::DynamicMetaObject, ____Expression_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Dynamic::DynamicMetaObject, ____Restrictions_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Dynamic::DynamicMetaObject) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Dynamic
