#pragma once
// IWYU pragma private; include "System/Net/Configuration/BypassElement.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Configuration/zzzz__ConfigurationElement_def.hpp"
CORDL_MODULE_EXPORT(BypassElement)
// Forward declare root types
namespace System::Net::Configuration {
class BypassElement;
}
// Write type traits
MARK_REF_T(::System::Net::Configuration::BypassElement*);
DEFINE_IL2CPP_CLASS(::System::Net::Configuration::BypassElement*, "System.Net.Configuration", "BypassElement");
// Dependencies System.Configuration.ConfigurationElement
namespace System::Net::Configuration {
// Is value type: false
// CS Name: System.Net.Configuration.BypassElement
class CORDL_TYPE BypassElement : public ::System::Configuration::ConfigurationElement {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BypassElement();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BypassElement", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BypassElement(BypassElement&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BypassElement", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BypassElement(BypassElement const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12760 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Configuration::BypassElement) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Configuration
