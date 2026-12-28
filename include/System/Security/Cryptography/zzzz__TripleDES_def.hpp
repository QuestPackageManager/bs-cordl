#pragma once
// IWYU pragma private; include "System/Security/Cryptography/TripleDES.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/zzzz__KeySizes_def.hpp"
#include "System/Security/Cryptography/zzzz__SymmetricAlgorithm_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TripleDES)
// Forward declare root types
namespace System::Security::Cryptography {
class TripleDES;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::TripleDES*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::TripleDES*, "System.Security.Cryptography", "TripleDES");
// [ComVisible(true)]
// Dependencies System.Security.Cryptography.KeySizes, System.Security.Cryptography.SymmetricAlgorithm
namespace System::Security::Cryptography {
// Is value type: false
// CS Name: System.Security.Cryptography.TripleDES
class CORDL_TYPE TripleDES : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
  // Declarations
  __declspec(property(get = get_Key, put = set_Key)) ::ArrayW<uint8_t> Key;

  /// @brief Field s_legalBlockSizes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_legalBlockSizes, put = setStaticF_s_legalBlockSizes)) ::ArrayW<::System::Security::Cryptography::KeySizes*> s_legalBlockSizes;

  /// @brief Field s_legalKeySizes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_legalKeySizes, put = setStaticF_s_legalKeySizes)) ::ArrayW<::System::Security::Cryptography::KeySizes*> s_legalKeySizes;

  /// @brief Method Create, addr 0x5f43b20, size 0x54, virtual false, abstract: false, final false
  static inline ::System::Security::Cryptography::TripleDES* Create();

  /// @brief Method EqualBytes, addr 0x5f43cc4, size 0x17c, virtual false, abstract: false, final false
  static inline bool EqualBytes(::ArrayW<uint8_t> rgbKey, int32_t start1, int32_t start2, int32_t count);

  /// @brief Method IsLegalKeySize, addr 0x5f43bd8, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsLegalKeySize(::ArrayW<uint8_t> rgbKey);

  /// @brief Method IsWeakKey, addr 0x5f43824, size 0x134, virtual false, abstract: false, final false
  static inline bool IsWeakKey(::ArrayW<uint8_t> rgbKey);

  static inline ::System::Security::Cryptography::TripleDES* New_ctor();

  /// @brief Method .ctor, addr 0x5f436d8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::ArrayW<::System::Security::Cryptography::KeySizes*> getStaticF_s_legalBlockSizes();

  static inline ::ArrayW<::System::Security::Cryptography::KeySizes*> getStaticF_s_legalKeySizes();

  /// @brief Method get_Key, addr 0x5f43758, size 0xcc, virtual true, abstract: false, final false
  inline ::ArrayW<uint8_t> get_Key();

  static inline void setStaticF_s_legalBlockSizes(::ArrayW<::System::Security::Cryptography::KeySizes*> value);

  static inline void setStaticF_s_legalKeySizes(::ArrayW<::System::Security::Cryptography::KeySizes*> value);

  /// @brief Method set_Key, addr 0x5f43958, size 0x1c8, virtual true, abstract: false, final false
  inline void set_Key(::ArrayW<uint8_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TripleDES();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TripleDES", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TripleDES(TripleDES&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TripleDES", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TripleDES(TripleDES const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2990 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::TripleDES) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography
