#pragma once
// IWYU pragma private; include "System/Net/NtlmClient.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NtlmClient)
namespace System::Net {
class Authorization;
}
namespace System::Net {
class IAuthenticationModule;
}
namespace System::Net {
class ICredentials;
}
namespace System::Net {
class WebRequest;
}
// Forward declare root types
namespace System::Net {
class NtlmClient;
}
// Write type traits
MARK_REF_T(::System::Net::NtlmClient*);
DEFINE_IL2CPP_CLASS(::System::Net::NtlmClient*, "System.Net", "NtlmClient");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.NtlmClient
class CORDL_TYPE NtlmClient : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_AuthenticationType)) ::StringW AuthenticationType;

  /// @brief Field authObject, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_authObject, put = __cordl_internal_set_authObject)) ::System::Net::IAuthenticationModule* authObject;

  /// @brief Convert operator to "::System::Net::IAuthenticationModule"
  constexpr operator ::System::Net::IAuthenticationModule*() noexcept;

  /// @brief Method Authenticate, addr 0x6787670, size 0xe0, virtual true, abstract: false, final true
  inline ::System::Net::Authorization* Authenticate(::StringW challenge, ::System::Net::WebRequest* webRequest, ::System::Net::ICredentials* credentials);

  static inline ::System::Net::NtlmClient* New_ctor();

  /// @brief Method PreAuthenticate, addr 0x6787750, size 0x8, virtual true, abstract: false, final true
  inline ::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* webRequest, ::System::Net::ICredentials* credentials);

  constexpr ::System::Net::IAuthenticationModule* const& __cordl_internal_get_authObject() const;

  constexpr ::System::Net::IAuthenticationModule*& __cordl_internal_get_authObject();

  constexpr void __cordl_internal_set_authObject(::System::Net::IAuthenticationModule* value);

  /// @brief Method .ctor, addr 0x6787620, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_AuthenticationType, addr 0x6787758, size 0x44, virtual true, abstract: false, final true
  inline ::StringW get_AuthenticationType();

  /// @brief Convert to "::System::Net::IAuthenticationModule"
  constexpr ::System::Net::IAuthenticationModule* i___System__Net__IAuthenticationModule() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NtlmClient();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NtlmClient", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NtlmClient(NtlmClient&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NtlmClient", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NtlmClient(NtlmClient const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12560 };

  /// @brief Field authObject, offset: 0x10, size: 0x8, def value: None
  ::System::Net::IAuthenticationModule* ___authObject;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::NtlmClient, ___authObject) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Net::NtlmClient) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
