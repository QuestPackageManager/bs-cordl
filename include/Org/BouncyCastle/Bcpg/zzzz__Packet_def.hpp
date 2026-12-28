#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/Packet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Packet)
// Forward declare root types
namespace Org::BouncyCastle::Bcpg {
class Packet;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::Packet*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::Packet*, "Org.BouncyCastle.Bcpg", "Packet");
// Dependencies System.Object
namespace Org::BouncyCastle::Bcpg {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.Packet
class CORDL_TYPE Packet : public ::System::Object {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Bcpg::Packet* New_ctor();

  /// @brief Method .ctor, addr 0x39378c8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Packet();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Packet", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Packet(Packet&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Packet", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Packet(Packet const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 556 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Bcpg::Packet) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg
