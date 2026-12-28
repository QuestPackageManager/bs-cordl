#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Cms/SignerID.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/X509/Store/zzzz__X509CertStoreSelector_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SignerID)
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Cms {
class SignerID;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Cms::SignerID*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Cms::SignerID*, "Org.BouncyCastle.Cms", "SignerID");
// Dependencies Org.BouncyCastle.X509.Store.X509CertStoreSelector
namespace Org::BouncyCastle::Cms {
// Is value type: false
// CS Name: Org.BouncyCastle.Cms.SignerID
class CORDL_TYPE SignerID : public ::Org::BouncyCastle::X509::Store::X509CertStoreSelector {
public:
  // Declarations
  /// @brief Method Equals, addr 0x396e2a8, size 0x144, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x396e200, size 0xa8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::Org::BouncyCastle::Cms::SignerID* New_ctor();

  /// @brief Method .ctor, addr 0x396e3ec, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignerID();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignerID", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignerID(SignerID&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignerID", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignerID(SignerID const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 688 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Cms::SignerID) == 0x88, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Cms
