#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/HeartbeatMessageType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(HeartbeatMessageType)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class HeartbeatMessageType;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::HeartbeatMessageType*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::HeartbeatMessageType*, "Org.BouncyCastle.Crypto.Tls", "HeartbeatMessageType");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.HeartbeatMessageType
class CORDL_TYPE HeartbeatMessageType : public ::System::Object {
public:
  // Declarations
  /// @brief Method IsValid, addr 0x3706298, size 0x14, virtual false, abstract: false, final false
  static inline bool IsValid(uint8_t heartbeatMessageType);

  static inline ::Org::BouncyCastle::Crypto::Tls::HeartbeatMessageType* New_ctor();

  /// @brief Method .ctor, addr 0x3706740, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HeartbeatMessageType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HeartbeatMessageType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HeartbeatMessageType(HeartbeatMessageType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HeartbeatMessageType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HeartbeatMessageType(HeartbeatMessageType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1250 };

  /// @brief Field heartbeat_request offset 0xffffffff size 0x1
  static constexpr uint8_t heartbeat_request{ static_cast<uint8_t>(0x1u) };

  /// @brief Field heartbeat_response offset 0xffffffff size 0x1
  static constexpr uint8_t heartbeat_response{ static_cast<uint8_t>(0x2u) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::HeartbeatMessageType) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
