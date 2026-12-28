#pragma once
// IWYU pragma private; include "System/Xml/XmlConfiguration/XmlReaderSection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(XmlReaderSection)
namespace System::Xml {
class XmlResolver;
}
// Forward declare root types
namespace System::Xml::XmlConfiguration {
class XmlReaderSection;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlConfiguration::XmlReaderSection*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlConfiguration::XmlReaderSection*, "System.Xml.XmlConfiguration", "XmlReaderSection");
// [EditorBrowsable((System.ComponentModel.EditorBrowsableState)1)]
// Dependencies System.Object
namespace System::Xml::XmlConfiguration {
// Is value type: false
// CS Name: System.Xml.XmlConfiguration.XmlReaderSection
class CORDL_TYPE XmlReaderSection : public ::System::Object {
public:
  // Declarations
  /// @brief Method CreateDefaultResolver, addr 0x6762b98, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Xml::XmlResolver* CreateDefaultResolver();

  /// @brief Method get_CollapseWhiteSpaceIntoEmptyString, addr 0x6762bdc, size 0x8, virtual false, abstract: false, final false
  static inline bool get_CollapseWhiteSpaceIntoEmptyString();

  /// @brief Method get_ProhibitDefaultUrlResolver, addr 0x6762b90, size 0x8, virtual false, abstract: false, final false
  static inline bool get_ProhibitDefaultUrlResolver();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlReaderSection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlReaderSection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlReaderSection(XmlReaderSection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlReaderSection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlReaderSection(XmlReaderSection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11533 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::XmlConfiguration::XmlReaderSection) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::XmlConfiguration
