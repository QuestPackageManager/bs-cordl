#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Parameters/IesParameters.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IesParameters)
namespace Org::BouncyCastle::Crypto {
class ICipherParameters;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Parameters {
class IesParameters;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Parameters::IesParameters*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Parameters::IesParameters*, "Org.BouncyCastle.Crypto.Parameters", "IesParameters");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Parameters {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Parameters.IesParameters
class CORDL_TYPE IesParameters : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_MacKeySize)) int32_t MacKeySize;

  /// @brief Field derivation, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_derivation, put = __cordl_internal_set_derivation)) ::ArrayW<uint8_t> derivation;

  /// @brief Field encoding, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_encoding, put = __cordl_internal_set_encoding)) ::ArrayW<uint8_t> encoding;

  /// @brief Field macKeySize, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_macKeySize, put = __cordl_internal_set_macKeySize)) int32_t macKeySize;

  /// @brief Convert operator to "::Org::BouncyCastle::Crypto::ICipherParameters"
  constexpr operator ::Org::BouncyCastle::Crypto::ICipherParameters*() noexcept;

  /// @brief Method GetDerivationV, addr 0x36ae790, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetDerivationV();

  /// @brief Method GetEncodingV, addr 0x36ae798, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetEncodingV();

  static inline ::Org::BouncyCastle::Crypto::Parameters::IesParameters* New_ctor(::ArrayW<uint8_t> derivation, ::ArrayW<uint8_t> encoding, int32_t macKeySize);

  constexpr ::ArrayW<uint8_t> const& __cordl_internal_get_derivation() const;

  constexpr ::ArrayW<uint8_t>& __cordl_internal_get_derivation();

  constexpr ::ArrayW<uint8_t> const& __cordl_internal_get_encoding() const;

  constexpr ::ArrayW<uint8_t>& __cordl_internal_get_encoding();

  constexpr int32_t const& __cordl_internal_get_macKeySize() const;

  constexpr int32_t& __cordl_internal_get_macKeySize();

  constexpr void __cordl_internal_set_derivation(::ArrayW<uint8_t> value);

  constexpr void __cordl_internal_set_encoding(::ArrayW<uint8_t> value);

  constexpr void __cordl_internal_set_macKeySize(int32_t value);

  /// @brief Method .ctor, addr 0x36ae784, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> derivation, ::ArrayW<uint8_t> encoding, int32_t macKeySize);

  /// @brief Method get_MacKeySize, addr 0x36ae7a0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_MacKeySize();

  /// @brief Convert to "::Org::BouncyCastle::Crypto::ICipherParameters"
  constexpr ::Org::BouncyCastle::Crypto::ICipherParameters* i___Org__BouncyCastle__Crypto__ICipherParameters() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IesParameters();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IesParameters", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IesParameters(IesParameters&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IesParameters", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IesParameters(IesParameters const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1058 };

  /// @brief Field derivation, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<uint8_t> ___derivation;

  /// @brief Field encoding, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<uint8_t> ___encoding;

  /// @brief Field macKeySize, offset: 0x20, size: 0x4, def value: None
  int32_t ___macKeySize;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Crypto::Parameters::IesParameters, ___derivation) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Parameters::IesParameters, ___encoding) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Parameters::IesParameters, ___macKeySize) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Crypto::Parameters::IesParameters) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Parameters
