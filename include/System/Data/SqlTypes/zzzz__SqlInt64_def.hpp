#pragma once
// IWYU pragma private; include "System/Data/SqlTypes/SqlInt64.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SqlInt64)
namespace System::Data::SqlTypes {
class INullable;
}
namespace System::Data::SqlTypes {
struct SqlBoolean;
}
namespace System::Data::SqlTypes {
struct SqlByte;
}
namespace System::Data::SqlTypes {
struct SqlDecimal;
}
namespace System::Data::SqlTypes {
struct SqlDouble;
}
namespace System::Data::SqlTypes {
struct SqlInt16;
}
namespace System::Data::SqlTypes {
struct SqlInt32;
}
namespace System::Xml::Schema {
class XmlSchemaSet;
}
namespace System::Xml::Schema {
class XmlSchema;
}
namespace System::Xml::Serialization {
class IXmlSerializable;
}
namespace System::Xml {
class XmlQualifiedName;
}
namespace System::Xml {
class XmlReader;
}
namespace System::Xml {
class XmlWriter;
}
namespace System {
class IComparable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data::SqlTypes {
struct SqlInt64;
}
// Write type traits
MARK_VAL_T(::System::Data::SqlTypes::SqlInt64);
DEFINE_IL2CPP_CLASS(::System::Data::SqlTypes::SqlInt64, "System.Data.SqlTypes", "SqlInt64");
// [XmlSchemaProvider("GetXsdType")]
// Dependencies
namespace System::Data::SqlTypes {
// Is value type: true
// CS Name: System.Data.SqlTypes.SqlInt64
struct CORDL_TYPE SqlInt64 {
public:
  // Declarations
  __declspec(property(get = get_IsNull)) bool IsNull;

  /// @brief Field MaxValue, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_MaxValue, put = setStaticF_MaxValue)) ::System::Data::SqlTypes::SqlInt64 MaxValue;

  /// @brief Field MinValue, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_MinValue, put = setStaticF_MinValue)) ::System::Data::SqlTypes::SqlInt64 MinValue;

  /// @brief Field Null, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_Null, put = setStaticF_Null)) ::System::Data::SqlTypes::SqlInt64 Null;

  __declspec(property(get = get_Value)) int64_t Value;

  /// @brief Field Zero, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_Zero, put = setStaticF_Zero)) ::System::Data::SqlTypes::SqlInt64 Zero;

  /// @brief Field s_lHighIntMask, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_lHighIntMask, put = setStaticF_s_lHighIntMask)) int64_t s_lHighIntMask;

  /// @brief Field s_lLowIntMask, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_lLowIntMask, put = setStaticF_s_lLowIntMask)) int64_t s_lLowIntMask;

  /// @brief Convert operator to "::System::Data::SqlTypes::INullable"
  constexpr operator ::System::Data::SqlTypes::INullable*();

  /// @brief Convert operator to "::System::IComparable"
  constexpr operator ::System::IComparable*();

  /// @brief Convert operator to "::System::Xml::Serialization::IXmlSerializable"
  constexpr operator ::System::Xml::Serialization::IXmlSerializable*();

  /// @brief Method CompareTo, addr 0x64d6ca0, size 0x178, virtual false, abstract: false, final false
  inline int32_t CompareTo(::System::Data::SqlTypes::SqlInt64 value);

  /// @brief Method CompareTo, addr 0x64d6b9c, size 0x104, virtual true, abstract: false, final true
  inline int32_t CompareTo(::System::Object* value);

  /// @brief Method Equals, addr 0x64d6e18, size 0x13c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* value);

  /// @brief Method GetHashCode, addr 0x64d6f54, size 0x84, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetXsdType, addr 0x64d72a8, size 0x90, virtual false, abstract: false, final false
  static inline ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* schemaSet);

  /// @brief Method GreaterThan, addr 0x64d6910, size 0x80, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlBoolean GreaterThan(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method LessThan, addr 0x64d6890, size 0x80, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlBoolean LessThan(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method SameSignLong, addr 0x64d60cc, size 0x10, virtual false, abstract: false, final false
  static inline bool SameSignLong(int64_t x, int64_t y);

  /// @brief Method System.Xml.Serialization.IXmlSerializable.GetSchema, addr 0x64d6fd8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema();

  /// @brief Method System.Xml.Serialization.IXmlSerializable.ReadXml, addr 0x64d6fe0, size 0x13c, virtual true, abstract: false, final true
  inline void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* reader);

