#pragma once
// IWYU pragma private; include "System/Net/TlsStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/Sockets/zzzz__NetworkStream_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TlsStream)
namespace System::Net::Security {
class SslStream;
}
namespace System::Net::Sockets {
class NetworkStream;
}
namespace System::Net::Sockets {
class Socket;
}
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateCollection;
}
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net {
class TlsStream;
}
// Write type traits
MARK_REF_T(::System::Net::TlsStream*);
DEFINE_IL2CPP_CLASS(::System::Net::TlsStream*, "System.Net", "TlsStream");
// Dependencies System.Net.Sockets.NetworkStream
namespace System::Net {
// Is value type: false
// CS Name: System.Net.TlsStream
class CORDL_TYPE TlsStream : public ::System::Net::Sockets::NetworkStream {
public:
  // Declarations
  /// @brief Field _clientCertificates, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__clientCertificates,
                      put = __cordl_internal_set__clientCertificates)) ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* _clientCertificates;

  /// @brief Field _host, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__host, put = __cordl_internal_set__host)) ::StringW _host;

  /// @brief Field _sslStream, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__sslStream, put = __cordl_internal_set__sslStream)) ::System::Net::Security::SslStream* _sslStream;

  /// @brief Method AuthenticateAsClient, addr 0x6846138, size 0x124, virtual false, abstract: false, final false
  inline void AuthenticateAsClient();

  /// @brief Method BeginAuthenticateAsClient, addr 0x684625c, size 0x13c, virtual false, abstract: false, final false
  inline ::System::IAsyncResult* BeginAuthenticateAsClient(::System::AsyncCallback* asyncCallback, ::System::Object* state);

  /// @brief Method BeginRead, addr 0x6846438, size 0x20, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginRead(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count, ::System::AsyncCallback* callback, ::System::Object* state);

  /// @brief Method BeginWrite, addr 0x68463b8, size 0x20, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginWrite(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size, ::System::AsyncCallback* callback, ::System::Object* state);

  /// @brief Method Close, addr 0x6846478, size 0x34, virtual true, abstract: false, final false
  inline void Close();

  /// @brief Method EndAuthenticateAsClient, addr 0x6846398, size 0x20, virtual false, abstract: false, final false
  inline void EndAuthenticateAsClient(::System::IAsyncResult* asyncResult);

  /// @brief Method EndRead, addr 0x6846458, size 0x20, virtual true, abstract: false, final false
  inline int32_t EndRead(::System::IAsyncResult* asyncResult);

  /// @brief Method EndWrite, addr 0x68463d8, size 0x20, virtual true, abstract: false, final false
  inline void EndWrite(::System::IAsyncResult* result);

  static inline ::System::Net::TlsStream* New_ctor(::System::Net::Sockets::NetworkStream* stream, ::System::Net::Sockets::Socket* socket, ::StringW host,
                                                   ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* clientCertificates);

  /// @brief Method Read, addr 0x6846418, size 0x20, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size);

  /// @brief Method Write, addr 0x68463f8, size 0x20, virtual true, abstract: false, final false
  inline void Write(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size);

  constexpr ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* const& __cordl_internal_get__clientCertificates() const;

  constexpr ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*& __cordl_internal_get__clientCertificates();

  constexpr ::StringW const& __cordl_internal_get__host() const;

  constexpr ::StringW& __cordl_internal_get__host();

  constexpr ::System::Net::Security::SslStream* const& __cordl_internal_get__sslStream() const;

  constexpr ::System::Net::Security::SslStream*& __cordl_internal_get__sslStream();

  constexpr void __cordl_internal_set__clientCertificates(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* value);

  constexpr void __cordl_internal_set__host(::StringW value);

  constexpr void __cordl_internal_set__sslStream(::System::Net::Security::SslStream* value);

  /// @brief Method .ctor, addr 0x6846060, size 0xd8, virtual false, abstract: false, final false
  inline void _ctor(::System::Net::Sockets::NetworkStream* stream, ::System::Net::Sockets::Socket* socket, ::StringW host,
                    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* clientCertificates);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TlsStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TlsStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TlsStream(TlsStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TlsStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TlsStream(TlsStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12389 };

  /// @brief Field _sslStream, offset: 0x48, size: 0x8, def value: None
  ::System::Net::Security::SslStream* ____sslStream;

  /// @brief Field _host, offset: 0x50, size: 0x8, def value: None
  ::StringW ____host;

  /// @brief Field _clientCertificates, offset: 0x58, size: 0x8, def value: None
  ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* ____clientCertificates;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::TlsStream, ____sslStream) == 0x48, "Offset mismatch!");

static_assert(offsetof(::System::Net::TlsStream, ____host) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::Net::TlsStream, ____clientCertificates) == 0x58, "Offset mismatch!");

static_assert(sizeof(::System::Net::TlsStream) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
