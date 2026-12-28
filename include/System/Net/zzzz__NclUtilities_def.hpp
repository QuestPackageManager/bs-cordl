#pragma once
// IWYU pragma private; include "System/Net/NclUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/zzzz__IPAddress_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NclUtilities)
namespace System::Net {
class IPAddress;
}
namespace System::Net {
class IPHostEntry;
}
namespace System {
class Exception;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net {
class NclUtilities;
}
// Write type traits
MARK_REF_T(::System::Net::NclUtilities*);
DEFINE_IL2CPP_CLASS(::System::Net::NclUtilities*, "System.Net", "NclUtilities");
// Dependencies System.Net.IPAddress, System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.NclUtilities
class CORDL_TYPE NclUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Field _LocalAddresses, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__LocalAddresses, put = setStaticF__LocalAddresses)) ::ArrayW<::System::Net::IPAddress*> _LocalAddresses;

  /// @brief Field _LocalAddressesLock, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__LocalAddressesLock, put = setStaticF__LocalAddressesLock)) ::System::Object* _LocalAddressesLock;

  /// @brief Field _LocalDomainName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__LocalDomainName, put = setStaticF__LocalDomainName)) ::StringW _LocalDomainName;

  /// @brief Method GetLocalHost, addr 0x685a928, size 0x18, virtual false, abstract: false, final false
  static inline ::System::Net::IPHostEntry* GetLocalHost();

  /// @brief Method IsAddressLocal, addr 0x685a3ec, size 0x8c, virtual false, abstract: false, final false
  static inline bool IsAddressLocal(::System::Net::IPAddress* ipAddress);

  /// @brief Method IsFatal, addr 0x685a314, size 0xd8, virtual false, abstract: false, final false
  static inline bool IsFatal(::System::Exception* exception);

  static inline ::ArrayW<::System::Net::IPAddress*> getStaticF__LocalAddresses();

  static inline ::System::Object* getStaticF__LocalAddressesLock();

  static inline ::StringW getStaticF__LocalDomainName();

  /// @brief Method get_LocalAddresses, addr 0x685a478, size 0x4b0, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::Net::IPAddress*> get_LocalAddresses();

  /// @brief Method get_LocalAddressesLock, addr 0x685a940, size 0x98, virtual false, abstract: false, final false
  static inline ::System::Object* get_LocalAddressesLock();

  static inline void setStaticF__LocalAddresses(::ArrayW<::System::Net::IPAddress*> value);

  static inline void setStaticF__LocalAddressesLock(::System::Object* value);

  static inline void setStaticF__LocalDomainName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NclUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NclUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NclUtilities(NclUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NclUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NclUtilities(NclUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12437 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NclUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
