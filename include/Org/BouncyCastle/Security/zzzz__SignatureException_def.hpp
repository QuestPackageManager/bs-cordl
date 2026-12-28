#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Security/SignatureException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Security/zzzz__GeneralSecurityException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SignatureException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::Security {
class SignatureException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Security::SignatureException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Security::SignatureException*, "Org.BouncyCastle.Security", "SignatureException");
// Dependencies Org.BouncyCastle.Security.GeneralSecurityException
namespace Org::BouncyCastle::Security {
// Is value type: false
// CS Name: Org.BouncyCastle.Security.SignatureException
class CORDL_TYPE SignatureException : public ::Org::BouncyCastle::Security::GeneralSecurityException {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Security::SignatureException* New_ctor();

  static inline ::Org::BouncyCastle::Security::SignatureException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::Security::SignatureException* New_ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method .ctor, addr 0x38ab7c0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x38ab7c8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x38ab7d0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* exception);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignatureException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignatureException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignatureException(SignatureException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignatureException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignatureException(SignatureException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1758 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Security::SignatureException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Security
