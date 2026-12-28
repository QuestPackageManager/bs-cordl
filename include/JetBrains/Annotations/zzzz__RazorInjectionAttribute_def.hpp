#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RazorInjectionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(RazorInjectionAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RazorInjectionAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RazorInjectionAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RazorInjectionAttribute*, "JetBrains.Annotations", "RazorInjectionAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = true)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RazorInjectionAttribute
class CORDL_TYPE RazorInjectionAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief [NotNull]
  __declspec(property(get = get_FieldName, put = set_FieldName)) ::StringW FieldName;

  /// @brief [NotNull]
  __declspec(property(get = get_Type, put = set_Type)) ::StringW Type;

  /// @brief Field <FieldName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__FieldName_k__BackingField, put = __cordl_internal_set__FieldName_k__BackingField)) ::StringW _FieldName_k__BackingField;

  /// @brief Field <Type>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Type_k__BackingField, put = __cordl_internal_set__Type_k__BackingField)) ::StringW _Type_k__BackingField;

  static inline ::JetBrains::Annotations::RazorInjectionAttribute* New_ctor(/* [NotNull] */ ::StringW type, /* [NotNull] */ ::StringW fieldName);

  constexpr ::StringW const& __cordl_internal_get__FieldName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__FieldName_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Type_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Type_k__BackingField();

  constexpr void __cordl_internal_set__FieldName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__Type_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x7300398, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [NotNull] */ ::StringW type, /* [NotNull] */ ::StringW fieldName);

  /// [CompilerGenerated]
  /// @brief Method get_FieldName, addr 0x73003b0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_FieldName();

  /// [CompilerGenerated]
  /// @brief Method get_Type, addr 0x73003a0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Type();

  /// [CompilerGenerated]
  /// @brief Method set_FieldName, addr 0x73003b8, size 0x8, virtual false, abstract: false, final false
  inline void set_FieldName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_Type, addr 0x73003a8, size 0x8, virtual false, abstract: false, final false
  inline void set_Type(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RazorInjectionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RazorInjectionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RazorInjectionAttribute(RazorInjectionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RazorInjectionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RazorInjectionAttribute(RazorInjectionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23466 };

  /// [CompilerGenerated]
  /// @brief Field <Type>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Type_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <FieldName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____FieldName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::JetBrains::Annotations::RazorInjectionAttribute, ____Type_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::JetBrains::Annotations::RazorInjectionAttribute, ____FieldName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::JetBrains::Annotations::RazorInjectionAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
