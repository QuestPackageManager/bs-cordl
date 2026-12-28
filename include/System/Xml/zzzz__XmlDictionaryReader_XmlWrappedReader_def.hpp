#pragma once
// IWYU pragma private; include "System/Xml/XmlDictionaryReader_XmlWrappedReader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__XmlDictionaryReader_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(XmlDictionaryReader_XmlWrappedReader)
namespace System::Xml {
class IXmlLineInfo;
}
namespace System::Xml {
class IXmlNamespaceResolver;
}
namespace System::Xml {
struct ReadState;
}
namespace System::Xml {
class XmlNameTable;
}
namespace System::Xml {
class XmlNamespaceManager;
}
namespace System::Xml {
struct XmlNodeType;
}
namespace System::Xml {
class XmlReader;
}
namespace System::Xml {
struct XmlSpace;
}
namespace System {
struct DateTime;
}
namespace System {
struct Decimal;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace GlobalNamespace {
class XmlDictionaryReader_XmlWrappedReader;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::XmlDictionaryReader_XmlWrappedReader*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::XmlDictionaryReader_XmlWrappedReader*, "System.Xml", "XmlDictionaryReader/XmlWrappedReader");
// [DefaultMember("Item")]
// Dependencies System.Xml.XmlDictionaryReader
namespace GlobalNamespace {
// Is value type: false
// CS Name: System.Xml.XmlDictionaryReader/XmlWrappedReader
class CORDL_TYPE XmlDictionaryReader_XmlWrappedReader : public ::System::Xml::XmlDictionaryReader {
public:
  // Declarations
  __declspec(property(get = get_AttributeCount)) int32_t AttributeCount;

  __declspec(property(get = get_BaseURI)) ::StringW BaseURI;

  __declspec(property(get = get_CanReadBinaryContent)) bool CanReadBinaryContent;

  __declspec(property(get = get_CanReadValueChunk)) bool CanReadValueChunk;

  __declspec(property(get = get_Depth)) int32_t Depth;

  __declspec(property(get = get_IsDefault)) bool IsDefault;

  __declspec(property(get = get_IsEmptyElement)) bool IsEmptyElement;

  __declspec(property(get = get_LineNumber)) int32_t LineNumber;

  __declspec(property(get = get_LinePosition)) int32_t LinePosition;

  __declspec(property(get = get_LocalName)) ::StringW LocalName;

  __declspec(property(get = get_Name)) ::StringW Name;

  __declspec(property(get = get_NameTable)) ::System::Xml::XmlNameTable* NameTable;

  __declspec(property(get = get_NamespaceURI)) ::StringW NamespaceURI;

  __declspec(property(get = get_NodeType)) ::System::Xml::XmlNodeType NodeType;

  __declspec(property(get = get_Prefix)) ::StringW Prefix;

  __declspec(property(get = get_QuoteChar)) char16_t QuoteChar;

  __declspec(property(get = get_ReadState)) ::System::Xml::ReadState ReadState;

  __declspec(property(get = get_Value)) ::StringW Value;

  __declspec(property(get = get_ValueType)) ::System::Type* ValueType;

  __declspec(property(get = get_XmlLang)) ::StringW XmlLang;

  __declspec(property(get = get_XmlSpace)) ::System::Xml::XmlSpace XmlSpace;

  __declspec(property(get = get_EOF)) bool _cordl_EOF;

  /// @brief Field nsMgr, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_nsMgr, put = __cordl_internal_set_nsMgr)) ::System::Xml::XmlNamespaceManager* nsMgr;

  /// @brief Field reader, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_reader, put = __cordl_internal_set_reader)) ::System::Xml::XmlReader* reader;

  /// @brief Convert operator to "::System::Xml::IXmlLineInfo"
  constexpr operator ::System::Xml::IXmlLineInfo*() noexcept;

  /// @brief Method Close, addr 0x656f3b0, size 0x30, virtual true, abstract: false, final false
  inline void Close();

  /// @brief Method GetAttribute, addr 0x656f41c, size 0x20, virtual true, abstract: false, final false
  inline ::StringW GetAttribute(int32_t index);

  /// @brief Method GetAttribute, addr 0x656f43c, size 0x20, virtual true, abstract: false, final false
  inline ::StringW GetAttribute(::StringW name);

  /// @brief Method GetAttribute, addr 0x656f45c, size 0x20, virtual true, abstract: false, final false
  inline ::StringW GetAttribute(::StringW name, ::StringW namespaceUri);

  /// @brief Method HasLineInfo, addr 0x656fa14, size 0xb8, virtual true, abstract: false, final true
  inline bool HasLineInfo();

  /// @brief Method IsStartElement, addr 0x656f4bc, size 0x20, virtual true, abstract: false, final false
  inline bool IsStartElement(::StringW localName, ::StringW namespaceUri);

