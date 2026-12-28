#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/ReflectionMember.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ReflectionMember)
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
class ReflectionMember;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionMember*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionMember*, "Newtonsoft.Json.Utilities", "ReflectionMember");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionMember
class CORDL_TYPE ReflectionMember : public ::System::Object {
public:
  // Declarations
  /// @brief [Nullable(new[] { 2, 1, 2 })]
  __declspec(property(get = get_Getter, put = set_Getter)) ::System::Func_2<::System::Object*, ::System::Object*>* Getter;

  __declspec(property(get = get_MemberType, put = set_MemberType)) ::System::Type* MemberType;

  /// @brief [Nullable(new[] { 2, 1, 2 })]
  __declspec(property(get = get_Setter, put = set_Setter)) ::System::Action_2<::System::Object*, ::System::Object*>* Setter;

  /// @brief Field <Getter>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Getter_k__BackingField,
                      put = __cordl_internal_set__Getter_k__BackingField)) ::System::Func_2<::System::Object*, ::System::Object*>* _Getter_k__BackingField;

  /// @brief Field <MemberType>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__MemberType_k__BackingField, put = __cordl_internal_set__MemberType_k__BackingField)) ::System::Type* _MemberType_k__BackingField;

  /// @brief Field <Setter>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__Setter_k__BackingField,
                      put = __cordl_internal_set__Setter_k__BackingField)) ::System::Action_2<::System::Object*, ::System::Object*>* _Setter_k__BackingField;

  static inline ::Newtonsoft::Json::Utilities::ReflectionMember* New_ctor();

  constexpr ::System::Func_2<::System::Object*, ::System::Object*>* const& __cordl_internal_get__Getter_k__BackingField() const;

  constexpr ::System::Func_2<::System::Object*, ::System::Object*>*& __cordl_internal_get__Getter_k__BackingField();

  constexpr ::System::Type* const& __cordl_internal_get__MemberType_k__BackingField() const;

  constexpr ::System::Type*& __cordl_internal_get__MemberType_k__BackingField();

  constexpr ::System::Action_2<::System::Object*, ::System::Object*>* const& __cordl_internal_get__Setter_k__BackingField() const;

  constexpr ::System::Action_2<::System::Object*, ::System::Object*>*& __cordl_internal_get__Setter_k__BackingField();

  constexpr void __cordl_internal_set__Getter_k__BackingField(::System::Func_2<::System::Object*, ::System::Object*>* value);

  constexpr void __cordl_internal_set__MemberType_k__BackingField(::System::Type* value);

  constexpr void __cordl_internal_set__Setter_k__BackingField(::System::Action_2<::System::Object*, ::System::Object*>* value);

  /// @brief Method .ctor, addr 0x616bc78, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_Getter, addr 0x616bc58, size 0x8, virtual false, abstract: false, final false
  inline ::System::Func_2<::System::Object*, ::System::Object*>* get_Getter();

  /// [CompilerGenerated]
  /// @brief Method get_MemberType, addr 0x616bc48, size 0x8, virtual false, abstract: false, final false
  inline ::System::Type* get_MemberType();

  /// [CompilerGenerated]
  /// @brief Method get_Setter, addr 0x616bc68, size 0x8, virtual false, abstract: false, final false
  inline ::System::Action_2<::System::Object*, ::System::Object*>* get_Setter();

  /// [CompilerGenerated]
  /// @brief Method set_Getter, addr 0x616bc60, size 0x8, virtual false, abstract: false, final false
  inline void set_Getter(/* [Nullable(new[] { 2, 1, 2 })] */ ::System::Func_2<::System::Object*, ::System::Object*>* value);

  /// [CompilerGenerated]
  /// @brief Method set_MemberType, addr 0x616bc50, size 0x8, virtual false, abstract: false, final false
  inline void set_MemberType(::System::Type* value);

  /// [CompilerGenerated]
  /// @brief Method set_Setter, addr 0x616bc70, size 0x8, virtual false, abstract: false, final false
  inline void set_Setter(/* [Nullable(new[] { 2, 1, 2 })] */ ::System::Action_2<::System::Object*, ::System::Object*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionMember();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionMember", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionMember(ReflectionMember&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionMember", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionMember(ReflectionMember const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13692 };

  /// [CompilerGenerated]
  /// @brief Field <MemberType>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ____MemberType_k__BackingField;

  /// [Nullable(new[] { 2, 1, 2 })]
  /// [CompilerGenerated]
  /// @brief Field <Getter>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Func_2<::System::Object*, ::System::Object*>* ____Getter_k__BackingField;

  /// [Nullable(new[] { 2, 1, 2 })]
  /// [CompilerGenerated]
  /// @brief Field <Setter>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::System::Action_2<::System::Object*, ::System::Object*>* ____Setter_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionMember, ____MemberType_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionMember, ____Getter_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionMember, ____Setter_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionMember) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
