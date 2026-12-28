#pragma once
// IWYU pragma private; include "System/ComponentModel/TypeDescriptionProviderAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TypeDescriptionProviderAttribute)
// Forward declare root types
namespace System::ComponentModel {
class TypeDescriptionProviderAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::TypeDescriptionProviderAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::TypeDescriptionProviderAttribute*, "System.ComponentModel", "TypeDescriptionProviderAttribute");
// [AttributeUsage((System.AttributeTargets)4, Inherited = true)]
// Dependencies System.Attribute
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.TypeDescriptionProviderAttribute
class CORDL_TYPE TypeDescriptionProviderAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_TypeName)) ::StringW TypeName;

  /// @brief Field <TypeName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__TypeName_k__BackingField, put = __cordl_internal_set__TypeName_k__BackingField)) ::StringW _TypeName_k__BackingField;

  static inline ::System::ComponentModel::TypeDescriptionProviderAttribute* New_ctor(::StringW typeName);

  constexpr ::StringW const& __cordl_internal_get__TypeName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__TypeName_k__BackingField();

  constexpr void __cordl_internal_set__TypeName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x6815fc4, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::StringW typeName);

  /// [CompilerGenerated]
  /// @brief Method get_TypeName, addr 0x681601c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_TypeName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeDescriptionProviderAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TypeDescriptionProviderAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TypeDescriptionProviderAttribute(TypeDescriptionProviderAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TypeDescriptionProviderAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TypeDescriptionProviderAttribute(TypeDescriptionProviderAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12242 };

  /// [CompilerGenerated]
  /// @brief Field <TypeName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____TypeName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::TypeDescriptionProviderAttribute, ____TypeName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::TypeDescriptionProviderAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
