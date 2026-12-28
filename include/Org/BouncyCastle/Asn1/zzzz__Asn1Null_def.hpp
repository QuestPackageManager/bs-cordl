#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Asn1Null.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Asn1Null)
// Forward declare root types
namespace Org::BouncyCastle::Asn1 {
class Asn1Null;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Asn1Null*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Asn1Null*, "Org.BouncyCastle.Asn1", "Asn1Null");
// Dependencies Org.BouncyCastle.Asn1.Asn1Object
namespace Org::BouncyCastle::Asn1 {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Asn1Null
class CORDL_TYPE Asn1Null : public ::Org::BouncyCastle::Asn1::Asn1Object {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Asn1::Asn1Null* New_ctor();

  /// @brief Method ToString, addr 0x391f43c, size 0x44, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x391f438, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Asn1Null();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Asn1Null", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Asn1Null(Asn1Null&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Asn1Null", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Asn1Null(Asn1Null const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 454 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Asn1::Asn1Null) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1
