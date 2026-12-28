#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Math/Raw/Mod.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Mod)
namespace Org::BouncyCastle::Security {
class SecureRandom;
}
// Forward declare root types
namespace Org::BouncyCastle::Math::Raw {
class Mod;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Math::Raw::Mod*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Math::Raw::Mod*, "Org.BouncyCastle.Math.Raw", "Mod");
// Dependencies System.Object
namespace Org::BouncyCastle::Math::Raw {
// Is value type: false
// CS Name: Org.BouncyCastle.Math.Raw.Mod
class CORDL_TYPE Mod : public ::System::Object {
public:
  // Declarations
  /// @brief Field RandomSource, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_RandomSource, put = setStaticF_RandomSource)) ::Org::BouncyCastle::Security::SecureRandom* RandomSource;

  /// @brief Method Add, addr 0x37ce8f4, size 0x4c, virtual false, abstract: false, final false
  static inline void Add(::ArrayW<uint32_t> p, ::ArrayW<uint32_t> x, ::ArrayW<uint32_t> y, ::ArrayW<uint32_t> z);

  /// @brief Method InversionResult, addr 0x37ce65c, size 0x4c, virtual false, abstract: false, final false
  static inline void InversionResult(::ArrayW<uint32_t> p, int32_t ac, ::ArrayW<uint32_t> a, ::ArrayW<uint32_t> z);

  /// @brief Method InversionStep, addr 0x37ce520, size 0x13c, virtual false, abstract: false, final false
  static inline void InversionStep(::ArrayW<uint32_t> p, ::ArrayW<uint32_t> u, int32_t uLen, ::ArrayW<uint32_t> x, ::by_ref<int32_t> xc);

  /// @brief Method Invert, addr 0x37cdfb4, size 0x3b4, virtual false, abstract: false, final false
  static inline void Invert(::ArrayW<uint32_t> p, ::ArrayW<uint32_t> x, ::ArrayW<uint32_t> z);

  static inline ::Org::BouncyCastle::Math::Raw::Mod* New_ctor();

  /// @brief Method Random, addr 0x37ce79c, size 0x158, virtual false, abstract: false, final false
  static inline ::ArrayW<uint32_t> Random(::ArrayW<uint32_t> p);

  /// @brief Method Subtract, addr 0x37ce9d4, size 0x4c, virtual false, abstract: false, final false
  static inline void Subtract(::ArrayW<uint32_t> p, ::ArrayW<uint32_t> x, ::ArrayW<uint32_t> y, ::ArrayW<uint32_t> z);

  /// @brief Method .ctor, addr 0x37cecd0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Org::BouncyCastle::Security::SecureRandom* getStaticF_RandomSource();

  static inline void setStaticF_RandomSource(::Org::BouncyCastle::Security::SecureRandom* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Mod();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Mod", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Mod(Mod&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Mod", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Mod(Mod const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1589 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Math::Raw::Mod) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Math::Raw
