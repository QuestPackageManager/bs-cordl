#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaMinExclusiveFacet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__XmlSchemaFacet_def.hpp"
CORDL_MODULE_EXPORT(XmlSchemaMinExclusiveFacet)
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaMinExclusiveFacet;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaMinExclusiveFacet*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaMinExclusiveFacet*, "System.Xml.Schema", "XmlSchemaMinExclusiveFacet");
// Dependencies System.Xml.Schema.XmlSchemaFacet
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaMinExclusiveFacet
class CORDL_TYPE XmlSchemaMinExclusiveFacet : public ::System::Xml::Schema::XmlSchemaFacet {
public:
  // Declarations
  static inline ::System::Xml::Schema::XmlSchemaMinExclusiveFacet* New_ctor();

  /// @brief Method .ctor, addr 0x667d818, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaMinExclusiveFacet();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaMinExclusiveFacet", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaMinExclusiveFacet(XmlSchemaMinExclusiveFacet&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaMinExclusiveFacet", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaMinExclusiveFacet(XmlSchemaMinExclusiveFacet const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11746 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::XmlSchemaMinExclusiveFacet) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
