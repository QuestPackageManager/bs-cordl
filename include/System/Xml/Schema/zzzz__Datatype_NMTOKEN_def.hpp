#pragma once
// IWYU pragma private; include "System/Xml/Schema/Datatype_NMTOKEN.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__Datatype_token_def.hpp"
CORDL_MODULE_EXPORT(Datatype_NMTOKEN)
namespace System::Xml::Schema {
struct XmlTypeCode;
}
namespace System::Xml {
struct XmlTokenizedType;
}
// Forward declare root types
namespace System::Xml::Schema {
class Datatype_NMTOKEN;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::Datatype_NMTOKEN*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Datatype_NMTOKEN*, "System.Xml.Schema", "Datatype_NMTOKEN");
// Dependencies System.Xml.Schema.Datatype_token
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.Datatype_NMTOKEN
class CORDL_TYPE Datatype_NMTOKEN : public ::System::Xml::Schema::Datatype_token {
public:
  // Declarations
  __declspec(property(get = get_TokenizedType)) ::System::Xml::XmlTokenizedType TokenizedType;

  __declspec(property(get = get_TypeCode)) ::System::Xml::Schema::XmlTypeCode TypeCode;

  static inline ::System::Xml::Schema::Datatype_NMTOKEN* New_ctor();

  /// @brief Method .ctor, addr 0x660c2b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_TokenizedType, addr 0x6613c98, size 0x8, virtual true, abstract: false, final false
  inline ::System::Xml::XmlTokenizedType get_TokenizedType();

  /// @brief Method get_TypeCode, addr 0x6613c90, size 0x8, virtual true, abstract: false, final false
  inline ::System::Xml::Schema::XmlTypeCode get_TypeCode();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Datatype_NMTOKEN();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Datatype_NMTOKEN", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Datatype_NMTOKEN(Datatype_NMTOKEN&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Datatype_NMTOKEN", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Datatype_NMTOKEN(Datatype_NMTOKEN const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11619 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::Datatype_NMTOKEN) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
