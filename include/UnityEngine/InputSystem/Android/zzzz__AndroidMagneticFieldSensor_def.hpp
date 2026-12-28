#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Android/AndroidMagneticFieldSensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__MagneticFieldSensor_def.hpp"
CORDL_MODULE_EXPORT(AndroidMagneticFieldSensor)
// Forward declare root types
namespace UnityEngine::InputSystem::Android {
class AndroidMagneticFieldSensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Android::AndroidMagneticFieldSensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Android::AndroidMagneticFieldSensor*, "UnityEngine.InputSystem.Android", "AndroidMagneticFieldSensor");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.Android.LowLevel.AndroidSensorState), variants = "MagneticField", hideInUI = true)]
// Dependencies UnityEngine.InputSystem.MagneticFieldSensor
namespace UnityEngine::InputSystem::Android {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Android.AndroidMagneticFieldSensor
class CORDL_TYPE AndroidMagneticFieldSensor : public ::UnityEngine::InputSystem::MagneticFieldSensor {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Android::AndroidMagneticFieldSensor* New_ctor();

  /// @brief Method .ctor, addr 0x69fc96c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidMagneticFieldSensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AndroidMagneticFieldSensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AndroidMagneticFieldSensor(AndroidMagneticFieldSensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AndroidMagneticFieldSensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AndroidMagneticFieldSensor(AndroidMagneticFieldSensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10894 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Android::AndroidMagneticFieldSensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Android
