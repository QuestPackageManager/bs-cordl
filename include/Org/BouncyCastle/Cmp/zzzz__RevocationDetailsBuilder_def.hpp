#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Cmp/RevocationDetailsBuilder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RevocationDetailsBuilder)
namespace Org::BouncyCastle::Asn1::Crmf {
class CertTemplateBuilder;
}
namespace Org::BouncyCastle::Asn1::X509 {
class SubjectPublicKeyInfo;
}
namespace Org::BouncyCastle::Asn1::X509 {
class X509Name;
}
namespace Org::BouncyCastle::Cmp {
class RevocationDetails;
}
namespace Org::BouncyCastle::Math {
class BigInteger;
}
// Forward declare root types
namespace Org::BouncyCastle::Cmp {
class RevocationDetailsBuilder;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Cmp::RevocationDetailsBuilder*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Cmp::RevocationDetailsBuilder*, "Org.BouncyCastle.Cmp", "RevocationDetailsBuilder");
// Dependencies System.Object
namespace Org::BouncyCastle::Cmp {
// Is value type: false
// CS Name: Org.BouncyCastle.Cmp.RevocationDetailsBuilder
class CORDL_TYPE RevocationDetailsBuilder : public ::System::Object {
public:
  // Declarations
  /// @brief Field _templateBuilder, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__templateBuilder, put = __cordl_internal_set__templateBuilder)) ::Org::BouncyCastle::Asn1::Crmf::CertTemplateBuilder* _templateBuilder;

  /// @brief Method Build, addr 0x393efb0, size 0x9c, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Cmp::RevocationDetails* Build();

  static inline ::Org::BouncyCastle::Cmp::RevocationDetailsBuilder* New_ctor();

  /// @brief Method SetIssuer, addr 0x393eeb8, size 0x30, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Cmp::RevocationDetailsBuilder* SetIssuer(::Org::BouncyCastle::Asn1::X509::X509Name* issuer);

  /// @brief Method SetPublicKey, addr 0x393ee88, size 0x30, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Cmp::RevocationDetailsBuilder* SetPublicKey(::Org::BouncyCastle::Asn1::X509::SubjectPublicKeyInfo* publicKey);

  /// @brief Method SetSerialNumber, addr 0x393eee8, size 0x98, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Cmp::RevocationDetailsBuilder* SetSerialNumber(::Org::BouncyCastle::Math::BigInteger* serialNumber);

  /// @brief Method SetSubject, addr 0x393ef80, size 0x30, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Cmp::RevocationDetailsBuilder* SetSubject(::Org::BouncyCastle::Asn1::X509::X509Name* subject);

  constexpr ::Org::BouncyCastle::Asn1::Crmf::CertTemplateBuilder* const& __cordl_internal_get__templateBuilder() const;

  constexpr ::Org::BouncyCastle::Asn1::Crmf::CertTemplateBuilder*& __cordl_internal_get__templateBuilder();

  constexpr void __cordl_internal_set__templateBuilder(::Org::BouncyCastle::Asn1::Crmf::CertTemplateBuilder* value);

  /// @brief Method .ctor, addr 0x393f04c, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RevocationDetailsBuilder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RevocationDetailsBuilder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RevocationDetailsBuilder(RevocationDetailsBuilder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RevocationDetailsBuilder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RevocationDetailsBuilder(RevocationDetailsBuilder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 609 };

  /// @brief Field _templateBuilder, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Crmf::CertTemplateBuilder* ____templateBuilder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Cmp::RevocationDetailsBuilder, ____templateBuilder) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Cmp::RevocationDetailsBuilder) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Cmp
