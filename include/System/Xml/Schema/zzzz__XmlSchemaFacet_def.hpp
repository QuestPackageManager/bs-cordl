#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaFacet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__FacetType_def.hpp"
#include "System/Xml/Schema/zzzz__XmlSchemaAnnotated_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XmlSchemaFacet)
namespace System::Xml::Schema {
struct FacetType;
}
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaFacet;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaFacet*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaFacet*, "System.Xml.Schema", "XmlSchemaFacet");
// Dependencies System.Xml.Schema.FacetType, System.Xml.Schema.XmlSchemaAnnotated
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaFacet
class CORDL_TYPE XmlSchemaFacet : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
  // Declarations
  __declspec(property(get = get_FacetType, put = set_FacetType)) ::System::Xml::Schema::FacetType FacetType;

  /// [XmlAttribute("fixed")]
  /// @brief [DefaultValue(false)]
  __declspec(property(get = get_IsFixed, put = set_IsFixed)) bool IsFixed;

  /// @brief [XmlAttribute("value")]
  __declspec(property(get = get_Value, put = set_Value)) ::StringW Value;

  /// @brief Field facetType, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get_facetType, put = __cordl_internal_set_facetType)) ::System::Xml::Schema::FacetType facetType;

  /// @brief Field isFixed, offset 0x58, size 0x1
  __declspec(property(get = __cordl_internal_get_isFixed, put = __cordl_internal_set_isFixed)) bool isFixed;

  /// @brief Field value, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_value, put = __cordl_internal_set_value)) ::StringW value;

  static inline ::System::Xml::Schema::XmlSchemaFacet* New_ctor();

  constexpr ::System::Xml::Schema::FacetType const& __cordl_internal_get_facetType() const;

  constexpr ::System::Xml::Schema::FacetType& __cordl_internal_get_facetType();

  constexpr bool const& __cordl_internal_get_isFixed() const;

  constexpr bool& __cordl_internal_get_isFixed();

  constexpr ::StringW const& __cordl_internal_get_value() const;

  constexpr ::StringW& __cordl_internal_get_value();

  constexpr void __cordl_internal_set_facetType(::System::Xml::Schema::FacetType value);

  constexpr void __cordl_internal_set_isFixed(bool value);

  constexpr void __cordl_internal_set_value(::StringW value);

  /// @brief Method .ctor, addr 0x667d7d4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_FacetType, addr 0x667d7c4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Xml::Schema::FacetType get_FacetType();

  /// @brief Method get_IsFixed, addr 0x667d6f8, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsFixed();

  /// @brief Method get_Value, addr 0x667d6e8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Value();

  /// @brief Method set_FacetType, addr 0x667d7cc, size 0x8, virtual false, abstract: false, final false
  inline void set_FacetType(::System::Xml::Schema::FacetType value);

  /// @brief Method set_IsFixed, addr 0x667d700, size 0xc4, virtual true, abstract: false, final false
  inline void set_IsFixed(bool value);

  /// @brief Method set_Value, addr 0x667d6f0, size 0x8, virtual false, abstract: false, final false
  inline void set_Value(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaFacet();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaFacet", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaFacet(XmlSchemaFacet&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaFacet", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaFacet(XmlSchemaFacet const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11739 };

  /// @brief Field value, offset: 0x50, size: 0x8, def value: None
  ::StringW ___value;

  /// @brief Field isFixed, offset: 0x58, size: 0x1, def value: None
  bool ___isFixed;

  /// @brief Field facetType, offset: 0x5c, size: 0x4, def value: None
  ::System::Xml::Schema::FacetType ___facetType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::XmlSchemaFacet, ___value) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XmlSchemaFacet, ___isFixed) == 0x58, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XmlSchemaFacet, ___facetType) == 0x5c, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::XmlSchemaFacet) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
