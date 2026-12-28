#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/OpenPgp/PgpSecretKeyRing.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Bcpg/OpenPgp/zzzz__PgpKeyRing_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PgpSecretKeyRing)
namespace Org::BouncyCastle::Bcpg::OpenPgp {
class PgpPublicKeyRing;
}
namespace Org::BouncyCastle::Bcpg::OpenPgp {
class PgpPublicKey;
}
namespace Org::BouncyCastle::Bcpg::OpenPgp {
class PgpSecretKey;
}
namespace Org::BouncyCastle::Bcpg {
struct SymmetricKeyAlgorithmTag;
}
namespace Org::BouncyCastle::Security {
class SecureRandom;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IList;
}
namespace System::IO {
class Stream;
}
// Forward declare root types
namespace Org::BouncyCastle::Bcpg::OpenPgp {
class PgpSecretKeyRing;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing*, "Org.BouncyCastle.Bcpg.OpenPgp", "PgpSecretKeyRing");
// Dependencies Org.BouncyCastle.Bcpg.OpenPgp.PgpKeyRing
namespace Org::BouncyCastle::Bcpg::OpenPgp {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.OpenPgp.PgpSecretKeyRing
class CORDL_TYPE PgpSecretKeyRing : public ::Org::BouncyCastle::Bcpg::OpenPgp::PgpKeyRing {
public:
  // Declarations
  /// @brief Field extraPubKeys, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_extraPubKeys, put = __cordl_internal_set_extraPubKeys)) ::System::Collections::IList* extraPubKeys;

  /// @brief Field keys, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_keys, put = __cordl_internal_set_keys)) ::System::Collections::IList* keys;

  /// @brief Method CopyWithNewPassword, addr 0x3835164, size 0x57c, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* CopyWithNewPassword(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* ring, ::ArrayW<char16_t> oldPassPhrase,
                                                                                          ::ArrayW<char16_t> newPassPhrase, ::Org::BouncyCastle::Bcpg::SymmetricKeyAlgorithmTag newEncAlgorithm,
                                                                                          ::Org::BouncyCastle::Security::SecureRandom* rand);

  /// @brief Method Encode, addr 0x38346a8, size 0x5ec, virtual false, abstract: false, final false
  inline void Encode(::System::IO::Stream* outStr);

  /// @brief Method GetEncoded, addr 0x383462c, size 0x7c, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetEncoded();

  /// @brief Method GetExtraPublicKeys, addr 0x38345c8, size 0x64, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerable* GetExtraPublicKeys();

  /// @brief Method GetPublicKey, addr 0x3834038, size 0xfc, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpPublicKey* GetPublicKey();

  /// @brief Method GetSecretKey, addr 0x3834134, size 0xf8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKey* GetSecretKey();

  /// @brief Method GetSecretKey, addr 0x3834290, size 0x338, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKey* GetSecretKey(int64_t keyId);

  /// @brief Method GetSecretKeys, addr 0x383422c, size 0x64, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerable* GetSecretKeys();

  /// @brief Method InsertSecretKey, addr 0x38356e0, size 0x3e8, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* InsertSecretKey(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* secRing,
                                                                                      ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKey* secKey);

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* New_ctor(::ArrayW<uint8_t> encoding);

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* New_ctor(::System::IO::Stream* inputStream);

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* New_ctor(::System::Collections::IList* keys);

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* New_ctor(::System::Collections::IList* keys, ::System::Collections::IList* extraPubKeys);

  /// @brief Method RemoveSecretKey, addr 0x3835ac8, size 0x298, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* RemoveSecretKey(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* secRing,
                                                                                      ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKey* secKey);

  /// @brief Method ReplacePublicKeys, addr 0x3834c94, size 0x4d0, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* ReplacePublicKeys(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing* secretRing,
                                                                                        ::Org::BouncyCastle::Bcpg::OpenPgp::PgpPublicKeyRing* publicRing);

  constexpr ::System::Collections::IList* const& __cordl_internal_get_extraPubKeys() const;

  constexpr ::System::Collections::IList*& __cordl_internal_get_extraPubKeys();

  constexpr ::System::Collections::IList* const& __cordl_internal_get_keys() const;

  constexpr ::System::Collections::IList*& __cordl_internal_get_keys();

  constexpr void __cordl_internal_set_extraPubKeys(::System::Collections::IList* value);

  constexpr void __cordl_internal_set_keys(::System::Collections::IList* value);

  /// @brief Method .ctor, addr 0x3833ab4, size 0x70, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> encoding);

  /// @brief Method .ctor, addr 0x3833b24, size 0x514, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* inputStream);

  /// @brief Method .ctor, addr 0x3833a40, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::IList* keys);

  /// @brief Method .ctor, addr 0x3833aac, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::IList* keys, ::System::Collections::IList* extraPubKeys);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PgpSecretKeyRing();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PgpSecretKeyRing", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PgpSecretKeyRing(PgpSecretKeyRing&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PgpSecretKeyRing", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PgpSecretKeyRing(PgpSecretKeyRing const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1664 };

  /// @brief Field keys, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::IList* ___keys;

  /// @brief Field extraPubKeys, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::IList* ___extraPubKeys;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing, ___keys) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing, ___extraPubKeys) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Bcpg::OpenPgp::PgpSecretKeyRing) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg::OpenPgp
