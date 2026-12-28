#pragma once
// IWYU pragma private; include "System/Configuration/ConfigurationElement.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ConfigurationElement)
namespace System::Configuration {
class ConfigurationPropertyCollection;
}
// Forward declare root types
namespace System::Configuration {
class ConfigurationElement;
}
// Write type traits
MARK_REF_T(::System::Configuration::ConfigurationElement*);
DEFINE_IL2CPP_CLASS(::System::Configuration::ConfigurationElement*, "System.Configuration", "ConfigurationElement");
// [DefaultMember("Item")]
// Dependencies System.Object
namespace System::Configuration {
// Is value type: false
// CS Name: System.Configuration.ConfigurationElement
class CORDL_TYPE ConfigurationElement : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Properties)) ::System::Configuration::ConfigurationPropertyCollection* Properties;

  /// @brief Method IsModified, addr 0x6397c58, size 0x3c, virtual true, abstract: false, final false
  inline bool IsModified();

  /// @brief Method Reset, addr 0x6397c94, size 0x3c, virtual true, abstract: false, final false
  inline void Reset(::System::Configuration::ConfigurationElement* parentElement);

  /// @brief Method ResetModified, addr 0x6397cd0, size 0x3c, virtual true, abstract: false, final false
  inline void ResetModified();

  /// @brief Method get_Properties, addr 0x6397c1c, size 0x3c, virtual true, abstract: false, final false
  inline ::System::Configuration::ConfigurationPropertyCollection* get_Properties();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConfigurationElement();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConfigurationElement", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConfigurationElement(ConfigurationElement&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConfigurationElement", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConfigurationElement(ConfigurationElement const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24515 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Configuration::ConfigurationElement) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Configuration
