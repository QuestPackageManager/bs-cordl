#pragma once
// IWYU pragma private; include "Org/BouncyCastle/X509/Extension/SubjectKeyIdentifierStructure.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/X509/zzzz__SubjectKeyIdentifier_def.hpp"
CORDL_MODULE_EXPORT(SubjectKeyIdentifierStructure)
namespace Org::BouncyCastle::Asn1 {
class Asn1OctetString;
}
namespace Org::BouncyCastle::Crypto {
class AsymmetricKeyParameter;
}
// Forward declare root types
namespace Org::BouncyCastle::X509::Extension {
class SubjectKeyIdentifierStructure;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::X509::Extension::SubjectKeyIdentifierStructure*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::X509::Extension::SubjectKeyIdentifierStructure*, "Org.BouncyCastle.X509.Extension", "SubjectKeyIdentifierStructure");
// Dependencies Org.BouncyCastle.Asn1.X509.SubjectKeyIdentifier
namespace Org::BouncyCastle::X509::Extension {
// Is value type: false
// CS Name: Org.BouncyCastle.X509.Extension.SubjectKeyIdentifierStructure
class CORDL_TYPE SubjectKeyIdentifierStructure : public ::Org::BouncyCastle::Asn1::X509::SubjectKeyIdentifier {
public:
  // Declarations
  /// @brief Method FromPublicKey, addr 0x38d9ee4, size 0x1b4, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Asn1OctetString* FromPublicKey(::Org::BouncyCastle::Crypto::AsymmetricKeyParameter* pubKey);

  static inline ::Org::BouncyCastle::X509::Extension::SubjectKeyIdentifierStructure* New_ctor(::Org::BouncyCastle::Asn1::Asn1OctetString* encodedValue);

  static inline ::Org::BouncyCastle::X509::Extension::SubjectKeyIdentifierStructure* New_ctor(::Org::BouncyCastle::Crypto::AsymmetricKeyParameter* pubKey);

  /// @brief Method .ctor, addr 0x38d9e44, size 0xa0, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1OctetString* encodedValue);

  /// @brief Method .ctor, addr 0x38da098, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Crypto::AsymmetricKeyParameter* pubKey);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SubjectKeyIdentifierStructure();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SubjectKeyIdentifierStructure", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SubjectKeyIdentifierStructure(SubjectKeyIdentifierStructure&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SubjectKeyIdentifierStructure", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SubjectKeyIdentifierStructure(SubjectKeyIdentifierStructure const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1840 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::X509::Extension::SubjectKeyIdentifierStructure) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::X509::Extension
