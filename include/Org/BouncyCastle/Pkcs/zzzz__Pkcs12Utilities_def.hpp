#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Pkcs/Pkcs12Utilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Pkcs12Utilities)
// Forward declare root types
namespace Org::BouncyCastle::Pkcs {
class Pkcs12Utilities;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Pkcs::Pkcs12Utilities*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Pkcs::Pkcs12Utilities*, "Org.BouncyCastle.Pkcs", "Pkcs12Utilities");
// Dependencies System.Object
namespace Org::BouncyCastle::Pkcs {
// Is value type: false
// CS Name: Org.BouncyCastle.Pkcs.Pkcs12Utilities
class CORDL_TYPE Pkcs12Utilities : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToDefiniteLength, addr 0x3854be8, size 0xa4, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> ConvertToDefiniteLength(::ArrayW<uint8_t> berPkcs12File);

  /// @brief Method ConvertToDefiniteLength, addr 0x3854c8c, size 0x41c, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> ConvertToDefiniteLength(::ArrayW<uint8_t> berPkcs12File, ::ArrayW<char16_t> passwd);

  static inline ::Org::BouncyCastle::Pkcs::Pkcs12Utilities* New_ctor();

  /// @brief Method .ctor, addr 0x38550a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Pkcs12Utilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Pkcs12Utilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Pkcs12Utilities(Pkcs12Utilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Pkcs12Utilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Pkcs12Utilities(Pkcs12Utilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1702 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Pkcs::Pkcs12Utilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Pkcs
