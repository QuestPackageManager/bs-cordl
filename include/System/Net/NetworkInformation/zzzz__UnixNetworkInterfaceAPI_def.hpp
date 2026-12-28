#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/UnixNetworkInterfaceAPI.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/NetworkInformation/zzzz__NetworkInterfaceFactory_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnixNetworkInterfaceAPI)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace System::Net::NetworkInformation {
class UnixNetworkInterfaceAPI;
}
// Write type traits
MARK_REF_T(::System::Net::NetworkInformation::UnixNetworkInterfaceAPI*);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::UnixNetworkInterfaceAPI*, "System.Net.NetworkInformation", "UnixNetworkInterfaceAPI");
// Dependencies System.Net.NetworkInformation.NetworkInterfaceFactory
namespace System::Net::NetworkInformation {
// Is value type: false
// CS Name: System.Net.NetworkInformation.UnixNetworkInterfaceAPI
class CORDL_TYPE UnixNetworkInterfaceAPI : public ::System::Net::NetworkInformation::NetworkInterfaceFactory {
public:
  // Declarations
  static inline ::System::Net::NetworkInformation::UnixNetworkInterfaceAPI* New_ctor();

  /// @brief Method .ctor, addr 0x67a0890, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method freeifaddrs, addr 0x67a0fa8, size 0x7c, virtual false, abstract: false, final false
  static inline void freeifaddrs(::System::IntPtr ifap);

  /// @brief Method getifaddrs, addr 0x67a1028, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t getifaddrs(::by_ref<::System::IntPtr> ifap);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnixNetworkInterfaceAPI();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnixNetworkInterfaceAPI", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnixNetworkInterfaceAPI(UnixNetworkInterfaceAPI&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnixNetworkInterfaceAPI", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnixNetworkInterfaceAPI(UnixNetworkInterfaceAPI const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12654 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetworkInformation::UnixNetworkInterfaceAPI) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation
