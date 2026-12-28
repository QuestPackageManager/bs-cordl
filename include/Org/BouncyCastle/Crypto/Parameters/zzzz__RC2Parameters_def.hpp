#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Parameters/RC2Parameters.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Crypto/Parameters/zzzz__KeyParameter_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(RC2Parameters)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Parameters {
class RC2Parameters;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Parameters::RC2Parameters*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Parameters::RC2Parameters*, "Org.BouncyCastle.Crypto.Parameters", "RC2Parameters");
// Dependencies Org.BouncyCastle.Crypto.Parameters.KeyParameter
namespace Org::BouncyCastle::Crypto::Parameters {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Parameters.RC2Parameters
class CORDL_TYPE RC2Parameters : public ::Org::BouncyCastle::Crypto::Parameters::KeyParameter {
public:
  // Declarations
  __declspec(property(get = get_EffectiveKeyBits)) int32_t EffectiveKeyBits;

  /// @brief Field bits, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_bits, put = __cordl_internal_set_bits)) int32_t bits;

  static inline ::Org::BouncyCastle::Crypto::Parameters::RC2Parameters* New_ctor(::ArrayW<uint8_t> key);

  static inline ::Org::BouncyCastle::Crypto::Parameters::RC2Parameters* New_ctor(::ArrayW<uint8_t> key, int32_t bits);

  static inline ::Org::BouncyCastle::Crypto::Parameters::RC2Parameters* New_ctor(::ArrayW<uint8_t> key, int32_t keyOff, int32_t keyLen);

  static inline ::Org::BouncyCastle::Crypto::Parameters::RC2Parameters* New_ctor(::ArrayW<uint8_t> key, int32_t keyOff, int32_t keyLen, int32_t bits);

  constexpr int32_t const& __cordl_internal_get_bits() const;

  constexpr int32_t& __cordl_internal_get_bits();

  constexpr void __cordl_internal_set_bits(int32_t value);

  /// @brief Method .ctor, addr 0x36afc8c, size 0x40, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> key);

  /// @brief Method .ctor, addr 0x36afccc, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> key, int32_t bits);

  /// @brief Method .ctor, addr 0x36afcf4, size 0x34, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> key, int32_t keyOff, int32_t keyLen);

  /// @brief Method .ctor, addr 0x36afd28, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> key, int32_t keyOff, int32_t keyLen, int32_t bits);

  /// @brief Method get_EffectiveKeyBits, addr 0x36afd50, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_EffectiveKeyBits();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RC2Parameters();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RC2Parameters", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RC2Parameters(RC2Parameters&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RC2Parameters", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RC2Parameters(RC2Parameters const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1076 };

  /// @brief Field bits, offset: 0x18, size: 0x4, def value: None
  int32_t ___bits;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Crypto::Parameters::RC2Parameters, ___bits) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Crypto::Parameters::RC2Parameters) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Parameters
