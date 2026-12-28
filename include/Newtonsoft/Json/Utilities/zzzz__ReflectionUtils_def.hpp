#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/ReflectionUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "System/zzzz__Type_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ReflectionUtils)
namespace Newtonsoft::Json::Serialization {
class ISerializationBinder;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass31_0;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass44_0;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass44_1;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass45_0;
}
namespace Newtonsoft::Json::Utilities {
template <typename T1, typename T2> struct StructMultiKey_2;
}
namespace Newtonsoft::Json {
struct TypeNameAssemblyFormatHandling;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Reflection {
struct BindingFlags;
}
namespace System::Reflection {
class ConstructorInfo;
}
namespace System::Reflection {
class FieldInfo;
}
namespace System::Reflection {
class MemberInfo;
}
namespace System::Reflection {
class MethodInfo;
}
namespace System::Reflection {
class ParameterInfo;
}
namespace System::Reflection {
class PropertyInfo;
}
namespace System {
class Attribute;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
template <typename T> struct Nullable_1;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass31_0;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass44_0;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass44_1;
}
namespace Newtonsoft::Json::Utilities {
class ReflectionUtils___c__DisplayClass45_0;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionUtils*);
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionUtils___c*);
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass31_0*);
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0*);
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1*);
MARK_REF_T(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionUtils*, "Newtonsoft.Json.Utilities", "ReflectionUtils");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionUtils___c*, "Newtonsoft.Json.Utilities", "ReflectionUtils/<>c");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass31_0*, "Newtonsoft.Json.Utilities", "ReflectionUtils/<>c__DisplayClass31_0");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0*, "Newtonsoft.Json.Utilities", "ReflectionUtils/<>c__DisplayClass44_0");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1*, "Newtonsoft.Json.Utilities", "ReflectionUtils/<>c__DisplayClass44_1");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0*, "Newtonsoft.Json.Utilities", "ReflectionUtils/<>c__DisplayClass45_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionUtils/<>c
class CORDL_TYPE ReflectionUtils___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::Newtonsoft::Json::Utilities::ReflectionUtils___c* __9;

  /// @brief Field <>9__11_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__11_0, put = setStaticF___9__11_0)) ::System::Func_2<::System::Reflection::ConstructorInfo*, bool>* __9__11_0;

  /// @brief Field <>9__31_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__31_0, put = setStaticF___9__31_0)) ::System::Func_2<::System::Reflection::MemberInfo*, ::StringW>* __9__31_0;

  /// @brief Field <>9__39_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__39_0, put = setStaticF___9__39_0)) ::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>* __9__39_0;

  /// @brief Field <>9__41_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__41_0, put = setStaticF___9__41_0)) ::System::Func_2<::System::Reflection::FieldInfo*, bool>* __9__41_0;

  static inline ::Newtonsoft::Json::Utilities::ReflectionUtils___c* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <GetChildPrivateFields>b__41_0, addr 0x6170d98, size 0x38, virtual false, abstract: false, final false
  inline bool _GetChildPrivateFields_b__41_0(::System::Reflection::FieldInfo* f);

  /// [NullableContext(0)]
  /// @brief Method <GetDefaultConstructor>b__11_0, addr 0x6170ce8, size 0x70, virtual false, abstract: false, final false
  inline bool _GetDefaultConstructor_b__11_0(::System::Reflection::ConstructorInfo* c);

  /// [NullableContext(0)]
  /// @brief Method <GetFieldsAndProperties>b__31_0, addr 0x6170d58, size 0x20, virtual false, abstract: false, final false
  inline ::StringW _GetFieldsAndProperties_b__31_0(::System::Reflection::MemberInfo* m);

  /// [NullableContext(0)]
  /// @brief Method <GetMemberInfoFromType>b__39_0, addr 0x6170d78, size 0x20, virtual false, abstract: false, final false
  inline ::System::Type* _GetMemberInfoFromType_b__39_0(::System::Reflection::ParameterInfo* p);

  /// @brief Method .ctor, addr 0x6170ce4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Newtonsoft::Json::Utilities::ReflectionUtils___c* getStaticF___9();

  static inline ::System::Func_2<::System::Reflection::ConstructorInfo*, bool>* getStaticF___9__11_0();

  static inline ::System::Func_2<::System::Reflection::MemberInfo*, ::StringW>* getStaticF___9__31_0();

  static inline ::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>* getStaticF___9__39_0();

  static inline ::System::Func_2<::System::Reflection::FieldInfo*, bool>* getStaticF___9__41_0();

  static inline void setStaticF___9(::Newtonsoft::Json::Utilities::ReflectionUtils___c* value);

  static inline void setStaticF___9__11_0(::System::Func_2<::System::Reflection::ConstructorInfo*, bool>* value);

  static inline void setStaticF___9__31_0(::System::Func_2<::System::Reflection::MemberInfo*, ::StringW>* value);

  static inline void setStaticF___9__39_0(::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>* value);

  static inline void setStaticF___9__41_0(::System::Func_2<::System::Reflection::FieldInfo*, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtils___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtils___c(ReflectionUtils___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtils___c(ReflectionUtils___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13697 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionUtils___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionUtils/<>c__DisplayClass31_0
class CORDL_TYPE ReflectionUtils___c__DisplayClass31_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field memberInfo, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_memberInfo, put = __cordl_internal_set_memberInfo)) ::System::Reflection::MemberInfo* memberInfo;

  static inline ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass31_0* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <GetFieldsAndProperties>b__1, addr 0x6170dd4, size 0x74, virtual false, abstract: false, final false
  inline bool _GetFieldsAndProperties_b__1(::System::Reflection::MemberInfo* m);

  constexpr ::System::Reflection::MemberInfo* const& __cordl_internal_get_memberInfo() const;

  constexpr ::System::Reflection::MemberInfo*& __cordl_internal_get_memberInfo();

  constexpr void __cordl_internal_set_memberInfo(::System::Reflection::MemberInfo* value);

  /// @brief Method .ctor, addr 0x6170dd0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtils___c__DisplayClass31_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass31_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtils___c__DisplayClass31_0(ReflectionUtils___c__DisplayClass31_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass31_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtils___c__DisplayClass31_0(ReflectionUtils___c__DisplayClass31_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13698 };

  /// [Nullable(0)]
  /// @brief Field memberInfo, offset: 0x10, size: 0x8, def value: None
  ::System::Reflection::MemberInfo* ___memberInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass31_0, ___memberInfo) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass31_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionUtils/<>c__DisplayClass44_0
