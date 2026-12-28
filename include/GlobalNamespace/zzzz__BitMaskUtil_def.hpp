#pragma once
// IWYU pragma private; include "GlobalNamespace/BitMaskUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BitMaskUtil)
// Forward declare root types
namespace GlobalNamespace {
class BitMaskUtil;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BitMaskUtil*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BitMaskUtil*, "", "BitMaskUtil");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BitMaskUtil
class CORDL_TYPE BitMaskUtil : public ::System::Object {
public:
  // Declarations
  /// @brief Method NumberOfSetBits, addr 0x34ecc58, size 0x14, virtual false, abstract: false, final false
  static inline uint32_t NumberOfSetBits(uint32_t i);

  /// @brief Method NumberOfSetBits, addr 0x34f4e24, size 0x30, virtual false, abstract: false, final false
  static inline uint32_t NumberOfSetBits(uint64_t i);

  /// [Extension]
  /// @brief Method ShiftLeft, addr 0x34f4e54, size 0x44, virtual false, abstract: false, final false
  static inline uint64_t ShiftLeft(/* [IsReadOnly] */ ::by_ref<uint64_t const> value, /* [IsReadOnly] */ ::by_ref<int32_t const> shift);

  /// [Extension]
  /// @brief Method ShiftRight, addr 0x34f4e98, size 0x5c, virtual false, abstract: false, final false
  static inline uint64_t ShiftRight(/* [IsReadOnly] */ ::by_ref<uint64_t const> value, /* [IsReadOnly] */ ::by_ref<int32_t const> shift);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BitMaskUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BitMaskUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BitMaskUtil(BitMaskUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BitMaskUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BitMaskUtil(BitMaskUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21914 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BitMaskUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
