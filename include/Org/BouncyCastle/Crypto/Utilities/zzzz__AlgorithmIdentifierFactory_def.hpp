#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Utilities/AlgorithmIdentifierFactory.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AlgorithmIdentifierFactory)
namespace Org::BouncyCastle::Asn1::X509 {
class AlgorithmIdentifier;
}
namespace Org::BouncyCastle::Asn1 {
class DerObjectIdentifier;
}
namespace Org::BouncyCastle::Security {
class SecureRandom;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Utilities {
class AlgorithmIdentifierFactory;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Utilities::AlgorithmIdentifierFactory*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Utilities::AlgorithmIdentifierFactory*, "Org.BouncyCastle.Crypto.Utilities", "AlgorithmIdentifierFactory");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Utilities {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Utilities.AlgorithmIdentifierFactory
class CORDL_TYPE AlgorithmIdentifierFactory : public ::System::Object {
public:
  // Declarations
  /// @brief Field CAST5_CBC, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_CAST5_CBC, put = setStaticF_CAST5_CBC)) ::Org::BouncyCastle::Asn1::DerObjectIdentifier* CAST5_CBC;

  /// @brief Field IDEA_CBC, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_IDEA_CBC, put = setStaticF_IDEA_CBC)) ::Org::BouncyCastle::Asn1::DerObjectIdentifier* IDEA_CBC;

  /// @brief Field rc2Table, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_rc2Table, put = setStaticF_rc2Table)) ::ArrayW<int16_t> rc2Table;

  /// @brief Method GenerateEncryptionAlgID, addr 0x37340a0, size 0x530, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* GenerateEncryptionAlgID(::Org::BouncyCastle::Asn1::DerObjectIdentifier* encryptionOID, int32_t keySize,
                                                                                              ::Org::BouncyCastle::Security::SecureRandom* random);

  static inline ::Org::BouncyCastle::Crypto::Utilities::AlgorithmIdentifierFactory* New_ctor();

  /// @brief Method .ctor, addr 0x37346f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Org::BouncyCastle::Asn1::DerObjectIdentifier* getStaticF_CAST5_CBC();

  static inline ::Org::BouncyCastle::Asn1::DerObjectIdentifier* getStaticF_IDEA_CBC();

  static inline ::ArrayW<int16_t> getStaticF_rc2Table();

  static inline void setStaticF_CAST5_CBC(::Org::BouncyCastle::Asn1::DerObjectIdentifier* value);

  static inline void setStaticF_IDEA_CBC(::Org::BouncyCastle::Asn1::DerObjectIdentifier* value);

  static inline void setStaticF_rc2Table(::ArrayW<int16_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlgorithmIdentifierFactory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlgorithmIdentifierFactory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlgorithmIdentifierFactory(AlgorithmIdentifierFactory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlgorithmIdentifierFactory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlgorithmIdentifierFactory(AlgorithmIdentifierFactory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1336 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Utilities::AlgorithmIdentifierFactory) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Utilities
