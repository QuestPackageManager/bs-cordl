#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/Sig/PrimaryUserId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Bcpg/zzzz__SignatureSubpacket_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PrimaryUserId)
// Forward declare root types
namespace Org::BouncyCastle::Bcpg::Sig {
class PrimaryUserId;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::Sig::PrimaryUserId*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::Sig::PrimaryUserId*, "Org.BouncyCastle.Bcpg.Sig", "PrimaryUserId");
// Dependencies Org.BouncyCastle.Bcpg.SignatureSubpacket
namespace Org::BouncyCastle::Bcpg::Sig {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.Sig.PrimaryUserId
class CORDL_TYPE PrimaryUserId : public ::Org::BouncyCastle::Bcpg::SignatureSubpacket {
public:
  // Declarations
  /// @brief Method BooleanToByteArray, addr 0x392fcf0, size 0x70, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> BooleanToByteArray(bool val);

  /// @brief Method IsPrimaryUserId, addr 0x392fdb0, size 0x30, virtual false, abstract: false, final false
  inline bool IsPrimaryUserId();

  static inline ::Org::BouncyCastle::Bcpg::Sig::PrimaryUserId* New_ctor(bool critical, bool isLongLength, ::ArrayW<uint8_t> data);

  static inline ::Org::BouncyCastle::Bcpg::Sig::PrimaryUserId* New_ctor(bool critical, bool isPrimaryUserId);

  /// @brief Method .ctor, addr 0x392fd60, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(bool critical, bool isLongLength, ::ArrayW<uint8_t> data);

  /// @brief Method .ctor, addr 0x392fd78, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(bool critical, bool isPrimaryUserId);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PrimaryUserId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PrimaryUserId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PrimaryUserId(PrimaryUserId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PrimaryUserId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PrimaryUserId(PrimaryUserId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 540 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Bcpg::Sig::PrimaryUserId) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg::Sig
