#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/EnumMemberAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(EnumMemberAttribute)
// Forward declare root types
namespace System::Runtime::Serialization {
class EnumMemberAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::EnumMemberAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::EnumMemberAttribute*, "System.Runtime.Serialization", "EnumMemberAttribute");
// [AttributeUsage((System.AttributeTargets)256, Inherited = false, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.EnumMemberAttribute
class CORDL_TYPE EnumMemberAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_IsValueSetExplicitly)) bool IsValueSetExplicitly;

  __declspec(property(get = get_Value)) ::StringW Value;

  /// @brief Field isValueSetExplicitly, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_isValueSetExplicitly, put = __cordl_internal_set_isValueSetExplicitly)) bool isValueSetExplicitly;

  /// @brief Field value, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_value, put = __cordl_internal_set_value)) ::StringW value;

  constexpr bool const& __cordl_internal_get_isValueSetExplicitly() const;

  constexpr bool& __cordl_internal_get_isValueSetExplicitly();

  constexpr ::StringW const& __cordl_internal_get_value() const;

  constexpr ::StringW& __cordl_internal_get_value();

  constexpr void __cordl_internal_set_isValueSetExplicitly(bool value);

  constexpr void __cordl_internal_set_value(::StringW value);

  /// @brief Method get_IsValueSetExplicitly, addr 0x659a9dc, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsValueSetExplicitly();

  /// @brief Method get_Value, addr 0x659a9d4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Value();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnumMemberAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnumMemberAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnumMemberAttribute(EnumMemberAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnumMemberAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnumMemberAttribute(EnumMemberAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16449 };

  /// @brief Field value, offset: 0x10, size: 0x8, def value: None
  ::StringW ___value;

  /// @brief Field isValueSetExplicitly, offset: 0x18, size: 0x1, def value: None
  bool ___isValueSetExplicitly;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Serialization::EnumMemberAttribute, ___value) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::EnumMemberAttribute, ___isValueSetExplicitly) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Serialization::EnumMemberAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
