#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Security/GeneratorUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(GeneratorUtilities)
namespace Org::BouncyCastle::Asn1 {
class DerObjectIdentifier;
}
namespace Org::BouncyCastle::Crypto {
class CipherKeyGenerator;
}
namespace Org::BouncyCastle::Crypto {
class IAsymmetricCipherKeyPairGenerator;
}
namespace System::Collections {
class IDictionary;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Security {
class GeneratorUtilities;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Security::GeneratorUtilities*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Security::GeneratorUtilities*, "Org.BouncyCastle.Security", "GeneratorUtilities");
// Dependencies System.Object
namespace Org::BouncyCastle::Security {
// Is value type: false
// CS Name: Org.BouncyCastle.Security.GeneratorUtilities
class CORDL_TYPE GeneratorUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Field defaultKeySizes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_defaultKeySizes, put = setStaticF_defaultKeySizes)) ::System::Collections::IDictionary* defaultKeySizes;

  /// @brief Field kgAlgorithms, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_kgAlgorithms, put = setStaticF_kgAlgorithms)) ::System::Collections::IDictionary* kgAlgorithms;

  /// @brief Field kpgAlgorithms, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_kpgAlgorithms, put = setStaticF_kpgAlgorithms)) ::System::Collections::IDictionary* kpgAlgorithms;

  /// @brief Method AddDefaultKeySizeEntries, addr 0x3899750, size 0x15c, virtual false, abstract: false, final false
  static inline void AddDefaultKeySizeEntries(int32_t size, /* [ParamArray] */ ::ArrayW<::StringW> algorithms);

  /// @brief Method AddHMacKeyGenerator, addr 0x389919c, size 0x380, virtual false, abstract: false, final false
  static inline void AddHMacKeyGenerator(::StringW algorithm, /* [ParamArray] */ ::ArrayW<::System::Object*> aliases);

  /// @brief Method AddKgAlgorithm, addr 0x3898f68, size 0x234, virtual false, abstract: false, final false
  static inline void AddKgAlgorithm(::StringW canonicalName, /* [ParamArray] */ ::ArrayW<::System::Object*> aliases);

  /// @brief Method AddKpgAlgorithm, addr 0x389951c, size 0x234, virtual false, abstract: false, final false
  static inline void AddKpgAlgorithm(::StringW canonicalName, /* [ParamArray] */ ::ArrayW<::System::Object*> aliases);

  /// @brief Method FindDefaultKeySize, addr 0x3899e04, size 0x198, virtual false, abstract: false, final false
  static inline int32_t FindDefaultKeySize(::StringW canonicalName);

  /// @brief Method GetCanonicalKeyGeneratorAlgorithm, addr 0x38998ac, size 0x134, virtual false, abstract: false, final false
  static inline ::StringW GetCanonicalKeyGeneratorAlgorithm(::StringW algorithm);

  /// @brief Method GetCanonicalKeyPairGeneratorAlgorithm, addr 0x38999e0, size 0x134, virtual false, abstract: false, final false
  static inline ::StringW GetCanonicalKeyPairGeneratorAlgorithm(::StringW algorithm);

  /// @brief Method GetDefaultKeySize, addr 0x389a510, size 0x190, virtual false, abstract: false, final false
  static inline int32_t GetDefaultKeySize(::StringW algorithm);

  /// @brief Method GetDefaultKeySize, addr 0x389a4ac, size 0x64, virtual false, abstract: false, final false
  static inline int32_t GetDefaultKeySize(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid);

  /// @brief Method GetKeyGenerator, addr 0x3899b78, size 0x28c, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::CipherKeyGenerator* GetKeyGenerator(::StringW algorithm);

  /// @brief Method GetKeyGenerator, addr 0x3899b14, size 0x64, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::CipherKeyGenerator* GetKeyGenerator(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid);

  /// @brief Method GetKeyPairGenerator, addr 0x389a000, size 0x4ac, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::IAsymmetricCipherKeyPairGenerator* GetKeyPairGenerator(::StringW algorithm);

  /// @brief Method GetKeyPairGenerator, addr 0x3899f9c, size 0x64, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::IAsymmetricCipherKeyPairGenerator* GetKeyPairGenerator(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid);

  static inline ::Org::BouncyCastle::Security::GeneratorUtilities* New_ctor();

  /// @brief Method .ctor, addr 0x38961d4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Collections::IDictionary* getStaticF_defaultKeySizes();

  static inline ::System::Collections::IDictionary* getStaticF_kgAlgorithms();

  static inline ::System::Collections::IDictionary* getStaticF_kpgAlgorithms();

  static inline void setStaticF_defaultKeySizes(::System::Collections::IDictionary* value);

  static inline void setStaticF_kgAlgorithms(::System::Collections::IDictionary* value);

  static inline void setStaticF_kpgAlgorithms(::System::Collections::IDictionary* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GeneratorUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GeneratorUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GeneratorUtilities(GeneratorUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GeneratorUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GeneratorUtilities(GeneratorUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1747 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Security::GeneratorUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Security
