#pragma once
// IWYU pragma private; include "Unity/Collections/BitField32.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BitField32)
// Forward declare root types
namespace Unity::Collections {
struct BitField32;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::BitField32);
DEFINE_IL2CPP_CLASS(::Unity::Collections::BitField32, "Unity.Collections", "BitField32");
// [DebuggerTypeProxy(typeof(Unity.Collections.BitField32DebugView))]
// [GenerateTestsForBurstCompatibility]
// Dependencies
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.BitField32
struct CORDL_TYPE BitField32 {
public:
  // Declarations
  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// [Conditional("UNITY_DOTS_DEBUG")]
  /// @brief Method CheckArgs, addr 0x68f9430, size 0xbc, virtual false, abstract: false, final false
  static inline void CheckArgs(int32_t pos, int32_t numBits);

  /// @brief Method Clear, addr 0x68f92bc, size 0x8, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method CountBits, addr 0x68f939c, size 0x18, virtual false, abstract: false, final false
  inline int32_t CountBits();

  /// @brief Method CountLeadingZeros, addr 0x68f93b4, size 0x3c, virtual false, abstract: false, final false
  inline int32_t CountLeadingZeros();

  /// @brief Method CountTrailingZeros, addr 0x68f93f0, size 0x40, virtual false, abstract: false, final false
  inline int32_t CountTrailingZeros();

  /// @brief Method GetBits, addr 0x68f9318, size 0x1c, virtual false, abstract: false, final false
  inline uint32_t GetBits(int32_t pos, int32_t numBits);

  /// @brief Method IsSet, addr 0x68f9334, size 0x10, virtual false, abstract: false, final false
  inline bool IsSet(int32_t pos);

  /// @brief Method SetBits, addr 0x68f92c4, size 0x24, virtual false, abstract: false, final false
  inline void SetBits(int32_t pos, bool value);

  /// @brief Method SetBits, addr 0x68f92e8, size 0x30, virtual false, abstract: false, final false
  inline void SetBits(int32_t pos, bool value, int32_t numBits);

  /// @brief Method TestAll, addr 0x68f937c, size 0x20, virtual false, abstract: false, final false
  inline bool TestAll(int32_t pos, int32_t numBits);

  /// @brief Method TestAny, addr 0x68f9360, size 0x1c, virtual false, abstract: false, final false
  inline bool TestAny(int32_t pos, int32_t numBits);

  /// @brief Method TestNone, addr 0x68f9344, size 0x1c, virtual false, abstract: false, final false
  inline bool TestNone(int32_t pos, int32_t numBits);

  /// @brief Method .ctor, addr 0x68f92b4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(uint32_t initialValue);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BitField32();

  // Ctor Parameters [CppParam { name: "Value", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BitField32(uint32_t Value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15832 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field Value, offset: 0x0, size: 0x4, def value: None
  uint32_t Value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::BitField32, Value) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::BitField32) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
