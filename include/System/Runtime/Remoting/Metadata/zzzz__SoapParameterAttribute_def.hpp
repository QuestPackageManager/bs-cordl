#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Metadata/SoapParameterAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Remoting/Metadata/zzzz__SoapAttribute_def.hpp"
CORDL_MODULE_EXPORT(SoapParameterAttribute)
// Forward declare root types
namespace System::Runtime::Remoting::Metadata {
class SoapParameterAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Metadata::SoapParameterAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Metadata::SoapParameterAttribute*, "System.Runtime.Remoting.Metadata", "SoapParameterAttribute");
// [AttributeUsage((System.AttributeTargets)2048)]
// [ComVisible(true)]
// Dependencies System.Runtime.Remoting.Metadata.SoapAttribute
namespace System::Runtime::Remoting::Metadata {
// Is value type: false
// CS Name: System.Runtime.Remoting.Metadata.SoapParameterAttribute
class CORDL_TYPE SoapParameterAttribute : public ::System::Runtime::Remoting::Metadata::SoapAttribute {
public:
  // Declarations
  static inline ::System::Runtime::Remoting::Metadata::SoapParameterAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x5f7a1d8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SoapParameterAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SoapParameterAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SoapParameterAttribute(SoapParameterAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SoapParameterAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SoapParameterAttribute(SoapParameterAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3157 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Remoting::Metadata::SoapParameterAttribute) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Metadata
