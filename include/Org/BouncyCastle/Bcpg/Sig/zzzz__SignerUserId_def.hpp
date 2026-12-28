#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/Sig/SignerUserId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Bcpg/zzzz__SignatureSubpacket_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SignerUserId)
// Forward declare root types
namespace Org::BouncyCastle::Bcpg::Sig {
class SignerUserId;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::Sig::SignerUserId*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::Sig::SignerUserId*, "Org.BouncyCastle.Bcpg.Sig", "SignerUserId");
// Dependencies Org.BouncyCastle.Bcpg.SignatureSubpacket
namespace Org::BouncyCastle::Bcpg::Sig {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.Sig.SignerUserId
class CORDL_TYPE SignerUserId : public ::Org::BouncyCastle::Bcpg::SignatureSubpacket {
public:
  // Declarations
  /// @brief Method GetId, addr 0x39306d4, size 0xa0, virtual false, abstract: false, final false
  inline ::StringW GetId();

  static inline ::Org::BouncyCastle::Bcpg::Sig::SignerUserId* New_ctor(bool critical, bool isLongLength, ::ArrayW<uint8_t> data);

  static inline ::Org::BouncyCastle::Bcpg::Sig::SignerUserId* New_ctor(bool critical, ::StringW userId);

  /// @brief Method UserIdToBytes, addr 0x39305dc, size 0xa8, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> UserIdToBytes(::StringW id);

  /// @brief Method .ctor, addr 0x3930684, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(bool critical, bool isLongLength, ::ArrayW<uint8_t> data);

  /// @brief Method .ctor, addr 0x393069c, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(bool critical, ::StringW userId);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignerUserId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignerUserId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignerUserId(SignerUserId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignerUserId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignerUserId(SignerUserId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 548 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Bcpg::Sig::SignerUserId) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg::Sig
