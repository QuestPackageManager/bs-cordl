#pragma once
// IWYU pragma private; include "System/Xml/Ucs4Decoder2143.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__Ucs4Decoder_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Ucs4Decoder2143)
// Forward declare root types
namespace System::Xml {
class Ucs4Decoder2143;
}
// Write type traits
MARK_REF_T(::System::Xml::Ucs4Decoder2143*);
DEFINE_IL2CPP_CLASS(::System::Xml::Ucs4Decoder2143*, "System.Xml", "Ucs4Decoder2143");
// Dependencies System.Xml.Ucs4Decoder
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.Ucs4Decoder2143
class CORDL_TYPE Ucs4Decoder2143 : public ::System::Xml::Ucs4Decoder {
public:
  // Declarations
  /// @brief Method GetFullChars, addr 0x67308d0, size 0x200, virtual true, abstract: false, final false
  inline int32_t GetFullChars(::ArrayW<uint8_t> bytes, int32_t byteIndex, int32_t byteCount, ::ArrayW<char16_t> chars, int32_t charIndex);

  static inline ::System::Xml::Ucs4Decoder2143* New_ctor();

  /// @brief Method .ctor, addr 0x672fea0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Ucs4Decoder2143();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Ucs4Decoder2143", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Ucs4Decoder2143(Ucs4Decoder2143&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Ucs4Decoder2143", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Ucs4Decoder2143(Ucs4Decoder2143 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11422 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Ucs4Decoder2143) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
