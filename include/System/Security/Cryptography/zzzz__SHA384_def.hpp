#pragma once
// IWYU pragma private; include "System/Security/Cryptography/SHA384.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/zzzz__HashAlgorithm_def.hpp"
CORDL_MODULE_EXPORT(SHA384)
// Forward declare root types
namespace System::Security::Cryptography {
class SHA384;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::SHA384*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::SHA384*, "System.Security.Cryptography", "SHA384");
// [ComVisible(true)]
// Dependencies System.Security.Cryptography.HashAlgorithm
namespace System::Security::Cryptography {
// Is value type: false
// CS Name: System.Security.Cryptography.SHA384
class CORDL_TYPE SHA384 : public ::System::Security::Cryptography::HashAlgorithm {
public:
  // Declarations
  /// @brief Method Create, addr 0x5f40b84, size 0x54, virtual false, abstract: false, final false
  static inline ::System::Security::Cryptography::SHA384* Create();

  static inline ::System::Security::Cryptography::SHA384* New_ctor();

  /// @brief Method .ctor, addr 0x5f40b78, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SHA384();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SHA384", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SHA384(SHA384&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SHA384", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SHA384(SHA384 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2978 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::SHA384) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography
