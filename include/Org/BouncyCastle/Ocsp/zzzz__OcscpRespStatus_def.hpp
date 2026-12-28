#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Ocsp/OcscpRespStatus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Ocsp/zzzz__OcspRespStatus_def.hpp"
CORDL_MODULE_EXPORT(OcscpRespStatus)
// Forward declare root types
namespace Org::BouncyCastle::Ocsp {
class OcscpRespStatus;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Ocsp::OcscpRespStatus*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Ocsp::OcscpRespStatus*, "Org.BouncyCastle.Ocsp", "OcscpRespStatus");
// [Obsolete("Use version with correct spelling \'OcspRespStatus\'")]
// Dependencies Org.BouncyCastle.Ocsp.OcspRespStatus
namespace Org::BouncyCastle::Ocsp {
// Is value type: false
// CS Name: Org.BouncyCastle.Ocsp.OcscpRespStatus
class CORDL_TYPE OcscpRespStatus : public ::Org::BouncyCastle::Ocsp::OcspRespStatus {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Ocsp::OcscpRespStatus* New_ctor();

  /// @brief Method .ctor, addr 0x3812d90, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OcscpRespStatus();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OcscpRespStatus", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OcscpRespStatus(OcscpRespStatus&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OcscpRespStatus", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OcscpRespStatus(OcscpRespStatus const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1619 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Ocsp::OcscpRespStatus) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Ocsp
