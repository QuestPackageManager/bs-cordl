#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Security/SecurityUtilityException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SecurityUtilityException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::Security {
class SecurityUtilityException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Security::SecurityUtilityException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Security::SecurityUtilityException*, "Org.BouncyCastle.Security", "SecurityUtilityException");
// Dependencies System.Exception
namespace Org::BouncyCastle::Security {
// Is value type: false
// CS Name: Org.BouncyCastle.Security.SecurityUtilityException
class CORDL_TYPE SecurityUtilityException : public ::System::Exception {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Security::SecurityUtilityException* New_ctor();

  static inline ::Org::BouncyCastle::Security::SecurityUtilityException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::Security::SecurityUtilityException* New_ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method .ctor, addr 0x38ab6f4, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x38ab688, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x38ab74c, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* exception);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SecurityUtilityException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SecurityUtilityException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SecurityUtilityException(SecurityUtilityException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SecurityUtilityException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SecurityUtilityException(SecurityUtilityException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1757 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Security::SecurityUtilityException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Security
