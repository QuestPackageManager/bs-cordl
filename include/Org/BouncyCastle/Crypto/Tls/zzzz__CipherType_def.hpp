#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/CipherType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CipherType)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class CipherType;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::CipherType*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::CipherType*, "Org.BouncyCastle.Crypto.Tls", "CipherType");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.CipherType
class CORDL_TYPE CipherType : public ::System::Object {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Crypto::Tls::CipherType* New_ctor();

  /// @brief Method .ctor, addr 0x36d751c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CipherType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CipherType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CipherType(CipherType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CipherType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CipherType(CipherType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1198 };

  /// @brief Field aead offset 0xffffffff size 0x4
  static constexpr int32_t aead{ static_cast<int32_t>(0x2) };

  /// @brief Field block offset 0xffffffff size 0x4
  static constexpr int32_t block{ static_cast<int32_t>(0x1) };

  /// @brief Field stream offset 0xffffffff size 0x4
  static constexpr int32_t stream{ static_cast<int32_t>(0x0) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::CipherType) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
