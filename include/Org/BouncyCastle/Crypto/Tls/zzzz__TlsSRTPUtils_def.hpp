#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/TlsSRTPUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TlsSRTPUtils)
namespace Org::BouncyCastle::Crypto::Tls {
class UseSrtpData;
}
namespace System::Collections {
class IDictionary;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class TlsSRTPUtils;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::TlsSRTPUtils*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::TlsSRTPUtils*, "Org.BouncyCastle.Crypto.Tls", "TlsSRTPUtils");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.TlsSRTPUtils
class CORDL_TYPE TlsSRTPUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method AddUseSrtpExtension, addr 0x372cdcc, size 0xe0, virtual false, abstract: false, final false
  static inline void AddUseSrtpExtension(::System::Collections::IDictionary* extensions, ::Org::BouncyCastle::Crypto::Tls::UseSrtpData* useSRTPData);

  /// @brief Method CreateUseSrtpExtension, addr 0x372ceac, size 0x120, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> CreateUseSrtpExtension(::Org::BouncyCastle::Crypto::Tls::UseSrtpData* useSrtpData);

  /// @brief Method GetUseSrtpExtension, addr 0x372cfcc, size 0x70, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Tls::UseSrtpData* GetUseSrtpExtension(::System::Collections::IDictionary* extensions);

  static inline ::Org::BouncyCastle::Crypto::Tls::TlsSRTPUtils* New_ctor();

  /// @brief Method ReadUseSrtpExtension, addr 0x372d03c, size 0x178, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Crypto::Tls::UseSrtpData* ReadUseSrtpExtension(::ArrayW<uint8_t> extensionData);

  /// @brief Method .ctor, addr 0x372d368, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TlsSRTPUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TlsSRTPUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TlsSRTPUtils(TlsSRTPUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TlsSRTPUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TlsSRTPUtils(TlsSRTPUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1329 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::TlsSRTPUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
