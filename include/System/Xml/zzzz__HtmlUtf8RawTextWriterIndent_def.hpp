#pragma once
// IWYU pragma private; include "System/Xml/HtmlUtf8RawTextWriterIndent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__HtmlUtf8RawTextWriter_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(HtmlUtf8RawTextWriterIndent)
namespace System::IO {
class Stream;
}
namespace System::Xml {
class XmlWriterSettings;
}
// Forward declare root types
namespace System::Xml {
class HtmlUtf8RawTextWriterIndent;
}
// Write type traits
MARK_REF_T(::System::Xml::HtmlUtf8RawTextWriterIndent*);
DEFINE_IL2CPP_CLASS(::System::Xml::HtmlUtf8RawTextWriterIndent*, "System.Xml", "HtmlUtf8RawTextWriterIndent");
// Dependencies System.Xml.HtmlUtf8RawTextWriter
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.HtmlUtf8RawTextWriterIndent
class CORDL_TYPE HtmlUtf8RawTextWriterIndent : public ::System::Xml::HtmlUtf8RawTextWriter {
public:
  // Declarations
  /// @brief Field endBlockPos, offset 0xc0, size 0x4
  __declspec(property(get = __cordl_internal_get_endBlockPos, put = __cordl_internal_set_endBlockPos)) int32_t endBlockPos;

  /// @brief Field indentChars, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_indentChars, put = __cordl_internal_set_indentChars)) ::StringW indentChars;

  /// @brief Field indentLevel, offset 0xbc, size 0x4
  __declspec(property(get = __cordl_internal_get_indentLevel, put = __cordl_internal_set_indentLevel)) int32_t indentLevel;

  /// @brief Field newLineOnAttributes, offset 0xd0, size 0x1
  __declspec(property(get = __cordl_internal_get_newLineOnAttributes, put = __cordl_internal_set_newLineOnAttributes)) bool newLineOnAttributes;

  /// @brief Method FlushBuffer, addr 0x65fd94c, size 0x28, virtual true, abstract: false, final false
  inline void FlushBuffer();

  /// @brief Method Init, addr 0x65fd588, size 0x24, virtual false, abstract: false, final false
  inline void Init(::System::Xml::XmlWriterSettings* settings);

  static inline ::System::Xml::HtmlUtf8RawTextWriterIndent* New_ctor(::System::IO::Stream* stream, ::System::Xml::XmlWriterSettings* settings);

  /// @brief Method StartElementContent, addr 0x65fd7c4, size 0x74, virtual true, abstract: false, final false
  inline void StartElementContent();

  /// @brief Method WriteDocType, addr 0x65fd5ac, size 0x1c, virtual true, abstract: false, final false
  inline void WriteDocType(::StringW name, ::StringW pubid, ::StringW sysid, ::StringW subset);

  /// @brief Method WriteEndElement, addr 0x65fd838, size 0xa0, virtual true, abstract: false, final false
  inline void WriteEndElement(::StringW prefix, ::StringW localName, ::StringW ns);

  /// @brief Method WriteIndent, addr 0x65fd774, size 0x50, virtual false, abstract: false, final false
  inline void WriteIndent();

  /// @brief Method WriteStartAttribute, addr 0x65fd8d8, size 0x74, virtual true, abstract: false, final false
  inline void WriteStartAttribute(::StringW prefix, ::StringW localName, ::StringW ns);

  /// @brief Method WriteStartElement, addr 0x65fd5c8, size 0x1ac, virtual true, abstract: false, final false
  inline void WriteStartElement(::StringW prefix, ::StringW localName, ::StringW ns);

  constexpr int32_t const& __cordl_internal_get_endBlockPos() const;

  constexpr int32_t& __cordl_internal_get_endBlockPos();

  constexpr ::StringW const& __cordl_internal_get_indentChars() const;

  constexpr ::StringW& __cordl_internal_get_indentChars();

  constexpr int32_t const& __cordl_internal_get_indentLevel() const;

  constexpr int32_t& __cordl_internal_get_indentLevel();

  constexpr bool const& __cordl_internal_get_newLineOnAttributes() const;

  constexpr bool& __cordl_internal_get_newLineOnAttributes();

  constexpr void __cordl_internal_set_endBlockPos(int32_t value);

  constexpr void __cordl_internal_set_indentChars(::StringW value);

  constexpr void __cordl_internal_set_indentLevel(int32_t value);

  constexpr void __cordl_internal_set_newLineOnAttributes(bool value);

  /// @brief Method .ctor, addr 0x65fd53c, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* stream, ::System::Xml::XmlWriterSettings* settings);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HtmlUtf8RawTextWriterIndent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HtmlUtf8RawTextWriterIndent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HtmlUtf8RawTextWriterIndent(HtmlUtf8RawTextWriterIndent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HtmlUtf8RawTextWriterIndent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HtmlUtf8RawTextWriterIndent(HtmlUtf8RawTextWriterIndent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11242 };

  /// @brief Field indentLevel, offset: 0xbc, size: 0x4, def value: None
  int32_t ___indentLevel;

  /// @brief Field endBlockPos, offset: 0xc0, size: 0x4, def value: None
  int32_t ___endBlockPos;

  /// @brief Field indentChars, offset: 0xc8, size: 0x8, def value: None
  ::StringW ___indentChars;

  /// @brief Field newLineOnAttributes, offset: 0xd0, size: 0x1, def value: None
  bool ___newLineOnAttributes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::HtmlUtf8RawTextWriterIndent, ___indentLevel) == 0xbc, "Offset mismatch!");

static_assert(offsetof(::System::Xml::HtmlUtf8RawTextWriterIndent, ___endBlockPos) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::HtmlUtf8RawTextWriterIndent, ___indentChars) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::System::Xml::HtmlUtf8RawTextWriterIndent, ___newLineOnAttributes) == 0xd0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::HtmlUtf8RawTextWriterIndent) == 0xd8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
