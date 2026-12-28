#pragma once
// IWYU pragma private; include "System/Xml/Serialization/XmlChoiceIdentifierAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XmlChoiceIdentifierAttribute)
namespace System::Text {
class StringBuilder;
}
// Forward declare root types
namespace System::Xml::Serialization {
class XmlChoiceIdentifierAttribute;
}
// Write type traits
MARK_REF_T(::System::Xml::Serialization::XmlChoiceIdentifierAttribute*);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::XmlChoiceIdentifierAttribute*, "System.Xml.Serialization", "XmlChoiceIdentifierAttribute");
// [AttributeUsage((System.AttributeTargets)10624, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Xml::Serialization {
// Is value type: false
// CS Name: System.Xml.Serialization.XmlChoiceIdentifierAttribute
class CORDL_TYPE XmlChoiceIdentifierAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_MemberName)) ::StringW MemberName;

  /// @brief Field memberName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_memberName, put = __cordl_internal_set_memberName)) ::StringW memberName;

  /// @brief Method AddKeyHash, addr 0x67401b4, size 0x84, virtual false, abstract: false, final false
  inline void AddKeyHash(::System::Text::StringBuilder* sb);

  constexpr ::StringW const& __cordl_internal_get_memberName() const;

  constexpr ::StringW& __cordl_internal_get_memberName();

  constexpr void __cordl_internal_set_memberName(::StringW value);

  /// @brief Method get_MemberName, addr 0x6740194, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_MemberName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlChoiceIdentifierAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlChoiceIdentifierAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlChoiceIdentifierAttribute(XmlChoiceIdentifierAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlChoiceIdentifierAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlChoiceIdentifierAttribute(XmlChoiceIdentifierAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11475 };

  /// @brief Field memberName, offset: 0x10, size: 0x8, def value: None
  ::StringW ___memberName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Serialization::XmlChoiceIdentifierAttribute, ___memberName) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Serialization::XmlChoiceIdentifierAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
