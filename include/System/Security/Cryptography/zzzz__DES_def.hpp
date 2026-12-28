#pragma once
// IWYU pragma private; include "System/Security/Cryptography/DES.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/zzzz__KeySizes_def.hpp"
#include "System/Security/Cryptography/zzzz__SymmetricAlgorithm_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DES)
// Forward declare root types
namespace System::Security::Cryptography {
class DES;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::DES*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::DES*, "System.Security.Cryptography", "DES");
// [ComVisible(true)]
// Dependencies System.Security.Cryptography.KeySizes, System.Security.Cryptography.SymmetricAlgorithm
namespace System::Security::Cryptography {
// Is value type: false
// CS Name: System.Security.Cryptography.DES
class CORDL_TYPE DES : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
  // Declarations
  __declspec(property(get = get_Key, put = set_Key)) ::ArrayW<uint8_t> Key;

  /// @brief Field s_legalBlockSizes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_legalBlockSizes, put = setStaticF_s_legalBlockSizes)) ::ArrayW<::System::Security::Cryptography::KeySizes*> s_legalBlockSizes;

  /// @brief Field s_legalKeySizes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_legalKeySizes, put = setStaticF_s_legalKeySizes)) ::ArrayW<::System::Security::Cryptography::KeySizes*> s_legalKeySizes;

  /// @brief Method Create, addr 0x5f358fc, size 0x54, virtual false, abstract: false, final false
  static inline ::System::Security::Cryptography::DES* Create();

  /// @brief Method IsLegalKeySize, addr 0x5f359b4, size 0x20, virtual false, abstract: false, final false
  static inline bool IsLegalKeySize(::ArrayW<uint8_t> rgbKey);

  /// @brief Method IsSemiWeakKey, addr 0x5f35504, size 0x208, virtual false, abstract: false, final false
  static inline bool IsSemiWeakKey(::ArrayW<uint8_t> rgbKey);

  /// @brief Method IsWeakKey, addr 0x5f353d8, size 0x12c, virtual false, abstract: false, final false
  static inline bool IsWeakKey(::ArrayW<uint8_t> rgbKey);

  static inline ::System::Security::Cryptography::DES* New_ctor();

  /// @brief Method QuadWordFromBigEndian, addr 0x5f359d4, size 0x98, virtual false, abstract: false, final false
  static inline uint64_t QuadWordFromBigEndian(::ArrayW<uint8_t> block);

  /// @brief Method .ctor, addr 0x5f3526c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::ArrayW<::System::Security::Cryptography::KeySizes*> getStaticF_s_legalBlockSizes();

  static inline ::ArrayW<::System::Security::Cryptography::KeySizes*> getStaticF_s_legalKeySizes();

  /// @brief Method get_Key, addr 0x5f352ec, size 0xec, virtual true, abstract: false, final false
  inline ::ArrayW<uint8_t> get_Key();

  static inline void setStaticF_s_legalBlockSizes(::ArrayW<::System::Security::Cryptography::KeySizes*> value);

  static inline void setStaticF_s_legalKeySizes(::ArrayW<::System::Security::Cryptography::KeySizes*> value);

  /// @brief Method set_Key, addr 0x5f3570c, size 0x1f0, virtual true, abstract: false, final false
  inline void set_Key(::ArrayW<uint8_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DES();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DES", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DES(DES&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DES", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DES(DES const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2944 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::DES) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography
