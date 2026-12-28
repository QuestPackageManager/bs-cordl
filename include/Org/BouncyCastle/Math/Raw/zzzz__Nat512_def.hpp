#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Math/Raw/Nat512.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Nat512)
// Forward declare root types
namespace Org::BouncyCastle::Math::Raw {
class Nat512;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Math::Raw::Nat512*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Math::Raw::Nat512*, "Org.BouncyCastle.Math.Raw", "Nat512");
// Dependencies System.Object
namespace Org::BouncyCastle::Math::Raw {
// Is value type: false
// CS Name: Org.BouncyCastle.Math.Raw.Nat512
class CORDL_TYPE Nat512 : public ::System::Object {
public:
  // Declarations
  /// @brief Method Mul, addr 0x37ffa90, size 0x144, virtual false, abstract: false, final false
  static inline void Mul(::ArrayW<uint32_t> x, ::ArrayW<uint32_t> y, ::ArrayW<uint32_t> zz);

  static inline ::Org::BouncyCastle::Math::Raw::Nat512* New_ctor();

  /// @brief Method Square, addr 0x37ffbd4, size 0xf8, virtual false, abstract: false, final false
  static inline void Square(::ArrayW<uint32_t> x, ::ArrayW<uint32_t> zz);

  /// @brief Method .ctor, addr 0x37ffccc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Nat512();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Nat512", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Nat512(Nat512&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Nat512", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Nat512(Nat512 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1599 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Math::Raw::Nat512) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Math::Raw
