#pragma once
// IWYU pragma private; include "System/Xml/Serialization/XmlMemberMapping.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(XmlMemberMapping)
// Forward declare root types
namespace System::Xml::Serialization {
class XmlMemberMapping;
}
// Write type traits
MARK_REF_T(::System::Xml::Serialization::XmlMemberMapping*);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::XmlMemberMapping*, "System.Xml.Serialization", "XmlMemberMapping");
// Dependencies System.Object
namespace System::Xml::Serialization {
// Is value type: false
// CS Name: System.Xml.Serialization.XmlMemberMapping
class CORDL_TYPE XmlMemberMapping : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlMemberMapping();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlMemberMapping", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlMemberMapping(XmlMemberMapping&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlMemberMapping", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlMemberMapping(XmlMemberMapping const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11485 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Serialization::XmlMemberMapping) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