class CORDL_TYPE ReflectionUtils___c__DisplayClass44_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field subTypeProperty, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_subTypeProperty, put = __cordl_internal_set_subTypeProperty)) ::System::Reflection::PropertyInfo* subTypeProperty;

  static inline ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <GetChildPrivateProperties>b__0, addr 0x6170e4c, size 0x50, virtual false, abstract: false, final false
  inline bool _GetChildPrivateProperties_b__0(::System::Reflection::PropertyInfo* p);

  /// [NullableContext(0)]
  /// @brief Method <GetChildPrivateProperties>b__1, addr 0x6170e9c, size 0xb8, virtual false, abstract: false, final false
  inline bool _GetChildPrivateProperties_b__1(::System::Reflection::PropertyInfo* p);

  constexpr ::System::Reflection::PropertyInfo* const& __cordl_internal_get_subTypeProperty() const;

  constexpr ::System::Reflection::PropertyInfo*& __cordl_internal_get_subTypeProperty();

  constexpr void __cordl_internal_set_subTypeProperty(::System::Reflection::PropertyInfo* value);

  /// @brief Method .ctor, addr 0x6170e48, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtils___c__DisplayClass44_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass44_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtils___c__DisplayClass44_0(ReflectionUtils___c__DisplayClass44_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass44_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtils___c__DisplayClass44_0(ReflectionUtils___c__DisplayClass44_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13699 };

  /// [Nullable(0)]
  /// @brief Field subTypeProperty, offset: 0x10, size: 0x8, def value: None
  ::System::Reflection::PropertyInfo* ___subTypeProperty;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0, ___subTypeProperty) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionUtils/<>c__DisplayClass44_1
class CORDL_TYPE ReflectionUtils___c__DisplayClass44_1 : public ::System::Object {
public:
  // Declarations
  /// @brief Field CS$<>8__locals1, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_CS$__8__locals1, put = __cordl_internal_set_CS$__8__locals1)) ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0* CS$__8__locals1;

  /// @brief Field subTypePropertyDeclaringType, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_subTypePropertyDeclaringType, put = __cordl_internal_set_subTypePropertyDeclaringType)) ::System::Type* subTypePropertyDeclaringType;

  static inline ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <GetChildPrivateProperties>b__2, addr 0x6170f58, size 0x120, virtual false, abstract: false, final false
  inline bool _GetChildPrivateProperties_b__2(::System::Reflection::PropertyInfo* p);

  constexpr ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0* const& __cordl_internal_get_CS$__8__locals1() const;

  constexpr ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0*& __cordl_internal_get_CS$__8__locals1();

  constexpr ::System::Type* const& __cordl_internal_get_subTypePropertyDeclaringType() const;

  constexpr ::System::Type*& __cordl_internal_get_subTypePropertyDeclaringType();

  constexpr void __cordl_internal_set_CS$__8__locals1(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0* value);

  constexpr void __cordl_internal_set_subTypePropertyDeclaringType(::System::Type* value);

  /// @brief Method .ctor, addr 0x6170f54, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtils___c__DisplayClass44_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass44_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtils___c__DisplayClass44_1(ReflectionUtils___c__DisplayClass44_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass44_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtils___c__DisplayClass44_1(ReflectionUtils___c__DisplayClass44_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13700 };

  /// [Nullable(0)]
  /// @brief Field subTypePropertyDeclaringType, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ___subTypePropertyDeclaringType;

  /// [Nullable(0)]
  /// @brief Field CS$<>8__locals1, offset: 0x18, size: 0x8, def value: None
  ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0* ___CS$__8__locals1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1, ___subTypePropertyDeclaringType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1, ___CS$__8__locals1) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionUtils/<>c__DisplayClass45_0
class CORDL_TYPE ReflectionUtils___c__DisplayClass45_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field method, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_method, put = __cordl_internal_set_method)) ::StringW method;

  /// @brief Field methodDeclaringType, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_methodDeclaringType, put = __cordl_internal_set_methodDeclaringType)) ::System::Type* methodDeclaringType;

  static inline ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <IsMethodOverridden>b__0, addr 0x617107c, size 0xd0, virtual false, abstract: false, final false
  inline bool _IsMethodOverridden_b__0(::System::Reflection::MethodInfo* info);

  constexpr ::StringW const& __cordl_internal_get_method() const;

  constexpr ::StringW& __cordl_internal_get_method();

  constexpr ::System::Type* const& __cordl_internal_get_methodDeclaringType() const;

  constexpr ::System::Type*& __cordl_internal_get_methodDeclaringType();

  constexpr void __cordl_internal_set_method(::StringW value);

  constexpr void __cordl_internal_set_methodDeclaringType(::System::Type* value);

  /// @brief Method .ctor, addr 0x6171078, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtils___c__DisplayClass45_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass45_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtils___c__DisplayClass45_0(ReflectionUtils___c__DisplayClass45_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils___c__DisplayClass45_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtils___c__DisplayClass45_0(ReflectionUtils___c__DisplayClass45_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13701 };

  /// [Nullable(0)]
  /// @brief Field method, offset: 0x10, size: 0x8, def value: None
  ::StringW ___method;

  /// [Nullable(0)]
  /// @brief Field methodDeclaringType, offset: 0x18, size: 0x8, def value: None
  ::System::Type* ___methodDeclaringType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0, ___method) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0, ___methodDeclaringType) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Attribute, System.Object, System.Type
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.ReflectionUtils
class CORDL_TYPE ReflectionUtils : public ::System::Object {
public:
  // Declarations
  using __c = ::Newtonsoft::Json::Utilities::ReflectionUtils___c;

  using __c__DisplayClass31_0 = ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass31_0;

  using __c__DisplayClass44_0 = ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_0;

  using __c__DisplayClass44_1 = ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass44_1;

  using __c__DisplayClass45_0 = ::Newtonsoft::Json::Utilities::ReflectionUtils___c__DisplayClass45_0;

  /// @brief Field EmptyTypes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_EmptyTypes, put = setStaticF_EmptyTypes)) ::ArrayW<::System::Type*> EmptyTypes;

  /// @brief Method CanReadMemberValue, addr 0x616c8e4, size 0x160, virtual false, abstract: false, final false
  static inline bool CanReadMemberValue(::System::Reflection::MemberInfo* member, bool nonPublic);

  /// @brief Method CanSetMemberValue, addr 0x616ca44, size 0x19c, virtual false, abstract: false, final false
  static inline bool CanSetMemberValue(::System::Reflection::MemberInfo* member, bool nonPublic, bool canSetReadOnly);

  /// @brief Method EnsureNotByRefType, addr 0x616d7c8, size 0x60, virtual false, abstract: false, final false
  static inline ::System::Type* EnsureNotByRefType(::System::Type* t);

  /// @brief Method EnsureNotNullableType, addr 0x616d750, size 0x78, virtual false, abstract: false, final false
  static inline ::System::Type* EnsureNotNullableType(::System::Type* t);

  /// @brief Method GetAssemblyDelimiterIndex, addr 0x616ff04, size 0xa4, virtual false, abstract: false, final false
  static inline ::System::Nullable_1<int32_t> GetAssemblyDelimiterIndex(::StringW fullyQualifiedTypeName);

  /// @brief Method GetAttribute, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::Attribute*>)
  static inline T GetAttribute(::System::Object* attributeProvider);

  /// @brief Method GetAttribute, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::Attribute*>)
  static inline T GetAttribute(::System::Object* attributeProvider, bool inherit);

  /// @brief Method GetAttributes, addr 0x616e314, size 0x4e0, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::Attribute*> GetAttributes(::System::Object* attributeProvider, /* [Nullable(2)] */ ::System::Type* attributeType, bool inherit);

  /// @brief Method GetAttributes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::Attribute*>)
  static inline ::ArrayW<T> GetAttributes(::System::Object* attributeProvider, bool inherit);

  /// [Extension]
  /// @brief Method GetBaseDefinition, addr 0x616d0fc, size 0xac, virtual false, abstract: false, final false
  static inline ::System::Reflection::MethodInfo* GetBaseDefinition(::System::Reflection::PropertyInfo* propertyInfo);

  /// @brief Method GetChildPrivateFields, addr 0x6170228, size 0x1dc, virtual false, abstract: false, final false
  static inline void GetChildPrivateFields(::System::Collections::Generic::IList_1<::System::Reflection::MemberInfo*>* initialFields, ::System::Type* type,
                                           ::System::Reflection::BindingFlags bindingAttr);

  /// @brief Method GetChildPrivateProperties, addr 0x6170414, size 0x524, virtual false, abstract: false, final false
  static inline void GetChildPrivateProperties(::System::Collections::Generic::IList_1<::System::Reflection::PropertyInfo*>* initialProperties, ::System::Type* type,
                                               ::System::Reflection::BindingFlags bindingAttr);

  /// @brief Method GetCollectionItemType, addr 0x616dda0, size 0x238, virtual false, abstract: false, final false
  static inline ::System::Type* GetCollectionItemType(::System::Type* type);

  /// @brief Method GetDefaultConstructor, addr 0x616d6f4, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::Reflection::ConstructorInfo* GetDefaultConstructor(::System::Type* t);

