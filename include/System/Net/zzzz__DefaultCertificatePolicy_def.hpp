#pragma once
// IWYU pragma private; include "System/Net/DefaultCertificatePolicy.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(DefaultCertificatePolicy)
// Forward declare root types
namespace System::Net {
class DefaultCertificatePolicy;
}
// Write type traits
MARK_REF_T(::System::Net::DefaultCertificatePolicy*);
DEFINE_IL2CPP_CLASS(::System::Net::DefaultCertificatePolicy*, "System.Net", "DefaultCertificatePolicy");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.DefaultCertificatePolicy
class CORDL_TYPE DefaultCertificatePolicy : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultCertificatePolicy();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultCertificatePolicy", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultCertificatePolicy(DefaultCertificatePolicy&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultCertificatePolicy", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultCertificatePolicy(DefaultCertificatePolicy const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12521 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::DefaultCertificatePolicy) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
