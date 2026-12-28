#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/ServerOnlyTlsAuthentication.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ServerOnlyTlsAuthentication)
namespace Org::BouncyCastle::Crypto::Tls {
class CertificateRequest;
}
namespace Org::BouncyCastle::Crypto::Tls {
class Certificate;
}
namespace Org::BouncyCastle::Crypto::Tls {
class TlsAuthentication;
}
namespace Org::BouncyCastle::Crypto::Tls {
class TlsCredentials;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class ServerOnlyTlsAuthentication;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::ServerOnlyTlsAuthentication*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::ServerOnlyTlsAuthentication*, "Org.BouncyCastle.Crypto.Tls", "ServerOnlyTlsAuthentication");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.ServerOnlyTlsAuthentication
class CORDL_TYPE ServerOnlyTlsAuthentication : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::Org::BouncyCastle::Crypto::Tls::TlsAuthentication"
  constexpr operator ::Org::BouncyCastle::Crypto::Tls::TlsAuthentication*() noexcept;

  /// @brief Method GetClientCredentials, addr 0x370a130, size 0x8, virtual true, abstract: false, final true
  inline ::Org::BouncyCastle::Crypto::Tls::TlsCredentials* GetClientCredentials(::Org::BouncyCastle::Crypto::Tls::CertificateRequest* certificateRequest);

  static inline ::Org::BouncyCastle::Crypto::Tls::ServerOnlyTlsAuthentication* New_ctor();

  /// @brief Method NotifyServerCertificate, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void NotifyServerCertificate(::Org::BouncyCastle::Crypto::Tls::Certificate* serverCertificate);

  /// @brief Method .ctor, addr 0x370a138, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::Org::BouncyCastle::Crypto::Tls::TlsAuthentication"
  constexpr ::Org::BouncyCastle::Crypto::Tls::TlsAuthentication* i___Org__BouncyCastle__Crypto__Tls__TlsAuthentication() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ServerOnlyTlsAuthentication();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ServerOnlyTlsAuthentication", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ServerOnlyTlsAuthentication(ServerOnlyTlsAuthentication&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ServerOnlyTlsAuthentication", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ServerOnlyTlsAuthentication(ServerOnlyTlsAuthentication const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1270 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::ServerOnlyTlsAuthentication) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
