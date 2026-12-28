#pragma once
// IWYU pragma private; include "IgnoranceCore/PeerConnectionData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PeerConnectionData)
// Forward declare root types
namespace IgnoranceCore {
struct PeerConnectionData;
}
// Write type traits
MARK_VAL_T(::IgnoranceCore::PeerConnectionData);
DEFINE_IL2CPP_CLASS(::IgnoranceCore::PeerConnectionData, "IgnoranceCore", "PeerConnectionData");
// Dependencies
namespace IgnoranceCore {
// Is value type: true
// CS Name: IgnoranceCore.PeerConnectionData
struct CORDL_TYPE PeerConnectionData {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PeerConnectionData();

  // Ctor Parameters [CppParam { name: "Port", ty: "uint16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "NativePeerId", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "IP", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr PeerConnectionData(uint16_t Port, uint32_t NativePeerId, ::StringW IP) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22486 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field Port, offset: 0x0, size: 0x2, def value: None
  uint16_t Port;

  /// @brief Field NativePeerId, offset: 0x4, size: 0x4, def value: None
  uint32_t NativePeerId;

  /// @brief Field IP, offset: 0x8, size: 0x8, def value: None
  ::StringW IP;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::IgnoranceCore::PeerConnectionData, Port) == 0x0, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::PeerConnectionData, NativePeerId) == 0x4, "Offset mismatch!");

static_assert(offsetof(::IgnoranceCore::PeerConnectionData, IP) == 0x8, "Offset mismatch!");

static_assert(sizeof(::IgnoranceCore::PeerConnectionData) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace IgnoranceCore
