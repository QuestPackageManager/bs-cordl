#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Digests/Sha3Digest.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Crypto/Digests/zzzz__KeccakDigest_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Sha3Digest)
namespace Org::BouncyCastle::Utilities {
class IMemoable;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Digests {
class Sha3Digest;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Digests::Sha3Digest*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Digests::Sha3Digest*, "Org.BouncyCastle.Crypto.Digests", "Sha3Digest");
// Dependencies Org.BouncyCastle.Crypto.Digests.KeccakDigest
namespace Org::BouncyCastle::Crypto::Digests {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Digests.Sha3Digest
class CORDL_TYPE Sha3Digest : public ::Org::BouncyCastle::Crypto::Digests::KeccakDigest {
public:
  // Declarations
  __declspec(property(get = get_AlgorithmName)) ::StringW AlgorithmName;

  /// @brief Method CheckBitLength, addr 0x361f80c, size 0xc0, virtual false, abstract: false, final false
  static inline int32_t CheckBitLength(int32_t bitLength);

  /// @brief Method Copy, addr 0x361fb70, size 0x5c, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Utilities::IMemoable* Copy();

  /// @brief Method DoFinal, addr 0x361fa28, size 0x68, virtual true, abstract: false, final false
  inline int32_t DoFinal(::ArrayW<uint8_t> output, int32_t outOff);

  /// @brief Method DoFinal, addr 0x361fa90, size 0xe0, virtual true, abstract: false, final false
  inline int32_t DoFinal(::ArrayW<uint8_t> output, int32_t outOff, uint8_t partialByte, int32_t partialBits);

  static inline ::Org::BouncyCastle::Crypto::Digests::Sha3Digest* New_ctor();

  static inline ::Org::BouncyCastle::Crypto::Digests::Sha3Digest* New_ctor(int32_t bitLength);

  static inline ::Org::BouncyCastle::Crypto::Digests::Sha3Digest* New_ctor(::Org::BouncyCastle::Crypto::Digests::Sha3Digest* source);

  /// @brief Method .ctor, addr 0x361f8cc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x361f8d4, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(int32_t bitLength);

  /// @brief Method .ctor, addr 0x361f948, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Crypto::Digests::Sha3Digest* source);

  /// @brief Method get_AlgorithmName, addr 0x361f9b4, size 0x74, virtual true, abstract: false, final false
  inline ::StringW get_AlgorithmName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Sha3Digest();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Sha3Digest", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Sha3Digest(Sha3Digest&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Sha3Digest", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Sha3Digest(Sha3Digest const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 770 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Digests::Sha3Digest) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Digests
