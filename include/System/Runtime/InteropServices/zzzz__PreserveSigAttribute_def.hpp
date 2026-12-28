#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/PreserveSigAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(PreserveSigAttribute)
// Forward declare root types
namespace System::Runtime::InteropServices {
class PreserveSigAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::PreserveSigAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::PreserveSigAttribute*, "System.Runtime.InteropServices", "PreserveSigAttribute");
// [AttributeUsage((System.AttributeTargets)64, Inherited = false)]
// [ComVisible(true)]
// Dependencies System.Attribute
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.PreserveSigAttribute
class CORDL_TYPE PreserveSigAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Runtime::InteropServices::PreserveSigAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5fa8168, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreserveSigAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PreserveSigAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PreserveSigAttribute(PreserveSigAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PreserveSigAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PreserveSigAttribute(PreserveSigAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3337 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::InteropServices::PreserveSigAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
