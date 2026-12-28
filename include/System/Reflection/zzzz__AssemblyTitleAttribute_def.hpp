#pragma once
// IWYU pragma private; include "System/Reflection/AssemblyTitleAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AssemblyTitleAttribute)
// Forward declare root types
namespace System::Reflection {
class AssemblyTitleAttribute;
}
// Write type traits
MARK_REF_T(::System::Reflection::AssemblyTitleAttribute*);
DEFINE_IL2CPP_CLASS(::System::Reflection::AssemblyTitleAttribute*, "System.Reflection", "AssemblyTitleAttribute");
// [AttributeUsage((System.AttributeTargets)1, Inherited = false)]
// Dependencies System.Attribute
namespace System::Reflection {
// Is value type: false
// CS Name: System.Reflection.AssemblyTitleAttribute
class CORDL_TYPE AssemblyTitleAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field <Title>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Title_k__BackingField, put = __cordl_internal_set__Title_k__BackingField)) ::StringW _Title_k__BackingField;

  static inline ::System::Reflection::AssemblyTitleAttribute* New_ctor(::StringW title);

  constexpr ::StringW const& __cordl_internal_get__Title_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Title_k__BackingField();

  constexpr void __cordl_internal_set__Title_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5fb96d4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW title);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssemblyTitleAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssemblyTitleAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssemblyTitleAttribute(AssemblyTitleAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssemblyTitleAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssemblyTitleAttribute(AssemblyTitleAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3476 };

  /// [CompilerGenerated]
  /// @brief Field <Title>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Title_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::AssemblyTitleAttribute, ____Title_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::AssemblyTitleAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
