#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaMinInclusiveFacet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__XmlSchemaFacet_def.hpp"
CORDL_MODULE_EXPORT(XmlSchemaMinInclusiveFacet)
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaMinInclusiveFacet;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaMinInclusiveFacet*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaMinInclusiveFacet*, "System.Xml.Schema", "XmlSchemaMinInclusiveFacet");
// Dependencies System.Xml.Schema.XmlSchemaFacet
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaMinInclusiveFacet
class CORDL_TYPE XmlSchemaMinInclusiveFacet : public ::System::Xml::Schema::XmlSchemaFacet {
public:
  // Declarations
  static inline ::System::Xml::Schema::XmlSchemaMinInclusiveFacet* New_ctor();

  /// @brief Method .ctor, addr 0x667d824, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaMinInclusiveFacet();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaMinInclusiveFacet", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaMinInclusiveFacet(XmlSchemaMinInclusiveFacet&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaMinInclusiveFacet", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaMinInclusiveFacet(XmlSchemaMinInclusiveFacet const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11747 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::XmlSchemaMinInclusiveFacet) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
