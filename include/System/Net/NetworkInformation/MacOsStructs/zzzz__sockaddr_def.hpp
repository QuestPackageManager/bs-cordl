#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/MacOsStructs/sockaddr.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(sockaddr)
// Forward declare root types
namespace System::Net::NetworkInformation::MacOsStructs {
struct sockaddr;
}
// Write type traits
MARK_VAL_T(::System::Net::NetworkInformation::MacOsStructs::sockaddr);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::MacOsStructs::sockaddr, "System.Net.NetworkInformation.MacOsStructs", "sockaddr");
// Dependencies
namespace System::Net::NetworkInformation::MacOsStructs {
// Is value type: true
// CS Name: System.Net.NetworkInformation.MacOsStructs.sockaddr
struct CORDL_TYPE sockaddr {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr sockaddr();

  // Ctor Parameters [CppParam { name: "sa_len", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sa_family", ty: "uint8_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr sockaddr(uint8_t sa_len, uint8_t sa_family) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12658 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x2 };

  /// @brief Field sa_len, offset: 0x0, size: 0x1, def value: None
  uint8_t sa_len;

  /// @brief Field sa_family, offset: 0x1, size: 0x1, def value: None
  uint8_t sa_family;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::NetworkInformation::MacOsStructs::sockaddr, sa_len) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::NetworkInformation::MacOsStructs::sockaddr, sa_family) == 0x1, "Offset mismatch!");

static_assert(sizeof(::System::Net::NetworkInformation::MacOsStructs::sockaddr) == 0x2, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation::MacOsStructs
