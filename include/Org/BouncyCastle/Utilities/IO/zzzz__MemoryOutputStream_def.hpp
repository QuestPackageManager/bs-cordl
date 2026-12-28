#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Utilities/IO/MemoryOutputStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__MemoryStream_def.hpp"
CORDL_MODULE_EXPORT(MemoryOutputStream)
// Forward declare root types
namespace Org::BouncyCastle::Utilities::IO {
class MemoryOutputStream;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Utilities::IO::MemoryOutputStream*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Utilities::IO::MemoryOutputStream*, "Org.BouncyCastle.Utilities.IO", "MemoryOutputStream");
// Dependencies System.IO.MemoryStream
namespace Org::BouncyCastle::Utilities::IO {
// Is value type: false
// CS Name: Org.BouncyCastle.Utilities.IO.MemoryOutputStream
class CORDL_TYPE MemoryOutputStream : public ::System::IO::MemoryStream {
public:
  // Declarations
  __declspec(property(get = get_CanRead)) bool CanRead;

  static inline ::Org::BouncyCastle::Utilities::IO::MemoryOutputStream* New_ctor();

  /// @brief Method .ctor, addr 0x38ca424, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_CanRead, addr 0x38ca41c, size 0x8, virtual true, abstract: false, final true
  inline bool get_CanRead();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MemoryOutputStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MemoryOutputStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MemoryOutputStream(MemoryOutputStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MemoryOutputStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MemoryOutputStream(MemoryOutputStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1809 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Utilities::IO::MemoryOutputStream) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Utilities::IO
