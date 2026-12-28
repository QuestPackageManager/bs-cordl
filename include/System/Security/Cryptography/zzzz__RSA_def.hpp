#pragma once
// IWYU pragma private; include "System/Security/Cryptography/RSA.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/zzzz__AsymmetricAlgorithm_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(RSA)
namespace System::Security::Cryptography {
struct RSAParameters;
}
// Forward declare root types
namespace System::Security::Cryptography {
class RSA;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::RSA*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::RSA*, "System.Security.Cryptography", "RSA");
// [ComVisible(true)]
// Dependencies System.Security.Cryptography.AsymmetricAlgorithm
namespace System::Security::Cryptography {
// Is value type: false
// CS Name: System.Security.Cryptography.RSA
class CORDL_TYPE RSA : public ::System::Security::Cryptography::AsymmetricAlgorithm {
public:
  // Declarations
  /// @brief Method Create, addr 0x5f3de78, size 0x64, virtual false, abstract: false, final false
  static inline ::System::Security::Cryptography::RSA* Create();

  /// @brief Method EncryptValue, addr 0x5f3def0, size 0x50, virtual true, abstract: false, final false
  inline ::ArrayW<uint8_t> EncryptValue(::ArrayW<uint8_t> rgb);

  /// @brief Method ExportParameters, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Security::Cryptography::RSAParameters ExportParameters(bool includePrivateParameters);

  /// @brief Method FromXmlString, addr 0x5f3df40, size 0x584, virtual true, abstract: false, final false
  inline void FromXmlString(::StringW xmlString);

  /// @brief Method ImportParameters, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ImportParameters(::System::Security::Cryptography::RSAParameters parameters);

  static inline ::System::Security::Cryptography::RSA* New_ctor();

  /// @brief Method ToXmlString, addr 0x5f3e4dc, size 0x46c, virtual true, abstract: false, final false
  inline ::StringW ToXmlString(bool includePrivateParameters);

  /// @brief Method .ctor, addr 0x5f3de74, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RSA();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RSA", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RSA(RSA&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RSA", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RSA(RSA const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2972 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::RSA) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography
