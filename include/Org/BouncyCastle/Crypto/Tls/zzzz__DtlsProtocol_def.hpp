#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/DtlsProtocol.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DtlsProtocol)
namespace Org::BouncyCastle::Crypto::Tls {
class Certificate;
}
namespace Org::BouncyCastle::Crypto::Tls {
class DtlsRecordLayer;
}
namespace Org::BouncyCastle::Security {
class SecureRandom;
}
namespace System::Collections {
class IDictionary;
}
namespace System::Collections {
class IList;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class DtlsProtocol;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::DtlsProtocol*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::DtlsProtocol*, "Org.BouncyCastle.Crypto.Tls", "DtlsProtocol");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.DtlsProtocol
class CORDL_TYPE DtlsProtocol : public ::System::Object {
public:
  // Declarations
  /// @brief Field mSecureRandom, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_mSecureRandom, put = __cordl_internal_set_mSecureRandom)) ::Org::BouncyCastle::Security::SecureRandom* mSecureRandom;

  /// @brief Method ApplyMaxFragmentLengthExtension, addr 0x36ddf7c, size 0x7c, virtual false, abstract: false, final false
  static inline void ApplyMaxFragmentLengthExtension(::Org::BouncyCastle::Crypto::Tls::DtlsRecordLayer* recordLayer, int16_t maxFragmentLength);

  /// @brief Method EvaluateMaxFragmentLengthExtension, addr 0x36ddff8, size 0xa4, virtual false, abstract: false, final false
  static inline int16_t EvaluateMaxFragmentLengthExtension(bool resumedSession, ::System::Collections::IDictionary* clientExtensions, ::System::Collections::IDictionary* serverExtensions,
                                                           uint8_t alertDescription);

  /// @brief Method GenerateCertificate, addr 0x36de09c, size 0x88, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> GenerateCertificate(::Org::BouncyCastle::Crypto::Tls::Certificate* certificate);

  /// @brief Method GenerateSupplementalData, addr 0x36de124, size 0x80, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> GenerateSupplementalData(::System::Collections::IList* supplementalData);

  static inline ::Org::BouncyCastle::Crypto::Tls::DtlsProtocol* New_ctor(::Org::BouncyCastle::Security::SecureRandom* secureRandom);

  /// @brief Method ProcessFinished, addr 0x36dde4c, size 0x130, virtual true, abstract: false, final false
  inline void ProcessFinished(::ArrayW<uint8_t> body, ::ArrayW<uint8_t> expected_verify_data);

  /// @brief Method ValidateSelectedCipherSuite, addr 0x36de1a4, size 0xb0, virtual false, abstract: false, final false
  static inline void ValidateSelectedCipherSuite(int32_t selectedCipherSuite, uint8_t alertDescription);

  constexpr ::Org::BouncyCastle::Security::SecureRandom* const& __cordl_internal_get_mSecureRandom() const;

  constexpr ::Org::BouncyCastle::Security::SecureRandom*& __cordl_internal_get_mSecureRandom();

  constexpr void __cordl_internal_set_mSecureRandom(::Org::BouncyCastle::Security::SecureRandom* value);

  /// @brief Method .ctor, addr 0x36dddf4, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Security::SecureRandom* secureRandom);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DtlsProtocol();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DtlsProtocol", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DtlsProtocol(DtlsProtocol&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DtlsProtocol", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DtlsProtocol(DtlsProtocol const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1222 };

  /// @brief Field mSecureRandom, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Security::SecureRandom* ___mSecureRandom;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Crypto::Tls::DtlsProtocol, ___mSecureRandom) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::DtlsProtocol) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
