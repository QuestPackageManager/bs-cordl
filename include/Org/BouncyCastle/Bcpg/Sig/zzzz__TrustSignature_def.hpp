#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/Sig/TrustSignature.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Bcpg/zzzz__SignatureSubpacket_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TrustSignature)
// Forward declare root types
namespace Org::BouncyCastle::Bcpg::Sig {
class TrustSignature;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::Sig::TrustSignature*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::Sig::TrustSignature*, "Org.BouncyCastle.Bcpg.Sig", "TrustSignature");
// Dependencies Org.BouncyCastle.Bcpg.SignatureSubpacket
namespace Org::BouncyCastle::Bcpg::Sig {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.Sig.TrustSignature
class CORDL_TYPE TrustSignature : public ::Org::BouncyCastle::Bcpg::SignatureSubpacket {
public:
  // Declarations
  __declspec(property(get = get_Depth)) int32_t Depth;

  __declspec(property(get = get_TrustAmount)) int32_t TrustAmount;

  /// @brief Method IntToByteArray, addr 0x3930774, size 0x80, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> IntToByteArray(int32_t v1, int32_t v2);

  static inline ::Org::BouncyCastle::Bcpg::Sig::TrustSignature* New_ctor(bool critical, int32_t depth, int32_t trustAmount);

  static inline ::Org::BouncyCastle::Bcpg::Sig::TrustSignature* New_ctor(bool critical, bool isLongLength, ::ArrayW<uint8_t> data);

  /// @brief Method .ctor, addr 0x393080c, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor(bool critical, int32_t depth, int32_t trustAmount);

  /// @brief Method .ctor, addr 0x39307f4, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(bool critical, bool isLongLength, ::ArrayW<uint8_t> data);

  /// @brief Method get_Depth, addr 0x3930848, size 0x28, virtual false, abstract: false, final false
  inline int32_t get_Depth();

  /// @brief Method get_TrustAmount, addr 0x3930870, size 0x2c, virtual false, abstract: false, final false
  inline int32_t get_TrustAmount();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TrustSignature();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TrustSignature", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TrustSignature(TrustSignature&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TrustSignature", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TrustSignature(TrustSignature const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 549 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Bcpg::Sig::TrustSignature) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg::Sig
