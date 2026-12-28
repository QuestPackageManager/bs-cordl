#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/AlertLevel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AlertLevel)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class AlertLevel;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::AlertLevel*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::AlertLevel*, "Org.BouncyCastle.Crypto.Tls", "AlertLevel");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.AlertLevel
class CORDL_TYPE AlertLevel : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetName, addr 0x36d27ac, size 0xbc, virtual false, abstract: false, final false
  static inline ::StringW GetName(uint8_t alertDescription);

  /// @brief Method GetText, addr 0x36d2868, size 0x174, virtual false, abstract: false, final false
  static inline ::StringW GetText(uint8_t alertDescription);

  static inline ::Org::BouncyCastle::Crypto::Tls::AlertLevel* New_ctor();

  /// @brief Method .ctor, addr 0x36d29dc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlertLevel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlertLevel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlertLevel(AlertLevel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlertLevel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlertLevel(AlertLevel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1179 };

  /// @brief Field fatal offset 0xffffffff size 0x1
  static constexpr uint8_t fatal{ static_cast<uint8_t>(0x2u) };

  /// @brief Field warning offset 0xffffffff size 0x1
  static constexpr uint8_t warning{ static_cast<uint8_t>(0x1u) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::AlertLevel) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
