#pragma once
// IWYU pragma private; include "IgnoranceCore/IgnoranceIncomingPacket.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "ENet/zzzz__Packet_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IgnoranceIncomingPacket)
// Forward declare root types
namespace IgnoranceCore {
struct IgnoranceIncomingPacket;
}
// Write type traits
MARK_VAL_T(::IgnoranceCore::IgnoranceIncomingPacket);
DEFINE_IL2CPP_CLASS(::IgnoranceCore::IgnoranceIncomingPacket, "IgnoranceCore", "IgnoranceIncomingPacket");
// Dependencies ENet.Packet
namespace IgnoranceCore {
// Is value type: true
// CS Name: IgnoranceCore.IgnoranceIncomingPacket
struct CORDL_TYPE IgnoranceIncomingPacket {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceIncomingPacket();

  // Ctor Parameters [CppParam { name: "Channel", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "NativePeerId", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "Payload", ty: "::ENet::Packet", modifiers: "", def_value: None, comment: None }]
  constexpr IgnoranceIncomingPacket(uint8_t Channel, uint32_t NativePeerId, ::ENet::Packet Payload) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22479 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field Channel, offset: 0x0, size: 0x1, def value: None
  uint8_t Channel;

  /// @brief Field NativePeerId, offset: 0x4, size: 0x4, def value: None
  uint32_t NativePeerId;

  /// @brief Field Payload, offset: 0x8, size: 0x8, def value: None
  ::ENet::Packet Payload;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::IgnoranceCore::IgnoranceIncomingPacket, Channel) == 0x0, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceIncomingPacket, NativePeerId) == 0x4, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceIncomingPacket, Payload) == 0x8, "Offset mismatch!");

static_assert(sizeof(::IgnoranceCore::IgnoranceIncomingPacket) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace IgnoranceCore
