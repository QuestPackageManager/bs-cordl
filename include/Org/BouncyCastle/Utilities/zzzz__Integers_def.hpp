#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Utilities/Integers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Integers)
// Forward declare root types
namespace Org::BouncyCastle::Utilities {
class Integers;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Utilities::Integers*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Utilities::Integers*, "Org.BouncyCastle.Utilities", "Integers");
// Dependencies System.Object
namespace Org::BouncyCastle::Utilities {
// Is value type: false
// CS Name: Org.BouncyCastle.Utilities.Integers
class CORDL_TYPE Integers : public ::System::Object {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Utilities::Integers* New_ctor();

  /// @brief Method NumberOfLeadingZeros, addr 0x38d85b4, size 0x78, virtual false, abstract: false, final false
  static inline int32_t NumberOfLeadingZeros(int32_t i);

  /// @brief Method NumberOfTrailingZeros, addr 0x38d862c, size 0x34, virtual false, abstract: false, final false
  static inline int32_t NumberOfTrailingZeros(int32_t i);

  /// @brief Method RotateLeft, addr 0x38d8660, size 0x14, virtual false, abstract: false, final false
  static inline int32_t RotateLeft(int32_t i, int32_t distance);

  /// [CLSCompliant(false)]
  /// @brief Method RotateLeft, addr 0x38d8674, size 0x14, virtual false, abstract: false, final false
  static inline uint32_t RotateLeft(uint32_t i, int32_t distance);

  /// @brief Method RotateRight, addr 0x38d8688, size 0x14, virtual false, abstract: false, final false
  static inline int32_t RotateRight(int32_t i, int32_t distance);

  /// [CLSCompliant(false)]
  /// @brief Method RotateRight, addr 0x38d869c, size 0x14, virtual false, abstract: false, final false
  static inline uint32_t RotateRight(uint32_t i, int32_t distance);

  /// @brief Method .ctor, addr 0x38d86b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Integers();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Integers", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Integers(Integers&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Integers", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Integers(Integers const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1834 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Utilities::Integers) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Utilities
