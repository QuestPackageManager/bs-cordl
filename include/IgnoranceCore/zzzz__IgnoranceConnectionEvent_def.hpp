#pragma once
// IWYU pragma private; include "IgnoranceCore/IgnoranceConnectionEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IgnoranceConnectionEvent)
// Forward declare root types
namespace IgnoranceCore {
struct IgnoranceConnectionEvent;
}
// Write type traits
MARK_VAL_T(::IgnoranceCore::IgnoranceConnectionEvent);
DEFINE_IL2CPP_CLASS(::IgnoranceCore::IgnoranceConnectionEvent, "IgnoranceCore", "IgnoranceConnectionEvent");
// Dependencies
namespace IgnoranceCore {
// Is value type: true
// CS Name: IgnoranceCore.IgnoranceConnectionEvent
struct CORDL_TYPE IgnoranceConnectionEvent {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionEvent();

  // Ctor Parameters [CppParam { name: "EventType", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Port", ty: "uint16_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "NativePeerId", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "IP", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr IgnoranceConnectionEvent(uint8_t EventType, uint16_t Port, uint32_t NativePeerId, ::StringW IP) noexcept;

  /// @brief Field DisconnectedEventType offset 0xffffffff size 0x1
  static constexpr uint8_t DisconnectedEventType{ static_cast<uint8_t>(0x1u) };

  /// @brief Field TimedOutEventType offset 0xffffffff size 0x1
  static constexpr uint8_t TimedOutEventType{ static_cast<uint8_t>(0x2u) };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22481 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field EventType, offset: 0x0, size: 0x1, def value: None
  uint8_t EventType;

  /// @brief Field Port, offset: 0x2, size: 0x2, def value: None
  uint16_t Port;

  /// @brief Field NativePeerId, offset: 0x4, size: 0x4, def value: None
  uint32_t NativePeerId;

  /// @brief Field IP, offset: 0x8, size: 0x8, def value: None
  ::StringW IP;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::IgnoranceCore::IgnoranceConnectionEvent, EventType) == 0x0, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceConnectionEvent, Port) == 0x2, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceConnectionEvent, NativePeerId) == 0x4, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::IgnoranceConnectionEvent, IP) == 0x8, "Offset mismatch!");

static_assert(sizeof(::IgnoranceCore::IgnoranceConnectionEvent) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace IgnoranceCore
