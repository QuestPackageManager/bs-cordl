#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaEnumerationFacet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__XmlSchemaFacet_def.hpp"
CORDL_MODULE_EXPORT(XmlSchemaEnumerationFacet)
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaEnumerationFacet;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaEnumerationFacet*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaEnumerationFacet*, "System.Xml.Schema", "XmlSchemaEnumerationFacet");
// Dependencies System.Xml.Schema.XmlSchemaFacet
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaEnumerationFacet
class CORDL_TYPE XmlSchemaEnumerationFacet : public ::System::Xml::Schema::XmlSchemaFacet {
public:
  // Declarations
  static inline ::System::Xml::Schema::XmlSchemaEnumerationFacet* New_ctor();

  /// @brief Method .ctor, addr 0x667d80c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaEnumerationFacet();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaEnumerationFacet", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaEnumerationFacet(XmlSchemaEnumerationFacet&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaEnumerationFacet", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaEnumerationFacet(XmlSchemaEnumerationFacet const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11745 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::XmlSchemaEnumerationFacet) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
