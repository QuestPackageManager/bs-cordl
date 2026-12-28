#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Ocsp/CertificateStatus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(CertificateStatus)
// Forward declare root types
namespace Org::BouncyCastle::Ocsp {
class CertificateStatus;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Ocsp::CertificateStatus*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Ocsp::CertificateStatus*, "Org.BouncyCastle.Ocsp", "CertificateStatus");
// Dependencies System.Object
namespace Org::BouncyCastle::Ocsp {
// Is value type: false
// CS Name: Org.BouncyCastle.Ocsp.CertificateStatus
class CORDL_TYPE CertificateStatus : public ::System::Object {
public:
  // Declarations
  /// @brief Field Good, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Good, put = setStaticF_Good)) ::Org::BouncyCastle::Ocsp::CertificateStatus* Good;

  static inline ::Org::BouncyCastle::Ocsp::CertificateStatus* New_ctor();

  /// @brief Method .ctor, addr 0x380fe94, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Org::BouncyCastle::Ocsp::CertificateStatus* getStaticF_Good();

  static inline void setStaticF_Good(::Org::BouncyCastle::Ocsp::CertificateStatus* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CertificateStatus();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CertificateStatus", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CertificateStatus(CertificateStatus&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CertificateStatus", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CertificateStatus(CertificateStatus const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1611 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Ocsp::CertificateStatus) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Ocsp
