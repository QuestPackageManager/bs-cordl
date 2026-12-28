#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/IPAddressInformation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(IPAddressInformation)
namespace System::Net {
class IPAddress;
}
// Forward declare root types
namespace System::Net::NetworkInformation {
class IPAddressInformation;
}
// Write type traits
MARK_REF_T(::System::Net::NetworkInformation::IPAddressInformation*);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::IPAddressInformation*, "System.Net.NetworkInformation", "IPAddressInformation");
// Dependencies System.Object
namespace System::Net::NetworkInformation {
// Is value type: false
// CS Name: System.Net.NetworkInformation.IPAddressInformation
class CORDL_TYPE IPAddressInformation : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Address)) ::System::Net::IPAddress* Address;

  static inline ::System::Net::NetworkInformation::IPAddressInformation* New_ctor();

  /// @brief Method .ctor, addr 0x679e70c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Address, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Net::IPAddress* get_Address();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IPAddressInformation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IPAddressInformation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IPAddressInformation(IPAddressInformation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IPAddressInformation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IPAddressInformation(IPAddressInformation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12611 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetworkInformation::IPAddressInformation) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation
