#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/XmlWriterDelegator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(XmlWriterDelegator)
namespace System::Runtime::Serialization {
class IDataNode;
}
namespace System::Xml {
struct WriteState;
}
namespace System::Xml {
class XmlDictionaryString;
}
namespace System::Xml {
class XmlDictionaryWriter;
}
namespace System::Xml {
class XmlQualifiedName;
}
namespace System::Xml {
struct XmlSpace;
}
namespace System::Xml {
class XmlWriter;
}
namespace System {
struct DateTime;
}
namespace System {
struct Decimal;
}
namespace System {
class Exception;
}
namespace System {
struct Guid;
}
namespace System {
class Object;
}
namespace System {
struct TimeSpan;
}
namespace System {
class Type;
}
namespace System {
class Uri;
}
// Forward declare root types
namespace System::Runtime::Serialization {
class XmlWriterDelegator;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::XmlWriterDelegator*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::XmlWriterDelegator*, "System.Runtime.Serialization", "XmlWriterDelegator");
// Dependencies System.Object
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.XmlWriterDelegator
class CORDL_TYPE XmlWriterDelegator : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_WriteState)) ::System::Xml::WriteState WriteState;

  __declspec(property(get = get_Writer)) ::System::Xml::XmlWriter* Writer;

  __declspec(property(get = get_XmlLang)) ::StringW XmlLang;

  __declspec(property(get = get_XmlSpace)) ::System::Xml::XmlSpace XmlSpace;

  /// @brief Field depth, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_depth, put = __cordl_internal_set_depth)) int32_t depth;

  /// @brief Field dictionaryWriter, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_dictionaryWriter, put = __cordl_internal_set_dictionaryWriter)) ::System::Xml::XmlDictionaryWriter* dictionaryWriter;

  /// @brief Field prefixes, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_prefixes, put = __cordl_internal_set_prefixes)) int32_t prefixes;

  /// @brief Field writer, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_writer, put = __cordl_internal_set_writer)) ::System::Xml::XmlWriter* writer;

  /// @brief Method CreateInvalidPrimitiveTypeException, addr 0x65c6360, size 0x100, virtual false, abstract: false, final false
  inline ::System::Exception* CreateInvalidPrimitiveTypeException(::System::Type* type);

  /// @brief Method Flush, addr 0x65c5d80, size 0x20, virtual false, abstract: false, final false
  inline void Flush();

  /// @brief Method LookupPrefix, addr 0x65c5da0, size 0x20, virtual false, abstract: false, final false
  inline ::StringW LookupPrefix(::StringW ns);

  static inline ::System::Runtime::Serialization::XmlWriterDelegator* New_ctor(::System::Xml::XmlWriter* writer);

  /// @brief Method WriteAnyType, addr 0x65ba4e4, size 0x3c, virtual false, abstract: false, final false
  inline void WriteAnyType(::System::Object* value);

  /// @brief Method WriteAnyType, addr 0x65c6460, size 0x6ec, virtual false, abstract: false, final false
  inline void WriteAnyType(::System::Object* value, ::System::Type* valueType);

  /// @brief Method WriteAttributeBool, addr 0x65bf824, size 0x54, virtual false, abstract: false, final false
  inline void WriteAttributeBool(::StringW prefix, ::System::Xml::XmlDictionaryString* attrName, ::System::Xml::XmlDictionaryString* attrNs, bool value);

  /// @brief Method WriteAttributeBoolValue, addr 0x65c6230, size 0x24, virtual false, abstract: false, final false
  inline void WriteAttributeBoolValue(bool value);

  /// @brief Method WriteAttributeInt, addr 0x65bf7d0, size 0x54, virtual false, abstract: false, final false
  inline void WriteAttributeInt(::StringW prefix, ::System::Xml::XmlDictionaryString* attrName, ::System::Xml::XmlDictionaryString* attrNs, int32_t value);

  /// @brief Method WriteAttributeIntValue, addr 0x65c6210, size 0x20, virtual false, abstract: false, final false
  inline void WriteAttributeIntValue(int32_t value);

  /// @brief Method WriteAttributeQualifiedName, addr 0x65be284, size 0x90, virtual false, abstract: false, final false
  inline void WriteAttributeQualifiedName(::StringW attrPrefix, ::System::Xml::XmlDictionaryString* attrName, ::System::Xml::XmlDictionaryString* attrNs, ::StringW name, ::StringW ns);

  /// @brief Method WriteAttributeQualifiedName, addr 0x65bbdc4, size 0x80, virtual false, abstract: false, final false
  inline void WriteAttributeQualifiedName(::StringW attrPrefix, ::System::Xml::XmlDictionaryString* attrName, ::System::Xml::XmlDictionaryString* attrNs, ::System::Xml::XmlDictionaryString* name,
                                          ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteAttributeQualifiedNameValue, addr 0x65c6254, size 0x20, virtual false, abstract: false, final false
  inline void WriteAttributeQualifiedNameValue(::StringW name, ::StringW ns);

  /// @brief Method WriteAttributeQualifiedNameValue, addr 0x65c6274, size 0x50, virtual false, abstract: false, final false
  inline void WriteAttributeQualifiedNameValue(::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteAttributeString, addr 0x65ba460, size 0x54, virtual false, abstract: false, final false
  inline void WriteAttributeString(::StringW prefix, ::System::Xml::XmlDictionaryString* attrName, ::System::Xml::XmlDictionaryString* attrNs, ::StringW value);

  /// @brief Method WriteAttributeString, addr 0x65c6184, size 0x44, virtual false, abstract: false, final false
  inline void WriteAttributeString(::StringW prefix, ::System::Xml::XmlDictionaryString* attrName, ::System::Xml::XmlDictionaryString* attrNs, ::System::Xml::XmlDictionaryString* value);

  /// @brief Method WriteAttributeString, addr 0x65c6100, size 0x64, virtual false, abstract: false, final false
  inline void WriteAttributeString(::StringW prefix, ::StringW localName, ::StringW ns, ::StringW value);

  /// @brief Method WriteAttributeStringValue, addr 0x65c6164, size 0x20, virtual false, abstract: false, final false
  inline void WriteAttributeStringValue(::StringW value);

  /// @brief Method WriteAttributeStringValue, addr 0x65c61c8, size 0x48, virtual false, abstract: false, final false
  inline void WriteAttributeStringValue(::System::Xml::XmlDictionaryString* value);

  /// @brief Method WriteBase64, addr 0x65c6f4c, size 0x30, virtual true, abstract: false, final false
  inline void WriteBase64(::ArrayW<uint8_t> bytes);

  /// @brief Method WriteBoolean, addr 0x65c6c40, size 0x24, virtual true, abstract: false, final false
  inline void WriteBoolean(bool value);

  /// @brief Method WriteBoolean, addr 0x65c6c64, size 0x50, virtual false, abstract: false, final false
  inline void WriteBoolean(bool value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteBooleanArray, addr 0x65c7500, size 0xc8, virtual false, abstract: false, final false
  inline void WriteBooleanArray(::ArrayW<bool> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteChar, addr 0x65c72c8, size 0x24, virtual true, abstract: false, final false
  inline void WriteChar(char16_t value);

  /// @brief Method WriteChar, addr 0x65c72ec, size 0x54, virtual false, abstract: false, final false
  inline void WriteChar(char16_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteDateTime, addr 0x65c6cb4, size 0x20, virtual true, abstract: false, final false
  inline void WriteDateTime(::System::DateTime value);

  /// @brief Method WriteDateTime, addr 0x65c6cd4, size 0x50, virtual false, abstract: false, final false
  inline void WriteDateTime(::System::DateTime value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteDateTimeArray, addr 0x65c75c8, size 0xc8, virtual false, abstract: false, final false
  inline void WriteDateTimeArray(::ArrayW<::System::DateTime> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteDecimal, addr 0x65c6d24, size 0x20, virtual true, abstract: false, final false
  inline void WriteDecimal(::System::Decimal value);

  /// @brief Method WriteDecimal, addr 0x65c6d44, size 0x58, virtual false, abstract: false, final false
  inline void WriteDecimal(::System::Decimal value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteDecimalArray, addr 0x65c7690, size 0xcc, virtual false, abstract: false, final false
  inline void WriteDecimalArray(::ArrayW<::System::Decimal> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteDouble, addr 0x65c6d9c, size 0x20, virtual true, abstract: false, final false
  inline void WriteDouble(double_t value);

  /// @brief Method WriteDouble, addr 0x65c6dbc, size 0x48, virtual false, abstract: false, final false
  inline void WriteDouble(double_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteDoubleArray, addr 0x65c79b4, size 0xc8, virtual false, abstract: false, final false
  inline void WriteDoubleArray(::ArrayW<double_t> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteEndAttribute, addr 0x65c5dc0, size 0x20, virtual false, abstract: false, final false
  inline void WriteEndAttribute();

  /// @brief Method WriteEndElement, addr 0x65baba8, size 0x34, virtual false, abstract: false, final false
  inline void WriteEndElement();

  /// @brief Method WriteEndElementPrimitive, addr 0x65ba70c, size 0x1c, virtual false, abstract: false, final false
  inline void WriteEndElementPrimitive();

  /// @brief Method WriteExtensionData, addr 0x65bd528, size 0xbb4, virtual false, abstract: false, final false
  inline void WriteExtensionData(::System::Runtime::Serialization::IDataNode* dataNode);

  /// @brief Method WriteFloat, addr 0x65c6ee4, size 0x20, virtual true, abstract: false, final false
  inline void WriteFloat(float_t value);

  /// @brief Method WriteFloat, addr 0x65c6f04, size 0x48, virtual false, abstract: false, final false
  inline void WriteFloat(float_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteGuid, addr 0x65c6bfc, size 0x44, virtual false, abstract: false, final false
  inline void WriteGuid(::System::Guid value);

  /// @brief Method WriteGuid, addr 0x65c7388, size 0x50, virtual false, abstract: false, final false
  inline void WriteGuid(::System::Guid value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteInt, addr 0x65c6e04, size 0x20, virtual true, abstract: false, final false
  inline void WriteInt(int32_t value);

  /// @brief Method WriteInt, addr 0x65c6e24, size 0x50, virtual false, abstract: false, final false
  inline void WriteInt(int32_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteInt32Array, addr 0x65c775c, size 0xc8, virtual false, abstract: false, final false
  inline void WriteInt32Array(::ArrayW<int32_t> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteInt64Array, addr 0x65c7824, size 0xc8, virtual false, abstract: false, final false
  inline void WriteInt64Array(::ArrayW<int64_t> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteLong, addr 0x65c6e74, size 0x20, virtual true, abstract: false, final false
  inline void WriteLong(int64_t value);

  /// @brief Method WriteLong, addr 0x65c6e94, size 0x50, virtual false, abstract: false, final false
  inline void WriteLong(int64_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteNamespaceDecl, addr 0x65c635c, size 0x4, virtual false, abstract: false, final false
  inline void WriteNamespaceDecl(::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteQName, addr 0x65c73d8, size 0xb8, virtual true, abstract: false, final false
  inline void WriteQName(::System::Xml::XmlQualifiedName* value);

  /// @brief Method WriteQualifiedName, addr 0x65c7490, size 0x20, virtual false, abstract: false, final false
  inline void WriteQualifiedName(::StringW localName, ::StringW ns);

  /// @brief Method WriteQualifiedName, addr 0x65c74b0, size 0x50, virtual false, abstract: false, final false
  inline void WriteQualifiedName(::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteRaw, addr 0x65c5de0, size 0x20, virtual false, abstract: false, final false
  inline void WriteRaw(::ArrayW<char16_t> buffer, int32_t index, int32_t count);

  /// @brief Method WriteRaw, addr 0x65c5e00, size 0x20, virtual false, abstract: false, final false
  inline void WriteRaw(::StringW data);

  /// @brief Method WriteShort, addr 0x65c6f7c, size 0x24, virtual true, abstract: false, final false
  inline void WriteShort(int16_t value);

  /// @brief Method WriteShort, addr 0x65c6fa0, size 0x54, virtual false, abstract: false, final false
  inline void WriteShort(int16_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteSignedByte, addr 0x65c706c, size 0x24, virtual true, abstract: false, final false
  inline void WriteSignedByte(int8_t value);

  /// @brief Method WriteSignedByte, addr 0x65c7090, size 0x54, virtual false, abstract: false, final false
  inline void WriteSignedByte(int8_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteSingleArray, addr 0x65c78ec, size 0xc8, virtual false, abstract: false, final false
  inline void WriteSingleArray(::ArrayW<float_t> value, ::System::Xml::XmlDictionaryString* itemName, ::System::Xml::XmlDictionaryString* itemNamespace);

  /// @brief Method WriteStartAttribute, addr 0x65c609c, size 0x1c, virtual false, abstract: false, final false
  inline void WriteStartAttribute(::StringW prefix, ::StringW localName, ::StringW ns);

  /// @brief Method WriteStartAttribute, addr 0x65c60b8, size 0x48, virtual false, abstract: false, final false
  inline void WriteStartAttribute(::StringW prefix, ::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* namespaceUri);

  /// @brief Method WriteStartElement, addr 0x65bc028, size 0x18, virtual false, abstract: false, final false
  inline void WriteStartElement(::StringW localName, ::StringW ns);

  /// @brief Method WriteStartElement, addr 0x65bab98, size 0x10, virtual false, abstract: false, final false
  inline void WriteStartElement(::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* namespaceUri);

  /// @brief Method WriteStartElement, addr 0x65c62c4, size 0x38, virtual true, abstract: false, final false
  inline void WriteStartElement(::StringW prefix, ::StringW localName, ::StringW ns);

  /// @brief Method WriteStartElement, addr 0x65bab38, size 0x60, virtual false, abstract: false, final false
  inline void WriteStartElement(::StringW prefix, ::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* namespaceUri);

  /// @brief Method WriteStartElementPrimitive, addr 0x65ba6b4, size 0x58, virtual false, abstract: false, final false
  inline void WriteStartElementPrimitive(::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* namespaceUri);

  /// @brief Method WriteString, addr 0x65ba550, size 0x20, virtual false, abstract: false, final false
  inline void WriteString(::StringW value);

  /// @brief Method WriteTimeSpan, addr 0x65c6b4c, size 0xb0, virtual false, abstract: false, final false
  inline void WriteTimeSpan(::System::TimeSpan value);

  /// @brief Method WriteTimeSpan, addr 0x65c7340, size 0x48, virtual false, abstract: false, final false
  inline void WriteTimeSpan(::System::TimeSpan value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteUnsignedByte, addr 0x65c6ff4, size 0x24, virtual true, abstract: false, final false
  inline void WriteUnsignedByte(uint8_t value);

  /// @brief Method WriteUnsignedByte, addr 0x65c7018, size 0x54, virtual false, abstract: false, final false
  inline void WriteUnsignedByte(uint8_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteUnsignedInt, addr 0x65c70e4, size 0x24, virtual true, abstract: false, final false
  inline void WriteUnsignedInt(uint32_t value);

  /// @brief Method WriteUnsignedInt, addr 0x65c7108, size 0x54, virtual false, abstract: false, final false
  inline void WriteUnsignedInt(uint32_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteUnsignedLong, addr 0x65c715c, size 0xa0, virtual true, abstract: false, final false
  inline void WriteUnsignedLong(uint64_t value);

  /// @brief Method WriteUnsignedLong, addr 0x65c71fc, size 0x54, virtual false, abstract: false, final false
  inline void WriteUnsignedLong(uint64_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteUnsignedShort, addr 0x65c7250, size 0x24, virtual true, abstract: false, final false
  inline void WriteUnsignedShort(uint16_t value);

  /// @brief Method WriteUnsignedShort, addr 0x65c7274, size 0x54, virtual false, abstract: false, final false
  inline void WriteUnsignedShort(uint16_t value, ::System::Xml::XmlDictionaryString* name, ::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteUri, addr 0x65ba858, size 0x44, virtual false, abstract: false, final false
  inline void WriteUri(::System::Uri* value);

  /// @brief Method WriteXmlnsAttribute, addr 0x65c5e64, size 0x238, virtual false, abstract: false, final false
  inline void WriteXmlnsAttribute(::StringW ns);

  /// @brief Method WriteXmlnsAttribute, addr 0x65c5e20, size 0x44, virtual false, abstract: false, final false
  inline void WriteXmlnsAttribute(::System::Xml::XmlDictionaryString* ns);

  /// @brief Method WriteXmlnsAttribute, addr 0x65bacf8, size 0xd8, virtual false, abstract: false, final false
  inline void WriteXmlnsAttribute(::StringW prefix, ::System::Xml::XmlDictionaryString* ns);

  constexpr int32_t const& __cordl_internal_get_depth() const;

  constexpr int32_t& __cordl_internal_get_depth();

  constexpr ::System::Xml::XmlDictionaryWriter* const& __cordl_internal_get_dictionaryWriter() const;

  constexpr ::System::Xml::XmlDictionaryWriter*& __cordl_internal_get_dictionaryWriter();

  constexpr int32_t const& __cordl_internal_get_prefixes() const;

  constexpr int32_t& __cordl_internal_get_prefixes();

  constexpr ::System::Xml::XmlWriter* const& __cordl_internal_get_writer() const;

  constexpr ::System::Xml::XmlWriter*& __cordl_internal_get_writer();

  constexpr void __cordl_internal_set_depth(int32_t value);

  constexpr void __cordl_internal_set_dictionaryWriter(::System::Xml::XmlDictionaryWriter* value);

  constexpr void __cordl_internal_set_prefixes(int32_t value);

  constexpr void __cordl_internal_set_writer(::System::Xml::XmlWriter* value);

  /// @brief Method .ctor, addr 0x65c5cc0, size 0xb8, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlWriter* writer);

  /// @brief Method get_WriteState, addr 0x65c62fc, size 0x20, virtual false, abstract: false, final false
  inline ::System::Xml::WriteState get_WriteState();

  /// @brief Method get_Writer, addr 0x65c5d78, size 0x8, virtual false, abstract: false, final false
  inline ::System::Xml::XmlWriter* get_Writer();

  /// @brief Method get_XmlLang, addr 0x65c631c, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_XmlLang();

  /// @brief Method get_XmlSpace, addr 0x65c633c, size 0x20, virtual false, abstract: false, final false
  inline ::System::Xml::XmlSpace get_XmlSpace();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlWriterDelegator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlWriterDelegator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlWriterDelegator(XmlWriterDelegator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlWriterDelegator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlWriterDelegator(XmlWriterDelegator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16566 };

  /// @brief Field writer, offset: 0x10, size: 0x8, def value: None
  ::System::Xml::XmlWriter* ___writer;

  /// @brief Field dictionaryWriter, offset: 0x18, size: 0x8, def value: None
  ::System::Xml::XmlDictionaryWriter* ___dictionaryWriter;

  /// @brief Field depth, offset: 0x20, size: 0x4, def value: None
  int32_t ___depth;

  /// @brief Field prefixes, offset: 0x24, size: 0x4, def value: None
  int32_t ___prefixes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Serialization::XmlWriterDelegator, ___writer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::XmlWriterDelegator, ___dictionaryWriter) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::XmlWriterDelegator, ___depth) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::XmlWriterDelegator, ___prefixes) == 0x24, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Serialization::XmlWriterDelegator) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
