#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Android/AndroidJoystick.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Joystick_def.hpp"
CORDL_MODULE_EXPORT(AndroidJoystick)
// Forward declare root types
namespace UnityEngine::InputSystem::Android {
class AndroidJoystick;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Android::AndroidJoystick*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Android::AndroidJoystick*, "UnityEngine.InputSystem.Android", "AndroidJoystick");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.Android.LowLevel.AndroidGameControllerState), variants = "Joystick")]
// Dependencies UnityEngine.InputSystem.Joystick
namespace UnityEngine::InputSystem::Android {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Android.AndroidJoystick
class CORDL_TYPE AndroidJoystick : public ::UnityEngine::InputSystem::Joystick {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Android::AndroidJoystick* New_ctor();

  /// @brief Method .ctor, addr 0x69fc8ec, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidJoystick();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AndroidJoystick", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AndroidJoystick(AndroidJoystick&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AndroidJoystick", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AndroidJoystick(AndroidJoystick const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10890 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Android::AndroidJoystick) == 0x1a8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Android
