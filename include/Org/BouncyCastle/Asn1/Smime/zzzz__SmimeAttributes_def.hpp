#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Smime/SmimeAttributes.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SmimeAttributes)
namespace Org::BouncyCastle::Asn1 {
class DerObjectIdentifier;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Smime {
class SmimeAttributes;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Smime::SmimeAttributes*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Smime::SmimeAttributes*, "Org.BouncyCastle.Asn1.Smime", "SmimeAttributes");
// Dependencies System.Object
namespace Org::BouncyCastle::Asn1::Smime {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Smime.SmimeAttributes
class CORDL_TYPE SmimeAttributes : public ::System::Object {
public:
  // Declarations
  /// @brief Field EncrypKeyPref, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_EncrypKeyPref, put = setStaticF_EncrypKeyPref)) ::Org::BouncyCastle::Asn1::DerObjectIdentifier* EncrypKeyPref;

  /// @brief Field SmimeCapabilities, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_SmimeCapabilities, put = setStaticF_SmimeCapabilities)) ::Org::BouncyCastle::Asn1::DerObjectIdentifier* SmimeCapabilities;

  static inline ::Org::BouncyCastle::Asn1::Smime::SmimeAttributes* New_ctor();

  /// @brief Method .ctor, addr 0x37e55d0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Org::BouncyCastle::Asn1::DerObjectIdentifier* getStaticF_EncrypKeyPref();

  static inline ::Org::BouncyCastle::Asn1::DerObjectIdentifier* getStaticF_SmimeCapabilities();

  static inline void setStaticF_EncrypKeyPref(::Org::BouncyCastle::Asn1::DerObjectIdentifier* value);

  static inline void setStaticF_SmimeCapabilities(::Org::BouncyCastle::Asn1::DerObjectIdentifier* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SmimeAttributes();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SmimeAttributes", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SmimeAttributes(SmimeAttributes&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SmimeAttributes", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SmimeAttributes(SmimeAttributes const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 291 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Asn1::Smime::SmimeAttributes) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Smime
