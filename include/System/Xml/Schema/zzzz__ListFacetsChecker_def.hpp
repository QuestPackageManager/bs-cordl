#pragma once
// IWYU pragma private; include "System/Xml/Schema/ListFacetsChecker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__FacetsChecker_def.hpp"
CORDL_MODULE_EXPORT(ListFacetsChecker)
namespace System::Collections {
class ArrayList;
}
namespace System::Xml::Schema {
class XmlSchemaDatatype;
}
namespace System {
class Exception;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
class ListFacetsChecker;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::ListFacetsChecker*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::ListFacetsChecker*, "System.Xml.Schema", "ListFacetsChecker");
// Dependencies System.Xml.Schema.FacetsChecker
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.ListFacetsChecker
class CORDL_TYPE ListFacetsChecker : public ::System::Xml::Schema::FacetsChecker {
public:
  // Declarations
  /// @brief Method CheckValueFacets, addr 0x6620b04, size 0x238, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::System::Object* value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method MatchEnumeration, addr 0x6620d3c, size 0xc0, virtual true, abstract: false, final false
  inline bool MatchEnumeration(::System::Object* value, ::System::Collections::ArrayList* enumeration, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  static inline ::System::Xml::Schema::ListFacetsChecker* New_ctor();

  /// @brief Method .ctor, addr 0x6620dfc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ListFacetsChecker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ListFacetsChecker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ListFacetsChecker(ListFacetsChecker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ListFacetsChecker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ListFacetsChecker(ListFacetsChecker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11659 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::ListFacetsChecker) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
