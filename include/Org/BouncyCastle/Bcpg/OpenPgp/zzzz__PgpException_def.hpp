#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/OpenPgp/PgpException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PgpException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::Bcpg::OpenPgp {
class PgpException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::OpenPgp::PgpException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::OpenPgp::PgpException*, "Org.BouncyCastle.Bcpg.OpenPgp", "PgpException");
// Dependencies System.Exception
namespace Org::BouncyCastle::Bcpg::OpenPgp {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.OpenPgp.PgpException
class CORDL_TYPE PgpException : public ::System::Exception {
public:
  // Declarations
  /// @brief [Obsolete("Use InnerException property")]
  __declspec(property(get = get_UnderlyingException)) ::System::Exception* UnderlyingException;

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpException* New_ctor();

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::Bcpg::OpenPgp::PgpException* New_ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method .ctor, addr 0x3819cd0, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x3815d78, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x3819d28, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method get_UnderlyingException, addr 0x3819d9c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Exception* get_UnderlyingException();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PgpException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PgpException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PgpException(PgpException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PgpException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PgpException(PgpException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1635 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Bcpg::OpenPgp::PgpException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg::OpenPgp
