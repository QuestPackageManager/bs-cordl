#pragma once
// IWYU pragma private; include "System/Numerics/NumericsHelpers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(NumericsHelpers)
// Forward declare root types
namespace System::Numerics {
class NumericsHelpers;
}
// Write type traits
MARK_REF_T(::System::Numerics::NumericsHelpers*);
DEFINE_IL2CPP_CLASS(::System::Numerics::NumericsHelpers*, "System.Numerics", "NumericsHelpers");
// Dependencies System.Object
namespace System::Numerics {
// Is value type: false
// CS Name: System.Numerics.NumericsHelpers
class CORDL_TYPE NumericsHelpers : public ::System::Object {
public:
  // Declarations
  /// @brief Method Abs, addr 0x65344c0, size 0xc, virtual false, abstract: false, final false
  static inline uint32_t Abs(int32_t a);

  /// @brief Method CbitHighZero, addr 0x65352f4, size 0x78, virtual false, abstract: false, final false
  static inline int32_t CbitHighZero(uint32_t u);

  /// @brief Method CbitHighZero, addr 0x6539c10, size 0x24, virtual false, abstract: false, final false
  static inline int32_t CbitHighZero(uint64_t uu);

  /// @brief Method CombineHash, addr 0x6533560, size 0x8, virtual false, abstract: false, final false
  static inline int32_t CombineHash(int32_t n1, int32_t n2);

  /// @brief Method CombineHash, addr 0x6539c34, size 0x8, virtual false, abstract: false, final false
  static inline uint32_t CombineHash(uint32_t u1, uint32_t u2);

  /// @brief Method DangerousMakeTwosComplement, addr 0x653309c, size 0xa0, virtual false, abstract: false, final false
  static inline void DangerousMakeTwosComplement(::ArrayW<uint32_t> d);

  /// @brief Method GetDoubleFromParts, addr 0x653536c, size 0xa8, virtual false, abstract: false, final false
  static inline double_t GetDoubleFromParts(int32_t sign, int32_t exp, uint64_t man);

  /// @brief Method GetDoubleParts, addr 0x6532814, size 0x7c, virtual false, abstract: false, final false
  static inline void GetDoubleParts(double_t dbl, ::by_ref<int32_t> sign, ::by_ref<int32_t> exp, ::by_ref<uint64_t> man, ::by_ref<bool> fFinite);

  /// @brief Method MakeUlong, addr 0x6533744, size 0xc, virtual false, abstract: false, final false
  static inline uint64_t MakeUlong(uint32_t uHi, uint32_t uLo);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NumericsHelpers();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NumericsHelpers", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NumericsHelpers(NumericsHelpers&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NumericsHelpers", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NumericsHelpers(NumericsHelpers const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22585 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Numerics::NumericsHelpers) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Numerics
