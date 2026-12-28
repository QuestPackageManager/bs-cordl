#pragma once
// IWYU pragma private; include "JetBrains/Annotations/BaseTypeRequiredAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(BaseTypeRequiredAttribute)
namespace System {
class Type;
}
// Forward declare root types
namespace JetBrains::Annotations {
class BaseTypeRequiredAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::BaseTypeRequiredAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::BaseTypeRequiredAttribute*, "JetBrains.Annotations", "BaseTypeRequiredAttribute");
// [BaseTypeRequired(typeof(System.Attribute))]
// [AttributeUsage((System.AttributeTargets)4, AllowMultiple = true)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.BaseTypeRequiredAttribute
class CORDL_TYPE BaseTypeRequiredAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief [NotNull]
  __declspec(property(get = get_BaseType, put = set_BaseType)) ::System::Type* BaseType;

  /// @brief Field <BaseType>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__BaseType_k__BackingField, put = __cordl_internal_set__BaseType_k__BackingField)) ::System::Type* _BaseType_k__BackingField;

  static inline ::JetBrains::Annotations::BaseTypeRequiredAttribute* New_ctor(/* [NotNull] */ ::System::Type* baseType);

  constexpr ::System::Type* const& __cordl_internal_get__BaseType_k__BackingField() const;

  constexpr ::System::Type*& __cordl_internal_get__BaseType_k__BackingField();

  constexpr void __cordl_internal_set__BaseType_k__BackingField(::System::Type* value);

  /// @brief Method .ctor, addr 0x7300034, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [NotNull] */ ::System::Type* baseType);

  /// [CompilerGenerated]
  /// @brief Method get_BaseType, addr 0x730003c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Type* get_BaseType();

  /// [CompilerGenerated]
  /// @brief Method set_BaseType, addr 0x7300044, size 0x8, virtual false, abstract: false, final false
  inline void set_BaseType(::System::Type* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseTypeRequiredAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseTypeRequiredAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseTypeRequiredAttribute(BaseTypeRequiredAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseTypeRequiredAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseTypeRequiredAttribute(BaseTypeRequiredAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23411 };

  /// [CompilerGenerated]
  /// @brief Field <BaseType>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ____BaseType_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::JetBrains::Annotations::BaseTypeRequiredAttribute, ____BaseType_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::JetBrains::Annotations::BaseTypeRequiredAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
