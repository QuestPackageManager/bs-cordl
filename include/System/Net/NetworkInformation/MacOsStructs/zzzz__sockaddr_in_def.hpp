#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/MacOsStructs/sockaddr_in.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(sockaddr_in)
// Forward declare root types
namespace System::Net::NetworkInformation::MacOsStructs {
struct sockaddr_in;
}
// Write type traits
MARK_VAL_T(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in, "System.Net.NetworkInformation.MacOsStructs", "sockaddr_in");
// Dependencies
namespace System::Net::NetworkInformation::MacOsStructs {
// Is value type: true
// CS Name: System.Net.NetworkInformation.MacOsStructs.sockaddr_in
struct CORDL_TYPE sockaddr_in {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr sockaddr_in();

  // Ctor Parameters [CppParam { name: "sin_len", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sin_family", ty: "uint8_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "sin_port", ty: "uint16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sin_addr", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr sockaddr_in(uint8_t sin_len, uint8_t sin_family, uint16_t sin_port, uint32_t sin_addr) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12659 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field sin_len, offset: 0x0, size: 0x1, def value: None
  uint8_t sin_len;

  /// @brief Field sin_family, offset: 0x1, size: 0x1, def value: None
  uint8_t sin_family;

  /// @brief Field sin_port, offset: 0x2, size: 0x2, def value: None
  uint16_t sin_port;

  /// @brief Field sin_addr, offset: 0x4, size: 0x4, def value: None
  uint32_t sin_addr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in, sin_len) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in, sin_family) == 0x1, "Offset mismatch!");

static_assert(offsetof(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in, sin_port) == 0x2, "Offset mismatch!");

static_assert(offsetof(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in, sin_addr) == 0x4, "Offset mismatch!");

static_assert(sizeof(::System::Net::NetworkInformation::MacOsStructs::sockaddr_in) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation::MacOsStructs
