#pragma once
// IWYU pragma private; include "System/Configuration/IgnoreSection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Configuration/zzzz__ConfigurationSection_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(IgnoreSection)
namespace System::Configuration {
class ConfigurationElement;
}
namespace System::Configuration {
class ConfigurationPropertyCollection;
}
namespace System::Configuration {
struct ConfigurationSaveMode;
}
namespace System::Xml {
class XmlReader;
}
// Forward declare root types
namespace System::Configuration {
class IgnoreSection;
}
// Write type traits
MARK_REF_T(::System::Configuration::IgnoreSection*);
DEFINE_IL2CPP_CLASS(::System::Configuration::IgnoreSection*, "System.Configuration", "IgnoreSection");
// Dependencies System.Configuration.ConfigurationSection
namespace System::Configuration {
// Is value type: false
// CS Name: System.Configuration.IgnoreSection
class CORDL_TYPE IgnoreSection : public ::System::Configuration::ConfigurationSection {
public:
  // Declarations
  __declspec(property(get = get_Properties)) ::System::Configuration::ConfigurationPropertyCollection* Properties;

  /// @brief Method DeserializeSection, addr 0x6397e78, size 0x3c, virtual true, abstract: false, final false
  inline void DeserializeSection(::System::Xml::XmlReader* xmlReader);

  /// @brief Method IsModified, addr 0x6397eb4, size 0x3c, virtual true, abstract: false, final false
  inline bool IsModified();

  static inline ::System::Configuration::IgnoreSection* New_ctor();

  /// @brief Method Reset, addr 0x6397ef0, size 0x3c, virtual true, abstract: false, final false
  inline void Reset(::System::Configuration::ConfigurationElement* parentSection);

  /// @brief Method ResetModified, addr 0x6397f2c, size 0x3c, virtual true, abstract: false, final false
  inline void ResetModified();

  /// @brief Method SerializeSection, addr 0x6397f68, size 0x3c, virtual true, abstract: false, final false
  inline ::StringW SerializeSection(::System::Configuration::ConfigurationElement* parentSection, ::StringW name, ::System::Configuration::ConfigurationSaveMode saveMode);

  /// @brief Method .ctor, addr 0x6397e00, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Properties, addr 0x6397e3c, size 0x3c, virtual true, abstract: false, final false
  inline ::System::Configuration::ConfigurationPropertyCollection* get_Properties();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoreSection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoreSection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoreSection(IgnoreSection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoreSection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoreSection(IgnoreSection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24522 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Configuration::IgnoreSection) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Configuration
