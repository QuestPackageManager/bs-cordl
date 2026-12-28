#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Android/AndroidRotationVector.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__AttitudeSensor_def.hpp"
CORDL_MODULE_EXPORT(AndroidRotationVector)
// Forward declare root types
namespace UnityEngine::InputSystem::Android {
class AndroidRotationVector;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Android::AndroidRotationVector*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Android::AndroidRotationVector*, "UnityEngine.InputSystem.Android", "AndroidRotationVector");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.Android.LowLevel.AndroidSensorState), variants = "RotationVector", hideInUI = true)]
// Dependencies UnityEngine.InputSystem.AttitudeSensor
namespace UnityEngine::InputSystem::Android {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Android.AndroidRotationVector
class CORDL_TYPE AndroidRotationVector : public ::UnityEngine::InputSystem::AttitudeSensor {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Android::AndroidRotationVector* New_ctor();

  /// @brief Method .ctor, addr 0x69fca4c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidRotationVector();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AndroidRotationVector", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AndroidRotationVector(AndroidRotationVector&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AndroidRotationVector", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AndroidRotationVector(AndroidRotationVector const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10901 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Android::AndroidRotationVector) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Android
