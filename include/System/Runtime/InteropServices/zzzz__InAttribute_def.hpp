#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/InAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(InAttribute)
// Forward declare root types
namespace System::Runtime::InteropServices {
class InAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::InAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::InAttribute*, "System.Runtime.InteropServices", "InAttribute");
// [AttributeUsage((System.AttributeTargets)2048, Inherited = false)]
// [ComVisible(true)]
// Dependencies System.Attribute
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.InAttribute
class CORDL_TYPE InAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::InteropServices::InAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fa816c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InAttribute(InAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InAttribute(InAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3338 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::InteropServices::InAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
