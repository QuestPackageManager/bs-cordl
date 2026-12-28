#pragma once
// IWYU pragma private; include "Mono/Unity/UnityTlsProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Mono/Net/Security/zzzz__MobileTlsProvider_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnityTlsProvider)
namespace Mono::Net::Security {
class ChainValidationHelper;
}
namespace Mono::Net::Security {
class MobileAuthenticatedStream;
}
namespace Mono::Security::Interface {
class MonoTlsSettings;
}
namespace Mono::Unity {
struct UnityTls_unitytls_errorstate;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509verify_result;
}
namespace System::IO {
class Stream;
}
namespace System::Net::Security {
struct SslPolicyErrors;
}
namespace System::Net::Security {
class SslStream;
}
namespace System::Security::Authentication {
struct SslProtocols;
}
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateCollection;
}
namespace System::Security::Cryptography::X509Certificates {
class X509Chain;
}
namespace System {
struct Guid;
}
// Forward declare root types
namespace Mono::Unity {
class UnityTlsProvider;
}
// Write type traits
MARK_REF_T(::Mono::Unity::UnityTlsProvider*);
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTlsProvider*, "Mono.Unity", "UnityTlsProvider");
// Dependencies Mono.Net.Security.MobileTlsProvider
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTlsProvider
class CORDL_TYPE UnityTlsProvider : public ::Mono::Net::Security::MobileTlsProvider {
public:
  // Declarations
  __declspec(property(get = get_Name)) ::StringW Name;

  __declspec(property(get = get_SupportedProtocols)) ::System::Security::Authentication::SslProtocols SupportedProtocols;

  __declspec(property(get = get_SupportsCleanShutdown)) bool SupportsCleanShutdown;

  __declspec(property(get = get_SupportsConnectionInfo)) bool SupportsConnectionInfo;

  __declspec(property(get = get_SupportsMonoExtensions)) bool SupportsMonoExtensions;

  __declspec(property(get = get_SupportsSslStream)) bool SupportsSslStream;

  __declspec(property(get = get_ID)) ::System::Guid _cordl_ID;

  /// @brief Method CreateSslStream, addr 0x6415948, size 0x8c, virtual true, abstract: false, final false
  inline ::Mono::Net::Security::MobileAuthenticatedStream* CreateSslStream(::System::Net::Security::SslStream* sslStream, ::System::IO::Stream* innerStream, bool leaveInnerStreamOpen,
                                                                           ::Mono::Security::Interface::MonoTlsSettings* settings);

  static inline ::Mono::Unity::UnityTlsProvider* New_ctor();

  /// @brief Method ValidateCertificate, addr 0x6415a6c, size 0x890, virtual true, abstract: false, final false
  inline bool ValidateCertificate(::Mono::Net::Security::ChainValidationHelper* validator, ::StringW targetHost, bool serverMode,
                                  ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* certificates, bool wantsChain,
                                  ::by_ref<::System::Security::Cryptography::X509Certificates::X509Chain*> chain, ::by_ref<::System::Net::Security::SslPolicyErrors> errors,
                                  ::by_ref<int32_t> status11);

  /// @brief Method .ctor, addr 0x64163ac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_ID, addr 0x64158c4, size 0x5c, virtual true, abstract: false, final false
  inline ::System::Guid get_ID();

  /// @brief Method get_Name, addr 0x6415880, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

  /// @brief Method get_SupportedProtocols, addr 0x6415940, size 0x8, virtual true, abstract: false, final false
  inline ::System::Security::Authentication::SslProtocols get_SupportedProtocols();

  /// @brief Method get_SupportsCleanShutdown, addr 0x6415938, size 0x8, virtual true, abstract: false, final false
  inline bool get_SupportsCleanShutdown();

  /// @brief Method get_SupportsConnectionInfo, addr 0x6415930, size 0x8, virtual true, abstract: false, final false
  inline bool get_SupportsConnectionInfo();

  /// @brief Method get_SupportsMonoExtensions, addr 0x6415928, size 0x8, virtual true, abstract: false, final false
  inline bool get_SupportsMonoExtensions();

  /// @brief Method get_SupportsSslStream, addr 0x6415920, size 0x8, virtual true, abstract: false, final false
  inline bool get_SupportsSslStream();

  /// [MonoPInvokeCallback(typeof(Mono.Unity.UnityTls::unitytls_x509verify_callback))]
  /// @brief Method x509verify_callback, addr 0x641581c, size 0x64, virtual false, abstract: false, final false
  static inline ::Mono::Unity::UnityTls_unitytls_x509verify_result x509verify_callback(void* userData, ::Mono::Unity::UnityTls_unitytls_x509_ref cert,
                                                                                       ::Mono::Unity::UnityTls_unitytls_x509verify_result result,
                                                                                       ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTlsProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTlsProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTlsProvider(UnityTlsProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTlsProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTlsProvider(UnityTlsProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11942 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTlsProvider) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
