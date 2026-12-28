#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/DerOutputStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Utilities/IO/zzzz__FilterStream_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DerOutputStream)
namespace Org::BouncyCastle::Asn1 {
class Asn1Encodable;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace System::IO {
class Stream;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1 {
class DerOutputStream;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::DerOutputStream*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::DerOutputStream*, "Org.BouncyCastle.Asn1", "DerOutputStream");
// Dependencies Org.BouncyCastle.Utilities.IO.FilterStream
namespace Org::BouncyCastle::Asn1 {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.DerOutputStream
class CORDL_TYPE DerOutputStream : public ::Org::BouncyCastle::Utilities::IO::FilterStream {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Asn1::DerOutputStream* New_ctor(::System::IO::Stream* os);

  /// @brief Method WriteEncoded, addr 0x391fc64, size 0x50, virtual false, abstract: false, final false
  inline void WriteEncoded(int32_t flags, int32_t tagNo, ::ArrayW<uint8_t> bytes);

  /// @brief Method WriteEncoded, addr 0x391fa04, size 0x5c, virtual false, abstract: false, final false
  inline void WriteEncoded(int32_t tag, ::ArrayW<uint8_t> bytes);

  /// @brief Method WriteEncoded, addr 0x391fadc, size 0x64, virtual false, abstract: false, final false
  inline void WriteEncoded(int32_t tag, ::ArrayW<uint8_t> bytes, int32_t offset, int32_t length);

  /// @brief Method WriteEncoded, addr 0x391fa60, size 0x7c, virtual false, abstract: false, final false
  inline void WriteEncoded(int32_t tag, uint8_t first, ::ArrayW<uint8_t> bytes);

  /// @brief Method WriteLength, addr 0x391f954, size 0xb0, virtual false, abstract: false, final false
  inline void WriteLength(int32_t length);

  /// @brief Method WriteNull, addr 0x391fcb4, size 0x38, virtual false, abstract: false, final false
  inline void WriteNull();

  /// @brief Method WriteObject, addr 0x391fe58, size 0x70, virtual true, abstract: false, final false
  inline void WriteObject(::Org::BouncyCastle::Asn1::Asn1Encodable* obj);

  /// @brief Method WriteObject, addr 0x391fec8, size 0x58, virtual true, abstract: false, final false
  inline void WriteObject(::Org::BouncyCastle::Asn1::Asn1Object* obj);

  /// [Obsolete("Use version taking an Asn1Encodable arg instead")]
  /// @brief Method WriteObject, addr 0x391fcec, size 0x16c, virtual true, abstract: false, final false
  inline void WriteObject(::System::Object* obj);

  /// @brief Method WriteTag, addr 0x391fb40, size 0x124, virtual false, abstract: false, final false
  inline void WriteTag(int32_t flags, int32_t tagNo);

  /// @brief Method .ctor, addr 0x391f950, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* os);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DerOutputStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DerOutputStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DerOutputStream(DerOutputStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DerOutputStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DerOutputStream(DerOutputStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 457 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Asn1::DerOutputStream) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1
