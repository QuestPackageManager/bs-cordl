#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/X509/X509DefaultEntryConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/X509/zzzz__X509NameEntryConverter_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(X509DefaultEntryConverter)
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class DerObjectIdentifier;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::X509 {
class X509DefaultEntryConverter;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::X509::X509DefaultEntryConverter*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::X509::X509DefaultEntryConverter*, "Org.BouncyCastle.Asn1.X509", "X509DefaultEntryConverter");
// Dependencies Org.BouncyCastle.Asn1.X509.X509NameEntryConverter
namespace Org::BouncyCastle::Asn1::X509 {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.X509.X509DefaultEntryConverter
class CORDL_TYPE X509DefaultEntryConverter : public ::Org::BouncyCastle::Asn1::X509::X509NameEntryConverter {
public:
  // Declarations
  /// @brief Method GetConvertedValue, addr 0x3906afc, size 0x384, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* GetConvertedValue(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid, ::StringW value);

  static inline ::Org::BouncyCastle::Asn1::X509::X509DefaultEntryConverter* New_ctor();

  /// @brief Method .ctor, addr 0x3906e80, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509DefaultEntryConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509DefaultEntryConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509DefaultEntryConverter(X509DefaultEntryConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509DefaultEntryConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509DefaultEntryConverter(X509DefaultEntryConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 404 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Asn1::X509::X509DefaultEntryConverter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::X509
