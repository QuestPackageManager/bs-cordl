#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RazorPageBaseTypeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(RazorPageBaseTypeAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RazorPageBaseTypeAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RazorPageBaseTypeAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RazorPageBaseTypeAttribute*, "JetBrains.Annotations", "RazorPageBaseTypeAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = true)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RazorPageBaseTypeAttribute
class CORDL_TYPE RazorPageBaseTypeAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief [NotNull]
  __declspec(property(get = get_BaseType, put = set_BaseType)) ::StringW BaseType;

  /// @brief [CanBeNull]
  __declspec(property(get = get_PageName, put = set_PageName)) ::StringW PageName;

  /// @brief Field <BaseType>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__BaseType_k__BackingField, put = __cordl_internal_set__BaseType_k__BackingField)) ::StringW _BaseType_k__BackingField;

  /// @brief Field <PageName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__PageName_k__BackingField, put = __cordl_internal_set__PageName_k__BackingField)) ::StringW _PageName_k__BackingField;

  static inline ::JetBrains::Annotations::RazorPageBaseTypeAttribute* New_ctor(/* [NotNull] */ ::StringW baseType);

  static inline ::JetBrains::Annotations::RazorPageBaseTypeAttribute* New_ctor(/* [NotNull] */ ::StringW baseType, ::StringW pageName);

  constexpr ::StringW const& __cordl_internal_get__BaseType_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__BaseType_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__PageName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__PageName_k__BackingField();

  constexpr void __cordl_internal_set__BaseType_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__PageName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x73003d8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [NotNull] */ ::StringW baseType);

  /// @brief Method .ctor, addr 0x73003e0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [NotNull] */ ::StringW baseType, ::StringW pageName);

  /// [CompilerGenerated]
  /// @brief Method get_BaseType, addr 0x73003e8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_BaseType();

  /// [CompilerGenerated]
  /// @brief Method get_PageName, addr 0x73003f8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_PageName();

  /// [CompilerGenerated]
  /// @brief Method set_BaseType, addr 0x73003f0, size 0x8, virtual false, abstract: false, final false
  inline void set_BaseType(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_PageName, addr 0x7300400, size 0x8, virtual false, abstract: false, final false
  inline void set_PageName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RazorPageBaseTypeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RazorPageBaseTypeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RazorPageBaseTypeAttribute(RazorPageBaseTypeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RazorPageBaseTypeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RazorPageBaseTypeAttribute(RazorPageBaseTypeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23468 };

  /// [CompilerGenerated]
  /// @brief Field <BaseType>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____BaseType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <PageName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____PageName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::JetBrains::Annotations::RazorPageBaseTypeAttribute, ____BaseType_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::JetBrains::Annotations::RazorPageBaseTypeAttribute, ____PageName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::JetBrains::Annotations::RazorPageBaseTypeAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
