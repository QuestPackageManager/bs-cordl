#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/PlayerInput.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Events/zzzz__UnityEvent_1_def.hpp"
#include "UnityEngine/InputSystem/Users/zzzz__InputUser_def.hpp"
#include "UnityEngine/InputSystem/Utilities/zzzz__CallbackArray_1_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputAction_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputDevice_def.hpp"
#include "UnityEngine/InputSystem/zzzz__PlayerNotifications_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PlayerInput)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace System {
template <typename T1, typename T2, typename TResult> class Func_3;
}
namespace System {
struct Guid;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputEventPtr;
}
namespace UnityEngine::InputSystem::UI {
class InputSystemUIInputModule;
}
namespace UnityEngine::InputSystem::Users {
struct InputUserChange;
}
namespace UnityEngine::InputSystem::Users {
struct InputUser;
}
namespace UnityEngine::InputSystem::Utilities {
template <typename TValue> struct ReadOnlyArray_1;
}
namespace UnityEngine::InputSystem {
class InputActionAsset;
}
namespace UnityEngine::InputSystem {
class InputActionMap;
}
namespace UnityEngine::InputSystem {
struct InputAction_CallbackContext;
}
namespace UnityEngine::InputSystem {
class InputAction;
}
namespace UnityEngine::InputSystem {
struct InputControlScheme;
}
namespace UnityEngine::InputSystem {
class InputControl;
}
namespace UnityEngine::InputSystem {
struct InputDeviceChange;
}
namespace UnityEngine::InputSystem {
class InputDevice;
}
namespace UnityEngine::InputSystem {
class InputValue;
}
namespace UnityEngine::InputSystem {
class PlayerInput_ActionEvent;
}
namespace UnityEngine::InputSystem {
class PlayerInput_ControlsChangedEvent;
}
namespace UnityEngine::InputSystem {
class PlayerInput_DeviceLostEvent;
}
namespace UnityEngine::InputSystem {
class PlayerInput_DeviceRegainedEvent;
}
namespace UnityEngine::InputSystem {
struct PlayerNotifications;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class PlayerInput;
}
namespace UnityEngine::InputSystem {
class PlayerInput_ActionEvent;
}
namespace UnityEngine::InputSystem {
class PlayerInput_ControlsChangedEvent;
}
namespace UnityEngine::InputSystem {
class PlayerInput_DeviceLostEvent;
}
namespace UnityEngine::InputSystem {
class PlayerInput_DeviceRegainedEvent;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::PlayerInput*);
MARK_REF_T(::UnityEngine::InputSystem::PlayerInput_ActionEvent*);
MARK_REF_T(::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent*);
MARK_REF_T(::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent*);
MARK_REF_T(::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::PlayerInput*, "UnityEngine.InputSystem", "PlayerInput");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::PlayerInput_ActionEvent*, "UnityEngine.InputSystem", "PlayerInput/ActionEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent*, "UnityEngine.InputSystem", "PlayerInput/ControlsChangedEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent*, "UnityEngine.InputSystem", "PlayerInput/DeviceLostEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent*, "UnityEngine.InputSystem", "PlayerInput/DeviceRegainedEvent");
// Dependencies UnityEngine.Events.UnityEvent`1<T0>, UnityEngine.InputSystem.InputAction::CallbackContext
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.PlayerInput/ActionEvent
class CORDL_TYPE PlayerInput_ActionEvent : public ::UnityEngine::Events::UnityEvent_1<::UnityEngine::InputSystem::InputAction_CallbackContext> {
public:
  // Declarations
  __declspec(property(get = get_actionId)) ::StringW actionId;

  __declspec(property(get = get_actionName)) ::StringW actionName;

  /// @brief Field m_ActionId, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ActionId, put = __cordl_internal_set_m_ActionId)) ::StringW m_ActionId;

  /// @brief Field m_ActionName, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ActionName, put = __cordl_internal_set_m_ActionName)) ::StringW m_ActionName;

  static inline ::UnityEngine::InputSystem::PlayerInput_ActionEvent* New_ctor();

  static inline ::UnityEngine::InputSystem::PlayerInput_ActionEvent* New_ctor(::UnityEngine::InputSystem::InputAction* action);

  static inline ::UnityEngine::InputSystem::PlayerInput_ActionEvent* New_ctor(::System::Guid actionGUID, ::StringW name);

  constexpr ::StringW const& __cordl_internal_get_m_ActionId() const;

  constexpr ::StringW& __cordl_internal_get_m_ActionId();

  constexpr ::StringW const& __cordl_internal_get_m_ActionName() const;

  constexpr ::StringW& __cordl_internal_get_m_ActionName();

  constexpr void __cordl_internal_set_m_ActionId(::StringW value);

  constexpr void __cordl_internal_set_m_ActionName(::StringW value);

  /// @brief Method .ctor, addr 0x69d5278, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x69d52c4, size 0x1cc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::InputSystem::InputAction* action);

  /// @brief Method .ctor, addr 0x69d5490, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(::System::Guid actionGUID, ::StringW name);

  /// @brief Method get_actionId, addr 0x69d5268, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_actionId();

  /// @brief Method get_actionName, addr 0x69d5270, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_actionName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerInput_ActionEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_ActionEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerInput_ActionEvent(PlayerInput_ActionEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_ActionEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerInput_ActionEvent(PlayerInput_ActionEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10766 };

  /// [SerializeField]
  /// @brief Field m_ActionId, offset: 0x30, size: 0x8, def value: None
  ::StringW ___m_ActionId;

  /// [SerializeField]
  /// @brief Field m_ActionName, offset: 0x38, size: 0x8, def value: None
  ::StringW ___m_ActionName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput_ActionEvent, ___m_ActionId) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput_ActionEvent, ___m_ActionName) == 0x38, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::PlayerInput_ActionEvent) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.Events.UnityEvent`1<T0>
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.PlayerInput/DeviceLostEvent
class CORDL_TYPE PlayerInput_DeviceLostEvent : public ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>> {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* New_ctor();

  /// @brief Method .ctor, addr 0x69cef1c, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerInput_DeviceLostEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_DeviceLostEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerInput_DeviceLostEvent(PlayerInput_DeviceLostEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_DeviceLostEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerInput_DeviceLostEvent(PlayerInput_DeviceLostEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10767 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.Events.UnityEvent`1<T0>
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.PlayerInput/DeviceRegainedEvent
class CORDL_TYPE PlayerInput_DeviceRegainedEvent : public ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>> {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* New_ctor();

