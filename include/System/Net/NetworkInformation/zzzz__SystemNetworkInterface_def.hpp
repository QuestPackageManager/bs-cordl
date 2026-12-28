#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/SystemNetworkInterface.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(SystemNetworkInterface)
namespace System::Net::NetworkInformation {
class NetworkInterfaceFactory;
}
namespace System::Net::NetworkInformation {
class NetworkInterface;
}
// Forward declare root types
namespace System::Net::NetworkInformation {
class SystemNetworkInterface;
}
// Write type traits
MARK_REF_T(::System::Net::NetworkInformation::SystemNetworkInterface*);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::SystemNetworkInterface*, "System.Net.NetworkInformation", "SystemNetworkInterface");
// Dependencies System.Object
namespace System::Net::NetworkInformation {
// Is value type: false
// CS Name: System.Net.NetworkInformation.SystemNetworkInterface
class CORDL_TYPE SystemNetworkInterface : public ::System::Object {
public:
  // Declarations
  /// @brief Field nif, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_nif, put = setStaticF_nif)) ::System::Net::NetworkInformation::NetworkInterfaceFactory* nif;

  /// @brief Method GetNetworkInterfaces, addr 0x679e848, size 0x100, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::Net::NetworkInformation::NetworkInterface*> GetNetworkInterfaces();

  static inline ::System::Net::NetworkInformation::NetworkInterfaceFactory* getStaticF_nif();

  static inline void setStaticF_nif(::System::Net::NetworkInformation::NetworkInterfaceFactory* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SystemNetworkInterface();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SystemNetworkInterface", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SystemNetworkInterface(SystemNetworkInterface&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SystemNetworkInterface", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SystemNetworkInterface(SystemNetworkInterface const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12645 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetworkInformation::SystemNetworkInterface) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation
