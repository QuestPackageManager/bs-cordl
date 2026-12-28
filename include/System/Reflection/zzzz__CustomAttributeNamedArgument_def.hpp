#pragma once
// IWYU pragma private; include "System/Reflection/CustomAttributeNamedArgument.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Reflection/zzzz__CustomAttributeTypedArgument_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CustomAttributeNamedArgument)
namespace System::Reflection {
struct CustomAttributeTypedArgument;
}
namespace System::Reflection {
class MemberInfo;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Reflection {
struct CustomAttributeNamedArgument;
}
// Write type traits
MARK_VAL_T(::System::Reflection::CustomAttributeNamedArgument);
DEFINE_IL2CPP_CLASS(::System::Reflection::CustomAttributeNamedArgument, "System.Reflection", "CustomAttributeNamedArgument");
// Dependencies System.Reflection.CustomAttributeTypedArgument
namespace System::Reflection {
// Is value type: true
// CS Name: System.Reflection.CustomAttributeNamedArgument
struct CORDL_TYPE CustomAttributeNamedArgument {
public:
  // Declarations
  __declspec(property(get = get_IsField)) bool IsField;

  __declspec(property(get = get_MemberInfo)) ::System::Reflection::MemberInfo* MemberInfo;

  __declspec(property(get = get_MemberName)) ::StringW MemberName;

  __declspec(property(get = get_TypedValue)) ::System::Reflection::CustomAttributeTypedArgument TypedValue;

  /// @brief Method Equals, addr 0x5fc073c, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x5fc07b8, size 0x6c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x5fc0928, size 0x330, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x5fc02c0, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* attributeType, ::StringW memberName, bool isField, ::System::Reflection::CustomAttributeTypedArgument typedValue);

  /// @brief Method .ctor, addr 0x5fc0514, size 0x12c, virtual false, abstract: false, final false
  inline void _ctor(::System::Reflection::MemberInfo* memberInfo, ::System::Reflection::CustomAttributeTypedArgument typedArgument);

  /// @brief Method .ctor, addr 0x5fc02d8, size 0x23c, virtual false, abstract: false, final false
  inline void _ctor(::System::Reflection::MemberInfo* memberInfo, ::System::Object* value);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_IsField, addr 0x5fc064c, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsField();

  /// @brief Method get_MemberInfo, addr 0x5fc065c, size 0xe0, virtual false, abstract: false, final false
  inline ::System::Reflection::MemberInfo* get_MemberInfo();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_MemberName, addr 0x5fc0654, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_MemberName();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_TypedValue, addr 0x5fc0640, size 0xc, virtual false, abstract: false, final false
  inline ::System::Reflection::CustomAttributeTypedArgument get_TypedValue();

  /// @brief Method op_Equality, addr 0x5fc0824, size 0x7c, virtual false, abstract: false, final false
  static inline bool op_Equality(::System::Reflection::CustomAttributeNamedArgument left, ::System::Reflection::CustomAttributeNamedArgument right);

  /// @brief Method op_Inequality, addr 0x5fc08a0, size 0x88, virtual false, abstract: false, final false
  static inline bool op_Inequality(::System::Reflection::CustomAttributeNamedArgument left, ::System::Reflection::CustomAttributeNamedArgument right);

  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomAttributeNamedArgument();

  // Ctor Parameters [CppParam { name: "_TypedValue_k__BackingField", ty: "::System::Reflection::CustomAttributeTypedArgument", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_IsField_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_MemberName_k__BackingField", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "_attributeType", ty: "::System::Type*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_lazyMemberInfo", ty: "::System::Reflection::MemberInfo*",
  // modifiers: "", def_value: None, comment: None }]
  constexpr CustomAttributeNamedArgument(::System::Reflection::CustomAttributeTypedArgument _TypedValue_k__BackingField, bool _IsField_k__BackingField, ::StringW _MemberName_k__BackingField,
                                         ::System::Type* _attributeType, ::System::Reflection::MemberInfo* _lazyMemberInfo) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3529 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// [CompilerGenerated]
  /// @brief Field <TypedValue>k__BackingField, offset: 0x0, size: 0x10, def value: None
  ::System::Reflection::CustomAttributeTypedArgument _TypedValue_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <IsField>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool _IsField_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <MemberName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW _MemberName_k__BackingField;

  /// @brief Field _attributeType, offset: 0x20, size: 0x8, def value: None
  ::System::Type* _attributeType;

  /// @brief Field _lazyMemberInfo, offset: 0x28, size: 0x8, def value: None
  ::System::Reflection::MemberInfo* _lazyMemberInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::CustomAttributeNamedArgument, _TypedValue_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::CustomAttributeNamedArgument, _IsField_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::CustomAttributeNamedArgument, _MemberName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::CustomAttributeNamedArgument, _attributeType) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::CustomAttributeNamedArgument, _lazyMemberInfo) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::CustomAttributeNamedArgument) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
