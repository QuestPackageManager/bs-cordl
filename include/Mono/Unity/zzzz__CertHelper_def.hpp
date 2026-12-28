#pragma once
// IWYU pragma private; include "Mono/Unity/CertHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(CertHelper)
namespace Mono::Unity {
struct UnityTls_unitytls_errorstate;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509list;
}
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateCollection;
}
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate;
}
// Forward declare root types
namespace Mono::Unity {
class CertHelper;
}
// Write type traits
MARK_REF_T(::Mono::Unity::CertHelper*);
DEFINE_IL2CPP_CLASS(::Mono::Unity::CertHelper*, "Mono.Unity", "CertHelper");
// Dependencies System.Object
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.CertHelper
class CORDL_TYPE CertHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method AddCertificateToNativeChain, addr 0x641116c, size 0x1a4, virtual false, abstract: false, final false
  static inline void AddCertificateToNativeChain(::Mono::Unity::UnityTls_unitytls_x509list* nativeCertificateChain, ::System::Security::Cryptography::X509Certificates::X509Certificate* certificate,
                                                 ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  /// @brief Method AddCertificatesToNativeChain, addr 0x6410fcc, size 0x1a0, virtual false, abstract: false, final false
  static inline void AddCertificatesToNativeChain(::Mono::Unity::UnityTls_unitytls_x509list* nativeCertificateChain,
                                                  ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* certificates, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CertHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CertHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CertHelper(CertHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CertHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CertHelper(CertHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11883 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::CertHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
