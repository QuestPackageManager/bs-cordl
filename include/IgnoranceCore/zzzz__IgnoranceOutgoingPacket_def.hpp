#pragma once
// IWYU pragma private; include "IgnoranceCore/IgnoranceOutgoingPacket.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "ENet/zzzz__Packet_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IgnoranceOutgoingPacket)
// Forward declare root types
namespace IgnoranceCore {
struct IgnoranceOutgoingPacket;
}
// Write type traits
MARK_VAL_T(::IgnoranceCore::IgnoranceOutgoingPacket);
DEFINE_IL2CPP_CLASS(::IgnoranceCore::IgnoranceOutgoingPacket, "IgnoranceCore", "IgnoranceOutgoingPacket");
// Dependencies ENet.Packet
namespace IgnoranceCore {
// Is value type: true
// CS Name: IgnoranceCore.IgnoranceOutgoingPacket
struct CORDL_TYPE IgnoranceOutgoingPacket {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceOutgoingPacket();

  // Ctor Parameters [CppParam { name: "Channel", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "NativePeerId", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "Payload", ty: "::ENet::Packet", modifiers: "", def_value: None, comment: None }]
  constexpr IgnoranceOutgoingPacket(uint8_t Channel, uint32_t NativePeerId, ::ENet::Packet Payload) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22480 };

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
static_assert(offsetof(::IgnoranceCore::IgnoranceOutgoingPacket, Channel) == 0x0, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceOutgoingPacket, NativePeerId) == 0x4, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceOutgoingPacket, Payload) == 0x8, "Offset mismatch!");

static_assert(sizeof(::IgnoranceCore::IgnoranceOutgoingPacket) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace IgnoranceCore
