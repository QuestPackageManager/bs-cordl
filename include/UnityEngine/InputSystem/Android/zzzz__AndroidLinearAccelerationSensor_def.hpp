#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Android/AndroidLinearAccelerationSensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__LinearAccelerationSensor_def.hpp"
CORDL_MODULE_EXPORT(AndroidLinearAccelerationSensor)
// Forward declare root types
namespace UnityEngine::InputSystem::Android {
class AndroidLinearAccelerationSensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Android::AndroidLinearAccelerationSensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Android::AndroidLinearAccelerationSensor*, "UnityEngine.InputSystem.Android", "AndroidLinearAccelerationSensor");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.Android.LowLevel.AndroidSensorState), variants = "LinearAcceleration", hideInUI = true)]
// Dependencies UnityEngine.InputSystem.LinearAccelerationSensor
namespace UnityEngine::InputSystem::Android {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Android.AndroidLinearAccelerationSensor
class CORDL_TYPE AndroidLinearAccelerationSensor : public ::UnityEngine::InputSystem::LinearAccelerationSensor {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Android::AndroidLinearAccelerationSensor* New_ctor();

  /// @brief Method .ctor, addr 0x69fca2c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidLinearAccelerationSensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AndroidLinearAccelerationSensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AndroidLinearAccelerationSensor(AndroidLinearAccelerationSensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AndroidLinearAccelerationSensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AndroidLinearAccelerationSensor(AndroidLinearAccelerationSensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10900 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Android::AndroidLinearAccelerationSensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Android
