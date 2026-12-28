#pragma once
// IWYU pragma private; include "System/Net/SystemNetworkCredential.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/zzzz__NetworkCredential_def.hpp"
CORDL_MODULE_EXPORT(SystemNetworkCredential)
// Forward declare root types
namespace System::Net {
class SystemNetworkCredential;
}
// Write type traits
MARK_REF_T(::System::Net::SystemNetworkCredential*);
DEFINE_IL2CPP_CLASS(::System::Net::SystemNetworkCredential*, "System.Net", "SystemNetworkCredential");
// Dependencies System.Net.NetworkCredential
namespace System::Net {
// Is value type: false
// CS Name: System.Net.SystemNetworkCredential
class CORDL_TYPE SystemNetworkCredential : public ::System::Net::NetworkCredential {
public:
  // Declarations
  /// @brief Field defaultCredential, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_defaultCredential, put = setStaticF_defaultCredential)) ::System::Net::SystemNetworkCredential* defaultCredential;

  static inline ::System::Net::SystemNetworkCredential* New_ctor();

  /// @brief Method .ctor, addr 0x68581f8, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Net::SystemNetworkCredential* getStaticF_defaultCredential();

  static inline void setStaticF_defaultCredential(::System::Net::SystemNetworkCredential* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SystemNetworkCredential();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SystemNetworkCredential", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SystemNetworkCredential(SystemNetworkCredential&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SystemNetworkCredential", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SystemNetworkCredential(SystemNetworkCredential const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12423 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::SystemNetworkCredential) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
