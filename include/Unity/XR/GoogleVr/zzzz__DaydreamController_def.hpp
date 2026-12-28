#pragma once
// IWYU pragma private; include "Unity/XR/GoogleVr/DaydreamController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/XR/zzzz__XRController_def.hpp"
CORDL_MODULE_EXPORT(DaydreamController)
namespace UnityEngine::InputSystem::Controls {
class ButtonControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector2Control;
}
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
// Forward declare root types
namespace Unity::XR::GoogleVr {
class DaydreamController;
}
// Write type traits
MARK_REF_T(::Unity::XR::GoogleVr::DaydreamController*);
DEFINE_IL2CPP_CLASS(::Unity::XR::GoogleVr::DaydreamController*, "Unity.XR.GoogleVr", "DaydreamController");
// [InputControlLayout(displayName = "Daydream Controller", commonUsages = new[] { "LeftHand", "RightHand" }, hideInUI = true)]
// Dependencies UnityEngine.InputSystem.XR.XRController
namespace Unity::XR::GoogleVr {
// Is value type: false
// CS Name: Unity.XR.GoogleVr.DaydreamController
class CORDL_TYPE DaydreamController : public ::UnityEngine::InputSystem::XR::XRController {
public:
  // Declarations
  /// @brief Field <app>k__BackingField, offset 0x1d0, size 0x8
  __declspec(property(get = __cordl_internal_get__app_k__BackingField, put = __cordl_internal_set__app_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _app_k__BackingField;

  /// @brief Field <deviceAcceleration>k__BackingField, offset 0x1f8, size 0x8
  __declspec(property(get = __cordl_internal_get__deviceAcceleration_k__BackingField,
                      put = __cordl_internal_set__deviceAcceleration_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _deviceAcceleration_k__BackingField;

  /// @brief Field <deviceVelocity>k__BackingField, offset 0x1f0, size 0x8
  __declspec(property(get = __cordl_internal_get__deviceVelocity_k__BackingField,
                      put = __cordl_internal_set__deviceVelocity_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _deviceVelocity_k__BackingField;

  /// @brief Field <home>k__BackingField, offset 0x1d8, size 0x8
  __declspec(property(get = __cordl_internal_get__home_k__BackingField, put = __cordl_internal_set__home_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _home_k__BackingField;

  /// @brief Field <recentered>k__BackingField, offset 0x1b8, size 0x8
  __declspec(property(get = __cordl_internal_get__recentered_k__BackingField,
                      put = __cordl_internal_set__recentered_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _recentered_k__BackingField;

  /// @brief Field <recentering>k__BackingField, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get__recentering_k__BackingField,
                      put = __cordl_internal_set__recentering_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _recentering_k__BackingField;

  /// @brief Field <touchpadClicked>k__BackingField, offset 0x1e0, size 0x8
  __declspec(property(get = __cordl_internal_get__touchpadClicked_k__BackingField,
                      put = __cordl_internal_set__touchpadClicked_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _touchpadClicked_k__BackingField;

  /// @brief Field <touchpadTouched>k__BackingField, offset 0x1e8, size 0x8
  __declspec(property(get = __cordl_internal_get__touchpadTouched_k__BackingField,
                      put = __cordl_internal_set__touchpadTouched_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _touchpadTouched_k__BackingField;

  /// @brief Field <touchpad>k__BackingField, offset 0x1a8, size 0x8
  __declspec(property(get = __cordl_internal_get__touchpad_k__BackingField,
                      put = __cordl_internal_set__touchpad_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector2Control* _touchpad_k__BackingField;

  /// @brief Field <volumeDown>k__BackingField, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get__volumeDown_k__BackingField,
                      put = __cordl_internal_set__volumeDown_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _volumeDown_k__BackingField;

  /// @brief Field <volumeUp>k__BackingField, offset 0x1b0, size 0x8
  __declspec(property(get = __cordl_internal_get__volumeUp_k__BackingField,
                      put = __cordl_internal_set__volumeUp_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _volumeUp_k__BackingField;

  /// @brief [InputControl]
  __declspec(property(get = get_app, put = set_app)) ::UnityEngine::InputSystem::Controls::ButtonControl* app;

  /// @brief [InputControl(noisy = true)]
  __declspec(property(get = get_deviceAcceleration, put = set_deviceAcceleration)) ::UnityEngine::InputSystem::Controls::Vector3Control* deviceAcceleration;

  /// @brief [InputControl(noisy = true)]
  __declspec(property(get = get_deviceVelocity, put = set_deviceVelocity)) ::UnityEngine::InputSystem::Controls::Vector3Control* deviceVelocity;

  /// @brief [InputControl]
  __declspec(property(get = get_home, put = set_home)) ::UnityEngine::InputSystem::Controls::ButtonControl* home;

  /// @brief [InputControl]
  __declspec(property(get = get_recentered, put = set_recentered)) ::UnityEngine::InputSystem::Controls::ButtonControl* recentered;

  /// @brief [InputControl]
  __declspec(property(get = get_recentering, put = set_recentering)) ::UnityEngine::InputSystem::Controls::ButtonControl* recentering;

  /// @brief [InputControl]
  __declspec(property(get = get_touchpad, put = set_touchpad)) ::UnityEngine::InputSystem::Controls::Vector2Control* touchpad;

  /// @brief [InputControl]
  __declspec(property(get = get_touchpadClicked, put = set_touchpadClicked)) ::UnityEngine::InputSystem::Controls::ButtonControl* touchpadClicked;

  /// @brief [InputControl]
  __declspec(property(get = get_touchpadTouched, put = set_touchpadTouched)) ::UnityEngine::InputSystem::Controls::ButtonControl* touchpadTouched;

  /// @brief [InputControl]
  __declspec(property(get = get_volumeDown, put = set_volumeDown)) ::UnityEngine::InputSystem::Controls::ButtonControl* volumeDown;

  /// @brief [InputControl]
  __declspec(property(get = get_volumeUp, put = set_volumeUp)) ::UnityEngine::InputSystem::Controls::ButtonControl* volumeUp;

  /// @brief Method FinishSetup, addr 0x69202f8, size 0x264, virtual true, abstract: false, final false
  inline void FinishSetup();

  static inline ::Unity::XR::GoogleVr::DaydreamController* New_ctor();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__app_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__app_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__deviceAcceleration_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__deviceAcceleration_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__deviceVelocity_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__deviceVelocity_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__home_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__home_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__recentered_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__recentered_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__recentering_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__recentering_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__touchpadClicked_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__touchpadClicked_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__touchpadTouched_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__touchpadTouched_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control* const& __cordl_internal_get__touchpad_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control*& __cordl_internal_get__touchpad_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__volumeDown_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__volumeDown_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__volumeUp_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__volumeUp_k__BackingField();

  constexpr void __cordl_internal_set__app_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__deviceAcceleration_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__deviceVelocity_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__home_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__recentered_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__recentering_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__touchpadClicked_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__touchpadTouched_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__touchpad_k__BackingField(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  constexpr void __cordl_internal_set__volumeDown_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__volumeUp_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// @brief Method .ctor, addr 0x692055c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_app, addr 0x6920298, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_app();

  /// [CompilerGenerated]
  /// @brief Method get_deviceAcceleration, addr 0x69202e8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_deviceAcceleration();

  /// [CompilerGenerated]
  /// @brief Method get_deviceVelocity, addr 0x69202d8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_deviceVelocity();

  /// [CompilerGenerated]
  /// @brief Method get_home, addr 0x69202a8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_home();

  /// [CompilerGenerated]
  /// @brief Method get_recentered, addr 0x6920268, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_recentered();

  /// [CompilerGenerated]
  /// @brief Method get_recentering, addr 0x6920288, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_recentering();

  /// [CompilerGenerated]
  /// @brief Method get_touchpad, addr 0x6920248, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector2Control* get_touchpad();

  /// [CompilerGenerated]
  /// @brief Method get_touchpadClicked, addr 0x69202b8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_touchpadClicked();

  /// [CompilerGenerated]
  /// @brief Method get_touchpadTouched, addr 0x69202c8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_touchpadTouched();

  /// [CompilerGenerated]
  /// @brief Method get_volumeDown, addr 0x6920278, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_volumeDown();

  /// [CompilerGenerated]
  /// @brief Method get_volumeUp, addr 0x6920258, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_volumeUp();

  /// [CompilerGenerated]
  /// @brief Method set_app, addr 0x69202a0, size 0x8, virtual false, abstract: false, final false
  inline void set_app(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_deviceAcceleration, addr 0x69202f0, size 0x8, virtual false, abstract: false, final false
  inline void set_deviceAcceleration(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_deviceVelocity, addr 0x69202e0, size 0x8, virtual false, abstract: false, final false
  inline void set_deviceVelocity(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_home, addr 0x69202b0, size 0x8, virtual false, abstract: false, final false
  inline void set_home(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_recentered, addr 0x6920270, size 0x8, virtual false, abstract: false, final false
  inline void set_recentered(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_recentering, addr 0x6920290, size 0x8, virtual false, abstract: false, final false
  inline void set_recentering(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_touchpad, addr 0x6920250, size 0x8, virtual false, abstract: false, final false
  inline void set_touchpad(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_touchpadClicked, addr 0x69202c0, size 0x8, virtual false, abstract: false, final false
  inline void set_touchpadClicked(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_touchpadTouched, addr 0x69202d0, size 0x8, virtual false, abstract: false, final false
  inline void set_touchpadTouched(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_volumeDown, addr 0x6920280, size 0x8, virtual false, abstract: false, final false
  inline void set_volumeDown(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_volumeUp, addr 0x6920260, size 0x8, virtual false, abstract: false, final false
  inline void set_volumeUp(::UnityEngine::InputSystem::Controls::ButtonControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DaydreamController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DaydreamController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DaydreamController(DaydreamController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DaydreamController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DaydreamController(DaydreamController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10570 };

  /// [CompilerGenerated]
  /// @brief Field <touchpad>k__BackingField, offset: 0x1a8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector2Control* ____touchpad_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <volumeUp>k__BackingField, offset: 0x1b0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____volumeUp_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <recentered>k__BackingField, offset: 0x1b8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____recentered_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <volumeDown>k__BackingField, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____volumeDown_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <recentering>k__BackingField, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____recentering_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <app>k__BackingField, offset: 0x1d0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____app_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <home>k__BackingField, offset: 0x1d8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____home_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <touchpadClicked>k__BackingField, offset: 0x1e0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____touchpadClicked_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <touchpadTouched>k__BackingField, offset: 0x1e8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____touchpadTouched_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <deviceVelocity>k__BackingField, offset: 0x1f0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____deviceVelocity_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <deviceAcceleration>k__BackingField, offset: 0x1f8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____deviceAcceleration_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____touchpad_k__BackingField) == 0x1a8, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____volumeUp_k__BackingField) == 0x1b0, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____recentered_k__BackingField) == 0x1b8, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____volumeDown_k__BackingField) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____recentering_k__BackingField) == 0x1c8, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____app_k__BackingField) == 0x1d0, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____home_k__BackingField) == 0x1d8, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____touchpadClicked_k__BackingField) == 0x1e0, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____touchpadTouched_k__BackingField) == 0x1e8, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____deviceVelocity_k__BackingField) == 0x1f0, "Offset mismatch!");

static_assert(offsetof(::Unity::XR::GoogleVr::DaydreamController, ____deviceAcceleration_k__BackingField) == 0x1f8, "Offset mismatch!");

static_assert(sizeof(::Unity::XR::GoogleVr::DaydreamController) == 0x200, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::XR::GoogleVr
