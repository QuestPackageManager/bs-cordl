#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Utilities/FilterStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__Stream_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(FilterStream)
namespace System::IO {
struct SeekOrigin;
}
namespace System::IO {
class Stream;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Utilities {
class FilterStream;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Utilities::FilterStream*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Utilities::FilterStream*, "Org.BouncyCastle.Asn1.Utilities", "FilterStream");
// [Obsolete("Use Org.BouncyCastle.Utilities.IO.FilterStream")]
// Dependencies System.IO.Stream
namespace Org::BouncyCastle::Asn1::Utilities {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Utilities.FilterStream
class CORDL_TYPE FilterStream : public ::System::IO::Stream {
public:
  // Declarations
  __declspec(property(get = get_CanRead)) bool CanRead;

  __declspec(property(get = get_CanSeek)) bool CanSeek;

  __declspec(property(get = get_CanWrite)) bool CanWrite;

  __declspec(property(get = get_Length)) int64_t Length;

  __declspec(property(get = get_Position, put = set_Position)) int64_t Position;

  /// @brief Field s, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_s, put = __cordl_internal_set_s)) ::System::IO::Stream* s;

  /// @brief Method Close, addr 0x37f0aec, size 0x7c, virtual true, abstract: false, final false
  inline void Close();

  /// @brief Method Flush, addr 0x37f0b68, size 0x20, virtual true, abstract: false, final false
  inline void Flush();

  /// @brief [Obsolete("Use Org.BouncyCastle.Utilities.IO.FilterStream")]
  static inline ::Org::BouncyCastle::Asn1::Utilities::FilterStream* New_ctor(::System::IO::Stream* s);

  /// @brief Method Read, addr 0x37f0bc8, size 0x20, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method ReadByte, addr 0x37f0be8, size 0x20, virtual true, abstract: false, final false
  inline int32_t ReadByte();

  /// @brief Method Seek, addr 0x37f0b88, size 0x20, virtual true, abstract: false, final false
  inline int64_t Seek(int64_t offset, ::System::IO::SeekOrigin origin);

  /// @brief Method SetLength, addr 0x37f0ba8, size 0x20, virtual true, abstract: false, final false
  inline void SetLength(int64_t value);

  /// @brief Method Write, addr 0x37f0c08, size 0x20, virtual true, abstract: false, final false
  inline void Write(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method WriteByte, addr 0x37f0c28, size 0x20, virtual true, abstract: false, final false
  inline void WriteByte(uint8_t value);

  constexpr ::System::IO::Stream* const& __cordl_internal_get_s() const;

  constexpr ::System::IO::Stream*& __cordl_internal_get_s();

  constexpr void __cordl_internal_set_s(::System::IO::Stream* value);

  /// [Obsolete("Use Org.BouncyCastle.Utilities.IO.FilterStream")]
  /// @brief Method .ctor, addr 0x37f09d8, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* s);

  /// @brief Method get_CanRead, addr 0x37f0a3c, size 0x1c, virtual true, abstract: false, final false
  inline bool get_CanRead();

  /// @brief Method get_CanSeek, addr 0x37f0a58, size 0x1c, virtual true, abstract: false, final false
  inline bool get_CanSeek();

  /// @brief Method get_CanWrite, addr 0x37f0a74, size 0x1c, virtual true, abstract: false, final false
  inline bool get_CanWrite();

  /// @brief Method get_Length, addr 0x37f0a90, size 0x1c, virtual true, abstract: false, final false
  inline int64_t get_Length();

  /// @brief Method get_Position, addr 0x37f0aac, size 0x20, virtual true, abstract: false, final false
  inline int64_t get_Position();

  /// @brief Method set_Position, addr 0x37f0acc, size 0x20, virtual true, abstract: false, final false
  inline void set_Position(int64_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FilterStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FilterStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FilterStream(FilterStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FilterStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FilterStream(FilterStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 322 };

  /// @brief Field s, offset: 0x28, size: 0x8, def value: None
  ::System::IO::Stream* ___s;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::Utilities::FilterStream, ___s) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::Utilities::FilterStream) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Utilities
