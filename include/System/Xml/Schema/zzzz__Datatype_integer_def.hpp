#pragma once
// IWYU pragma private; include "System/Xml/Schema/Datatype_integer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__Datatype_decimal_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Datatype_integer)
namespace System::Xml::Schema {
struct XmlTypeCode;
}
namespace System::Xml {
class IXmlNamespaceResolver;
}
namespace System::Xml {
class XmlNameTable;
}
namespace System {
class Exception;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
class Datatype_integer;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::Datatype_integer*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Datatype_integer*, "System.Xml.Schema", "Datatype_integer");
// Dependencies System.Xml.Schema.Datatype_decimal
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.Datatype_integer
class CORDL_TYPE Datatype_integer : public ::System::Xml::Schema::Datatype_decimal {
public:
  // Declarations
  __declspec(property(get = get_TypeCode)) ::System::Xml::Schema::XmlTypeCode TypeCode;

  static inline ::System::Xml::Schema::Datatype_integer* New_ctor();

  /// @brief Method TryParseValue, addr 0x6614438, size 0x158, virtual true, abstract: false, final false
  inline ::System::Exception* TryParseValue(::StringW s, ::System::Xml::XmlNameTable* nameTable, ::System::Xml::IXmlNamespaceResolver* nsmgr, ::by_ref<::System::Object*> typedValue);

  /// @brief Method .ctor, addr 0x660c148, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_TypeCode, addr 0x6614430, size 0x8, virtual true, abstract: false, final false
  inline ::System::Xml::Schema::XmlTypeCode get_TypeCode();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Datatype_integer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Datatype_integer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Datatype_integer(Datatype_integer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Datatype_integer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Datatype_integer(Datatype_integer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11626 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::Datatype_integer) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
