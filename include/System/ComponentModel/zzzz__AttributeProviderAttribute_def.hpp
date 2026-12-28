#pragma once
// IWYU pragma private; include "System/ComponentModel/AttributeProviderAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AttributeProviderAttribute)
// Forward declare root types
namespace System::ComponentModel {
class AttributeProviderAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::AttributeProviderAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::AttributeProviderAttribute*, "System.ComponentModel", "AttributeProviderAttribute");
// [AttributeUsage((System.AttributeTargets)128)]
// Dependencies System.Attribute
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.AttributeProviderAttribute
class CORDL_TYPE AttributeProviderAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_PropertyName)) ::StringW PropertyName;

  __declspec(property(get = get_TypeName)) ::StringW TypeName;

  /// @brief Field <PropertyName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__PropertyName_k__BackingField, put = __cordl_internal_set__PropertyName_k__BackingField)) ::StringW _PropertyName_k__BackingField;

  /// @brief Field <TypeName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__TypeName_k__BackingField, put = __cordl_internal_set__TypeName_k__BackingField)) ::StringW _TypeName_k__BackingField;

  constexpr ::StringW const& __cordl_internal_get__PropertyName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__PropertyName_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__TypeName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__TypeName_k__BackingField();

  constexpr void __cordl_internal_set__PropertyName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__TypeName_k__BackingField(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method get_PropertyName, addr 0x6802c8c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_PropertyName();

  /// [CompilerGenerated]
  /// @brief Method get_TypeName, addr 0x6802c84, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_TypeName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AttributeProviderAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AttributeProviderAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AttributeProviderAttribute(AttributeProviderAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AttributeProviderAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AttributeProviderAttribute(AttributeProviderAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12180 };

  /// [CompilerGenerated]
  /// @brief Field <TypeName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____TypeName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <PropertyName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____PropertyName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::AttributeProviderAttribute, ____TypeName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::ComponentModel::AttributeProviderAttribute, ____PropertyName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::AttributeProviderAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
