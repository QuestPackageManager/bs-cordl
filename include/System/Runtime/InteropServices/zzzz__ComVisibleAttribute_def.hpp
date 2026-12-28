#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/ComVisibleAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ComVisibleAttribute)
// Forward declare root types
namespace System::Runtime::InteropServices {
class ComVisibleAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::ComVisibleAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::ComVisibleAttribute*, "System.Runtime.InteropServices", "ComVisibleAttribute");
// [AttributeUsage((System.AttributeTargets)5597, Inherited = false)]
// [ComVisible(true)]
// Dependencies System.Attribute
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.ComVisibleAttribute
class CORDL_TYPE ComVisibleAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field _val, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__val, put = __cordl_internal_set__val)) bool _val;

  static inline ::System::Runtime::InteropServices::ComVisibleAttribute* New_ctor(bool visibility);

  constexpr bool const& __cordl_internal_get__val() const;

  constexpr bool& __cordl_internal_get__val();

  constexpr void __cordl_internal_set__val(bool value);

  /// @brief Method .ctor, addr 0x5fa8154, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool visibility);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComVisibleAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComVisibleAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComVisibleAttribute(ComVisibleAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComVisibleAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComVisibleAttribute(ComVisibleAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3332 };

  /// @brief Field _val, offset: 0x10, size: 0x1, def value: None
  bool ____val;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::InteropServices::ComVisibleAttribute, ____val) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::InteropServices::ComVisibleAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
