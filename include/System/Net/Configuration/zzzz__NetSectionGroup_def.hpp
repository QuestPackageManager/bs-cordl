#pragma once
// IWYU pragma private; include "System/Net/Configuration/NetSectionGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Configuration/zzzz__ConfigurationSectionGroup_def.hpp"
CORDL_MODULE_EXPORT(NetSectionGroup)
// Forward declare root types
namespace System::Net::Configuration {
class NetSectionGroup;
}
// Write type traits
MARK_REF_T(::System::Net::Configuration::NetSectionGroup*);
DEFINE_IL2CPP_CLASS(::System::Net::Configuration::NetSectionGroup*, "System.Net.Configuration", "NetSectionGroup");
// Dependencies System.Configuration.ConfigurationSectionGroup
namespace System::Net::Configuration {
// Is value type: false
// CS Name: System.Net.Configuration.NetSectionGroup
class CORDL_TYPE NetSectionGroup : public ::System::Configuration::ConfigurationSectionGroup {
public:
  // Declarations
  static inline ::System::Net::Configuration::NetSectionGroup* New_ctor();

  /// @brief Method .ctor, addr 0x67be5c8, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetSectionGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetSectionGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetSectionGroup(NetSectionGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetSectionGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetSectionGroup(NetSectionGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12769 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Configuration::NetSectionGroup) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Configuration
