#pragma once
// IWYU pragma private; include "System/Xml/Serialization/XmlNamespaceDeclarationsAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(XmlNamespaceDeclarationsAttribute)
// Forward declare root types
namespace System::Xml::Serialization {
class XmlNamespaceDeclarationsAttribute;
}
// Write type traits
MARK_REF_T(::System::Xml::Serialization::XmlNamespaceDeclarationsAttribute*);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::XmlNamespaceDeclarationsAttribute*, "System.Xml.Serialization", "XmlNamespaceDeclarationsAttribute");
// [AttributeUsage((System.AttributeTargets)10624)]
// Dependencies System.Attribute
namespace System::Xml::Serialization {
// Is value type: false
// CS Name: System.Xml.Serialization.XmlNamespaceDeclarationsAttribute
class CORDL_TYPE XmlNamespaceDeclarationsAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::Xml::Serialization::XmlNamespaceDeclarationsAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x674296c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlNamespaceDeclarationsAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlNamespaceDeclarationsAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlNamespaceDeclarationsAttribute(XmlNamespaceDeclarationsAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlNamespaceDeclarationsAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlNamespaceDeclarationsAttribute(XmlNamespaceDeclarationsAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11487 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Serialization::XmlNamespaceDeclarationsAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
