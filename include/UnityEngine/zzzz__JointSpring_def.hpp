#pragma once
// IWYU pragma private; include "UnityEngine/JointSpring.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(JointSpring)
// Forward declare root types
namespace UnityEngine {
struct JointSpring;
}
// Write type traits
MARK_VAL_T(::UnityEngine::JointSpring);
DEFINE_IL2CPP_CLASS(::UnityEngine::JointSpring, "UnityEngine", "JointSpring");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.JointSpring
struct CORDL_TYPE JointSpring {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr JointSpring();

  // Ctor Parameters [CppParam { name: "spring", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "damper", ty: "float_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "targetPosition", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr JointSpring(float_t spring, float_t damper, float_t targetPosition) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19069 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field spring, offset: 0x0, size: 0x4, def value: None
  float_t spring;

  /// @brief Field damper, offset: 0x4, size: 0x4, def value: None
  float_t damper;

  /// @brief Field targetPosition, offset: 0x8, size: 0x4, def value: None
  float_t targetPosition;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::JointSpring, spring) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::JointSpring, damper) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::JointSpring, targetPosition) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::JointSpring) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
