#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaSimpleType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__XmlSchemaType_def.hpp"
CORDL_MODULE_EXPORT(XmlSchemaSimpleType)
namespace System::Xml::Schema {
class XmlSchemaObject;
}
namespace System::Xml::Schema {
class XmlSchemaSimpleTypeContent;
}
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaSimpleType;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaSimpleType*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaSimpleType*, "System.Xml.Schema", "XmlSchemaSimpleType");
// Dependencies System.Xml.Schema.XmlSchemaType
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaSimpleType
class CORDL_TYPE XmlSchemaSimpleType : public ::System::Xml::Schema::XmlSchemaType {
public:
  // Declarations
  /// [XmlElement("restriction", typeof(System.Xml.Schema.XmlSchemaSimpleTypeRestriction))]
  /// [XmlElement("list", typeof(System.Xml.Schema.XmlSchemaSimpleTypeList))]
  /// @brief [XmlElement("union", typeof(System.Xml.Schema.XmlSchemaSimpleTypeUnion))]
  __declspec(property(get = get_Content, put = set_Content)) ::System::Xml::Schema::XmlSchemaSimpleTypeContent* Content;

  /// @brief Field content, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_content, put = __cordl_internal_set_content)) ::System::Xml::Schema::XmlSchemaSimpleTypeContent* content;

  /// @brief Method Clone, addr 0x6687ce0, size 0xf8, virtual true, abstract: false, final false
  inline ::System::Xml::Schema::XmlSchemaObject* Clone();

  static inline ::System::Xml::Schema::XmlSchemaSimpleType* New_ctor();

  constexpr ::System::Xml::Schema::XmlSchemaSimpleTypeContent* const& __cordl_internal_get_content() const;

  constexpr ::System::Xml::Schema::XmlSchemaSimpleTypeContent*& __cordl_internal_get_content();

  constexpr void __cordl_internal_set_content(::System::Xml::Schema::XmlSchemaSimpleTypeContent* value);

  /// @brief Method .ctor, addr 0x6687c5c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Content, addr 0x6687cd0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Xml::Schema::XmlSchemaSimpleTypeContent* get_Content();

  /// @brief Method set_Content, addr 0x6687cd8, size 0x8, virtual false, abstract: false, final false
  inline void set_Content(::System::Xml::Schema::XmlSchemaSimpleTypeContent* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaSimpleType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaSimpleType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaSimpleType(XmlSchemaSimpleType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaSimpleType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaSimpleType(XmlSchemaSimpleType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11784 };

  /// @brief Field content, offset: 0x98, size: 0x8, def value: None
  ::System::Xml::Schema::XmlSchemaSimpleTypeContent* ___content;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::XmlSchemaSimpleType, ___content) == 0x98, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::XmlSchemaSimpleType) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
