#pragma once
// IWYU pragma private; include "System/Xml/Schema/Datatype_doubleXdr.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__Datatype_double_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Datatype_doubleXdr)
namespace System::Xml {
class IXmlNamespaceResolver;
}
namespace System::Xml {
class XmlNameTable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
class Datatype_doubleXdr;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::Datatype_doubleXdr*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Datatype_doubleXdr*, "System.Xml.Schema", "Datatype_doubleXdr");
// Dependencies System.Xml.Schema.Datatype_double
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.Datatype_doubleXdr
class CORDL_TYPE Datatype_doubleXdr : public ::System::Xml::Schema::Datatype_double {
public:
  // Declarations
  static inline ::System::Xml::Schema::Datatype_doubleXdr* New_ctor();

  /// @brief Method ParseValue, addr 0x6616770, size 0x1e0, virtual true, abstract: false, final false
  inline ::System::Object* ParseValue(::StringW s, ::System::Xml::XmlNameTable* nameTable, ::System::Xml::IXmlNamespaceResolver* nsmgr);

  /// @brief Method .ctor, addr 0x660bd80, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Datatype_doubleXdr();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Datatype_doubleXdr", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Datatype_doubleXdr(Datatype_doubleXdr&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Datatype_doubleXdr", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Datatype_doubleXdr(Datatype_doubleXdr const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11639 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::Datatype_doubleXdr) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
