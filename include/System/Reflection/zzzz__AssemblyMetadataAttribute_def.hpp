#pragma once
// IWYU pragma private; include "System/Reflection/AssemblyMetadataAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AssemblyMetadataAttribute)
// Forward declare root types
namespace System::Reflection {
class AssemblyMetadataAttribute;
}
// Write type traits
MARK_REF_T(::System::Reflection::AssemblyMetadataAttribute*);
DEFINE_IL2CPP_CLASS(::System::Reflection::AssemblyMetadataAttribute*, "System.Reflection", "AssemblyMetadataAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = true, Inherited = false)]
// Dependencies System.Attribute
namespace System::Reflection {
// Is value type: false
// CS Name: System.Reflection.AssemblyMetadataAttribute
class CORDL_TYPE AssemblyMetadataAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field <Key>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Key_k__BackingField, put = __cordl_internal_set__Key_k__BackingField)) ::StringW _Key_k__BackingField;

  /// @brief Field <Value>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Value_k__BackingField, put = __cordl_internal_set__Value_k__BackingField)) ::StringW _Value_k__BackingField;

  static inline ::System::Reflection::AssemblyMetadataAttribute* New_ctor(::StringW key, ::StringW value);

  constexpr ::StringW const& __cordl_internal_get__Key_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Key_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Value_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Value_k__BackingField();

  constexpr void __cordl_internal_set__Key_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__Value_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5fb96c4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW key, ::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssemblyMetadataAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssemblyMetadataAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssemblyMetadataAttribute(AssemblyMetadataAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssemblyMetadataAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssemblyMetadataAttribute(AssemblyMetadataAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3473 };

  /// [CompilerGenerated]
  /// @brief Field <Key>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Key_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Value>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____Value_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::AssemblyMetadataAttribute, ____Key_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::AssemblyMetadataAttribute, ____Value_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::AssemblyMetadataAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
