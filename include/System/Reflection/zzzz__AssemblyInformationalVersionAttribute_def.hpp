#pragma once
// IWYU pragma private; include "System/Reflection/AssemblyInformationalVersionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AssemblyInformationalVersionAttribute)
// Forward declare root types
namespace System::Reflection {
class AssemblyInformationalVersionAttribute;
}
// Write type traits
MARK_REF_T(::System::Reflection::AssemblyInformationalVersionAttribute*);
DEFINE_IL2CPP_CLASS(::System::Reflection::AssemblyInformationalVersionAttribute*, "System.Reflection", "AssemblyInformationalVersionAttribute");
// [AttributeUsage((System.AttributeTargets)1, Inherited = false)]
// Dependencies System.Attribute
namespace System::Reflection {
// Is value type: false
// CS Name: System.Reflection.AssemblyInformationalVersionAttribute
class CORDL_TYPE AssemblyInformationalVersionAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field <InformationalVersion>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__InformationalVersion_k__BackingField,
                      put = __cordl_internal_set__InformationalVersion_k__BackingField)) ::StringW _InformationalVersion_k__BackingField;

  static inline ::System::Reflection::AssemblyInformationalVersionAttribute* New_ctor(::StringW informationalVersion);

  constexpr ::StringW const& __cordl_internal_get__InformationalVersion_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__InformationalVersion_k__BackingField();

  constexpr void __cordl_internal_set__InformationalVersion_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5fb96b4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW informationalVersion);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssemblyInformationalVersionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssemblyInformationalVersionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssemblyInformationalVersionAttribute(AssemblyInformationalVersionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssemblyInformationalVersionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssemblyInformationalVersionAttribute(AssemblyInformationalVersionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3471 };

  /// [CompilerGenerated]
  /// @brief Field <InformationalVersion>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____InformationalVersion_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::AssemblyInformationalVersionAttribute, ____InformationalVersion_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::AssemblyInformationalVersionAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
