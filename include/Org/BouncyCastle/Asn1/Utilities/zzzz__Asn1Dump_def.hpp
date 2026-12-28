#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Utilities/Asn1Dump.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Asn1Dump)
namespace Org::BouncyCastle::Asn1 {
class Asn1Encodable;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class DerApplicationSpecific;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Utilities {
class Asn1Dump;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Utilities::Asn1Dump*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Utilities::Asn1Dump*, "Org.BouncyCastle.Asn1.Utilities", "Asn1Dump");
// Dependencies System.Object
namespace Org::BouncyCastle::Asn1::Utilities {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Utilities.Asn1Dump
class CORDL_TYPE Asn1Dump : public ::System::Object {
public:
  // Declarations
  /// @brief Field NewLine, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_NewLine, put = setStaticF_NewLine)) ::StringW NewLine;

  /// @brief Method AsString, addr 0x37ed2bc, size 0x2564, virtual false, abstract: false, final false
  static inline void AsString(::StringW indent, bool verbose, ::Org::BouncyCastle::Asn1::Asn1Object* obj, ::System::Text::StringBuilder* buf);

  /// @brief Method DumpAsString, addr 0x37f05ec, size 0x5c, virtual false, abstract: false, final false
  static inline ::StringW DumpAsString(::Org::BouncyCastle::Asn1::Asn1Encodable* obj);

  /// @brief Method DumpAsString, addr 0x37f0648, size 0xe4, virtual false, abstract: false, final false
  static inline ::StringW DumpAsString(::Org::BouncyCastle::Asn1::Asn1Encodable* obj, bool verbose);

  /// [Obsolete("Use version accepting Asn1Encodable")]
  /// @brief Method DumpAsString, addr 0x37f0460, size 0x18c, virtual false, abstract: false, final false
  static inline ::StringW DumpAsString(::System::Object* obj);

  static inline ::Org::BouncyCastle::Asn1::Utilities::Asn1Dump* New_ctor();

  /// @brief Method .ctor, addr 0x37ed2b8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method calculateAscString, addr 0x37f072c, size 0xc0, virtual false, abstract: false, final false
  static inline ::StringW calculateAscString(::ArrayW<uint8_t> bytes, int32_t off, int32_t len);

  /// @brief Method dumpBinaryDataAsString, addr 0x37ef820, size 0x2ac, virtual false, abstract: false, final false
  static inline ::StringW dumpBinaryDataAsString(::StringW indent, ::ArrayW<uint8_t> bytes);

  static inline ::StringW getStaticF_NewLine();

  /// @brief Method outputApplicationSpecific, addr 0x37efacc, size 0x994, virtual false, abstract: false, final false
  static inline ::StringW outputApplicationSpecific(::StringW type, ::StringW indent, bool verbose, ::Org::BouncyCastle::Asn1::DerApplicationSpecific* app);

  static inline void setStaticF_NewLine(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Asn1Dump();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Asn1Dump", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Asn1Dump(Asn1Dump&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Asn1Dump", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Asn1Dump(Asn1Dump const&) = delete;

  /// @brief Field SampleSize offset 0xffffffff size 0x4
  static constexpr int32_t SampleSize{ static_cast<int32_t>(0x20) };

  /// @brief Field Tab offset 0xffffffff size 0x8
  static constexpr ::ConstString Tab{ u"    " };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 320 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Asn1::Utilities::Asn1Dump) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Utilities
