#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/TypeForwardedFromAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TypeForwardedFromAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class TypeForwardedFromAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::TypeForwardedFromAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::TypeForwardedFromAttribute*, "System.Runtime.CompilerServices", "TypeForwardedFromAttribute");
// [AttributeUsage((System.AttributeTargets)5148, Inherited = false, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.TypeForwardedFromAttribute
class CORDL_TYPE TypeForwardedFromAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_AssemblyFullName)) ::StringW AssemblyFullName;

  /// @brief Field <AssemblyFullName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__AssemblyFullName_k__BackingField, put = __cordl_internal_set__AssemblyFullName_k__BackingField)) ::StringW _AssemblyFullName_k__BackingField;

  static inline ::System::Runtime::CompilerServices::TypeForwardedFromAttribute* New_ctor(::StringW assemblyFullName);

  constexpr ::StringW const& __cordl_internal_get__AssemblyFullName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__AssemblyFullName_k__BackingField();

  constexpr void __cordl_internal_set__AssemblyFullName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5fac588, size 0x60, virtual false, abstract: false, final false
  inline void _ctor(::StringW assemblyFullName);

  /// [CompilerGenerated]
  /// @brief Method get_AssemblyFullName, addr 0x5fac5e8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_AssemblyFullName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeForwardedFromAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TypeForwardedFromAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TypeForwardedFromAttribute(TypeForwardedFromAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TypeForwardedFromAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TypeForwardedFromAttribute(TypeForwardedFromAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3402 };

  /// [CompilerGenerated]
  /// @brief Field <AssemblyFullName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____AssemblyFullName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::CompilerServices::TypeForwardedFromAttribute, ____AssemblyFullName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::CompilerServices::TypeForwardedFromAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