  /// @brief Method GetDefaultConstructor, addr 0x616d5b8, size 0x13c, virtual false, abstract: false, final false
  static inline ::System::Reflection::ConstructorInfo* GetDefaultConstructor(::System::Type* t, bool nonPublic);

  /// @brief Method GetDefaultValue, addr 0x6170a38, size 0x258, virtual false, abstract: false, final false
  static inline ::System::Object* GetDefaultValue(::System::Type* type);

  /// [NullableContext(2)]
  /// @brief Method GetDictionaryKeyValueTypes, addr 0x616dfd8, size 0x224, virtual false, abstract: false, final false
  static inline void GetDictionaryKeyValueTypes(/* [Nullable(1)] */ ::System::Type* dictionaryType, ::by_ref<::System::Type*> keyType, ::by_ref<::System::Type*> valueType);

  /// @brief Method GetFields, addr 0x616f81c, size 0x128, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::System::Reflection::FieldInfo*>* GetFields(::System::Type* targetType, ::System::Reflection::BindingFlags bindingAttr);

  /// @brief Method GetFieldsAndProperties, addr 0x616edc4, size 0xa58, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::System::Reflection::MemberInfo*>* GetFieldsAndProperties(::System::Type* type, ::System::Reflection::BindingFlags bindingAttr);

  /// @brief Method GetFullyQualifiedTypeName, addr 0x616d314, size 0x158, virtual false, abstract: false, final false
  static inline ::StringW GetFullyQualifiedTypeName(::System::Type* t, /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::ISerializationBinder* binder);

  /// @brief Method GetMemberInfoFromType, addr 0x616ffa8, size 0x280, virtual false, abstract: false, final false
  static inline ::System::Reflection::MemberInfo* GetMemberInfoFromType(::System::Type* targetType, ::System::Reflection::MemberInfo* memberInfo);

  /// @brief Method GetMemberUnderlyingType, addr 0x616cbe8, size 0x240, virtual false, abstract: false, final false
  static inline ::System::Type* GetMemberUnderlyingType(::System::Reflection::MemberInfo* member);

  /// @brief Method GetMemberValue, addr 0x616e874, size 0x330, virtual false, abstract: false, final false
  static inline ::System::Object* GetMemberValue(::System::Reflection::MemberInfo* member, ::System::Object* target);

  /// [NullableContext(2)]
  /// @brief Method GetObjectType, addr 0x615cd04, size 0x14, virtual false, abstract: false, final false
  static inline ::System::Type* GetObjectType(::System::Object* v);

  /// @brief Method GetProperties, addr 0x616f944, size 0x314, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::System::Reflection::PropertyInfo*>* GetProperties(::System::Type* targetType, ::System::Reflection::BindingFlags bindingAttr);

  /// @brief Method GetTypeName, addr 0x616d238, size 0xdc, virtual false, abstract: false, final false
  static inline ::StringW GetTypeName(::System::Type* t, ::Newtonsoft::Json::TypeNameAssemblyFormatHandling assemblyFormat,
                                      /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::ISerializationBinder* binder);

  /// @brief Method HasDefaultConstructor, addr 0x616c7dc, size 0x104, virtual false, abstract: false, final false
  static inline bool HasDefaultConstructor(::System::Type* t, bool nonPublic);

  /// @brief Method ImplementsGenericDefinition, addr 0x6159e90, size 0x74, virtual false, abstract: false, final false
  static inline bool ImplementsGenericDefinition(::System::Type* type, ::System::Type* genericInterfaceDefinition);

  /// @brief Method ImplementsGenericDefinition, addr 0x616d8a0, size 0x260, virtual false, abstract: false, final false
  static inline bool ImplementsGenericDefinition(::System::Type* type, ::System::Type* genericInterfaceDefinition, /* [Nullable(2)] [NotNullWhen(true)] */ ::by_ref<::System::Type*> implementingType);