  /// @brief Method .ctor, addr 0x69cefcc, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerInput_DeviceRegainedEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_DeviceRegainedEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerInput_DeviceRegainedEvent(PlayerInput_DeviceRegainedEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_DeviceRegainedEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerInput_DeviceRegainedEvent(PlayerInput_DeviceRegainedEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10768 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.Events.UnityEvent`1<T0>
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.PlayerInput/ControlsChangedEvent
class CORDL_TYPE PlayerInput_ControlsChangedEvent : public ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>> {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* New_ctor();

  /// @brief Method .ctor, addr 0x69cf07c, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerInput_ControlsChangedEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_ControlsChangedEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerInput_ControlsChangedEvent(PlayerInput_ControlsChangedEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput_ControlsChangedEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerInput_ControlsChangedEvent(PlayerInput_ControlsChangedEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10769 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [AddComponentMenu("Input/Player Input")]
// [DisallowMultipleComponent]
// [HelpURL("https://docs.unity3d.com/Packages/com.unity.inputsystem@1.19/manual/PlayerInput.html")]
// Dependencies UnityEngine.InputSystem.InputDevice, UnityEngine.InputSystem.PlayerInput::ActionEvent, UnityEngine.InputSystem.PlayerNotifications, UnityEngine.InputSystem.Users.InputUser,
// UnityEngine.InputSystem.Utilities.CallbackArray`1<TDelegate>, UnityEngine.MonoBehaviour
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.PlayerInput
class CORDL_TYPE PlayerInput : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using ActionEvent = ::UnityEngine::InputSystem::PlayerInput_ActionEvent;

  using ControlsChangedEvent = ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent;

  using DeviceLostEvent = ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent;

  using DeviceRegainedEvent = ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent;

  __declspec(property(get = get_actionEvents, put = set_actionEvents)) ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> actionEvents;

  __declspec(property(get = get_actions, put = set_actions)) ::UnityW<::UnityEngine::InputSystem::InputActionAsset> actions;

  /// @brief [Obsolete("Use inputIsActive instead.")]
  __declspec(property(get = get_active)) bool active;

  __declspec(property(get = get_camera, put = set_camera)) ::UnityW<::UnityEngine::Camera> camera;

  __declspec(property(get = get_controlsChangedEvent)) ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* controlsChangedEvent;

  __declspec(property(get = get_currentActionMap, put = set_currentActionMap)) ::UnityEngine::InputSystem::InputActionMap* currentActionMap;

  __declspec(property(get = get_currentControlScheme)) ::StringW currentControlScheme;

  __declspec(property(get = get_defaultActionMap, put = set_defaultActionMap)) ::StringW defaultActionMap;

  __declspec(property(get = get_defaultControlScheme, put = set_defaultControlScheme)) ::StringW defaultControlScheme;

  __declspec(property(get = get_deviceLostEvent)) ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* deviceLostEvent;

  __declspec(property(get = get_deviceRegainedEvent)) ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* deviceRegainedEvent;

  __declspec(property(get = get_devices)) ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*> devices;

  __declspec(property(get = get_hasMissingRequiredDevices)) bool hasMissingRequiredDevices;

  __declspec(property(get = get_inputIsActive)) bool inputIsActive;

  /// @brief Field m_ActionEvents, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ActionEvents, put = __cordl_internal_set_m_ActionEvents)) ::ArrayW<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> m_ActionEvents;

