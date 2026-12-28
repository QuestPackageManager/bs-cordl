#pragma once
// IWYU pragma private; include "JetBrains/Annotations/RazorImportNamespaceAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(RazorImportNamespaceAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class RazorImportNamespaceAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::RazorImportNamespaceAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::RazorImportNamespaceAttribute*, "JetBrains.Annotations", "RazorImportNamespaceAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = true)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.RazorImportNamespaceAttribute
class CORDL_TYPE RazorImportNamespaceAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief [NotNull]
  __declspec(property(get = get_Name, put = set_Name)) ::StringW Name;

  /// @brief Field <Name>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Name_k__BackingField, put = __cordl_internal_set__Name_k__BackingField)) ::StringW _Name_k__BackingField;

  static inline ::JetBrains::Annotations::RazorImportNamespaceAttribute* New_ctor(/* [NotNull] */ ::StringW name);

  constexpr ::StringW const& __cordl_internal_get__Name_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Name_k__BackingField();

  constexpr void __cordl_internal_set__Name_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x7300380, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [NotNull] */ ::StringW name);

  /// [CompilerGenerated]
  /// @brief Method get_Name, addr 0x7300388, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Name();

  /// [CompilerGenerated]
  /// @brief Method set_Name, addr 0x7300390, size 0x8, virtual false, abstract: false, final false
  inline void set_Name(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RazorImportNamespaceAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RazorImportNamespaceAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RazorImportNamespaceAttribute(RazorImportNamespaceAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RazorImportNamespaceAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RazorImportNamespaceAttribute(RazorImportNamespaceAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23465 };

  /// [CompilerGenerated]
  /// @brief Field <Name>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Name_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::JetBrains::Annotations::RazorImportNamespaceAttribute, ____Name_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::JetBrains::Annotations::RazorImportNamespaceAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
