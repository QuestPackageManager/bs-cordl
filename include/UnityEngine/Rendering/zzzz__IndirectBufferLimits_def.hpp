#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/IndirectBufferLimits.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IndirectBufferLimits)
// Forward declare root types
namespace UnityEngine::Rendering {
struct IndirectBufferLimits;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::IndirectBufferLimits);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::IndirectBufferLimits, "UnityEngine.Rendering", "IndirectBufferLimits");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.IndirectBufferLimits
struct CORDL_TYPE IndirectBufferLimits {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr IndirectBufferLimits();

  // Ctor Parameters [CppParam { name: "maxInstanceCount", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "maxDrawCount", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr IndirectBufferLimits(int32_t maxInstanceCount, int32_t maxDrawCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18314 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field maxInstanceCount, offset: 0x0, size: 0x4, def value: None
  int32_t maxInstanceCount;

  /// @brief Field maxDrawCount, offset: 0x4, size: 0x4, def value: None
  int32_t maxDrawCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::IndirectBufferLimits, maxInstanceCount) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::IndirectBufferLimits, maxDrawCount) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::IndirectBufferLimits) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
