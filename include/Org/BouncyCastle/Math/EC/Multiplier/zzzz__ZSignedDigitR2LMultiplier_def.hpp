#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Math/EC/Multiplier/ZSignedDigitR2LMultiplier.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Math/EC/Multiplier/zzzz__AbstractECMultiplier_def.hpp"
CORDL_MODULE_EXPORT(ZSignedDigitR2LMultiplier)
namespace Org::BouncyCastle::Math::EC {
class ECPoint;
}
namespace Org::BouncyCastle::Math {
class BigInteger;
}
// Forward declare root types
namespace Org::BouncyCastle::Math::EC::Multiplier {
class ZSignedDigitR2LMultiplier;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Math::EC::Multiplier::ZSignedDigitR2LMultiplier*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Math::EC::Multiplier::ZSignedDigitR2LMultiplier*, "Org.BouncyCastle.Math.EC.Multiplier", "ZSignedDigitR2LMultiplier");
// [Obsolete("Will be removed")]
// Dependencies Org.BouncyCastle.Math.EC.Multiplier.AbstractECMultiplier
namespace Org::BouncyCastle::Math::EC::Multiplier {
// Is value type: false
// CS Name: Org.BouncyCastle.Math.EC.Multiplier.ZSignedDigitR2LMultiplier
class CORDL_TYPE ZSignedDigitR2LMultiplier : public ::Org::BouncyCastle::Math::EC::Multiplier::AbstractECMultiplier {
public:
  // Declarations
  /// @brief Method MultiplyPositive, addr 0x37acca8, size 0x140, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Math::EC::ECPoint* MultiplyPositive(::Org::BouncyCastle::Math::EC::ECPoint* p, ::Org::BouncyCastle::Math::BigInteger* k);

  static inline ::Org::BouncyCastle::Math::EC::Multiplier::ZSignedDigitR2LMultiplier* New_ctor();

  /// @brief Method .ctor, addr 0x37acde8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ZSignedDigitR2LMultiplier();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ZSignedDigitR2LMultiplier", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ZSignedDigitR2LMultiplier(ZSignedDigitR2LMultiplier&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ZSignedDigitR2LMultiplier", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ZSignedDigitR2LMultiplier(ZSignedDigitR2LMultiplier const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1551 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Math::EC::Multiplier::ZSignedDigitR2LMultiplier) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Math::EC::Multiplier
