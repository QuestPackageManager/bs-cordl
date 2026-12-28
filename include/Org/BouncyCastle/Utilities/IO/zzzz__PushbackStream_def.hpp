#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Utilities/IO/PushbackStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Utilities/IO/zzzz__FilterStream_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PushbackStream)
namespace System::IO {
class Stream;
}
// Forward declare root types
namespace Org::BouncyCastle::Utilities::IO {
class PushbackStream;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Utilities::IO::PushbackStream*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Utilities::IO::PushbackStream*, "Org.BouncyCastle.Utilities.IO", "PushbackStream");
// Dependencies Org.BouncyCastle.Utilities.IO.FilterStream
namespace Org::BouncyCastle::Utilities::IO {
// Is value type: false
// CS Name: Org.BouncyCastle.Utilities.IO.PushbackStream
class CORDL_TYPE PushbackStream : public ::Org::BouncyCastle::Utilities::IO::FilterStream {
public:
  // Declarations
  /// @brief Field buf, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_buf, put = __cordl_internal_set_buf)) int32_t buf;

  static inline ::Org::BouncyCastle::Utilities::IO::PushbackStream* New_ctor(::System::IO::Stream* s);

  /// @brief Method Read, addr 0x38ca488, size 0x6c, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method ReadByte, addr 0x38ca44c, size 0x3c, virtual true, abstract: false, final false
  inline int32_t ReadByte();

  /// @brief Method Unread, addr 0x38ca4f4, size 0x64, virtual true, abstract: false, final false
  inline void Unread(int32_t b);

  constexpr int32_t const& __cordl_internal_get_buf() const;

  constexpr int32_t& __cordl_internal_get_buf();

  constexpr void __cordl_internal_set_buf(int32_t value);

  /// @brief Method .ctor, addr 0x38ca43c, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* s);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PushbackStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PushbackStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PushbackStream(PushbackStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PushbackStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PushbackStream(PushbackStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1811 };

  /// @brief Field buf, offset: 0x30, size: 0x4, def value: None
  int32_t ___buf;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Utilities::IO::PushbackStream, ___buf) == 0x30, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Utilities::IO::PushbackStream) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Utilities::IO
