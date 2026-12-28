#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/ChangeCipherSpec.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ChangeCipherSpec)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class ChangeCipherSpec;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::ChangeCipherSpec*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::ChangeCipherSpec*, "Org.BouncyCastle.Crypto.Tls", "ChangeCipherSpec");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.ChangeCipherSpec
class CORDL_TYPE ChangeCipherSpec : public ::System::Object {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Crypto::Tls::ChangeCipherSpec* New_ctor();

  /// @brief Method .ctor, addr 0x36d7500, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ChangeCipherSpec();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ChangeCipherSpec", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ChangeCipherSpec(ChangeCipherSpec&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ChangeCipherSpec", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ChangeCipherSpec(ChangeCipherSpec const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1196 };

  /// @brief Field change_cipher_spec offset 0xffffffff size 0x1
  static constexpr uint8_t change_cipher_spec{ static_cast<uint8_t>(0x1u) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::ChangeCipherSpec) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
