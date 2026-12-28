#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/OutAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(OutAttribute)
// Forward declare root types
namespace System::Runtime::InteropServices {
class OutAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::OutAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::OutAttribute*, "System.Runtime.InteropServices", "OutAttribute");
// [AttributeUsage((System.AttributeTargets)2048, Inherited = false)]
// [ComVisible(true)]
// Dependencies System.Attribute
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.OutAttribute
class CORDL_TYPE OutAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::InteropServices::OutAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fa8170, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OutAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OutAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OutAttribute(OutAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OutAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OutAttribute(OutAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3339 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::InteropServices::OutAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
