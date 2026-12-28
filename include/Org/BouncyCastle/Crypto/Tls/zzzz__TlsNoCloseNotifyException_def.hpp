#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/TlsNoCloseNotifyException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__EndOfStreamException_def.hpp"
CORDL_MODULE_EXPORT(TlsNoCloseNotifyException)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class TlsNoCloseNotifyException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::TlsNoCloseNotifyException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::TlsNoCloseNotifyException*, "Org.BouncyCastle.Crypto.Tls", "TlsNoCloseNotifyException");
// Dependencies System.IO.EndOfStreamException
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.TlsNoCloseNotifyException
class CORDL_TYPE TlsNoCloseNotifyException : public ::System::IO::EndOfStreamException {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Crypto::Tls::TlsNoCloseNotifyException* New_ctor();

  /// @brief Method .ctor, addr 0x3722d50, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TlsNoCloseNotifyException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TlsNoCloseNotifyException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TlsNoCloseNotifyException(TlsNoCloseNotifyException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TlsNoCloseNotifyException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TlsNoCloseNotifyException(TlsNoCloseNotifyException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1312 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::TlsNoCloseNotifyException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
