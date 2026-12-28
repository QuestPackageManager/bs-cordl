#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/TlsEccUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TlsEccUtilities)
namespace Org::BouncyCastle::Crypto::Parameters {
class ECDomainParameters;
}
namespace Org::BouncyCastle::Crypto::Parameters {
class ECPrivateKeyParameters;
}
namespace Org::BouncyCastle::Crypto::Parameters {
class ECPublicKeyParameters;
}
namespace Org::BouncyCastle::Crypto {
class AsymmetricCipherKeyPair;
}
namespace Org::BouncyCastle::Math::EC {
class ECCurve;
}
namespace Org::BouncyCastle::Math::EC {
class ECFieldElement;
}
namespace Org::BouncyCastle::Math::EC {
class ECPoint;
}
namespace Org::BouncyCastle::Math {
class BigInteger;
}
namespace Org::BouncyCastle::Security {
class SecureRandom;
}
namespace System::Collections {
class IDictionary;
}
namespace System::IO {
class Stream;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class TlsEccUtilities;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::TlsEccUtilities*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::TlsEccUtilities*, "Org.BouncyCastle.Crypto.Tls", "TlsEccUtilities");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.TlsEccUtilities
class CORDL_TYPE TlsEccUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Field CurveNames, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_CurveNames, put = setStaticF_CurveNames)) ::ArrayW<::StringW> CurveNames;

  /// @brief Method AddSupportedEllipticCurvesExtension, addr 0x371b300, size 0x10c, virtual false, abstract: false, final false
  static inline void AddSupportedEllipticCurvesExtension(::System::Collections::IDictionary* extensions, ::ArrayW<int32_t> namedCurves);

  /// @brief Method AddSupportedPointFormatsExtension, addr 0x371b4b0, size 0x10c, virtual false, abstract: false, final false
  static inline void AddSupportedPointFormatsExtension(::System::Collections::IDictionary* extensions, ::ArrayW<uint8_t> ecPointFormats);

  /// @brief Method AreOnSameCurve, addr 0x371be24, size 0x14, virtual false, abstract: false, final false
  static inline bool AreOnSameCurve(::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* a, ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* b);

  /// @brief Method CalculateECDHBasicAgreement, addr 0x371c3b8, size 0xa4, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> CalculateECDHBasicAgreement(::Org::BouncyCastle::Crypto::Parameters::ECPublicKeyParameters* publicKey,
                                                              ::Org::BouncyCastle::Crypto::Parameters::ECPrivateKeyParameters* privateKey);

  /// @brief Method CheckNamedCurve, addr 0x371d7bc, size 0xb0, virtual false, abstract: false, final false
  static inline void CheckNamedCurve(::ArrayW<int32_t> namedCurves, int32_t namedCurve);

  /// @brief Method ContainsEccCipherSuites, addr 0x371bcb8, size 0xb4, virtual false, abstract: false, final false
  static inline bool ContainsEccCipherSuites(::ArrayW<int32_t> cipherSuites);

  /// @brief Method CreateSupportedEllipticCurvesExtension, addr 0x371b40c, size 0xa4, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> CreateSupportedEllipticCurvesExtension(::ArrayW<int32_t> namedCurves);

  /// @brief Method CreateSupportedPointFormatsExtension, addr 0x371b5bc, size 0xc0, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> CreateSupportedPointFormatsExtension(::ArrayW<uint8_t> ecPointFormats);

  /// @brief Method DeserializeECFieldElement, addr 0x371c048, size 0xd0, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Math::BigInteger* DeserializeECFieldElement(int32_t fieldSize, ::ArrayW<uint8_t> encoding);

  /// @brief Method DeserializeECPoint, addr 0x371c118, size 0x128, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Math::EC::ECPoint* DeserializeECPoint(::ArrayW<uint8_t> ecPointFormats, ::Org::BouncyCastle::Math::EC::ECCurve* curve, ::ArrayW<uint8_t> encoding);

  /// @brief Method DeserializeECPublicKey, addr 0x371c240, size 0x178, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Parameters::ECPublicKeyParameters*
  DeserializeECPublicKey(::ArrayW<uint8_t> ecPointFormats, ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* curve_params, ::ArrayW<uint8_t> encoding);

  /// @brief Method GenerateECKeyPair, addr 0x371c45c, size 0xb8, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::AsymmetricCipherKeyPair* GenerateECKeyPair(::Org::BouncyCastle::Security::SecureRandom* random,
                                                                                        ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* ecParams);

  /// @brief Method GenerateEphemeralClientKeyExchange, addr 0x371c514, size 0x134, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Parameters::ECPrivateKeyParameters* GenerateEphemeralClientKeyExchange(::Org::BouncyCastle::Security::SecureRandom* random,
                                                                                                                    ::ArrayW<uint8_t> ecPointFormats,
                                                                                                                    ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* ecParams,
                                                                                                                    ::System::IO::Stream* output);

  /// @brief Method GenerateEphemeralServerKeyExchange, addr 0x371c6f4, size 0x228, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Parameters::ECPrivateKeyParameters* GenerateEphemeralServerKeyExchange(::Org::BouncyCastle::Security::SecureRandom* random, ::ArrayW<int32_t> namedCurves,
                                                                                                                    ::ArrayW<uint8_t> ecPointFormats, ::System::IO::Stream* output);

  /// @brief Method GetNameOfNamedCurve, addr 0x371b9e8, size 0xa8, virtual false, abstract: false, final false
  static inline ::StringW GetNameOfNamedCurve(int32_t namedCurve);

  /// @brief Method GetParametersForNamedCurve, addr 0x371bb14, size 0x134, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* GetParametersForNamedCurve(int32_t namedCurve);

  /// @brief Method GetSupportedEllipticCurvesExtension, addr 0x371b67c, size 0xa4, virtual false, abstract: false, final false
  static inline ::ArrayW<int32_t> GetSupportedEllipticCurvesExtension(::System::Collections::IDictionary* extensions);

  /// @brief Method GetSupportedPointFormatsExtension, addr 0x371b864, size 0xa4, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> GetSupportedPointFormatsExtension(::System::Collections::IDictionary* extensions);

  /// @brief Method HasAnySupportedNamedCurves, addr 0x371bc48, size 0x70, virtual false, abstract: false, final false
  static inline bool HasAnySupportedNamedCurves();

  /// @brief Method IsCompressionPreferred, addr 0x371be38, size 0x44, virtual false, abstract: false, final false
  static inline bool IsCompressionPreferred(::ArrayW<uint8_t> ecPointFormats, uint8_t compressionFormat);

  /// @brief Method IsEccCipherSuite, addr 0x371bd6c, size 0xb8, virtual false, abstract: false, final false
  static inline bool IsEccCipherSuite(int32_t cipherSuite);

  /// @brief Method IsSupportedNamedCurve, addr 0x371ba90, size 0x84, virtual false, abstract: false, final false
  static inline bool IsSupportedNamedCurve(int32_t namedCurve);

  static inline ::Org::BouncyCastle::Crypto::Tls::TlsEccUtilities* New_ctor();

  /// @brief Method ReadECExponent, addr 0x371cf20, size 0xd8, virtual false, abstract: false, final false
  static inline int32_t ReadECExponent(int32_t fieldSize, ::System::IO::Stream* input);

  /// @brief Method ReadECFieldElement, addr 0x371d098, size 0xa4, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Math::BigInteger* ReadECFieldElement(int32_t fieldSize, ::System::IO::Stream* input);

  /// @brief Method ReadECParameter, addr 0x371cff8, size 0xa0, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Math::BigInteger* ReadECParameter(::System::IO::Stream* input);

  /// @brief Method ReadECParameters, addr 0x371d13c, size 0x680, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* ReadECParameters(::ArrayW<int32_t> namedCurves, ::ArrayW<uint8_t> ecPointFormats, ::System::IO::Stream* input);

  /// @brief Method ReadSupportedEllipticCurvesExtension, addr 0x371b720, size 0x144, virtual false, abstract: false, final false
  static inline ::ArrayW<int32_t> ReadSupportedEllipticCurvesExtension(::ArrayW<uint8_t> extensionData);

  /// @brief Method ReadSupportedPointFormatsExtension, addr 0x371b908, size 0xe0, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> ReadSupportedPointFormatsExtension(::ArrayW<uint8_t> extensionData);

  /// @brief Method SerializeECFieldElement, addr 0x371be7c, size 0x1c, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> SerializeECFieldElement(int32_t fieldSize, ::Org::BouncyCastle::Math::BigInteger* x);

  /// @brief Method SerializeECPoint, addr 0x371be98, size 0x13c, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> SerializeECPoint(::ArrayW<uint8_t> ecPointFormats, ::Org::BouncyCastle::Math::EC::ECPoint* point);

  /// @brief Method SerializeECPublicKey, addr 0x371bfd4, size 0x74, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> SerializeECPublicKey(::ArrayW<uint8_t> ecPointFormats, ::Org::BouncyCastle::Crypto::Parameters::ECPublicKeyParameters* keyParameters);

  /// @brief Method ValidateECPublicKey, addr 0x371cf1c, size 0x4, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Parameters::ECPublicKeyParameters* ValidateECPublicKey(::Org::BouncyCastle::Crypto::Parameters::ECPublicKeyParameters* key);

  /// @brief Method WriteECExponent, addr 0x371d86c, size 0xa4, virtual false, abstract: false, final false
  static inline void WriteECExponent(int32_t k, ::System::IO::Stream* output);

  /// @brief Method WriteECFieldElement, addr 0x371da28, size 0xc0, virtual false, abstract: false, final false
  static inline void WriteECFieldElement(int32_t fieldSize, ::Org::BouncyCastle::Math::BigInteger* x, ::System::IO::Stream* output);

  /// @brief Method WriteECFieldElement, addr 0x371d998, size 0x90, virtual false, abstract: false, final false
  static inline void WriteECFieldElement(::Org::BouncyCastle::Math::EC::ECFieldElement* x, ::System::IO::Stream* output);

  /// @brief Method WriteECParameter, addr 0x371d910, size 0x88, virtual false, abstract: false, final false
  static inline void WriteECParameter(::Org::BouncyCastle::Math::BigInteger* x, ::System::IO::Stream* output);

  /// @brief Method WriteECPoint, addr 0x371c648, size 0xac, virtual false, abstract: false, final false
  static inline void WriteECPoint(::ArrayW<uint8_t> ecPointFormats, ::Org::BouncyCastle::Math::EC::ECPoint* point, ::System::IO::Stream* output);

  /// @brief Method WriteExplicitECParameters, addr 0x371c91c, size 0x520, virtual false, abstract: false, final false
  static inline void WriteExplicitECParameters(::ArrayW<uint8_t> ecPointFormats, ::Org::BouncyCastle::Crypto::Parameters::ECDomainParameters* ecParameters, ::System::IO::Stream* output);

  /// @brief Method WriteNamedECParameters, addr 0x371ce3c, size 0xe0, virtual false, abstract: false, final false
  static inline void WriteNamedECParameters(int32_t namedCurve, ::System::IO::Stream* output);

  /// @brief Method .ctor, addr 0x371dfc4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::ArrayW<::StringW> getStaticF_CurveNames();

  static inline void setStaticF_CurveNames(::ArrayW<::StringW> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TlsEccUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TlsEccUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TlsEccUtilities(TlsEccUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TlsEccUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TlsEccUtilities(TlsEccUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1303 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::TlsEccUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
