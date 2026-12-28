#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaAppInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__XmlSchemaObject_def.hpp"
#include "System/Xml/zzzz__XmlNode_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XmlSchemaAppInfo)
namespace System::Xml {
class XmlNode;
}
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaAppInfo;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaAppInfo*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaAppInfo*, "System.Xml.Schema", "XmlSchemaAppInfo");
// Dependencies System.Xml.Schema.XmlSchemaObject, System.Xml.XmlNode
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaAppInfo
class CORDL_TYPE XmlSchemaAppInfo : public ::System::Xml::Schema::XmlSchemaObject {
public:
  // Declarations
  /// [XmlText]
  /// @brief [XmlAnyElement]
  __declspec(property(get = get_Markup, put = set_Markup)) ::ArrayW<::System::Xml::XmlNode*> Markup;

  /// @brief [XmlAttribute("source", DataType = "anyURI")]
  __declspec(property(put = set_Source)) ::StringW Source;

  /// @brief Field markup, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_markup, put = __cordl_internal_set_markup)) ::ArrayW<::System::Xml::XmlNode*> markup;

  /// @brief Field source, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_source, put = __cordl_internal_set_source)) ::StringW source;

  static inline ::System::Xml::Schema::XmlSchemaAppInfo* New_ctor();

  constexpr ::ArrayW<::System::Xml::XmlNode*> const& __cordl_internal_get_markup() const;

  constexpr ::ArrayW<::System::Xml::XmlNode*>& __cordl_internal_get_markup();

  constexpr ::StringW const& __cordl_internal_get_source() const;

  constexpr ::StringW& __cordl_internal_get_source();

  constexpr void __cordl_internal_set_markup(::ArrayW<::System::Xml::XmlNode*> value);

  constexpr void __cordl_internal_set_source(::StringW value);

  /// @brief Method .ctor, addr 0x6678a20, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Markup, addr 0x6678a10, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::System::Xml::XmlNode*> get_Markup();

  /// @brief Method set_Markup, addr 0x6678a18, size 0x8, virtual false, abstract: false, final false
  inline void set_Markup(::ArrayW<::System::Xml::XmlNode*> value);

  /// @brief Method set_Source, addr 0x6678a08, size 0x8, virtual false, abstract: false, final false
  inline void set_Source(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaAppInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaAppInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaAppInfo(XmlSchemaAppInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaAppInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaAppInfo(XmlSchemaAppInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11715 };

  /// @brief Field source, offset: 0x38, size: 0x8, def value: None
  ::StringW ___source;

  /// @brief Field markup, offset: 0x40, size: 0x8, def value: None
  ::ArrayW<::System::Xml::XmlNode*> ___markup;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::XmlSchemaAppInfo, ___source) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XmlSchemaAppInfo, ___markup) == 0x40, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::XmlSchemaAppInfo) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
