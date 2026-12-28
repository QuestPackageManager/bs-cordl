#pragma once
// IWYU pragma private; include "UnityEngine/MatchTargetWeightMask.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(MatchTargetWeightMask)
// Forward declare root types
namespace UnityEngine {
struct MatchTargetWeightMask;
}
// Write type traits
MARK_VAL_T(::UnityEngine::MatchTargetWeightMask);
DEFINE_IL2CPP_CLASS(::UnityEngine::MatchTargetWeightMask, "UnityEngine", "MatchTargetWeightMask");
// [NativeHeader("Modules/Animation/Animator.h")]
// Dependencies UnityEngine.Vector3
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.MatchTargetWeightMask
struct CORDL_TYPE MatchTargetWeightMask {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MatchTargetWeightMask();

  // Ctor Parameters [CppParam { name: "m_PositionXYZWeight", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_RotationWeight", ty: "float_t",
  // modifiers: "", def_value: None, comment: None }]
  constexpr MatchTargetWeightMask(::UnityEngine::Vector3 m_PositionXYZWeight, float_t m_RotationWeight) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20940 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_PositionXYZWeight, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 m_PositionXYZWeight;

  /// @brief Field m_RotationWeight, offset: 0xc, size: 0x4, def value: None
  float_t m_RotationWeight;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::MatchTargetWeightMask, m_PositionXYZWeight) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::MatchTargetWeightMask, m_RotationWeight) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::MatchTargetWeightMask) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