  /// @brief Method LookupNamespace, addr 0x656f4f8, size 0x20, virtual true, abstract: false, final false
  inline ::StringW LookupNamespace(::StringW namespaceUri);

  /// @brief Method MoveToAttribute, addr 0x656f538, size 0x20, virtual true, abstract: false, final false
  inline bool MoveToAttribute(::StringW name);

  /// @brief Method MoveToAttribute, addr 0x656f558, size 0x20, virtual true, abstract: false, final false
  inline bool MoveToAttribute(::StringW name, ::StringW namespaceUri);

  /// @brief Method MoveToAttribute, addr 0x656f518, size 0x20, virtual true, abstract: false, final false
  inline void MoveToAttribute(int32_t index);

  /// @brief Method MoveToElement, addr 0x656f578, size 0x20, virtual true, abstract: false, final false
  inline bool MoveToElement();

  /// @brief Method MoveToFirstAttribute, addr 0x656f598, size 0x20, virtual true, abstract: false, final false
  inline bool MoveToFirstAttribute();

  /// @brief Method MoveToNextAttribute, addr 0x656f5b8, size 0x20, virtual true, abstract: false, final false
  inline bool MoveToNextAttribute();

  static inline ::GlobalNamespace::XmlDictionaryReader_XmlWrappedReader* New_ctor(::System::Xml::XmlReader* reader, ::System::Xml::XmlNamespaceManager* nsMgr);

  /// @brief Method Read, addr 0x656f688, size 0x20, virtual true, abstract: false, final false
  inline bool Read();

  /// @brief Method ReadAttributeValue, addr 0x656f6a8, size 0x20, virtual true, abstract: false, final false
  inline bool ReadAttributeValue();

  /// @brief Method ReadContentAs, addr 0x656f9f4, size 0x20, virtual true, abstract: false, final false
  inline ::System::Object* ReadContentAs(::System::Type* type, ::System::Xml::IXmlNamespaceResolver* namespaceResolver);

  /// @brief Method ReadContentAsBase64, addr 0x656f7c4, size 0x20, virtual true, abstract: false, final false
  inline int32_t ReadContentAsBase64(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method ReadContentAsBinHex, addr 0x656f7e4, size 0x20, virtual true, abstract: false, final false
  inline int32_t ReadContentAsBinHex(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method ReadContentAsBoolean, addr 0x656f844, size 0x20, virtual true, abstract: false, final false
  inline bool ReadContentAsBoolean();

  /// @brief Method ReadContentAsDateTime, addr 0x656f864, size 0x20, virtual true, abstract: false, final false
  inline ::System::DateTime ReadContentAsDateTime();

  /// @brief Method ReadContentAsDecimal, addr 0x656f884, size 0xd0, virtual true, abstract: false, final false
  inline ::System::Decimal ReadContentAsDecimal();

  /// @brief Method ReadContentAsDouble, addr 0x656f954, size 0x20, virtual true, abstract: false, final false
  inline double_t ReadContentAsDouble();

  /// @brief Method ReadContentAsFloat, addr 0x656f9b4, size 0x20, virtual true, abstract: false, final false
  inline float_t ReadContentAsFloat();

  /// @brief Method ReadContentAsInt, addr 0x656f974, size 0x20, virtual true, abstract: false, final false
  inline int32_t ReadContentAsInt();

  /// @brief Method ReadContentAsLong, addr 0x656f994, size 0x20, virtual true, abstract: false, final false
  inline int64_t ReadContentAsLong();

  /// @brief Method ReadContentAsString, addr 0x656f9d4, size 0x20, virtual true, abstract: false, final false
  inline ::StringW ReadContentAsString();

  /// @brief Method ReadEndElement, addr 0x656f6e8, size 0x20, virtual true, abstract: false, final false
  inline void ReadEndElement();

  /// @brief Method ReadInnerXml, addr 0x656f6c8, size 0x20, virtual true, abstract: false, final false
  inline ::StringW ReadInnerXml();

  /// @brief Method ReadString, addr 0x656f708, size 0x20, virtual true, abstract: false, final false
  inline ::StringW ReadString();

  /// @brief Method ReadValueChunk, addr 0x656f804, size 0x20, virtual true, abstract: false, final false
  inline int32_t ReadValueChunk(::ArrayW<char16_t> chars, int32_t offset, int32_t count);

  /// @brief Method ResolveEntity, addr 0x656f748, size 0x20, virtual true, abstract: false, final false
  inline void ResolveEntity();

  constexpr ::System::Xml::XmlNamespaceManager* const& __cordl_internal_get_nsMgr() const;

  constexpr ::System::Xml::XmlNamespaceManager*& __cordl_internal_get_nsMgr();

  constexpr ::System::Xml::XmlReader* const& __cordl_internal_get_reader() const;

  constexpr ::System::Xml::XmlReader*& __cordl_internal_get_reader();

  constexpr void __cordl_internal_set_nsMgr(::System::Xml::XmlNamespaceManager* value);

  constexpr void __cordl_internal_set_reader(::System::Xml::XmlReader* value);

  /// @brief Method .ctor, addr 0x656bbbc, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlReader* reader, ::System::Xml::XmlNamespaceManager* nsMgr);

  /// @brief Method get_AttributeCount, addr 0x656f330, size 0x20, virtual true, abstract: false, final false
  inline int32_t get_AttributeCount();

  /// @brief Method get_BaseURI, addr 0x656f350, size 0x20, virtual true, abstract: false, final false
  inline ::StringW get_BaseURI();

  /// @brief Method get_CanReadBinaryContent, addr 0x656f370, size 0x20, virtual true, abstract: false, final false
  inline bool get_CanReadBinaryContent();

  /// @brief Method get_CanReadValueChunk, addr 0x656f390, size 0x20, virtual true, abstract: false, final false
  inline bool get_CanReadValueChunk();

  /// @brief Method get_Depth, addr 0x656f3e0, size 0x1c, virtual true, abstract: false, final false
  inline int32_t get_Depth();

  /// @brief Method get_EOF, addr 0x656f3fc, size 0x20, virtual true, abstract: false, final false
  inline bool get_EOF();

  /// @brief Method get_IsDefault, addr 0x656f47c, size 0x20, virtual true, abstract: false, final false
  inline bool get_IsDefault();

  /// @brief Method get_IsEmptyElement, addr 0x656f49c, size 0x20, virtual true, abstract: false, final false
  inline bool get_IsEmptyElement();

  /// @brief Method get_LineNumber, addr 0x656facc, size 0xc0, virtual true, abstract: false, final true
  inline int32_t get_LineNumber();

  /// @brief Method get_LinePosition, addr 0x656fb8c, size 0xc0, virtual true, abstract: false, final true
  inline int32_t get_LinePosition();

  /// @brief Method get_LocalName, addr 0x656f4dc, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_LocalName();

  /// @brief Method get_Name, addr 0x656f5d8, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_Name();

  /// @brief Method get_NameTable, addr 0x656f610, size 0x20, virtual true, abstract: false, final false
  inline ::System::Xml::XmlNameTable* get_NameTable();

  /// @brief Method get_NamespaceURI, addr 0x656f5f4, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_NamespaceURI();

  /// @brief Method get_NodeType, addr 0x656f630, size 0x1c, virtual true, abstract: false, final false
  inline ::System::Xml::XmlNodeType get_NodeType();

  /// @brief Method get_Prefix, addr 0x656f64c, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_Prefix();

  /// @brief Method get_QuoteChar, addr 0x656f668, size 0x20, virtual true, abstract: false, final false
  inline char16_t get_QuoteChar();

  /// @brief Method get_ReadState, addr 0x656f728, size 0x20, virtual true, abstract: false, final false
  inline ::System::Xml::ReadState get_ReadState();

  /// @brief Method get_Value, addr 0x656f768, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_Value();

  /// @brief Method get_ValueType, addr 0x656f824, size 0x20, virtual true, abstract: false, final false
  inline ::System::Type* get_ValueType();

  /// @brief Method get_XmlLang, addr 0x656f784, size 0x20, virtual true, abstract: false, final false
  inline ::StringW get_XmlLang();

  /// @brief Method get_XmlSpace, addr 0x656f7a4, size 0x20, virtual true, abstract: false, final false
  inline ::System::Xml::XmlSpace get_XmlSpace();

  /// @brief Convert to "::System::Xml::IXmlLineInfo"
  constexpr ::System::Xml::IXmlLineInfo* i___System__Xml__IXmlLineInfo() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlDictionaryReader_XmlWrappedReader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlDictionaryReader_XmlWrappedReader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlDictionaryReader_XmlWrappedReader(XmlDictionaryReader_XmlWrappedReader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlDictionaryReader_XmlWrappedReader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlDictionaryReader_XmlWrappedReader(XmlDictionaryReader_XmlWrappedReader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16399 };

  /// @brief Field reader, offset: 0x10, size: 0x8, def value: None
  ::System::Xml::XmlReader* ___reader;

  /// @brief Field nsMgr, offset: 0x18, size: 0x8, def value: None
  ::System::Xml::XmlNamespaceManager* ___nsMgr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::XmlDictionaryReader_XmlWrappedReader, ___reader) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::XmlDictionaryReader_XmlWrappedReader, ___nsMgr) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::XmlDictionaryReader_XmlWrappedReader) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