  /// @brief Method System.Xml.Serialization.IXmlSerializable.WriteXml, addr 0x64d711c, size 0x18c, virtual true, abstract: false, final true
  inline void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* writer);

  /// @brief Method ToSqlByte, addr 0x64d6990, size 0x60, virtual false, abstract: false, final false
  inline ::System::Data::SqlTypes::SqlByte ToSqlByte();

  /// @brief Method ToSqlDecimal, addr 0x64d6b10, size 0x8c, virtual false, abstract: false, final false
  inline ::System::Data::SqlTypes::SqlDecimal ToSqlDecimal();

  /// @brief Method ToSqlDouble, addr 0x64d69f0, size 0x60, virtual false, abstract: false, final false
  inline ::System::Data::SqlTypes::SqlDouble ToSqlDouble();

  /// @brief Method ToSqlInt16, addr 0x64d6a50, size 0x60, virtual false, abstract: false, final false
  inline ::System::Data::SqlTypes::SqlInt16 ToSqlInt16();

  /// @brief Method ToSqlInt32, addr 0x64d6ab0, size 0x60, virtual false, abstract: false, final false
  inline ::System::Data::SqlTypes::SqlInt32 ToSqlInt32();

  /// @brief Method ToString, addr 0x64d5e5c, size 0xa4, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x64d5e34, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(bool fNull);

  /// @brief Method .ctor, addr 0x64d5e40, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(int64_t value);

  static inline ::System::Data::SqlTypes::SqlInt64 getStaticF_MaxValue();

  static inline ::System::Data::SqlTypes::SqlInt64 getStaticF_MinValue();

  static inline ::System::Data::SqlTypes::SqlInt64 getStaticF_Null();

  static inline ::System::Data::SqlTypes::SqlInt64 getStaticF_Zero();

  static inline int64_t getStaticF_s_lHighIntMask();

  static inline int64_t getStaticF_s_lLowIntMask();

  /// @brief Method get_IsNull, addr 0x64c69d8, size 0x10, virtual true, abstract: false, final true
  inline bool get_IsNull();

  /// @brief Method get_Value, addr 0x64c69e8, size 0x44, virtual false, abstract: false, final false
  inline int64_t get_Value();

  /// @brief Convert to "::System::Data::SqlTypes::INullable"
  constexpr ::System::Data::SqlTypes::INullable* i___System__Data__SqlTypes__INullable();

  /// @brief Convert to "::System::IComparable"
  constexpr ::System::IComparable* i___System__IComparable();

  /// @brief Convert to "::System::Xml::Serialization::IXmlSerializable"
  constexpr ::System::Xml::Serialization::IXmlSerializable* i___System__Xml__Serialization__IXmlSerializable();

  /// @brief Method op_Addition, addr 0x64d5f90, size 0x13c, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Addition(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Division, addr 0x64d6388, size 0x144, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Division(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Equality, addr 0x64d6614, size 0xd4, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlBoolean op_Equality(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Explicit, addr 0x64cfd84, size 0x1c4, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Explicit___System__Data__SqlTypes__SqlInt64(::System::Data::SqlTypes::SqlDecimal x);

  /// @brief Method op_GreaterThan, addr 0x64d67bc, size 0xd4, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlBoolean op_GreaterThan(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Implicit, addr 0x64c6eec, size 0xc4, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Implicit___System__Data__SqlTypes__SqlInt64(::System::Data::SqlTypes::SqlByte x);

  /// @brief Method op_Implicit, addr 0x64d3f7c, size 0xc0, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Implicit___System__Data__SqlTypes__SqlInt64(::System::Data::SqlTypes::SqlInt16 x);

  /// @brief Method op_Implicit, addr 0x64d558c, size 0xc0, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Implicit___System__Data__SqlTypes__SqlInt64(::System::Data::SqlTypes::SqlInt32 x);

  /// @brief Method op_Implicit, addr 0x64d5e50, size 0xc, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Implicit___System__Data__SqlTypes__SqlInt64(int64_t x);

  /// @brief Method op_LessThan, addr 0x64d66e8, size 0xd4, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlBoolean op_LessThan(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Modulus, addr 0x64d64cc, size 0x148, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Modulus(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Multiply, addr 0x64d6218, size 0x170, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Multiply(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_Subtraction, addr 0x64d60dc, size 0x13c, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_Subtraction(::System::Data::SqlTypes::SqlInt64 x, ::System::Data::SqlTypes::SqlInt64 y);

  /// @brief Method op_UnaryNegation, addr 0x64d5f00, size 0x90, virtual false, abstract: false, final false
  static inline ::System::Data::SqlTypes::SqlInt64 op_UnaryNegation(::System::Data::SqlTypes::SqlInt64 x);

  static inline void setStaticF_MaxValue(::System::Data::SqlTypes::SqlInt64 value);

  static inline void setStaticF_MinValue(::System::Data::SqlTypes::SqlInt64 value);

  static inline void setStaticF_Null(::System::Data::SqlTypes::SqlInt64 value);

  static inline void setStaticF_Zero(::System::Data::SqlTypes::SqlInt64 value);

  static inline void setStaticF_s_lHighIntMask(int64_t value);

  static inline void setStaticF_s_lLowIntMask(int64_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SqlInt64();

  // Ctor Parameters [CppParam { name: "m_fNotNull", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_value", ty: "int64_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr SqlInt64(bool m_fNotNull, int64_t m_value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14142 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_fNotNull, offset: 0x0, size: 0x1, def value: None
  bool m_fNotNull;

  /// @brief Field m_value, offset: 0x8, size: 0x8, def value: None
  int64_t m_value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::SqlTypes::SqlInt64, m_fNotNull) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Data::SqlTypes::SqlInt64, m_value) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Data::SqlTypes::SqlInt64) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data::SqlTypes
