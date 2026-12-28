#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/DynamicBitfield.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/Utilities/zzzz__InlinedArray_1_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DynamicBitfield)
// Forward declare root types
namespace UnityEngine::InputSystem {
struct DynamicBitfield;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::DynamicBitfield);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::DynamicBitfield, "UnityEngine.InputSystem", "DynamicBitfield");
// Dependencies UnityEngine.InputSystem.Utilities.InlinedArray`1<TValue>
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.DynamicBitfield
struct CORDL_TYPE DynamicBitfield {
public:
  // Declarations
  /// @brief Method AnyBitIsSet, addr 0x69d7704, size 0x8c, virtual false, abstract: false, final false
  inline bool AnyBitIsSet();

  /// @brief Method BitCountToULongCount, addr 0x69d75d8, size 0x18, virtual false, abstract: false, final false
  static inline int32_t BitCountToULongCount(int32_t bitCount);

  /// @brief Method ClearBit, addr 0x69c6fc8, size 0xa0, virtual false, abstract: false, final false
  inline void ClearBit(int32_t bitIndex);

  /// @brief Method SetBit, addr 0x69d75f0, size 0xa0, virtual false, abstract: false, final false
  inline void SetBit(int32_t bitIndex);

  /// @brief Method SetLength, addr 0x69c6e94, size 0x80, virtual false, abstract: false, final false
  inline void SetLength(int32_t newLength);

  /// @brief Method TestBit, addr 0x69d7690, size 0x74, virtual false, abstract: false, final false
  inline bool TestBit(int32_t bitIndex);

  // Ctor Parameters []
  // @brief default ctor
  constexpr DynamicBitfield();

  // Ctor Parameters [CppParam { name: "array", ty: "::UnityEngine::InputSystem::Utilities::InlinedArray_1<uint64_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "length", ty:
  // "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DynamicBitfield(::UnityEngine::InputSystem::Utilities::InlinedArray_1<uint64_t> array, int32_t length) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10776 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field array, offset: 0x0, size: 0x18, def value: None
  ::UnityEngine::InputSystem::Utilities::InlinedArray_1<uint64_t> array;

  /// @brief Field length, offset: 0x18, size: 0x4, def value: None
  int32_t length;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::DynamicBitfield, array) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DynamicBitfield, length) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::DynamicBitfield) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
