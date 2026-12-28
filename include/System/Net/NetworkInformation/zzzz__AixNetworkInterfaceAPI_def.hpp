#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/AixNetworkInterfaceAPI.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/NetworkInformation/zzzz__UnixNetworkInterfaceAPI_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AixNetworkInterfaceAPI)
namespace System::Net::NetworkInformation::AixStructs {
struct ifconf;
}
namespace System::Net::NetworkInformation::AixStructs {
struct ifreq_flags;
}
namespace System::Net::NetworkInformation::AixStructs {
struct ifreq_mtu;
}
namespace System::Net::NetworkInformation {
struct AixAddressFamily;
}
namespace System::Net::NetworkInformation {
struct AixIoctlRequest;
}
namespace System::Net::NetworkInformation {
class NetworkInterface;
}
// Forward declare root types
namespace System::Net::NetworkInformation {
class AixNetworkInterfaceAPI;
}
// Write type traits
MARK_REF_T(::System::Net::NetworkInformation::AixNetworkInterfaceAPI*);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::AixNetworkInterfaceAPI*, "System.Net.NetworkInformation", "AixNetworkInterfaceAPI");
// Dependencies System.Net.NetworkInformation.UnixNetworkInterfaceAPI
namespace System::Net::NetworkInformation {
// Is value type: false
// CS Name: System.Net.NetworkInformation.AixNetworkInterfaceAPI
class CORDL_TYPE AixNetworkInterfaceAPI : public ::System::Net::NetworkInformation::UnixNetworkInterfaceAPI {
public:
  // Declarations
  /// @brief Method ByteArrayCopy, addr 0x679f724, size 0x1c, virtual false, abstract: false, final false
  static inline void ByteArrayCopy(uint8_t* dst, uint8_t* src, int32_t elements);

  /// @brief Method GetAllNetworkInterfaces, addr 0x679f740, size 0xf2c, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Net::NetworkInformation::NetworkInterface*> GetAllNetworkInterfaces();

  static inline ::System::Net::NetworkInformation::AixNetworkInterfaceAPI* New_ctor();

  /// @brief Method .ctor, addr 0x67a088c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method close, addr 0x679f42c, size 0x78, virtual false, abstract: false, final false
  static inline int32_t close(int32_t fd);

  /// @brief Method ioctl, addr 0x679f544, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t ioctl(int32_t fd, ::System::Net::NetworkInformation::AixIoctlRequest request, ::by_ref<::System::Net::NetworkInformation::AixStructs::ifconf> arg);

  /// @brief Method ioctl, addr 0x679f5e4, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t ioctl(int32_t fd, ::System::Net::NetworkInformation::AixIoctlRequest request, ::by_ref<::System::Net::NetworkInformation::AixStructs::ifreq_flags> arg);

  /// @brief Method ioctl, addr 0x679f684, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t ioctl(int32_t fd, ::System::Net::NetworkInformation::AixIoctlRequest request, ::by_ref<::System::Net::NetworkInformation::AixStructs::ifreq_mtu> arg);

  /// @brief Method ioctl, addr 0x679f4a4, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t ioctl(int32_t fd, ::System::Net::NetworkInformation::AixIoctlRequest request, ::by_ref<int32_t> arg);

  /// @brief Method socket, addr 0x679f38c, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t socket(::System::Net::NetworkInformation::AixAddressFamily family, int32_t type, int32_t protocol);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AixNetworkInterfaceAPI();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AixNetworkInterfaceAPI", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AixNetworkInterfaceAPI(AixNetworkInterfaceAPI&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AixNetworkInterfaceAPI", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AixNetworkInterfaceAPI(AixNetworkInterfaceAPI const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12623 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetworkInformation::AixNetworkInterfaceAPI) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation
