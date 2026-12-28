#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Utilities/Net/IPAddress.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IPAddress)
// Forward declare root types
namespace Org::BouncyCastle::Utilities::Net {
class IPAddress;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Utilities::Net::IPAddress*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Utilities::Net::IPAddress*, "Org.BouncyCastle.Utilities.Net", "IPAddress");
// Dependencies System.Object
namespace Org::BouncyCastle::Utilities::Net {
// Is value type: false
// CS Name: Org.BouncyCastle.Utilities.Net.IPAddress
class CORDL_TYPE IPAddress : public ::System::Object {
public:
  // Declarations
  /// @brief Method IsMaskValue, addr 0x38cb2a8, size 0x24, virtual false, abstract: false, final false
  static inline bool IsMaskValue(::StringW component, int32_t size);

  /// @brief Method IsValid, addr 0x38caeb4, size 0x28, virtual false, abstract: false, final false
  static inline bool IsValid(::StringW address);

  /// @brief Method IsValidIPv4, addr 0x38caedc, size 0xac, virtual false, abstract: false, final false
  static inline bool IsValidIPv4(::StringW address);

  /// @brief Method IsValidIPv4WithNetmask, addr 0x38cb05c, size 0xac, virtual false, abstract: false, final false
  static inline bool IsValidIPv4WithNetmask(::StringW address);

  /// @brief Method IsValidIPv6, addr 0x38caf88, size 0xac, virtual false, abstract: false, final false
  static inline bool IsValidIPv6(::StringW address);

  /// @brief Method IsValidIPv6WithNetmask, addr 0x38cb108, size 0xac, virtual false, abstract: false, final false
  static inline bool IsValidIPv6WithNetmask(::StringW address);

  /// @brief Method IsValidWithNetMask, addr 0x38cb034, size 0x28, virtual false, abstract: false, final false
  static inline bool IsValidWithNetMask(::StringW address);

  static inline ::Org::BouncyCastle::Utilities::Net::IPAddress* New_ctor();

  /// @brief Method .ctor, addr 0x38cb468, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method unsafeIsValidIPv4, addr 0x38cb1b4, size 0xf4, virtual false, abstract: false, final false
  static inline bool unsafeIsValidIPv4(::StringW address);

  /// @brief Method unsafeIsValidIPv6, addr 0x38cb2cc, size 0x19c, virtual false, abstract: false, final false
  static inline bool unsafeIsValidIPv6(::StringW address);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IPAddress();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IPAddress", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IPAddress(IPAddress&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IPAddress", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IPAddress(IPAddress const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1816 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Utilities::Net::IPAddress) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Utilities::Net
