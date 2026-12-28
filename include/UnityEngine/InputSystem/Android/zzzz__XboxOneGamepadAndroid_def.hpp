#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Android/XboxOneGamepadAndroid.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/XInput/zzzz__XInputController_def.hpp"
CORDL_MODULE_EXPORT(XboxOneGamepadAndroid)
// Forward declare root types
namespace UnityEngine::InputSystem::Android {
class XboxOneGamepadAndroid;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Android::XboxOneGamepadAndroid*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Android::XboxOneGamepadAndroid*, "UnityEngine.InputSystem.Android", "XboxOneGamepadAndroid");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.Android.LowLevel.AndroidGameControllerState), displayName = "Android Xbox One Controller", variants = "Gamepad;DpadAxes")]
// Dependencies UnityEngine.InputSystem.XInput.XInputController
namespace UnityEngine::InputSystem::Android {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Android.XboxOneGamepadAndroid
class CORDL_TYPE XboxOneGamepadAndroid : public ::UnityEngine::InputSystem::XInput::XInputController {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Android::XboxOneGamepadAndroid* New_ctor();

  /// @brief Method .ctor, addr 0x69fc92c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XboxOneGamepadAndroid();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XboxOneGamepadAndroid", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XboxOneGamepadAndroid(XboxOneGamepadAndroid&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XboxOneGamepadAndroid", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XboxOneGamepadAndroid(XboxOneGamepadAndroid const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10892 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Android::XboxOneGamepadAndroid) == 0x228, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Android
