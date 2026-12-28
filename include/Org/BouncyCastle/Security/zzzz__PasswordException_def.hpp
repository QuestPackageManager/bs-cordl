#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Security/PasswordException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__IOException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PasswordException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::Security {
class PasswordException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Security::PasswordException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Security::PasswordException*, "Org.BouncyCastle.Security", "PasswordException");
// Dependencies System.IO.IOException
namespace Org::BouncyCastle::Security {
// Is value type: false
// CS Name: Org.BouncyCastle.Security.PasswordException
class CORDL_TYPE PasswordException : public ::System::IO::IOException {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Security::PasswordException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::Security::PasswordException* New_ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method .ctor, addr 0x3841718, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x384173c, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* exception);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PasswordException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PasswordException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PasswordException(PasswordException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PasswordException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PasswordException(PasswordException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1683 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Security::PasswordException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Security
