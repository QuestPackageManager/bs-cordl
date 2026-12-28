#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/ComImportAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ComImportAttribute)
// Forward declare root types
namespace System::Runtime::InteropServices {
class ComImportAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::ComImportAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::ComImportAttribute*, "System.Runtime.InteropServices", "ComImportAttribute");
// [ComVisible(true)]
// [AttributeUsage((System.AttributeTargets)1028, Inherited = false)]
// Dependencies System.Attribute
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.ComImportAttribute
class CORDL_TYPE ComImportAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::InteropServices::ComImportAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fa815c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComImportAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComImportAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComImportAttribute(ComImportAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComImportAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComImportAttribute(ComImportAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3335 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::InteropServices::ComImportAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
