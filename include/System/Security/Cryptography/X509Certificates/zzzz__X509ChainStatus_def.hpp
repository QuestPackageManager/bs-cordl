#pragma once
// IWYU pragma private; include "System/Security/Cryptography/X509Certificates/X509ChainStatus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/X509Certificates/zzzz__X509ChainStatusFlags_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(X509ChainStatus)
namespace System::Security::Cryptography::X509Certificates {
struct X509ChainStatusFlags;
}
// Forward declare root types
namespace System::Security::Cryptography::X509Certificates {
struct X509ChainStatus;
}
// Write type traits
MARK_VAL_T(::System::Security::Cryptography::X509Certificates::X509ChainStatus);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::X509Certificates::X509ChainStatus, "System.Security.Cryptography.X509Certificates", "X509ChainStatus");
// Dependencies System.Security.Cryptography.X509Certificates.X509ChainStatusFlags
namespace System::Security::Cryptography::X509Certificates {
// Is value type: true
// CS Name: System.Security.Cryptography.X509Certificates.X509ChainStatus
struct CORDL_TYPE X509ChainStatus {
public:
  // Declarations
  __declspec(property(get = get_Status, put = set_Status)) ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags Status;

  __declspec(property(put = set_StatusInformation)) ::StringW StatusInformation;

  /// @brief Method GetInformation, addr 0x67fbfd4, size 0x17c, virtual false, abstract: false, final false
  static inline ::StringW GetInformation(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags flags);

  /// @brief Method .ctor, addr 0x67fbfb4, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags flag);

  /// @brief Method get_Status, addr 0x67fc150, size 0x8, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags get_Status();

  /// @brief Method set_Status, addr 0x67fc158, size 0x8, virtual false, abstract: false, final false
  inline void set_Status(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags value);

  /// @brief Method set_StatusInformation, addr 0x67fc160, size 0x8, virtual false, abstract: false, final false
  inline void set_StatusInformation(::StringW value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr X509ChainStatus();

  // Ctor Parameters [CppParam { name: "status", ty: "::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "info", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr X509ChainStatus(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags status, ::StringW info) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12146 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field status, offset: 0x0, size: 0x4, def value: None
  ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags status;

  /// @brief Field info, offset: 0x8, size: 0x8, def value: None
  ::StringW info;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Security::Cryptography::X509Certificates::X509ChainStatus, status) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Security::Cryptography::X509Certificates::X509ChainStatus, info) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Security::Cryptography::X509Certificates::X509ChainStatus) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography::X509Certificates
