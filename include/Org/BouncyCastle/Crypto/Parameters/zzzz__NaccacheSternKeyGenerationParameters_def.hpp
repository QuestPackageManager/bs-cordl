#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Parameters/NaccacheSternKeyGenerationParameters.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Crypto/zzzz__KeyGenerationParameters_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NaccacheSternKeyGenerationParameters)
namespace Org::BouncyCastle::Security {
class SecureRandom;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Parameters {
class NaccacheSternKeyGenerationParameters;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters*, "Org.BouncyCastle.Crypto.Parameters", "NaccacheSternKeyGenerationParameters");
// Dependencies Org.BouncyCastle.Crypto.KeyGenerationParameters
namespace Org::BouncyCastle::Crypto::Parameters {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Parameters.NaccacheSternKeyGenerationParameters
class CORDL_TYPE NaccacheSternKeyGenerationParameters : public ::Org::BouncyCastle::Crypto::KeyGenerationParameters {
public:
  // Declarations
  __declspec(property(get = get_Certainty)) int32_t Certainty;

  __declspec(property(get = get_CountSmallPrimes)) int32_t CountSmallPrimes;

  /// @brief [Obsolete("Remove: always false")]
  __declspec(property(get = get_IsDebug)) bool IsDebug;

  /// @brief Field certainty, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_certainty, put = __cordl_internal_set_certainty)) int32_t certainty;

  /// @brief Field countSmallPrimes, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_countSmallPrimes, put = __cordl_internal_set_countSmallPrimes)) int32_t countSmallPrimes;

  static inline ::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters* New_ctor(::Org::BouncyCastle::Security::SecureRandom* random, int32_t strength, int32_t certainty,
                                                                                                        int32_t countSmallPrimes);

  /// @brief [Obsolete("Use version without \'debug\' parameter")]
  static inline ::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters* New_ctor(::Org::BouncyCastle::Security::SecureRandom* random, int32_t strength, int32_t certainty,
                                                                                                        int32_t countSmallPrimes, bool debug);

  constexpr int32_t const& __cordl_internal_get_certainty() const;

  constexpr int32_t& __cordl_internal_get_certainty();

  constexpr int32_t const& __cordl_internal_get_countSmallPrimes() const;

  constexpr int32_t& __cordl_internal_get_countSmallPrimes();

  constexpr void __cordl_internal_set_certainty(int32_t value);

  constexpr void __cordl_internal_set_countSmallPrimes(int32_t value);

  /// @brief Method .ctor, addr 0x36af680, size 0xa8, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Security::SecureRandom* random, int32_t strength, int32_t certainty, int32_t countSmallPrimes);

  /// [Obsolete("Use version without \'debug\' parameter")]
  /// @brief Method .ctor, addr 0x36af728, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Security::SecureRandom* random, int32_t strength, int32_t certainty, int32_t countSmallPrimes, bool debug);

  /// @brief Method get_Certainty, addr 0x36af72c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Certainty();

  /// @brief Method get_CountSmallPrimes, addr 0x36af734, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_CountSmallPrimes();

  /// @brief Method get_IsDebug, addr 0x36af73c, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsDebug();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NaccacheSternKeyGenerationParameters();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NaccacheSternKeyGenerationParameters", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NaccacheSternKeyGenerationParameters(NaccacheSternKeyGenerationParameters&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NaccacheSternKeyGenerationParameters", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NaccacheSternKeyGenerationParameters(NaccacheSternKeyGenerationParameters const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1068 };

  /// @brief Field certainty, offset: 0x1c, size: 0x4, def value: None
  int32_t ___certainty;

  /// @brief Field countSmallPrimes, offset: 0x20, size: 0x4, def value: None
  int32_t ___countSmallPrimes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters, ___certainty) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters, ___countSmallPrimes) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Crypto::Parameters::NaccacheSternKeyGenerationParameters) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Parameters
