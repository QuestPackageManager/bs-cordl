#pragma once
// IWYU pragma private; include "System/Diagnostics/CodeAnalysis/MaybeNullWhenAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(MaybeNullWhenAttribute)
// Forward declare root types
namespace System::Diagnostics::CodeAnalysis {
class MaybeNullWhenAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::CodeAnalysis::MaybeNullWhenAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::CodeAnalysis::MaybeNullWhenAttribute*, "System.Diagnostics.CodeAnalysis", "MaybeNullWhenAttribute");
// [AttributeUsage((System.AttributeTargets)2048, Inherited = false)]
// Dependencies System.Attribute
namespace System::Diagnostics::CodeAnalysis {
// Is value type: false
// CS Name: System.Diagnostics.CodeAnalysis.MaybeNullWhenAttribute
class CORDL_TYPE MaybeNullWhenAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field <ReturnValue>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__ReturnValue_k__BackingField, put = __cordl_internal_set__ReturnValue_k__BackingField)) bool _ReturnValue_k__BackingField;

  static inline ::System::Diagnostics::CodeAnalysis::MaybeNullWhenAttribute* New_ctor(bool returnValue);

  constexpr bool const& __cordl_internal_get__ReturnValue_k__BackingField() const;

  constexpr bool& __cordl_internal_get__ReturnValue_k__BackingField();

  constexpr void __cordl_internal_set__ReturnValue_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x601f084, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool returnValue);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaybeNullWhenAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaybeNullWhenAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaybeNullWhenAttribute(MaybeNullWhenAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaybeNullWhenAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaybeNullWhenAttribute(MaybeNullWhenAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3679 };

  /// [CompilerGenerated]
  /// @brief Field <ReturnValue>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____ReturnValue_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Diagnostics::CodeAnalysis::MaybeNullWhenAttribute, ____ReturnValue_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Diagnostics::CodeAnalysis::MaybeNullWhenAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics::CodeAnalysis
