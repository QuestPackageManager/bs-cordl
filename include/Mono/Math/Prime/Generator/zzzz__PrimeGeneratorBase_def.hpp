#pragma once
// IWYU pragma private; include "Mono/Math/Prime/Generator/PrimeGeneratorBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PrimeGeneratorBase)
namespace Mono::Math::Prime {
struct ConfidenceFactor;
}
namespace Mono::Math::Prime {
class PrimalityTest;
}
namespace Mono::Math {
class BigInteger;
}
// Forward declare root types
namespace Mono::Math::Prime::Generator {
class PrimeGeneratorBase;
}
// Write type traits
MARK_REF_T(::Mono::Math::Prime::Generator::PrimeGeneratorBase*);
DEFINE_IL2CPP_CLASS(::Mono::Math::Prime::Generator::PrimeGeneratorBase*, "Mono.Math.Prime.Generator", "PrimeGeneratorBase");
// Dependencies System.Object
namespace Mono::Math::Prime::Generator {
// Is value type: false
// CS Name: Mono.Math.Prime.Generator.PrimeGeneratorBase
class CORDL_TYPE PrimeGeneratorBase : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Confidence)) ::Mono::Math::Prime::ConfidenceFactor Confidence;

  __declspec(property(get = get_PrimalityTest)) ::Mono::Math::Prime::PrimalityTest* PrimalityTest;

  __declspec(property(get = get_TrialDivisionBounds)) int32_t TrialDivisionBounds;

  /// @brief Method GenerateNewPrime, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::Mono::Math::BigInteger* GenerateNewPrime(int32_t bits);

  static inline ::Mono::Math::Prime::Generator::PrimeGeneratorBase* New_ctor();

  /// @brief Method .ctor, addr 0x5ee7504, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Confidence, addr 0x5ee7480, size 0x8, virtual true, abstract: false, final false
  inline ::Mono::Math::Prime::ConfidenceFactor get_Confidence();

  /// @brief Method get_PrimalityTest, addr 0x5ee7488, size 0x74, virtual true, abstract: false, final false
  inline ::Mono::Math::Prime::PrimalityTest* get_PrimalityTest();

  /// @brief Method get_TrialDivisionBounds, addr 0x5ee74fc, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_TrialDivisionBounds();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PrimeGeneratorBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PrimeGeneratorBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PrimeGeneratorBase(PrimeGeneratorBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PrimeGeneratorBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PrimeGeneratorBase(PrimeGeneratorBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20076 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Math::Prime::Generator::PrimeGeneratorBase) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Math::Prime::Generator
