#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Utilities/IO/StreamOverflowException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__IOException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(StreamOverflowException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::Utilities::IO {
class StreamOverflowException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Utilities::IO::StreamOverflowException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Utilities::IO::StreamOverflowException*, "Org.BouncyCastle.Utilities.IO", "StreamOverflowException");
// Dependencies System.IO.IOException
namespace Org::BouncyCastle::Utilities::IO {
// Is value type: false
// CS Name: Org.BouncyCastle.Utilities.IO.StreamOverflowException
class CORDL_TYPE StreamOverflowException : public ::System::IO::IOException {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Utilities::IO::StreamOverflowException* New_ctor();

  static inline ::Org::BouncyCastle::Utilities::IO::StreamOverflowException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::Utilities::IO::StreamOverflowException* New_ctor(::StringW message, ::System::Exception* exception);

  /// @brief Method .ctor, addr 0x38ca558, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x38ca560, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x38ca584, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* exception);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StreamOverflowException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StreamOverflowException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StreamOverflowException(StreamOverflowException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StreamOverflowException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StreamOverflowException(StreamOverflowException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1812 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Utilities::IO::StreamOverflowException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Utilities::IO
