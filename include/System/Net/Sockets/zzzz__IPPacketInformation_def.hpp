#pragma once
// IWYU pragma private; include "System/Net/Sockets/IPPacketInformation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IPPacketInformation)
namespace System::Net {
class IPAddress;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net::Sockets {
struct IPPacketInformation;
}
// Write type traits
MARK_VAL_T(::System::Net::Sockets::IPPacketInformation);
DEFINE_IL2CPP_CLASS(::System::Net::Sockets::IPPacketInformation, "System.Net.Sockets", "IPPacketInformation");
// Dependencies
namespace System::Net::Sockets {
// Is value type: true
// CS Name: System.Net.Sockets.IPPacketInformation
struct CORDL_TYPE IPPacketInformation {
public:
  // Declarations
  /// @brief Method Equals, addr 0x67b6778, size 0x9c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* comparand);

  /// @brief Method GetHashCode, addr 0x67b6814, size 0x30, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  // Ctor Parameters []
  // @brief default ctor
  constexpr IPPacketInformation();

  // Ctor Parameters [CppParam { name: "address", ty: "::System::Net::IPAddress*", modifiers: "", def_value: None, comment: None }, CppParam { name: "networkInterface", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr IPPacketInformation(::System::Net::IPAddress* address, int32_t networkInterface) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12703 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field address, offset: 0x0, size: 0x8, def value: None
  ::System::Net::IPAddress* address;

  /// @brief Field networkInterface, offset: 0x8, size: 0x4, def value: None
  int32_t networkInterface;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Sockets::IPPacketInformation, address) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::IPPacketInformation, networkInterface) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Net::Sockets::IPPacketInformation) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Sockets
