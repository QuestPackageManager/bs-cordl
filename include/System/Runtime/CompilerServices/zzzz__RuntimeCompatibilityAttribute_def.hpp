#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/RuntimeCompatibilityAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RuntimeCompatibilityAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class RuntimeCompatibilityAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::RuntimeCompatibilityAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::RuntimeCompatibilityAttribute*, "System.Runtime.CompilerServices", "RuntimeCompatibilityAttribute");
// [AttributeUsage((System.AttributeTargets)1, Inherited = false, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.RuntimeCompatibilityAttribute
class CORDL_TYPE RuntimeCompatibilityAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_WrapNonExceptionThrows)) bool WrapNonExceptionThrows;

  /// @brief Field <WrapNonExceptionThrows>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__WrapNonExceptionThrows_k__BackingField,
                      put = __cordl_internal_set__WrapNonExceptionThrows_k__BackingField)) bool _WrapNonExceptionThrows_k__BackingField;

  static inline ::System::Runtime::CompilerServices::RuntimeCompatibilityAttribute* New_ctor();

  constexpr bool const& __cordl_internal_get__WrapNonExceptionThrows_k__BackingField() const;

  constexpr bool& __cordl_internal_get__WrapNonExceptionThrows_k__BackingField();

  constexpr void __cordl_internal_set__WrapNonExceptionThrows_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x5fac28c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method set_WrapNonExceptionThrows, addr 0x5fac290, size 0x8, virtual false, abstract: false, final false
  inline void set_WrapNonExceptionThrows(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeCompatibilityAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeCompatibilityAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeCompatibilityAttribute(RuntimeCompatibilityAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeCompatibilityAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeCompatibilityAttribute(RuntimeCompatibilityAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3396 };

  /// [CompilerGenerated]
  /// @brief Field <WrapNonExceptionThrows>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____WrapNonExceptionThrows_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::CompilerServices::RuntimeCompatibilityAttribute, ____WrapNonExceptionThrows_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::CompilerServices::RuntimeCompatibilityAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