  /// @brief Field m_ActionMessageNames, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ActionMessageNames,
                      put = __cordl_internal_set_m_ActionMessageNames)) ::System::Collections::Generic::Dictionary_2<::StringW, ::StringW>* m_ActionMessageNames;

  /// @brief Field m_ActionTriggeredCallbacks, offset 0x1a8, size 0x50
  __declspec(property(
      get = __cordl_internal_get_m_ActionTriggeredCallbacks,
      put = __cordl_internal_set_m_ActionTriggeredCallbacks)) ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>*>
      m_ActionTriggeredCallbacks;

  /// @brief Field m_ActionTriggeredDelegate, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ActionTriggeredDelegate,
                      put = __cordl_internal_set_m_ActionTriggeredDelegate)) ::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>* m_ActionTriggeredDelegate;

  /// @brief Field m_Actions, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Actions, put = __cordl_internal_set_m_Actions)) ::UnityW<::UnityEngine::InputSystem::InputActionAsset> m_Actions;

  /// @brief Field m_ActionsInitialized, offset 0x9e, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ActionsInitialized, put = __cordl_internal_set_m_ActionsInitialized)) bool m_ActionsInitialized;

  /// @brief Field m_AllMapsHashCode, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_m_AllMapsHashCode, put = __cordl_internal_set_m_AllMapsHashCode)) int32_t m_AllMapsHashCode;

  /// @brief Field m_Camera, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Camera, put = __cordl_internal_set_m_Camera)) ::UnityW<::UnityEngine::Camera> m_Camera;

  /// @brief Field m_ControlsChangedCallbacks, offset 0x158, size 0x50
  __declspec(property(
      get = __cordl_internal_get_m_ControlsChangedCallbacks,
      put = __cordl_internal_set_m_ControlsChangedCallbacks)) ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*>
      m_ControlsChangedCallbacks;

  /// @brief Field m_ControlsChangedEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ControlsChangedEvent,
                      put = __cordl_internal_set_m_ControlsChangedEvent)) ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* m_ControlsChangedEvent;

  /// @brief Field m_CurrentActionMap, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CurrentActionMap, put = __cordl_internal_set_m_CurrentActionMap)) ::UnityEngine::InputSystem::InputActionMap* m_CurrentActionMap;

  /// @brief Field m_DefaultActionMap, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DefaultActionMap, put = __cordl_internal_set_m_DefaultActionMap)) ::StringW m_DefaultActionMap;

  /// @brief Field m_DefaultControlScheme, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DefaultControlScheme, put = __cordl_internal_set_m_DefaultControlScheme)) ::StringW m_DefaultControlScheme;

  /// @brief Field m_DeviceChangeDelegate, offset 0x210, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_DeviceChangeDelegate,
      put = __cordl_internal_set_m_DeviceChangeDelegate)) ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* m_DeviceChangeDelegate;

  /// @brief Field m_DeviceLostCallbacks, offset 0xb8, size 0x50
  __declspec(property(get = __cordl_internal_get_m_DeviceLostCallbacks,
                      put = __cordl_internal_set_m_DeviceLostCallbacks)) ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*>
      m_DeviceLostCallbacks;

  /// @brief Field m_DeviceLostEvent, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DeviceLostEvent, put = __cordl_internal_set_m_DeviceLostEvent)) ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* m_DeviceLostEvent;

  /// @brief Field m_DeviceRegainedCallbacks, offset 0x108, size 0x50
  __declspec(property(
      get = __cordl_internal_get_m_DeviceRegainedCallbacks,
      put = __cordl_internal_set_m_DeviceRegainedCallbacks)) ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*>
      m_DeviceRegainedCallbacks;

  /// @brief Field m_DeviceRegainedEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DeviceRegainedEvent,
                      put = __cordl_internal_set_m_DeviceRegainedEvent)) ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* m_DeviceRegainedEvent;

  /// @brief Field m_Enabled, offset 0x9d, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Enabled, put = __cordl_internal_set_m_Enabled)) bool m_Enabled;

  /// @brief Field m_InputActive, offset 0x9c, size 0x1
  __declspec(property(get = __cordl_internal_get_m_InputActive, put = __cordl_internal_set_m_InputActive)) bool m_InputActive;

  /// @brief Field m_InputUser, offset 0xa8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_InputUser, put = __cordl_internal_set_m_InputUser)) ::UnityEngine::InputSystem::Users::InputUser m_InputUser;

  /// @brief Field m_InputValueObject, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_m_InputValueObject, put = __cordl_internal_set_m_InputValueObject)) ::UnityEngine::InputSystem::InputValue* m_InputValueObject;

  /// @brief Field m_NeverAutoSwitchControlSchemes, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get_m_NeverAutoSwitchControlSchemes, put = __cordl_internal_set_m_NeverAutoSwitchControlSchemes)) bool m_NeverAutoSwitchControlSchemes;

  /// @brief Field m_NotificationBehavior, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NotificationBehavior, put = __cordl_internal_set_m_NotificationBehavior)) ::UnityEngine::InputSystem::PlayerNotifications m_NotificationBehavior;

  /// @brief Field m_OnDeviceChangeHooked, offset 0x218, size 0x1
  __declspec(property(get = __cordl_internal_get_m_OnDeviceChangeHooked, put = __cordl_internal_set_m_OnDeviceChangeHooked)) bool m_OnDeviceChangeHooked;

  /// @brief Field m_OnUnpairedDeviceUsedHooked, offset 0x208, size 0x1
  __declspec(property(get = __cordl_internal_get_m_OnUnpairedDeviceUsedHooked, put = __cordl_internal_set_m_OnUnpairedDeviceUsedHooked)) bool m_OnUnpairedDeviceUsedHooked;

  /// @brief Field m_PlayerIndex, offset 0x98, size 0x4
  __declspec(property(get = __cordl_internal_get_m_PlayerIndex, put = __cordl_internal_set_m_PlayerIndex)) int32_t m_PlayerIndex;

  /// @brief Field m_PreFilterUnpairedDeviceUsedDelegate, offset 0x200, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PreFilterUnpairedDeviceUsedDelegate,
                      put = __cordl_internal_set_m_PreFilterUnpairedDeviceUsedDelegate)) ::System::Func_3<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr,
                                                                                                          bool>* m_PreFilterUnpairedDeviceUsedDelegate;

  /// @brief Field m_SplitScreenIndex, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get_m_SplitScreenIndex, put = __cordl_internal_set_m_SplitScreenIndex)) int32_t m_SplitScreenIndex;

  /// @brief Field m_UIInputModule, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_UIInputModule, put = __cordl_internal_set_m_UIInputModule)) ::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule> m_UIInputModule;

  /// @brief Field m_UnpairedDeviceUsedDelegate, offset 0x1f8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_UnpairedDeviceUsedDelegate,
                      put = __cordl_internal_set_m_UnpairedDeviceUsedDelegate)) ::System::Action_2<::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*
      m_UnpairedDeviceUsedDelegate;

  __declspec(property(get = get_neverAutoSwitchControlSchemes, put = set_neverAutoSwitchControlSchemes)) bool neverAutoSwitchControlSchemes;

  __declspec(property(get = get_notificationBehavior, put = set_notificationBehavior)) ::UnityEngine::InputSystem::PlayerNotifications notificationBehavior;

  __declspec(property(get = get_playerIndex)) int32_t playerIndex;

  /// @brief Field s_AllActivePlayers, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_AllActivePlayers, put = setStaticF_s_AllActivePlayers)) ::ArrayW<::UnityW<::UnityEngine::InputSystem::PlayerInput>> s_AllActivePlayers;

  /// @brief Field s_AllActivePlayersCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_AllActivePlayersCount, put = setStaticF_s_AllActivePlayersCount)) int32_t s_AllActivePlayersCount;

  /// @brief Field s_DestroyIfDeviceSetupUnsuccessful, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF_s_DestroyIfDeviceSetupUnsuccessful, put = setStaticF_s_DestroyIfDeviceSetupUnsuccessful)) bool s_DestroyIfDeviceSetupUnsuccessful;

  /// @brief Field s_InitControlScheme, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_InitControlScheme, put = setStaticF_s_InitControlScheme)) ::StringW s_InitControlScheme;

  /// @brief Field s_InitPairWithDevices, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_InitPairWithDevices, put = setStaticF_s_InitPairWithDevices)) ::ArrayW<::UnityEngine::InputSystem::InputDevice*> s_InitPairWithDevices;

  /// @brief Field s_InitPairWithDevicesCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_InitPairWithDevicesCount, put = setStaticF_s_InitPairWithDevicesCount)) int32_t s_InitPairWithDevicesCount;

  /// @brief Field s_InitPlayerIndex, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_InitPlayerIndex, put = setStaticF_s_InitPlayerIndex)) int32_t s_InitPlayerIndex;

  /// @brief Field s_InitSplitScreenIndex, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_InitSplitScreenIndex, put = setStaticF_s_InitSplitScreenIndex)) int32_t s_InitSplitScreenIndex;

  /// @brief Field s_UserChangeDelegate, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_UserChangeDelegate,
                      put = setStaticF_s_UserChangeDelegate)) ::System::Action_3<::UnityEngine::InputSystem::Users::InputUser, ::UnityEngine::InputSystem::Users::InputUserChange,
                                                                                 ::UnityEngine::InputSystem::InputDevice*>* s_UserChangeDelegate;

  __declspec(property(get = get_splitScreenIndex)) int32_t splitScreenIndex;

  __declspec(property(get = get_uiInputModule, put = set_uiInputModule)) ::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule> uiInputModule;

  __declspec(property(get = get_user)) ::UnityEngine::InputSystem::Users::InputUser user;

  /// @brief Method ActivateInput, addr 0x69ce824, size 0xbc, virtual false, abstract: false, final false
  inline void ActivateInput();

  /// @brief Method AssignPlayerIndex, addr 0x69d2d90, size 0x1f4, virtual false, abstract: false, final false
  inline void AssignPlayerIndex();

  /// @brief Method AssignUserAndDevices, addr 0x69cde1c, size 0xa08, virtual false, abstract: false, final false
  inline void AssignUserAndDevices();

  /// @brief Method CacheMessageNames, addr 0x69d0104, size 0x3e8, virtual false, abstract: false, final false
  inline void CacheMessageNames();

  /// @brief Method ClearCaches, addr 0x69cddc0, size 0x5c, virtual false, abstract: false, final false
  inline void ClearCaches();

  /// @brief Method CopyActionAssetAndApplyBindingOverrides, addr 0x69d16b4, size 0x220, virtual false, abstract: false, final false
  inline void CopyActionAssetAndApplyBindingOverrides();

  /// @brief Method DeactivateInput, addr 0x69d04ec, size 0x24, virtual false, abstract: false, final false
  inline void DeactivateInput();

  /// @brief Method DebugLogAction, addr 0x69d42ec, size 0x7c, virtual false, abstract: false, final false
  inline void DebugLogAction(::UnityEngine::InputSystem::InputAction_CallbackContext context);

  /// @brief Method DoInstantiate, addr 0x69d1214, size 0x300, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::InputSystem::PlayerInput> DoInstantiate(::UnityEngine::GameObject* prefab);

  /// @brief Method FindFirstPairedToDevice, addr 0x69d0f40, size 0x170, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::InputSystem::PlayerInput> FindFirstPairedToDevice(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method GetDevice, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TDevice>
    requires(::cordl_internals::type_constraint<TDevice, ::UnityEngine::InputSystem::InputDevice*>)
  inline TDevice GetDevice();

  /// @brief Method GetPlayerByIndex, addr 0x69d0e40, size 0x100, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::InputSystem::PlayerInput> GetPlayerByIndex(int32_t playerIndex);

  /// @brief Method HandleControlsChanged, addr 0x69d35cc, size 0x134, virtual false, abstract: false, final false
  inline void HandleControlsChanged();

  /// @brief Method HandleDeviceLost, addr 0x69d4368, size 0x134, virtual false, abstract: false, final false
  inline void HandleDeviceLost();

  /// @brief Method HandleDeviceRegained, addr 0x69d449c, size 0x134, virtual false, abstract: false, final false
  inline void HandleDeviceRegained();

  /// @brief Method HaveBindingForDevice, addr 0x69d2444, size 0x110, virtual false, abstract: false, final false
  inline bool HaveBindingForDevice(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method InitializeActions, addr 0x69cd670, size 0x3e0, virtual false, abstract: false, final false
  inline void InitializeActions();

  /// @brief Method InstallOnActionTriggeredHook, addr 0x69cff1c, size 0x1e8, virtual false, abstract: false, final false
  inline void InstallOnActionTriggeredHook();

  /// @brief Method Instantiate, addr 0x69d10b0, size 0x164, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::InputSystem::PlayerInput> Instantiate(::UnityEngine::GameObject* prefab, int32_t playerIndex, ::StringW controlScheme, int32_t splitScreenIndex,
                                                                              ::UnityEngine::InputSystem::InputDevice* pairWithDevice);

  /// @brief Method Instantiate, addr 0x69d1514, size 0x1a0, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::InputSystem::PlayerInput> Instantiate(::UnityEngine::GameObject* prefab, int32_t playerIndex, ::StringW controlScheme, int32_t splitScreenIndex,
                                                                              /* [ParamArray] */ ::ArrayW<::UnityEngine::InputSystem::InputDevice*> pairWithDevices);

  static inline ::UnityEngine::InputSystem::PlayerInput* New_ctor();

  /// @brief Method OnActionTriggered, addr 0x69d1a34, size 0x210, virtual false, abstract: false, final false
  inline void OnActionTriggered(::UnityEngine::InputSystem::InputAction_CallbackContext context);

  /// @brief Method OnDeviceChange, addr 0x69d4fa0, size 0x154, virtual false, abstract: false, final false
  inline void OnDeviceChange(::UnityEngine::InputSystem::InputDevice* device, ::UnityEngine::InputSystem::InputDeviceChange change);

  /// @brief Method OnDisable, addr 0x69d3de0, size 0x2e8, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x69d2f84, size 0x4b4, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method OnPreFilterUnpairedDeviceUsed, addr 0x69d479c, size 0x190, virtual false, abstract: false, final false
  static inline bool OnPreFilterUnpairedDeviceUsed(::UnityEngine::InputSystem::InputDevice* device, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// @brief Method OnUnpairedDeviceUsed, addr 0x69d492c, size 0x674, virtual false, abstract: false, final false
  inline void OnUnpairedDeviceUsed(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// @brief Method OnUserChange, addr 0x69d45d0, size 0x1c0, virtual false, abstract: false, final false
  static inline void OnUserChange(::UnityEngine::InputSystem::Users::InputUser user, ::UnityEngine::InputSystem::Users::InputUserChange change, ::UnityEngine::InputSystem::InputDevice* device);

  /// [Obsolete("Use DeactivateInput instead.")]
  /// @brief Method PassivateInput, addr 0x69d0510, size 0x24, virtual false, abstract: false, final false
  inline void PassivateInput();

  /// @brief Method StartListeningForDeviceChanges, addr 0x69d3504, size 0xc8, virtual false, abstract: false, final false
  inline void StartListeningForDeviceChanges();

  /// @brief Method StartListeningForUnpairedDeviceActivity, addr 0x69ceb68, size 0x134, virtual false, abstract: false, final false
  inline void StartListeningForUnpairedDeviceActivity();

  /// @brief Method StopListeningForDeviceChanges, addr 0x69d3d70, size 0x70, virtual false, abstract: false, final false
  inline void StopListeningForDeviceChanges();

  /// @brief Method StopListeningForUnpairedDeviceActivity, addr 0x69cec9c, size 0x80, virtual false, abstract: false, final false
  inline void StopListeningForUnpairedDeviceActivity();

  /// @brief Method SwitchControlSchemeInternal, addr 0x69d06f8, size 0x51c, virtual false, abstract: false, final false
  inline void SwitchControlSchemeInternal(::by_ref<::UnityEngine::InputSystem::InputControlScheme> controlScheme, /* [ParamArray] */ ::ArrayW<::UnityEngine::InputSystem::InputDevice*> devices);

  /// @brief Method SwitchCurrentActionMap, addr 0x69cfd5c, size 0x1c0, virtual false, abstract: false, final false
  inline void SwitchCurrentActionMap(::StringW mapNameOrId);

  /// @brief Method SwitchCurrentControlScheme, addr 0x69d0534, size 0x1c4, virtual false, abstract: false, final false
  inline bool SwitchCurrentControlScheme(/* [ParamArray] */ ::ArrayW<::UnityEngine::InputSystem::InputDevice*> devices);

  /// @brief Method SwitchCurrentControlScheme, addr 0x69d0c14, size 0x114, virtual false, abstract: false, final false
  inline void SwitchCurrentControlScheme(::StringW controlScheme, /* [ParamArray] */ ::ArrayW<::UnityEngine::InputSystem::InputDevice*> devices);

  /// @brief Method TryToActivateControlScheme, addr 0x69d2158, size 0x258, virtual false, abstract: false, final false
  inline bool TryToActivateControlScheme(::UnityEngine::InputSystem::InputControlScheme controlScheme);

  /// @brief Method UnassignUserAndDevices, addr 0x69d28f0, size 0xe0, virtual false, abstract: false, final false
  inline void UnassignUserAndDevices();

  /// @brief Method UninitializeActions, addr 0x69cdb54, size 0x26c, virtual false, abstract: false, final false
  inline void UninitializeActions();

  /// @brief Method UninstallOnActionTriggeredHook, addr 0x69d18d4, size 0x160, virtual false, abstract: false, final false
  inline void UninstallOnActionTriggeredHook();

  /// @brief Method UpdateDelegates, addr 0x69cfb88, size 0x1d4, virtual false, abstract: false, final false
  inline void UpdateDelegates();

  constexpr ::ArrayW<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> const& __cordl_internal_get_m_ActionEvents() const;

  constexpr ::ArrayW<::UnityEngine::InputSystem::PlayerInput_ActionEvent*>& __cordl_internal_get_m_ActionEvents();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::StringW>* const& __cordl_internal_get_m_ActionMessageNames() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::StringW>*& __cordl_internal_get_m_ActionMessageNames();

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>*> const&
  __cordl_internal_get_m_ActionTriggeredCallbacks() const;

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>*>& __cordl_internal_get_m_ActionTriggeredCallbacks();

  constexpr ::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>* const& __cordl_internal_get_m_ActionTriggeredDelegate() const;

  constexpr ::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>*& __cordl_internal_get_m_ActionTriggeredDelegate();

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionAsset> const& __cordl_internal_get_m_Actions() const;

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionAsset>& __cordl_internal_get_m_Actions();

  constexpr bool const& __cordl_internal_get_m_ActionsInitialized() const;

  constexpr bool& __cordl_internal_get_m_ActionsInitialized();

  constexpr int32_t const& __cordl_internal_get_m_AllMapsHashCode() const;

  constexpr int32_t& __cordl_internal_get_m_AllMapsHashCode();

  constexpr ::UnityW<::UnityEngine::Camera> const& __cordl_internal_get_m_Camera() const;

  constexpr ::UnityW<::UnityEngine::Camera>& __cordl_internal_get_m_Camera();

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> const&
  __cordl_internal_get_m_ControlsChangedCallbacks() const;

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*>& __cordl_internal_get_m_ControlsChangedCallbacks();

  constexpr ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* const& __cordl_internal_get_m_ControlsChangedEvent() const;

  constexpr ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent*& __cordl_internal_get_m_ControlsChangedEvent();

  constexpr ::UnityEngine::InputSystem::InputActionMap* const& __cordl_internal_get_m_CurrentActionMap() const;

  constexpr ::UnityEngine::InputSystem::InputActionMap*& __cordl_internal_get_m_CurrentActionMap();

  constexpr ::StringW const& __cordl_internal_get_m_DefaultActionMap() const;

  constexpr ::StringW& __cordl_internal_get_m_DefaultActionMap();

  constexpr ::StringW const& __cordl_internal_get_m_DefaultControlScheme() const;

  constexpr ::StringW& __cordl_internal_get_m_DefaultControlScheme();

  constexpr ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* const& __cordl_internal_get_m_DeviceChangeDelegate() const;

  constexpr ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>*& __cordl_internal_get_m_DeviceChangeDelegate();

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> const& __cordl_internal_get_m_DeviceLostCallbacks() const;

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*>& __cordl_internal_get_m_DeviceLostCallbacks();

  constexpr ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* const& __cordl_internal_get_m_DeviceLostEvent() const;

  constexpr ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent*& __cordl_internal_get_m_DeviceLostEvent();

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> const&
  __cordl_internal_get_m_DeviceRegainedCallbacks() const;

  constexpr ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*>& __cordl_internal_get_m_DeviceRegainedCallbacks();

  constexpr ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* const& __cordl_internal_get_m_DeviceRegainedEvent() const;

  constexpr ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent*& __cordl_internal_get_m_DeviceRegainedEvent();

  constexpr bool const& __cordl_internal_get_m_Enabled() const;

  constexpr bool& __cordl_internal_get_m_Enabled();

  constexpr bool const& __cordl_internal_get_m_InputActive() const;

  constexpr bool& __cordl_internal_get_m_InputActive();

  constexpr ::UnityEngine::InputSystem::Users::InputUser const& __cordl_internal_get_m_InputUser() const;

  constexpr ::UnityEngine::InputSystem::Users::InputUser& __cordl_internal_get_m_InputUser();

  constexpr ::UnityEngine::InputSystem::InputValue* const& __cordl_internal_get_m_InputValueObject() const;

  constexpr ::UnityEngine::InputSystem::InputValue*& __cordl_internal_get_m_InputValueObject();

  constexpr bool const& __cordl_internal_get_m_NeverAutoSwitchControlSchemes() const;

  constexpr bool& __cordl_internal_get_m_NeverAutoSwitchControlSchemes();

  constexpr ::UnityEngine::InputSystem::PlayerNotifications const& __cordl_internal_get_m_NotificationBehavior() const;

  constexpr ::UnityEngine::InputSystem::PlayerNotifications& __cordl_internal_get_m_NotificationBehavior();

  constexpr bool const& __cordl_internal_get_m_OnDeviceChangeHooked() const;

  constexpr bool& __cordl_internal_get_m_OnDeviceChangeHooked();

  constexpr bool const& __cordl_internal_get_m_OnUnpairedDeviceUsedHooked() const;

  constexpr bool& __cordl_internal_get_m_OnUnpairedDeviceUsedHooked();

  constexpr int32_t const& __cordl_internal_get_m_PlayerIndex() const;

  constexpr int32_t& __cordl_internal_get_m_PlayerIndex();

  constexpr ::System::Func_3<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, bool>* const&
  __cordl_internal_get_m_PreFilterUnpairedDeviceUsedDelegate() const;

  constexpr ::System::Func_3<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, bool>*& __cordl_internal_get_m_PreFilterUnpairedDeviceUsedDelegate();

  constexpr int32_t const& __cordl_internal_get_m_SplitScreenIndex() const;

  constexpr int32_t& __cordl_internal_get_m_SplitScreenIndex();

  constexpr ::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule> const& __cordl_internal_get_m_UIInputModule() const;

  constexpr ::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule>& __cordl_internal_get_m_UIInputModule();

  constexpr ::System::Action_2<::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* const& __cordl_internal_get_m_UnpairedDeviceUsedDelegate() const;

  constexpr ::System::Action_2<::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*& __cordl_internal_get_m_UnpairedDeviceUsedDelegate();

  constexpr void __cordl_internal_set_m_ActionEvents(::ArrayW<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> value);

  constexpr void __cordl_internal_set_m_ActionMessageNames(::System::Collections::Generic::Dictionary_2<::StringW, ::StringW>* value);

  constexpr void
  __cordl_internal_set_m_ActionTriggeredCallbacks(::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>*> value);

  constexpr void __cordl_internal_set_m_ActionTriggeredDelegate(::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>* value);

  constexpr void __cordl_internal_set_m_Actions(::UnityW<::UnityEngine::InputSystem::InputActionAsset> value);

  constexpr void __cordl_internal_set_m_ActionsInitialized(bool value);

  constexpr void __cordl_internal_set_m_AllMapsHashCode(int32_t value);

  constexpr void __cordl_internal_set_m_Camera(::UnityW<::UnityEngine::Camera> value);

  constexpr void __cordl_internal_set_m_ControlsChangedCallbacks(::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> value);

  constexpr void __cordl_internal_set_m_ControlsChangedEvent(::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* value);

  constexpr void __cordl_internal_set_m_CurrentActionMap(::UnityEngine::InputSystem::InputActionMap* value);

  constexpr void __cordl_internal_set_m_DefaultActionMap(::StringW value);

  constexpr void __cordl_internal_set_m_DefaultControlScheme(::StringW value);

  constexpr void __cordl_internal_set_m_DeviceChangeDelegate(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* value);

  constexpr void __cordl_internal_set_m_DeviceLostCallbacks(::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> value);

  constexpr void __cordl_internal_set_m_DeviceLostEvent(::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* value);

  constexpr void __cordl_internal_set_m_DeviceRegainedCallbacks(::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> value);

  constexpr void __cordl_internal_set_m_DeviceRegainedEvent(::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* value);

  constexpr void __cordl_internal_set_m_Enabled(bool value);

  constexpr void __cordl_internal_set_m_InputActive(bool value);

  constexpr void __cordl_internal_set_m_InputUser(::UnityEngine::InputSystem::Users::InputUser value);

  constexpr void __cordl_internal_set_m_InputValueObject(::UnityEngine::InputSystem::InputValue* value);

  constexpr void __cordl_internal_set_m_NeverAutoSwitchControlSchemes(bool value);

  constexpr void __cordl_internal_set_m_NotificationBehavior(::UnityEngine::InputSystem::PlayerNotifications value);

  constexpr void __cordl_internal_set_m_OnDeviceChangeHooked(bool value);

  constexpr void __cordl_internal_set_m_OnUnpairedDeviceUsedHooked(bool value);

  constexpr void __cordl_internal_set_m_PlayerIndex(int32_t value);

  constexpr void
  __cordl_internal_set_m_PreFilterUnpairedDeviceUsedDelegate(::System::Func_3<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, bool>* value);

  constexpr void __cordl_internal_set_m_SplitScreenIndex(int32_t value);

  constexpr void __cordl_internal_set_m_UIInputModule(::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule> value);

  constexpr void __cordl_internal_set_m_UnpairedDeviceUsedDelegate(::System::Action_2<::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* value);

  /// @brief Method .ctor, addr 0x69d5208, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method add_onActionTriggered, addr 0x69cf0c8, size 0xa8, virtual false, abstract: false, final false
  inline void add_onActionTriggered(::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>* value);

  /// @brief Method add_onControlsChanged, addr 0x69cf4b8, size 0xa8, virtual false, abstract: false, final false
  inline void add_onControlsChanged(::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>* value);

  /// @brief Method add_onDeviceLost, addr 0x69cf218, size 0xa8, virtual false, abstract: false, final false
  inline void add_onDeviceLost(::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>* value);

  /// @brief Method add_onDeviceRegained, addr 0x69cf368, size 0xa8, virtual false, abstract: false, final false
  inline void add_onDeviceRegained(::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>* value);

  static inline ::ArrayW<::UnityW<::UnityEngine::InputSystem::PlayerInput>> getStaticF_s_AllActivePlayers();

  static inline int32_t getStaticF_s_AllActivePlayersCount();

  static inline bool getStaticF_s_DestroyIfDeviceSetupUnsuccessful();

  static inline ::StringW getStaticF_s_InitControlScheme();

  static inline ::ArrayW<::UnityEngine::InputSystem::InputDevice*> getStaticF_s_InitPairWithDevices();

  static inline int32_t getStaticF_s_InitPairWithDevicesCount();

  static inline int32_t getStaticF_s_InitPlayerIndex();

  static inline int32_t getStaticF_s_InitSplitScreenIndex();

  static inline ::System::Action_3<::UnityEngine::InputSystem::Users::InputUser, ::UnityEngine::InputSystem::Users::InputUserChange, ::UnityEngine::InputSystem::InputDevice*>*
  getStaticF_s_UserChangeDelegate();

  /// @brief Method get_actionEvents, addr 0x69cede0, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> get_actionEvents();

  /// @brief Method get_actions, addr 0x69cd62c, size 0x44, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::InputSystem::InputActionAsset> get_actions();

  /// @brief Method get_active, addr 0x69cd614, size 0x8, virtual false, abstract: false, final false
  inline bool get_active();

  /// @brief Method get_all, addr 0x69cf9e4, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>> get_all();

  /// @brief Method get_camera, addr 0x69cf608, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Camera> get_camera();

  /// @brief Method get_controlsChangedEvent, addr 0x69cf018, size 0x64, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* get_controlsChangedEvent();

  /// @brief Method get_currentActionMap, addr 0x69ced1c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputActionMap* get_currentActionMap();

  /// @brief Method get_currentControlScheme, addr 0x69ce8e0, size 0xc4, virtual false, abstract: false, final false
  inline ::StringW get_currentControlScheme();

  /// @brief Method get_defaultActionMap, addr 0x69ced70, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_defaultActionMap();

  /// @brief Method get_defaultControlScheme, addr 0x69ceb18, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_defaultControlScheme();

  /// @brief Method get_deviceLostEvent, addr 0x69ceeb8, size 0x64, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* get_deviceLostEvent();

  /// @brief Method get_deviceRegainedEvent, addr 0x69cef68, size 0x64, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* get_deviceRegainedEvent();

  /// @brief Method get_devices, addr 0x69cf784, size 0x84, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*> get_devices();

  /// @brief Method get_hasMissingRequiredDevices, addr 0x69cf8b4, size 0x9c, virtual false, abstract: false, final false
  inline bool get_hasMissingRequiredDevices();

  /// @brief Method get_inputIsActive, addr 0x69cd60c, size 0x8, virtual false, abstract: false, final false
  inline bool get_inputIsActive();

  /// @brief Method get_isSinglePlayer, addr 0x69cfa5c, size 0x12c, virtual false, abstract: false, final false
  static inline bool get_isSinglePlayer();

  /// @brief Method get_neverAutoSwitchControlSchemes, addr 0x69ceb28, size 0x8, virtual false, abstract: false, final false
  inline bool get_neverAutoSwitchControlSchemes();

  /// @brief Method get_notificationBehavior, addr 0x69ced80, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::PlayerNotifications get_notificationBehavior();

  /// @brief Method get_playerIndex, addr 0x69cd61c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_playerIndex();

  /// @brief Method get_splitScreenIndex, addr 0x69cd624, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_splitScreenIndex();

  /// @brief Method get_uiInputModule, addr 0x69cf618, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule> get_uiInputModule();

  /// @brief Method get_user, addr 0x69cf77c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Users::InputUser get_user();

  /// @brief Method remove_onActionTriggered, addr 0x69cf170, size 0xa8, virtual false, abstract: false, final false
  inline void remove_onActionTriggered(::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>* value);

  /// @brief Method remove_onControlsChanged, addr 0x69cf560, size 0xa8, virtual false, abstract: false, final false
  inline void remove_onControlsChanged(::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>* value);

  /// @brief Method remove_onDeviceLost, addr 0x69cf2c0, size 0xa8, virtual false, abstract: false, final false
  inline void remove_onDeviceLost(::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>* value);

  /// @brief Method remove_onDeviceRegained, addr 0x69cf410, size 0xa8, virtual false, abstract: false, final false
  inline void remove_onDeviceRegained(::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>* value);

  static inline void setStaticF_s_AllActivePlayers(::ArrayW<::UnityW<::UnityEngine::InputSystem::PlayerInput>> value);

  static inline void setStaticF_s_AllActivePlayersCount(int32_t value);

  static inline void setStaticF_s_DestroyIfDeviceSetupUnsuccessful(bool value);

  static inline void setStaticF_s_InitControlScheme(::StringW value);

  static inline void setStaticF_s_InitPairWithDevices(::ArrayW<::UnityEngine::InputSystem::InputDevice*> value);

  static inline void setStaticF_s_InitPairWithDevicesCount(int32_t value);

  static inline void setStaticF_s_InitPlayerIndex(int32_t value);

  static inline void setStaticF_s_InitSplitScreenIndex(int32_t value);

  static inline void setStaticF_s_UserChangeDelegate(
      ::System::Action_3<::UnityEngine::InputSystem::Users::InputUser, ::UnityEngine::InputSystem::Users::InputUserChange, ::UnityEngine::InputSystem::InputDevice*>* value);

  /// @brief Method set_actionEvents, addr 0x69cee2c, size 0x8c, virtual false, abstract: false, final false
  inline void set_actionEvents(::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> value);

  /// @brief Method set_actions, addr 0x69cda50, size 0x104, virtual false, abstract: false, final false
  inline void set_actions(::UnityEngine::InputSystem::InputActionAsset* value);

  /// @brief Method set_camera, addr 0x69cf610, size 0x8, virtual false, abstract: false, final false
  inline void set_camera(::UnityEngine::Camera* value);

  /// @brief Method set_currentActionMap, addr 0x69ced24, size 0x4c, virtual false, abstract: false, final false
  inline void set_currentActionMap(::UnityEngine::InputSystem::InputActionMap* value);

  /// @brief Method set_defaultActionMap, addr 0x69ced78, size 0x8, virtual false, abstract: false, final false
  inline void set_defaultActionMap(::StringW value);

  /// @brief Method set_defaultControlScheme, addr 0x69ceb20, size 0x8, virtual false, abstract: false, final false
  inline void set_defaultControlScheme(::StringW value);

  /// @brief Method set_neverAutoSwitchControlSchemes, addr 0x69ceb30, size 0x38, virtual false, abstract: false, final false
  inline void set_neverAutoSwitchControlSchemes(bool value);

  /// @brief Method set_notificationBehavior, addr 0x69ced88, size 0x58, virtual false, abstract: false, final false
  inline void set_notificationBehavior(::UnityEngine::InputSystem::PlayerNotifications value);

  /// @brief Method set_uiInputModule, addr 0x69cf620, size 0x15c, virtual false, abstract: false, final false
  inline void set_uiInputModule(::UnityEngine::InputSystem::UI::InputSystemUIInputModule* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerInput();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerInput(PlayerInput&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerInput", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerInput(PlayerInput const&) = delete;

  /// @brief Field ControlsChangedMessage offset 0xffffffff size 0x8
  static constexpr ::ConstString ControlsChangedMessage{ u"OnControlsChanged" };

  /// @brief Field DeviceLostMessage offset 0xffffffff size 0x8
  static constexpr ::ConstString DeviceLostMessage{ u"OnDeviceLost" };

  /// @brief Field DeviceRegainedMessage offset 0xffffffff size 0x8
  static constexpr ::ConstString DeviceRegainedMessage{ u"OnDeviceRegained" };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10770 };

  /// @brief Field m_AllMapsHashCode, offset: 0x20, size: 0x4, def value: None
  int32_t ___m_AllMapsHashCode;

  /// [Tooltip("Input actions associated with the player.")]
  /// [SerializeField]
  /// @brief Field m_Actions, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::InputSystem::InputActionAsset> ___m_Actions;

  /// [Tooltip("Determine how notifications should be sent when an input-related event associated with the player happens.")]
  /// [SerializeField]
  /// @brief Field m_NotificationBehavior, offset: 0x30, size: 0x4, def value: None
  ::UnityEngine::InputSystem::PlayerNotifications ___m_NotificationBehavior;

  /// [Tooltip("UI InputModule that should have it\'s input actions synchronized to this PlayerInput\'s actions.")]
  /// [SerializeField]
  /// @brief Field m_UIInputModule, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::InputSystem::UI::InputSystemUIInputModule> ___m_UIInputModule;

  /// [Tooltip("Event that is triggered when the PlayerInput loses a paired device (e.g. its battery runs out).")]
  /// [SerializeField]
  /// @brief Field m_DeviceLostEvent, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::InputSystem::PlayerInput_DeviceLostEvent* ___m_DeviceLostEvent;

  /// [SerializeField]
  /// @brief Field m_DeviceRegainedEvent, offset: 0x48, size: 0x8, def value: None
  ::UnityEngine::InputSystem::PlayerInput_DeviceRegainedEvent* ___m_DeviceRegainedEvent;

  /// [SerializeField]
  /// @brief Field m_ControlsChangedEvent, offset: 0x50, size: 0x8, def value: None
  ::UnityEngine::InputSystem::PlayerInput_ControlsChangedEvent* ___m_ControlsChangedEvent;

  /// [SerializeField]
  /// @brief Field m_ActionEvents, offset: 0x58, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputSystem::PlayerInput_ActionEvent*> ___m_ActionEvents;

  /// [SerializeField]
  /// @brief Field m_NeverAutoSwitchControlSchemes, offset: 0x60, size: 0x1, def value: None
  bool ___m_NeverAutoSwitchControlSchemes;

  /// [SerializeField]
  /// @brief Field m_DefaultControlScheme, offset: 0x68, size: 0x8, def value: None
  ::StringW ___m_DefaultControlScheme;

  /// [SerializeField]
  /// @brief Field m_DefaultActionMap, offset: 0x70, size: 0x8, def value: None
  ::StringW ___m_DefaultActionMap;

  /// [SerializeField]
  /// @brief Field m_SplitScreenIndex, offset: 0x78, size: 0x4, def value: None
  int32_t ___m_SplitScreenIndex;

  /// [Tooltip("Reference to the player\'s view camera. Note that this is only required when using split-screen and/or per-player UIs. Otherwise it is safe to leave this property uninitialized.")]
  /// [SerializeField]
  /// @brief Field m_Camera, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Camera> ___m_Camera;

  /// @brief Field m_InputValueObject, offset: 0x88, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputValue* ___m_InputValueObject;

  /// @brief Field m_CurrentActionMap, offset: 0x90, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputActionMap* ___m_CurrentActionMap;

  /// @brief Field m_PlayerIndex, offset: 0x98, size: 0x4, def value: None
  int32_t ___m_PlayerIndex;

  /// @brief Field m_InputActive, offset: 0x9c, size: 0x1, def value: None
  bool ___m_InputActive;

  /// @brief Field m_Enabled, offset: 0x9d, size: 0x1, def value: None
  bool ___m_Enabled;

  /// @brief Field m_ActionsInitialized, offset: 0x9e, size: 0x1, def value: None
  bool ___m_ActionsInitialized;

  /// @brief Field m_ActionMessageNames, offset: 0xa0, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::StringW>* ___m_ActionMessageNames;

  /// @brief Field m_InputUser, offset: 0xa8, size: 0x4, def value: None
  ::UnityEngine::InputSystem::Users::InputUser ___m_InputUser;

  /// @brief Field m_ActionTriggeredDelegate, offset: 0xb0, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>* ___m_ActionTriggeredDelegate;

  /// @brief Field m_DeviceLostCallbacks, offset: 0xb8, size: 0x50, def value: None
  ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> ___m_DeviceLostCallbacks;

  /// @brief Field m_DeviceRegainedCallbacks, offset: 0x108, size: 0x50, def value: None
  ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> ___m_DeviceRegainedCallbacks;

  /// @brief Field m_ControlsChangedCallbacks, offset: 0x158, size: 0x50, def value: None
  ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityW<::UnityEngine::InputSystem::PlayerInput>>*> ___m_ControlsChangedCallbacks;

  /// @brief Field m_ActionTriggeredCallbacks, offset: 0x1a8, size: 0x50, def value: None
  ::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_1<::UnityEngine::InputSystem::InputAction_CallbackContext>*> ___m_ActionTriggeredCallbacks;

  /// @brief Field m_UnpairedDeviceUsedDelegate, offset: 0x1f8, size: 0x8, def value: None
  ::System::Action_2<::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* ___m_UnpairedDeviceUsedDelegate;

  /// @brief Field m_PreFilterUnpairedDeviceUsedDelegate, offset: 0x200, size: 0x8, def value: None
  ::System::Func_3<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, bool>* ___m_PreFilterUnpairedDeviceUsedDelegate;

  /// @brief Field m_OnUnpairedDeviceUsedHooked, offset: 0x208, size: 0x1, def value: None
  bool ___m_OnUnpairedDeviceUsedHooked;

  /// @brief Field m_DeviceChangeDelegate, offset: 0x210, size: 0x8, def value: None
  ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* ___m_DeviceChangeDelegate;

  /// @brief Field m_OnDeviceChangeHooked, offset: 0x218, size: 0x1, def value: None
  bool ___m_OnDeviceChangeHooked;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_AllMapsHashCode) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_Actions) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_NotificationBehavior) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_UIInputModule) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DeviceLostEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DeviceRegainedEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ControlsChangedEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ActionEvents) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_NeverAutoSwitchControlSchemes) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DefaultControlScheme) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DefaultActionMap) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_SplitScreenIndex) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_Camera) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_InputValueObject) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_CurrentActionMap) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_PlayerIndex) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_InputActive) == 0x9c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_Enabled) == 0x9d, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ActionsInitialized) == 0x9e, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ActionMessageNames) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_InputUser) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ActionTriggeredDelegate) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DeviceLostCallbacks) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DeviceRegainedCallbacks) == 0x108, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ControlsChangedCallbacks) == 0x158, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_ActionTriggeredCallbacks) == 0x1a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_UnpairedDeviceUsedDelegate) == 0x1f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_PreFilterUnpairedDeviceUsedDelegate) == 0x200, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_OnUnpairedDeviceUsedHooked) == 0x208, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_DeviceChangeDelegate) == 0x210, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::PlayerInput, ___m_OnDeviceChangeHooked) == 0x218, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::PlayerInput) == 0x220, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
