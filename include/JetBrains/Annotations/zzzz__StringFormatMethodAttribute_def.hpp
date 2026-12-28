#pragma once
// IWYU pragma private; include "JetBrains/Annotations/StringFormatMethodAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(StringFormatMethodAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class StringFormatMethodAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::StringFormatMethodAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::StringFormatMethodAttribute*, "JetBrains.Annotations", "StringFormatMethodAttribute");
// [AttributeUsage((System.AttributeTargets)4320)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.StringFormatMethodAttribute
class CORDL_TYPE StringFormatMethodAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief [NotNull]
  __declspec(property(get = get_FormatParameterName, put = set_FormatParameterName)) ::StringW FormatParameterName;

  /// @brief Field <FormatParameterName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__FormatParameterName_k__BackingField, put = __cordl_internal_set__FormatParameterName_k__BackingField)) ::StringW _FormatParameterName_k__BackingField;

  static inline ::JetBrains::Annotations::StringFormatMethodAttribute* New_ctor(/* [NotNull] */ ::StringW formatParameterName);

  constexpr ::StringW const& __cordl_internal_get__FormatParameterName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__FormatParameterName_k__BackingField();

  constexpr void __cordl_internal_set__FormatParameterName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x72fff84, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [NotNull] */ ::StringW formatParameterName);

  /// [CompilerGenerated]
  /// @brief Method get_FormatParameterName, addr 0x72fff8c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_FormatParameterName();

  /// [CompilerGenerated]
  /// @brief Method set_FormatParameterName, addr 0x72fff94, size 0x8, virtual false, abstract: false, final false
  inline void set_FormatParameterName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringFormatMethodAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringFormatMethodAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringFormatMethodAttribute(StringFormatMethodAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringFormatMethodAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringFormatMethodAttribute(StringFormatMethodAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23404 };

  /// [CompilerGenerated]
  /// @brief Field <FormatParameterName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____FormatParameterName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::JetBrains::Annotations::StringFormatMethodAttribute, ____FormatParameterName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::JetBrains::Annotations::StringFormatMethodAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
