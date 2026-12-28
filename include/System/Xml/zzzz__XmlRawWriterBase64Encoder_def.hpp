#pragma once
// IWYU pragma private; include "System/Xml/XmlRawWriterBase64Encoder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__Base64Encoder_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlRawWriterBase64Encoder)
namespace System::Xml {
class XmlRawWriter;
}
// Forward declare root types
namespace System::Xml {
class XmlRawWriterBase64Encoder;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlRawWriterBase64Encoder*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlRawWriterBase64Encoder*, "System.Xml", "XmlRawWriterBase64Encoder");
// Dependencies System.Xml.Base64Encoder
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.XmlRawWriterBase64Encoder
class CORDL_TYPE XmlRawWriterBase64Encoder : public ::System::Xml::Base64Encoder {
public:
  // Declarations
  /// @brief Field rawWriter, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_rawWriter, put = __cordl_internal_set_rawWriter)) ::System::Xml::XmlRawWriter* rawWriter;

  static inline ::System::Xml::XmlRawWriterBase64Encoder* New_ctor(::System::Xml::XmlRawWriter* rawWriter);

  /// @brief Method WriteChars, addr 0x65deb60, size 0x20, virtual true, abstract: false, final false
  inline void WriteChars(::ArrayW<char16_t> chars, int32_t index, int32_t count);

  constexpr ::System::Xml::XmlRawWriter* const& __cordl_internal_get_rawWriter() const;

  constexpr ::System::Xml::XmlRawWriter*& __cordl_internal_get_rawWriter();

  constexpr void __cordl_internal_set_rawWriter(::System::Xml::XmlRawWriter* value);

  /// @brief Method .ctor, addr 0x65deb3c, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlRawWriter* rawWriter);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlRawWriterBase64Encoder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlRawWriterBase64Encoder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlRawWriterBase64Encoder(XmlRawWriterBase64Encoder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlRawWriterBase64Encoder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlRawWriterBase64Encoder(XmlRawWriterBase64Encoder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11214 };

  /// @brief Field rawWriter, offset: 0x28, size: 0x8, def value: None
  ::System::Xml::XmlRawWriter* ___rawWriter;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::XmlRawWriterBase64Encoder, ___rawWriter) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Xml::XmlRawWriterBase64Encoder) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
