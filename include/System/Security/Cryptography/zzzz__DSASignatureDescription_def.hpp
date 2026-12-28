#pragma once
// IWYU pragma private; include "System/Security/Cryptography/DSASignatureDescription.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/zzzz__SignatureDescription_def.hpp"
CORDL_MODULE_EXPORT(DSASignatureDescription)
// Forward declare root types
namespace System::Security::Cryptography {
class DSASignatureDescription;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::DSASignatureDescription*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::DSASignatureDescription*, "System.Security.Cryptography", "DSASignatureDescription");
// Dependencies System.Security.Cryptography.SignatureDescription
namespace System::Security::Cryptography {
// Is value type: false
// CS Name: System.Security.Cryptography.DSASignatureDescription
class CORDL_TYPE DSASignatureDescription : public ::System::Security::Cryptography::SignatureDescription {
public:
  // Declarations
  static inline ::System::Security::Cryptography::DSASignatureDescription* New_ctor();

  /// @brief Method .ctor, addr 0x5f42c10, size 0xa4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DSASignatureDescription();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DSASignatureDescription", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DSASignatureDescription(DSASignatureDescription&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DSASignatureDescription", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DSASignatureDescription(DSASignatureDescription const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2988 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::DSASignatureDescription) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography
