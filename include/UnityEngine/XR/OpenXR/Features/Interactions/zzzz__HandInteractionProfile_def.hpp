#pragma once
// IWYU pragma private; include "UnityEngine/XR/OpenXR/Features/Interactions/HandInteractionProfile.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/XR/zzzz__XRController_def.hpp"
#include "UnityEngine/XR/OpenXR/Features/zzzz__OpenXRInteractionFeature_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(HandInteractionProfile)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
namespace UnityEngine::InputSystem::Controls {
class ButtonControl;
}
namespace UnityEngine::InputSystem::Controls {
class IntegerControl;
}
namespace UnityEngine::InputSystem::Controls {
class QuaternionControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
namespace UnityEngine::XR::OpenXR::Features::Interactions {
class HandInteractionProfile_HandInteraction;
}
namespace UnityEngine::XR::OpenXR::Input {
class PoseControl;
}
// Forward declare root types
namespace UnityEngine::XR::OpenXR::Features::Interactions {
class HandInteractionProfile;
}
namespace UnityEngine::XR::OpenXR::Features::Interactions {
class HandInteractionProfile_HandInteraction;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile*);
MARK_REF_T(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile*, "UnityEngine.XR.OpenXR.Features.Interactions", "HandInteractionProfile");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction*, "UnityEngine.XR.OpenXR.Features.Interactions",
                    "HandInteractionProfile/HandInteraction");
// [Preserve]
// [InputControlLayout(displayName = "Hand Interaction (OpenXR)", commonUsages = new[] { "LeftHand", "RightHand" })]
// Dependencies UnityEngine.InputSystem.XR.XRController
namespace UnityEngine::XR::OpenXR::Features::Interactions {
// Is value type: false
// CS Name: UnityEngine.XR.OpenXR.Features.Interactions.HandInteractionProfile/HandInteraction
class CORDL_TYPE HandInteractionProfile_HandInteraction : public ::UnityEngine::InputSystem::XR::XRController {
public:
  // Declarations
  /// @brief Field <devicePose>k__BackingField, offset 0x1a8, size 0x8
  __declspec(property(get = __cordl_internal_get__devicePose_k__BackingField,
                      put = __cordl_internal_set__devicePose_k__BackingField)) ::UnityEngine::XR::OpenXR::Input::PoseControl* _devicePose_k__BackingField;

  /// @brief Field <devicePosition>k__BackingField, offset 0x220, size 0x8
  __declspec(property(get = __cordl_internal_get__devicePosition_k__BackingField,
                      put = __cordl_internal_set__devicePosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _devicePosition_k__BackingField;

  /// @brief Field <deviceRotation>k__BackingField, offset 0x228, size 0x8
  __declspec(property(get = __cordl_internal_get__deviceRotation_k__BackingField,
                      put = __cordl_internal_set__deviceRotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _deviceRotation_k__BackingField;

  /// @brief Field <graspFirm>k__BackingField, offset 0x200, size 0x8
  __declspec(property(get = __cordl_internal_get__graspFirm_k__BackingField,
                      put = __cordl_internal_set__graspFirm_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _graspFirm_k__BackingField;

  /// @brief Field <graspReady>k__BackingField, offset 0x208, size 0x8
  __declspec(property(get = __cordl_internal_get__graspReady_k__BackingField,
                      put = __cordl_internal_set__graspReady_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _graspReady_k__BackingField;

  /// @brief Field <graspValue>k__BackingField, offset 0x1f8, size 0x8
  __declspec(property(get = __cordl_internal_get__graspValue_k__BackingField,
                      put = __cordl_internal_set__graspValue_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _graspValue_k__BackingField;

  /// @brief Field <isTracked>k__BackingField, offset 0x210, size 0x8
  __declspec(property(get = __cordl_internal_get__isTracked_k__BackingField,
                      put = __cordl_internal_set__isTracked_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _isTracked_k__BackingField;

  /// @brief Field <pinchPose>k__BackingField, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get__pinchPose_k__BackingField,
                      put = __cordl_internal_set__pinchPose_k__BackingField)) ::UnityEngine::XR::OpenXR::Input::PoseControl* _pinchPose_k__BackingField;

  /// @brief Field <pinchPosition>k__BackingField, offset 0x250, size 0x8
  __declspec(property(get = __cordl_internal_get__pinchPosition_k__BackingField,
                      put = __cordl_internal_set__pinchPosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _pinchPosition_k__BackingField;

  /// @brief Field <pinchReady>k__BackingField, offset 0x1d8, size 0x8
  __declspec(property(get = __cordl_internal_get__pinchReady_k__BackingField,
                      put = __cordl_internal_set__pinchReady_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _pinchReady_k__BackingField;

  /// @brief Field <pinchRotation>k__BackingField, offset 0x258, size 0x8
  __declspec(property(get = __cordl_internal_get__pinchRotation_k__BackingField,
                      put = __cordl_internal_set__pinchRotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _pinchRotation_k__BackingField;

  /// @brief Field <pinchTouched>k__BackingField, offset 0x1d0, size 0x8
  __declspec(property(get = __cordl_internal_get__pinchTouched_k__BackingField,
                      put = __cordl_internal_set__pinchTouched_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _pinchTouched_k__BackingField;

  /// @brief Field <pinchValue>k__BackingField, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get__pinchValue_k__BackingField,
                      put = __cordl_internal_set__pinchValue_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _pinchValue_k__BackingField;

  /// @brief Field <pointerActivateReady>k__BackingField, offset 0x1f0, size 0x8
  __declspec(property(get = __cordl_internal_get__pointerActivateReady_k__BackingField,
                      put = __cordl_internal_set__pointerActivateReady_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _pointerActivateReady_k__BackingField;

  /// @brief Field <pointerActivateValue>k__BackingField, offset 0x1e0, size 0x8
  __declspec(property(get = __cordl_internal_get__pointerActivateValue_k__BackingField,
                      put = __cordl_internal_set__pointerActivateValue_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _pointerActivateValue_k__BackingField;

  /// @brief Field <pointerActivated>k__BackingField, offset 0x1e8, size 0x8
  __declspec(property(get = __cordl_internal_get__pointerActivated_k__BackingField,
                      put = __cordl_internal_set__pointerActivated_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _pointerActivated_k__BackingField;

  /// @brief Field <pointerPosition>k__BackingField, offset 0x230, size 0x8
  __declspec(property(get = __cordl_internal_get__pointerPosition_k__BackingField,
                      put = __cordl_internal_set__pointerPosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _pointerPosition_k__BackingField;

  /// @brief Field <pointerRotation>k__BackingField, offset 0x238, size 0x8
  __declspec(property(get = __cordl_internal_get__pointerRotation_k__BackingField,
                      put = __cordl_internal_set__pointerRotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _pointerRotation_k__BackingField;

  /// @brief Field <pointer>k__BackingField, offset 0x1b0, size 0x8
  __declspec(property(get = __cordl_internal_get__pointer_k__BackingField,
                      put = __cordl_internal_set__pointer_k__BackingField)) ::UnityEngine::XR::OpenXR::Input::PoseControl* _pointer_k__BackingField;

  /// @brief Field <pokePose>k__BackingField, offset 0x1b8, size 0x8
  __declspec(property(get = __cordl_internal_get__pokePose_k__BackingField,
                      put = __cordl_internal_set__pokePose_k__BackingField)) ::UnityEngine::XR::OpenXR::Input::PoseControl* _pokePose_k__BackingField;

  /// @brief Field <pokePosition>k__BackingField, offset 0x240, size 0x8
  __declspec(property(get = __cordl_internal_get__pokePosition_k__BackingField,
                      put = __cordl_internal_set__pokePosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _pokePosition_k__BackingField;

  /// @brief Field <pokeRotation>k__BackingField, offset 0x248, size 0x8
  __declspec(property(get = __cordl_internal_get__pokeRotation_k__BackingField,
                      put = __cordl_internal_set__pokeRotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _pokeRotation_k__BackingField;

  /// @brief Field <trackingState>k__BackingField, offset 0x218, size 0x8
  __declspec(property(get = __cordl_internal_get__trackingState_k__BackingField,
                      put = __cordl_internal_set__trackingState_k__BackingField)) ::UnityEngine::InputSystem::Controls::IntegerControl* _trackingState_k__BackingField;

  /// [Preserve]
  /// @brief [InputControl(offset = 0, aliases = new[] { "device", "gripPose" }, usage = "Device")]
  __declspec(property(get = get_devicePose, put = set_devicePose)) ::UnityEngine::XR::OpenXR::Input::PoseControl* devicePose;

  /// [Preserve]
  /// @brief [InputControl(offset = 8, noisy = true, alias = "gripPosition")]
  __declspec(property(get = get_devicePosition, put = set_devicePosition)) ::UnityEngine::InputSystem::Controls::Vector3Control* devicePosition;

  /// [Preserve]
  /// @brief [InputControl(offset = 20, noisy = true, alias = "gripRotation")]
  __declspec(property(get = get_deviceRotation, put = set_deviceRotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* deviceRotation;

  /// [Preserve]
  /// @brief [InputControl(usage = "GraspFirm")]
  __declspec(property(get = get_graspFirm, put = set_graspFirm)) ::UnityEngine::InputSystem::Controls::ButtonControl* graspFirm;

  /// [Preserve]
  /// @brief [InputControl(usage = "GraspReady")]
  __declspec(property(get = get_graspReady, put = set_graspReady)) ::UnityEngine::InputSystem::Controls::ButtonControl* graspReady;

  /// [Preserve]
  /// @brief [InputControl(usage = "GraspValue")]
  __declspec(property(get = get_graspValue, put = set_graspValue)) ::UnityEngine::InputSystem::Controls::AxisControl* graspValue;

  /// [Preserve]
  /// @brief [InputControl(offset = 2)]
  __declspec(property(get = get_isTracked, put = set_isTracked)) ::UnityEngine::InputSystem::Controls::ButtonControl* isTracked;

  /// [Preserve]
  /// @brief [InputControl(offset = 0, usage = "Pinch")]
  __declspec(property(get = get_pinchPose, put = set_pinchPose)) ::UnityEngine::XR::OpenXR::Input::PoseControl* pinchPose;

  /// [Preserve]
  /// @brief [InputControl(offset = 188, noisy = true)]
  __declspec(property(get = get_pinchPosition, put = set_pinchPosition)) ::UnityEngine::InputSystem::Controls::Vector3Control* pinchPosition;

  /// [Preserve]
  /// @brief [InputControl(usage = "PinchReady")]
  __declspec(property(get = get_pinchReady, put = set_pinchReady)) ::UnityEngine::InputSystem::Controls::ButtonControl* pinchReady;

  /// [Preserve]
  /// @brief [InputControl(offset = 200, noisy = true)]
  __declspec(property(get = get_pinchRotation, put = set_pinchRotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* pinchRotation;

  /// [Preserve]
  /// @brief [InputControl(usage = "PinchTouched")]
  __declspec(property(get = get_pinchTouched, put = set_pinchTouched)) ::UnityEngine::InputSystem::Controls::ButtonControl* pinchTouched;

  /// [Preserve]
  /// @brief [InputControl(usage = "PinchValue")]
  __declspec(property(get = get_pinchValue, put = set_pinchValue)) ::UnityEngine::InputSystem::Controls::AxisControl* pinchValue;

  /// [Preserve]
  /// @brief [InputControl(offset = 0, alias = "aimPose", usage = "Pointer")]
  __declspec(property(get = get_pointer, put = set_pointer)) ::UnityEngine::XR::OpenXR::Input::PoseControl* pointer;

  /// [Preserve]
  /// @brief [InputControl(usage = "PointerActivateReady")]
  __declspec(property(get = get_pointerActivateReady, put = set_pointerActivateReady)) ::UnityEngine::InputSystem::Controls::ButtonControl* pointerActivateReady;

  /// [Preserve]
  /// @brief [InputControl(usage = "PointerActivateValue")]
  __declspec(property(get = get_pointerActivateValue, put = set_pointerActivateValue)) ::UnityEngine::InputSystem::Controls::AxisControl* pointerActivateValue;

  /// [Preserve]
  /// @brief [InputControl(usage = "PointerActivated")]
  __declspec(property(get = get_pointerActivated, put = set_pointerActivated)) ::UnityEngine::InputSystem::Controls::ButtonControl* pointerActivated;

  /// [Preserve]
  /// @brief [InputControl(offset = 68, noisy = true)]
  __declspec(property(get = get_pointerPosition, put = set_pointerPosition)) ::UnityEngine::InputSystem::Controls::Vector3Control* pointerPosition;

  /// [Preserve]
  /// @brief [InputControl(offset = 80, noisy = true)]
  __declspec(property(get = get_pointerRotation, put = set_pointerRotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* pointerRotation;

  /// [Preserve]
  /// @brief [InputControl(offset = 0, usage = "Poke")]
  __declspec(property(get = get_pokePose, put = set_pokePose)) ::UnityEngine::XR::OpenXR::Input::PoseControl* pokePose;

  /// [Preserve]
  /// @brief [InputControl(offset = 128, noisy = true)]
  __declspec(property(get = get_pokePosition, put = set_pokePosition)) ::UnityEngine::InputSystem::Controls::Vector3Control* pokePosition;

  /// [Preserve]
  /// @brief [InputControl(offset = 140, noisy = true)]
  __declspec(property(get = get_pokeRotation, put = set_pokeRotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* pokeRotation;

  /// [Preserve]
  /// @brief [InputControl(offset = 4)]
  __declspec(property(get = get_trackingState, put = set_trackingState)) ::UnityEngine::InputSystem::Controls::IntegerControl* trackingState;

  /// @brief Method FinishSetup, addr 0x6e7d160, size 0x4bc, virtual true, abstract: false, final false
  inline void FinishSetup();

  static inline ::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction* New_ctor();

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl* const& __cordl_internal_get__devicePose_k__BackingField() const;

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl*& __cordl_internal_get__devicePose_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__devicePosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__devicePosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__deviceRotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__deviceRotation_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__graspFirm_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__graspFirm_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__graspReady_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__graspReady_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__graspValue_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__graspValue_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__isTracked_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__isTracked_k__BackingField();

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl* const& __cordl_internal_get__pinchPose_k__BackingField() const;

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl*& __cordl_internal_get__pinchPose_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__pinchPosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__pinchPosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__pinchReady_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__pinchReady_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__pinchRotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__pinchRotation_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__pinchTouched_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__pinchTouched_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__pinchValue_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__pinchValue_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__pointerActivateReady_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__pointerActivateReady_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__pointerActivateValue_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__pointerActivateValue_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__pointerActivated_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__pointerActivated_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__pointerPosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__pointerPosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__pointerRotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__pointerRotation_k__BackingField();

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl* const& __cordl_internal_get__pointer_k__BackingField() const;

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl*& __cordl_internal_get__pointer_k__BackingField();

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl* const& __cordl_internal_get__pokePose_k__BackingField() const;

  constexpr ::UnityEngine::XR::OpenXR::Input::PoseControl*& __cordl_internal_get__pokePose_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__pokePosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__pokePosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__pokeRotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__pokeRotation_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl* const& __cordl_internal_get__trackingState_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl*& __cordl_internal_get__trackingState_k__BackingField();

  constexpr void __cordl_internal_set__devicePose_k__BackingField(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  constexpr void __cordl_internal_set__devicePosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__deviceRotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  constexpr void __cordl_internal_set__graspFirm_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__graspReady_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__graspValue_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  constexpr void __cordl_internal_set__isTracked_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__pinchPose_k__BackingField(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  constexpr void __cordl_internal_set__pinchPosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__pinchReady_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__pinchRotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  constexpr void __cordl_internal_set__pinchTouched_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__pinchValue_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  constexpr void __cordl_internal_set__pointerActivateReady_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__pointerActivateValue_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  constexpr void __cordl_internal_set__pointerActivated_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__pointerPosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__pointerRotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  constexpr void __cordl_internal_set__pointer_k__BackingField(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  constexpr void __cordl_internal_set__pokePose_k__BackingField(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  constexpr void __cordl_internal_set__pokePosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__pokeRotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  constexpr void __cordl_internal_set__trackingState_k__BackingField(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  /// @brief Method .ctor, addr 0x6e7d61c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_devicePose, addr 0x6e7cff0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::OpenXR::Input::PoseControl* get_devicePose();

  /// [CompilerGenerated]
  /// @brief Method get_devicePosition, addr 0x6e7d0e0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_devicePosition();

  /// [CompilerGenerated]
  /// @brief Method get_deviceRotation, addr 0x6e7d0f0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_deviceRotation();

  /// [CompilerGenerated]
  /// @brief Method get_graspFirm, addr 0x6e7d0a0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_graspFirm();

  /// [CompilerGenerated]
  /// @brief Method get_graspReady, addr 0x6e7d0b0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_graspReady();

  /// [CompilerGenerated]
  /// @brief Method get_graspValue, addr 0x6e7d090, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_graspValue();

  /// [CompilerGenerated]
  /// @brief Method get_isTracked, addr 0x6e7d0c0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_isTracked();

  /// [CompilerGenerated]
  /// @brief Method get_pinchPose, addr 0x6e7d020, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::OpenXR::Input::PoseControl* get_pinchPose();

  /// [CompilerGenerated]
  /// @brief Method get_pinchPosition, addr 0x6e7d140, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_pinchPosition();

  /// [CompilerGenerated]
  /// @brief Method get_pinchReady, addr 0x6e7d050, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_pinchReady();

  /// [CompilerGenerated]
  /// @brief Method get_pinchRotation, addr 0x6e7d150, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_pinchRotation();

  /// [CompilerGenerated]
  /// @brief Method get_pinchTouched, addr 0x6e7d040, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_pinchTouched();

  /// [CompilerGenerated]
  /// @brief Method get_pinchValue, addr 0x6e7d030, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_pinchValue();

  /// [CompilerGenerated]
  /// @brief Method get_pointer, addr 0x6e7d000, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::OpenXR::Input::PoseControl* get_pointer();

  /// [CompilerGenerated]
  /// @brief Method get_pointerActivateReady, addr 0x6e7d080, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_pointerActivateReady();

  /// [CompilerGenerated]
  /// @brief Method get_pointerActivateValue, addr 0x6e7d060, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_pointerActivateValue();

  /// [CompilerGenerated]
  /// @brief Method get_pointerActivated, addr 0x6e7d070, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_pointerActivated();

  /// [CompilerGenerated]
  /// @brief Method get_pointerPosition, addr 0x6e7d100, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_pointerPosition();

  /// [CompilerGenerated]
  /// @brief Method get_pointerRotation, addr 0x6e7d110, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_pointerRotation();

  /// [CompilerGenerated]
  /// @brief Method get_pokePose, addr 0x6e7d010, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::OpenXR::Input::PoseControl* get_pokePose();

  /// [CompilerGenerated]
  /// @brief Method get_pokePosition, addr 0x6e7d120, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_pokePosition();

  /// [CompilerGenerated]
  /// @brief Method get_pokeRotation, addr 0x6e7d130, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_pokeRotation();

  /// [CompilerGenerated]
  /// @brief Method get_trackingState, addr 0x6e7d0d0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::IntegerControl* get_trackingState();

  /// [CompilerGenerated]
  /// @brief Method set_devicePose, addr 0x6e7cff8, size 0x8, virtual false, abstract: false, final false
  inline void set_devicePose(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_devicePosition, addr 0x6e7d0e8, size 0x8, virtual false, abstract: false, final false
  inline void set_devicePosition(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_deviceRotation, addr 0x6e7d0f8, size 0x8, virtual false, abstract: false, final false
  inline void set_deviceRotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_graspFirm, addr 0x6e7d0a8, size 0x8, virtual false, abstract: false, final false
  inline void set_graspFirm(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_graspReady, addr 0x6e7d0b8, size 0x8, virtual false, abstract: false, final false
  inline void set_graspReady(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_graspValue, addr 0x6e7d098, size 0x8, virtual false, abstract: false, final false
  inline void set_graspValue(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_isTracked, addr 0x6e7d0c8, size 0x8, virtual false, abstract: false, final false
  inline void set_isTracked(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pinchPose, addr 0x6e7d028, size 0x8, virtual false, abstract: false, final false
  inline void set_pinchPose(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pinchPosition, addr 0x6e7d148, size 0x8, virtual false, abstract: false, final false
  inline void set_pinchPosition(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_pinchReady, addr 0x6e7d058, size 0x8, virtual false, abstract: false, final false
  inline void set_pinchReady(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pinchRotation, addr 0x6e7d158, size 0x8, virtual false, abstract: false, final false
  inline void set_pinchRotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pinchTouched, addr 0x6e7d048, size 0x8, virtual false, abstract: false, final false
  inline void set_pinchTouched(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pinchValue, addr 0x6e7d038, size 0x8, virtual false, abstract: false, final false
  inline void set_pinchValue(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointer, addr 0x6e7d008, size 0x8, virtual false, abstract: false, final false
  inline void set_pointer(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerActivateReady, addr 0x6e7d088, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerActivateReady(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerActivateValue, addr 0x6e7d068, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerActivateValue(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerActivated, addr 0x6e7d078, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerActivated(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerPosition, addr 0x6e7d108, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerPosition(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerRotation, addr 0x6e7d118, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerRotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pokePose, addr 0x6e7d018, size 0x8, virtual false, abstract: false, final false
  inline void set_pokePose(::UnityEngine::XR::OpenXR::Input::PoseControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pokePosition, addr 0x6e7d128, size 0x8, virtual false, abstract: false, final false
  inline void set_pokePosition(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_pokeRotation, addr 0x6e7d138, size 0x8, virtual false, abstract: false, final false
  inline void set_pokeRotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_trackingState, addr 0x6e7d0d8, size 0x8, virtual false, abstract: false, final false
  inline void set_trackingState(::UnityEngine::InputSystem::Controls::IntegerControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HandInteractionProfile_HandInteraction();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HandInteractionProfile_HandInteraction", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HandInteractionProfile_HandInteraction(HandInteractionProfile_HandInteraction&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HandInteractionProfile_HandInteraction", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HandInteractionProfile_HandInteraction(HandInteractionProfile_HandInteraction const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17678 };

  /// [CompilerGenerated]
  /// @brief Field <devicePose>k__BackingField, offset: 0x1a8, size: 0x8, def value: None
  ::UnityEngine::XR::OpenXR::Input::PoseControl* ____devicePose_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointer>k__BackingField, offset: 0x1b0, size: 0x8, def value: None
  ::UnityEngine::XR::OpenXR::Input::PoseControl* ____pointer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pokePose>k__BackingField, offset: 0x1b8, size: 0x8, def value: None
  ::UnityEngine::XR::OpenXR::Input::PoseControl* ____pokePose_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pinchPose>k__BackingField, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::XR::OpenXR::Input::PoseControl* ____pinchPose_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pinchValue>k__BackingField, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____pinchValue_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pinchTouched>k__BackingField, offset: 0x1d0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____pinchTouched_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pinchReady>k__BackingField, offset: 0x1d8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____pinchReady_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointerActivateValue>k__BackingField, offset: 0x1e0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____pointerActivateValue_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointerActivated>k__BackingField, offset: 0x1e8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____pointerActivated_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointerActivateReady>k__BackingField, offset: 0x1f0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____pointerActivateReady_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <graspValue>k__BackingField, offset: 0x1f8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____graspValue_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <graspFirm>k__BackingField, offset: 0x200, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____graspFirm_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <graspReady>k__BackingField, offset: 0x208, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____graspReady_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <isTracked>k__BackingField, offset: 0x210, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____isTracked_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <trackingState>k__BackingField, offset: 0x218, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::IntegerControl* ____trackingState_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <devicePosition>k__BackingField, offset: 0x220, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____devicePosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <deviceRotation>k__BackingField, offset: 0x228, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____deviceRotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointerPosition>k__BackingField, offset: 0x230, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____pointerPosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointerRotation>k__BackingField, offset: 0x238, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____pointerRotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pokePosition>k__BackingField, offset: 0x240, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____pokePosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pokeRotation>k__BackingField, offset: 0x248, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____pokeRotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pinchPosition>k__BackingField, offset: 0x250, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____pinchPosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pinchRotation>k__BackingField, offset: 0x258, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____pinchRotation_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____devicePose_k__BackingField) == 0x1a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pointer_k__BackingField) == 0x1b0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pokePose_k__BackingField) == 0x1b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pinchPose_k__BackingField) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pinchValue_k__BackingField) == 0x1c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pinchTouched_k__BackingField) == 0x1d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pinchReady_k__BackingField) == 0x1d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pointerActivateValue_k__BackingField) == 0x1e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pointerActivated_k__BackingField) == 0x1e8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pointerActivateReady_k__BackingField) == 0x1f0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____graspValue_k__BackingField) == 0x1f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____graspFirm_k__BackingField) == 0x200, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____graspReady_k__BackingField) == 0x208, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____isTracked_k__BackingField) == 0x210, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____trackingState_k__BackingField) == 0x218, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____devicePosition_k__BackingField) == 0x220, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____deviceRotation_k__BackingField) == 0x228, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pointerPosition_k__BackingField) == 0x230, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pointerRotation_k__BackingField) == 0x238, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pokePosition_k__BackingField) == 0x240, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pokeRotation_k__BackingField) == 0x248, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pinchPosition_k__BackingField) == 0x250, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction, ____pinchRotation_k__BackingField) == 0x258, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction) == 0x260, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR::Features::Interactions
// Dependencies UnityEngine.XR.OpenXR.Features.OpenXRInteractionFeature
namespace UnityEngine::XR::OpenXR::Features::Interactions {
// Is value type: false
// CS Name: UnityEngine.XR.OpenXR.Features.Interactions.HandInteractionProfile
class CORDL_TYPE HandInteractionProfile : public ::UnityEngine::XR::OpenXR::Features::OpenXRInteractionFeature {
public:
  // Declarations
  using HandInteraction = ::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile_HandInteraction;

  /// @brief Method GetDeviceLayoutName, addr 0x6e7b448, size 0x44, virtual true, abstract: false, final false
  inline ::StringW GetDeviceLayoutName();

  static inline ::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile* New_ctor();

  /// @brief Method OnInstanceCreate, addr 0x6e7b224, size 0x6c, virtual true, abstract: false, final false
  inline bool OnInstanceCreate(uint64_t instance);

  /// @brief Method RegisterActionMapsWithRuntime, addr 0x6e7b48c, size 0x1b08, virtual true, abstract: false, final false
  inline void RegisterActionMapsWithRuntime();

  /// @brief Method RegisterDeviceLayout, addr 0x6e7b290, size 0x148, virtual true, abstract: false, final false
  inline void RegisterDeviceLayout();

  /// @brief Method UnregisterDeviceLayout, addr 0x6e7b3d8, size 0x70, virtual true, abstract: false, final false
  inline void UnregisterDeviceLayout();

  /// @brief Method .ctor, addr 0x6e7cf94, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HandInteractionProfile();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HandInteractionProfile", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HandInteractionProfile(HandInteractionProfile&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HandInteractionProfile", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HandInteractionProfile(HandInteractionProfile const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17679 };

  /// @brief Field aim offset 0xffffffff size 0x8
  static constexpr ::ConstString aim{ u"/input/aim/pose" };

  /// @brief Field extensionString offset 0xffffffff size 0x8
  static constexpr ::ConstString extensionString{ u"XR_EXT_hand_interaction" };

  /// @brief Field featureId offset 0xffffffff size 0x8
  static constexpr ::ConstString featureId{ u"com.unity.openxr.feature.input.handinteraction" };

  /// @brief Field graspReady offset 0xffffffff size 0x8
  static constexpr ::ConstString graspReady{ u"/input/grasp_ext/ready_ext" };

  /// @brief Field graspValue offset 0xffffffff size 0x8
  static constexpr ::ConstString graspValue{ u"/input/grasp_ext/value" };

  /// @brief Field grip offset 0xffffffff size 0x8
  static constexpr ::ConstString grip{ u"/input/grip/pose" };

  /// @brief Field kDeviceLocalizedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDeviceLocalizedName{ u"Hand Interaction OpenXR" };

  /// @brief Field pinch offset 0xffffffff size 0x8
  static constexpr ::ConstString pinch{ u"/input/pinch_ext/pose" };

  /// @brief Field pinchReady offset 0xffffffff size 0x8
  static constexpr ::ConstString pinchReady{ u"/input/pinch_ext/ready_ext" };

  /// @brief Field pinchValue offset 0xffffffff size 0x8
  static constexpr ::ConstString pinchValue{ u"/input/pinch_ext/value" };

  /// @brief Field pointerActivateReady offset 0xffffffff size 0x8
  static constexpr ::ConstString pointerActivateReady{ u"/input/aim_activate_ext/ready_ext" };

  /// @brief Field pointerActivateValue offset 0xffffffff size 0x8
  static constexpr ::ConstString pointerActivateValue{ u"/input/aim_activate_ext/value" };

  /// @brief Field poke offset 0xffffffff size 0x8
  static constexpr ::ConstString poke{ u"/input/poke_ext/pose" };

  /// @brief Field profile offset 0xffffffff size 0x8
  static constexpr ::ConstString profile{ u"/interaction_profiles/ext/hand_interaction_ext" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::OpenXR::Features::Interactions::HandInteractionProfile) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR::Features::Interactions
