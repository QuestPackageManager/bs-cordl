#pragma once
// IWYU pragma private; include "Org/BouncyCastle/OpenSsl/PemException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__IOException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PemException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::OpenSsl {
class PemException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::OpenSsl::PemException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::OpenSsl::PemException*, "Org.BouncyCastle.OpenSsl", "PemException");
// Dependencies System.IO.IOException
namespace Org::BouncyCastle::OpenSsl {
// Is value type: false
// CS Name: Org.BouncyCastle.OpenSsl.PemException
class CORDL_TYPE PemException : public ::System::IO::IOException {
public:
  // Declarations
  static inline ::Org::BouncyCastle::OpenSsl::PemException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::OpenSsl::PemException* New_ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method .ctor, addr 0x3841760, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x3841784, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* exception);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PemException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PemException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PemException(PemException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PemException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PemException(PemException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1684 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::OpenSsl::PemException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::OpenSsl
