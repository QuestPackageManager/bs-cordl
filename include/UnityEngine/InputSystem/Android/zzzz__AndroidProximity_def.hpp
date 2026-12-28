#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Android/AndroidProximity.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__ProximitySensor_def.hpp"
CORDL_MODULE_EXPORT(AndroidProximity)
// Forward declare root types
namespace UnityEngine::InputSystem::Android {
class AndroidProximity;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Android::AndroidProximity*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Android::AndroidProximity*, "UnityEngine.InputSystem.Android", "AndroidProximity");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.Android.LowLevel.AndroidSensorState), variants = "Proximity", hideInUI = true)]
// Dependencies UnityEngine.InputSystem.ProximitySensor
namespace UnityEngine::InputSystem::Android {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Android.AndroidProximity
class CORDL_TYPE AndroidProximity : public ::UnityEngine::InputSystem::ProximitySensor {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Android::AndroidProximity* New_ctor();

  /// @brief Method .ctor, addr 0x69fc9ec, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidProximity();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AndroidProximity", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AndroidProximity(AndroidProximity&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AndroidProximity", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AndroidProximity(AndroidProximity const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10898 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Android::AndroidProximity) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Android