  /// @brief Method InheritsGenericDefinition, addr 0x616db00, size 0x74, virtual false, abstract: false, final false
  static inline bool InheritsGenericDefinition(::System::Type* type, ::System::Type* genericClassDefinition);

  /// @brief Method InheritsGenericDefinition, addr 0x616db74, size 0x164, virtual false, abstract: false, final false
  static inline bool InheritsGenericDefinition(::System::Type* type, ::System::Type* genericClassDefinition, /* [Nullable(2)] */ ::by_ref<::System::Type*> implementingType);

  /// @brief Method InheritsGenericDefinitionInternal, addr 0x616dcd8, size 0xc8, virtual false, abstract: false, final false
  static inline bool InheritsGenericDefinitionInternal(::System::Type* type, ::System::Type* genericClassDefinition, /* [Nullable(2)] */ ::by_ref<::System::Type*> implementingType);

  /// @brief Method IsByRefLikeType, addr 0x616e1fc, size 0x118, virtual false, abstract: false, final false
  static inline bool IsByRefLikeType(::System::Type* type);

  /// @brief Method IsGenericDefinition, addr 0x616d828, size 0x78, virtual false, abstract: false, final false
  static inline bool IsGenericDefinition(::System::Type* type, ::System::Type* genericInterfaceDefinition);

  /// @brief Method IsIndexedProperty, addr 0x616e7f4, size 0x80, virtual false, abstract: false, final false
  static inline bool IsIndexedProperty(::System::Reflection::PropertyInfo* property);

  /// @brief Method IsMethodOverridden, addr 0x6170938, size 0x100, virtual false, abstract: false, final false
  static inline bool IsMethodOverridden(::System::Type* currentType, ::System::Type* methodDeclaringType, ::StringW method);

  /// @brief Method IsNullable, addr 0x615c8e8, size 0xb0, virtual false, abstract: false, final false
  static inline bool IsNullable(::System::Type* t);

  /// @brief Method IsNullableType, addr 0x615af20, size 0xdc, virtual false, abstract: false, final false
  static inline bool IsNullableType(::System::Type* t);

  /// @brief Method IsOverridenGenericMember, addr 0x616fc58, size 0x1bc, virtual false, abstract: false, final false
  static inline bool IsOverridenGenericMember(::System::Reflection::MemberInfo* memberInfo, ::System::Reflection::BindingFlags bindingAttr);

  /// @brief Method IsPublic, addr 0x616d1a8, size 0x90, virtual false, abstract: false, final false
  static inline bool IsPublic(::System::Reflection::PropertyInfo* property);

  /// [Extension]
  /// @brief Method IsVirtual, addr 0x616d034, size 0xc8, virtual false, abstract: false, final false
  static inline bool IsVirtual(::System::Reflection::PropertyInfo* propertyInfo);

  /// @brief Method RemoveAssemblyDetails, addr 0x616d46c, size 0x14c, virtual false, abstract: false, final false
  static inline ::StringW RemoveAssemblyDetails(::StringW fullyQualifiedTypeName);

  /// [Extension]
  /// @brief Method RemoveFlag, addr 0x6170404, size 0x10, virtual false, abstract: false, final false
  static inline ::System::Reflection::BindingFlags RemoveFlag(::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::BindingFlags flag);

  /// @brief Method SetMemberValue, addr 0x616eba4, size 0x220, virtual false, abstract: false, final false
  static inline void SetMemberValue(::System::Reflection::MemberInfo* member, ::System::Object* target, /* [Nullable(2)] */ ::System::Object* value);

  /// @brief Method SplitFullyQualifiedTypeName, addr 0x616fe14, size 0xf0, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW> SplitFullyQualifiedTypeName(::StringW fullyQualifiedTypeName);

  static inline ::ArrayW<::System::Type*> getStaticF_EmptyTypes();

  static inline void setStaticF_EmptyTypes(::ArrayW<::System::Type*> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtils(ReflectionUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtils(ReflectionUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13702 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Utilities::ReflectionUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
