#pragma once
// IWYU pragma private; include "System/Xml/Schema/Datatype_token.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__Datatype_normalizedString_def.hpp"
CORDL_MODULE_EXPORT(Datatype_token)
namespace System::Xml::Schema {
struct XmlSchemaWhiteSpace;
}
namespace System::Xml::Schema {
struct XmlTypeCode;
}
// Forward declare root types
namespace System::Xml::Schema {
class Datatype_token;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::Datatype_token*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Datatype_token*, "System.Xml.Schema", "Datatype_token");
// Dependencies System.Xml.Schema.Datatype_normalizedString
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.Datatype_token
class CORDL_TYPE Datatype_token : public ::System::Xml::Schema::Datatype_normalizedString {
public:
  // Declarations
  __declspec(property(get = get_BuiltInWhitespaceFacet)) ::System::Xml::Schema::XmlSchemaWhiteSpace BuiltInWhitespaceFacet;

  __declspec(property(get = get_TypeCode)) ::System::Xml::Schema::XmlTypeCode TypeCode;

  static inline ::System::Xml::Schema::Datatype_token* New_ctor();

  /// @brief Method .ctor, addr 0x660c5bc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_BuiltInWhitespaceFacet, addr 0x6613c78, size 0x8, virtual true, abstract: false, final false
  inline ::System::Xml::Schema::XmlSchemaWhiteSpace get_BuiltInWhitespaceFacet();

  /// @brief Method get_TypeCode, addr 0x6613c70, size 0x8, virtual true, abstract: false, final false
  inline ::System::Xml::Schema::XmlTypeCode get_TypeCode();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Datatype_token();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Datatype_token", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Datatype_token(Datatype_token&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Datatype_token", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Datatype_token(Datatype_token const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11616 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::Datatype_token) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
