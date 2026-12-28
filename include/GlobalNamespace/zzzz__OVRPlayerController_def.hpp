#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRPlayerController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__OVRPose_def.hpp"
#include "System/zzzz__Nullable_1_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRPlayerController)
namespace GlobalNamespace {
class OVRCameraRig;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
}
namespace UnityEngine::InputSystem {
class InputAction;
}
namespace UnityEngine {
class CharacterController;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRPlayerController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRPlayerController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRPlayerController*, "", "OVRPlayerController");
// [RequireComponent(typeof(UnityEngine.CharacterController))]
// [HelpURL("https://developer.oculus.com/documentation/unity/unity-sf-distancegrab/")]
// Dependencies OVRPose, System.Nullable`1<T>, UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRPlayerController
class CORDL_TYPE OVRPlayerController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field Acceleration, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_Acceleration, put = __cordl_internal_set_Acceleration)) float_t Acceleration;

  /// @brief Field BackAndSideDampen, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_BackAndSideDampen, put = __cordl_internal_set_BackAndSideDampen)) float_t BackAndSideDampen;

  /// @brief Field CameraHeight, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get_CameraHeight, put = __cordl_internal_set_CameraHeight)) float_t CameraHeight;

  /// @brief Field CameraRig, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_CameraRig, put = __cordl_internal_set_CameraRig)) ::UnityW<::GlobalNamespace::OVRCameraRig> CameraRig;

  /// @brief Field CameraUpdated, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_CameraUpdated, put = __cordl_internal_set_CameraUpdated)) ::System::Action* CameraUpdated;

  /// @brief Field Controller, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_Controller, put = __cordl_internal_set_Controller)) ::UnityW<::UnityEngine::CharacterController> Controller;

  /// @brief Field Damping, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_Damping, put = __cordl_internal_set_Damping)) float_t Damping;

  /// @brief Field EnableLinearMovement, offset 0x70, size 0x1
  __declspec(property(get = __cordl_internal_get_EnableLinearMovement, put = __cordl_internal_set_EnableLinearMovement)) bool EnableLinearMovement;

  /// @brief Field EnableRotation, offset 0x71, size 0x1
  __declspec(property(get = __cordl_internal_get_EnableRotation, put = __cordl_internal_set_EnableRotation)) bool EnableRotation;

  /// @brief Field FallSpeed, offset 0x98, size 0x4
  __declspec(property(get = __cordl_internal_get_FallSpeed, put = __cordl_internal_set_FallSpeed)) float_t FallSpeed;

  /// @brief Field FixedSpeedSteps, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get_FixedSpeedSteps, put = __cordl_internal_set_FixedSpeedSteps)) int32_t FixedSpeedSteps;

  /// @brief Field GravityModifier, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get_GravityModifier, put = __cordl_internal_set_GravityModifier)) float_t GravityModifier;

  /// @brief Field HaltUpdateMovement, offset 0xc9, size 0x1
  __declspec(property(get = __cordl_internal_get_HaltUpdateMovement, put = __cordl_internal_set_HaltUpdateMovement)) bool HaltUpdateMovement;

  /// @brief Field HmdResetsY, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get_HmdResetsY, put = __cordl_internal_set_HmdResetsY)) bool HmdResetsY;

  /// @brief Field HmdRotatesY, offset 0x41, size 0x1
  __declspec(property(get = __cordl_internal_get_HmdRotatesY, put = __cordl_internal_set_HmdRotatesY)) bool HmdRotatesY;

  /// @brief Field InitialPose, offset 0x9c, size 0x20
  __declspec(property(get = __cordl_internal_get_InitialPose, put = __cordl_internal_set_InitialPose)) ::System::Nullable_1<::GlobalNamespace::OVRPose> InitialPose;

  __declspec(property(get = get_InitialYRotation, put = set_InitialYRotation)) float_t InitialYRotation;

  /// @brief Field JumpForce, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get_JumpForce, put = __cordl_internal_set_JumpForce)) float_t JumpForce;

  /// @brief Field MoveScale, offset 0x88, size 0x4
  __declspec(property(get = __cordl_internal_get_MoveScale, put = __cordl_internal_set_MoveScale)) float_t MoveScale;

  /// @brief Field MoveScaleMultiplier, offset 0xc0, size 0x4
  __declspec(property(get = __cordl_internal_get_MoveScaleMultiplier, put = __cordl_internal_set_MoveScaleMultiplier)) float_t MoveScaleMultiplier;

  /// @brief Field MoveThrottle, offset 0x8c, size 0xc
  __declspec(property(get = __cordl_internal_get_MoveThrottle, put = __cordl_internal_set_MoveThrottle)) ::UnityEngine::Vector3 MoveThrottle;

  /// @brief Field PreCharacterMove, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_PreCharacterMove, put = __cordl_internal_set_PreCharacterMove)) ::System::Action* PreCharacterMove;

  /// @brief Field ReadyToSnapTurn, offset 0xd4, size 0x1
  __declspec(property(get = __cordl_internal_get_ReadyToSnapTurn, put = __cordl_internal_set_ReadyToSnapTurn)) bool ReadyToSnapTurn;

  /// @brief Field RotateAroundGuardianCenter, offset 0x39, size 0x1
  __declspec(property(get = __cordl_internal_get_RotateAroundGuardianCenter, put = __cordl_internal_set_RotateAroundGuardianCenter)) bool RotateAroundGuardianCenter;

  /// @brief Field RotationAmount, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_RotationAmount, put = __cordl_internal_set_RotationAmount)) float_t RotationAmount;

  /// @brief Field RotationEitherThumbstick, offset 0x72, size 0x1
  __declspec(property(get = __cordl_internal_get_RotationEitherThumbstick, put = __cordl_internal_set_RotationEitherThumbstick)) bool RotationEitherThumbstick;

  /// @brief Field RotationRatchet, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get_RotationRatchet, put = __cordl_internal_set_RotationRatchet)) float_t RotationRatchet;

  /// @brief Field RotationScaleMultiplier, offset 0xc4, size 0x4
  __declspec(property(get = __cordl_internal_get_RotationScaleMultiplier, put = __cordl_internal_set_RotationScaleMultiplier)) float_t RotationScaleMultiplier;

  /// @brief Field SimulationRate, offset 0xcc, size 0x4
  __declspec(property(get = __cordl_internal_get_SimulationRate, put = __cordl_internal_set_SimulationRate)) float_t SimulationRate;

  /// @brief Field SkipMouseRotation, offset 0xc8, size 0x1
  __declspec(property(get = __cordl_internal_get_SkipMouseRotation, put = __cordl_internal_set_SkipMouseRotation)) bool SkipMouseRotation;

  /// @brief Field SnapRotation, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get_SnapRotation, put = __cordl_internal_set_SnapRotation)) bool SnapRotation;

  /// @brief Field Teleported, offset 0x58, size 0x1
  __declspec(property(get = __cordl_internal_get_Teleported, put = __cordl_internal_set_Teleported)) bool Teleported;

  /// @brief Field TransformUpdated, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_TransformUpdated, put = __cordl_internal_set_TransformUpdated)) ::System::Action_1<::UnityW<::UnityEngine::Transform>>* TransformUpdated;

  /// @brief Field <InitialYRotation>k__BackingField, offset 0xbc, size 0x4
  __declspec(property(get = __cordl_internal_get__InitialYRotation_k__BackingField, put = __cordl_internal_set__InitialYRotation_k__BackingField)) float_t _InitialYRotation_k__BackingField;

  /// @brief Field buttonRotation, offset 0xd0, size 0x4
  __declspec(property(get = __cordl_internal_get_buttonRotation, put = __cordl_internal_set_buttonRotation)) float_t buttonRotation;

  /// @brief Field moveBackAction, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_moveBackAction, put = __cordl_internal_set_moveBackAction)) ::UnityEngine::InputSystem::InputAction* moveBackAction;

  /// @brief Field moveForwardAction, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get_moveForwardAction, put = __cordl_internal_set_moveForwardAction)) ::UnityEngine::InputSystem::InputAction* moveForwardAction;

  /// @brief Field moveLeftAction, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_moveLeftAction, put = __cordl_internal_set_moveLeftAction)) ::UnityEngine::InputSystem::InputAction* moveLeftAction;

  /// @brief Field moveRightAction, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get_moveRightAction, put = __cordl_internal_set_moveRightAction)) ::UnityEngine::InputSystem::InputAction* moveRightAction;

  /// @brief Field playerControllerEnabled, offset 0xd5, size 0x1
  __declspec(property(get = __cordl_internal_get_playerControllerEnabled, put = __cordl_internal_set_playerControllerEnabled)) bool playerControllerEnabled;

  /// @brief Field prevHatLeft, offset 0xca, size 0x1
  __declspec(property(get = __cordl_internal_get_prevHatLeft, put = __cordl_internal_set_prevHatLeft)) bool prevHatLeft;

  /// @brief Field prevHatRight, offset 0xcb, size 0x1
  __declspec(property(get = __cordl_internal_get_prevHatRight, put = __cordl_internal_set_prevHatRight)) bool prevHatRight;

  /// @brief Field runAction, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_runAction, put = __cordl_internal_set_runAction)) ::UnityEngine::InputSystem::InputAction* runAction;

  /// @brief Field useProfileData, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get_useProfileData, put = __cordl_internal_set_useProfileData)) bool useProfileData;

  /// @brief Method Awake, addr 0x6346178, size 0x210, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method GetHaltUpdateMovement, addr 0x63481b4, size 0xc, virtual false, abstract: false, final false
  inline void GetHaltUpdateMovement(::by_ref<bool> haltUpdateMovement);

  /// @brief Method GetMoveScaleMultiplier, addr 0x6348178, size 0xc, virtual false, abstract: false, final false
  inline void GetMoveScaleMultiplier(::by_ref<float_t> moveScaleMultiplier);

  /// @brief Method GetRotationScaleMultiplier, addr 0x634818c, size 0xc, virtual false, abstract: false, final false
  inline void GetRotationScaleMultiplier(::by_ref<float_t> rotationScaleMultiplier);

  /// @brief Method GetSkipMouseRotation, addr 0x63481a0, size 0xc, virtual false, abstract: false, final false
  inline void GetSkipMouseRotation(::by_ref<bool> skipMouseRotation);

  /// @brief Method Jump, addr 0x6348040, size 0x84, virtual false, abstract: false, final false
  inline bool Jump();

  static inline ::GlobalNamespace::OVRPlayerController* New_ctor();

  /// @brief Method OnDisable, addr 0x634638c, size 0x234, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x6346388, size 0x4, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method ResetOrientation, addr 0x63481c8, size 0xe0, virtual false, abstract: false, final false
  inline void ResetOrientation();

  /// @brief Method SetHaltUpdateMovement, addr 0x63481c0, size 0x8, virtual false, abstract: false, final false
  inline void SetHaltUpdateMovement(bool haltUpdateMovement);

  /// @brief Method SetMoveScaleMultiplier, addr 0x6348184, size 0x8, virtual false, abstract: false, final false
  inline void SetMoveScaleMultiplier(float_t moveScaleMultiplier);

  /// @brief Method SetRotationScaleMultiplier, addr 0x6348198, size 0x8, virtual false, abstract: false, final false
  inline void SetRotationScaleMultiplier(float_t rotationScaleMultiplier);

  /// @brief Method SetSkipMouseRotation, addr 0x63481ac, size 0x8, virtual false, abstract: false, final false
  inline void SetSkipMouseRotation(bool skipMouseRotation);

  /// @brief Method Start, addr 0x6345d84, size 0x3f4, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Stop, addr 0x63480c4, size 0xb4, virtual false, abstract: false, final false
  inline void Stop();

  /// @brief Method Update, addr 0x63465c0, size 0x27c, virtual false, abstract: false, final false
  inline void Update();

  /// @brief Method UpdateController, addr 0x634683c, size 0x790, virtual true, abstract: false, final false
  inline void UpdateController();

  /// @brief Method UpdateMovement, addr 0x6346fcc, size 0xee8, virtual true, abstract: false, final false
  inline void UpdateMovement();

  /// @brief Method UpdateTransform, addr 0x6347eb4, size 0x18c, virtual false, abstract: false, final false
  inline void UpdateTransform(::GlobalNamespace::OVRCameraRig* rig);

  constexpr float_t const& __cordl_internal_get_Acceleration() const;

  constexpr float_t& __cordl_internal_get_Acceleration();

  constexpr float_t const& __cordl_internal_get_BackAndSideDampen() const;

  constexpr float_t& __cordl_internal_get_BackAndSideDampen();

  constexpr float_t const& __cordl_internal_get_CameraHeight() const;

  constexpr float_t& __cordl_internal_get_CameraHeight();

  constexpr ::UnityW<::GlobalNamespace::OVRCameraRig> const& __cordl_internal_get_CameraRig() const;

  constexpr ::UnityW<::GlobalNamespace::OVRCameraRig>& __cordl_internal_get_CameraRig();

  constexpr ::System::Action* const& __cordl_internal_get_CameraUpdated() const;

  constexpr ::System::Action*& __cordl_internal_get_CameraUpdated();

  constexpr ::UnityW<::UnityEngine::CharacterController> const& __cordl_internal_get_Controller() const;

  constexpr ::UnityW<::UnityEngine::CharacterController>& __cordl_internal_get_Controller();

  constexpr float_t const& __cordl_internal_get_Damping() const;

  constexpr float_t& __cordl_internal_get_Damping();

  constexpr bool const& __cordl_internal_get_EnableLinearMovement() const;

  constexpr bool& __cordl_internal_get_EnableLinearMovement();

  constexpr bool const& __cordl_internal_get_EnableRotation() const;

  constexpr bool& __cordl_internal_get_EnableRotation();

  constexpr float_t const& __cordl_internal_get_FallSpeed() const;

  constexpr float_t& __cordl_internal_get_FallSpeed();

  constexpr int32_t const& __cordl_internal_get_FixedSpeedSteps() const;

  constexpr int32_t& __cordl_internal_get_FixedSpeedSteps();

  constexpr float_t const& __cordl_internal_get_GravityModifier() const;

  constexpr float_t& __cordl_internal_get_GravityModifier();

  constexpr bool const& __cordl_internal_get_HaltUpdateMovement() const;

  constexpr bool& __cordl_internal_get_HaltUpdateMovement();

  constexpr bool const& __cordl_internal_get_HmdResetsY() const;

  constexpr bool& __cordl_internal_get_HmdResetsY();

  constexpr bool const& __cordl_internal_get_HmdRotatesY() const;

  constexpr bool& __cordl_internal_get_HmdRotatesY();

  constexpr ::System::Nullable_1<::GlobalNamespace::OVRPose> const& __cordl_internal_get_InitialPose() const;

  constexpr ::System::Nullable_1<::GlobalNamespace::OVRPose>& __cordl_internal_get_InitialPose();

  constexpr float_t const& __cordl_internal_get_JumpForce() const;

  constexpr float_t& __cordl_internal_get_JumpForce();

  constexpr float_t const& __cordl_internal_get_MoveScale() const;

  constexpr float_t& __cordl_internal_get_MoveScale();

  constexpr float_t const& __cordl_internal_get_MoveScaleMultiplier() const;

  constexpr float_t& __cordl_internal_get_MoveScaleMultiplier();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_MoveThrottle() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_MoveThrottle();

  constexpr ::System::Action* const& __cordl_internal_get_PreCharacterMove() const;

  constexpr ::System::Action*& __cordl_internal_get_PreCharacterMove();

  constexpr bool const& __cordl_internal_get_ReadyToSnapTurn() const;

  constexpr bool& __cordl_internal_get_ReadyToSnapTurn();

  constexpr bool const& __cordl_internal_get_RotateAroundGuardianCenter() const;

  constexpr bool& __cordl_internal_get_RotateAroundGuardianCenter();

  constexpr float_t const& __cordl_internal_get_RotationAmount() const;

  constexpr float_t& __cordl_internal_get_RotationAmount();

  constexpr bool const& __cordl_internal_get_RotationEitherThumbstick() const;

  constexpr bool& __cordl_internal_get_RotationEitherThumbstick();

  constexpr float_t const& __cordl_internal_get_RotationRatchet() const;

  constexpr float_t& __cordl_internal_get_RotationRatchet();

  constexpr float_t const& __cordl_internal_get_RotationScaleMultiplier() const;

  constexpr float_t& __cordl_internal_get_RotationScaleMultiplier();

  constexpr float_t const& __cordl_internal_get_SimulationRate() const;

  constexpr float_t& __cordl_internal_get_SimulationRate();

  constexpr bool const& __cordl_internal_get_SkipMouseRotation() const;

  constexpr bool& __cordl_internal_get_SkipMouseRotation();

  constexpr bool const& __cordl_internal_get_SnapRotation() const;

  constexpr bool& __cordl_internal_get_SnapRotation();

  constexpr bool const& __cordl_internal_get_Teleported() const;

  constexpr bool& __cordl_internal_get_Teleported();

  constexpr ::System::Action_1<::UnityW<::UnityEngine::Transform>>* const& __cordl_internal_get_TransformUpdated() const;

  constexpr ::System::Action_1<::UnityW<::UnityEngine::Transform>>*& __cordl_internal_get_TransformUpdated();

  constexpr float_t const& __cordl_internal_get__InitialYRotation_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__InitialYRotation_k__BackingField();

  constexpr float_t const& __cordl_internal_get_buttonRotation() const;

  constexpr float_t& __cordl_internal_get_buttonRotation();

  constexpr ::UnityEngine::InputSystem::InputAction* const& __cordl_internal_get_moveBackAction() const;

  constexpr ::UnityEngine::InputSystem::InputAction*& __cordl_internal_get_moveBackAction();

  constexpr ::UnityEngine::InputSystem::InputAction* const& __cordl_internal_get_moveForwardAction() const;

  constexpr ::UnityEngine::InputSystem::InputAction*& __cordl_internal_get_moveForwardAction();

  constexpr ::UnityEngine::InputSystem::InputAction* const& __cordl_internal_get_moveLeftAction() const;

  constexpr ::UnityEngine::InputSystem::InputAction*& __cordl_internal_get_moveLeftAction();

  constexpr ::UnityEngine::InputSystem::InputAction* const& __cordl_internal_get_moveRightAction() const;

  constexpr ::UnityEngine::InputSystem::InputAction*& __cordl_internal_get_moveRightAction();

  constexpr bool const& __cordl_internal_get_playerControllerEnabled() const;

  constexpr bool& __cordl_internal_get_playerControllerEnabled();

  constexpr bool const& __cordl_internal_get_prevHatLeft() const;

  constexpr bool& __cordl_internal_get_prevHatLeft();

  constexpr bool const& __cordl_internal_get_prevHatRight() const;

  constexpr bool& __cordl_internal_get_prevHatRight();

  constexpr ::UnityEngine::InputSystem::InputAction* const& __cordl_internal_get_runAction() const;

  constexpr ::UnityEngine::InputSystem::InputAction*& __cordl_internal_get_runAction();

  constexpr bool const& __cordl_internal_get_useProfileData() const;

  constexpr bool& __cordl_internal_get_useProfileData();

  constexpr void __cordl_internal_set_Acceleration(float_t value);

  constexpr void __cordl_internal_set_BackAndSideDampen(float_t value);

  constexpr void __cordl_internal_set_CameraHeight(float_t value);

  constexpr void __cordl_internal_set_CameraRig(::UnityW<::GlobalNamespace::OVRCameraRig> value);

  constexpr void __cordl_internal_set_CameraUpdated(::System::Action* value);

  constexpr void __cordl_internal_set_Controller(::UnityW<::UnityEngine::CharacterController> value);

  constexpr void __cordl_internal_set_Damping(float_t value);

  constexpr void __cordl_internal_set_EnableLinearMovement(bool value);

  constexpr void __cordl_internal_set_EnableRotation(bool value);

  constexpr void __cordl_internal_set_FallSpeed(float_t value);

  constexpr void __cordl_internal_set_FixedSpeedSteps(int32_t value);

  constexpr void __cordl_internal_set_GravityModifier(float_t value);

  constexpr void __cordl_internal_set_HaltUpdateMovement(bool value);

  constexpr void __cordl_internal_set_HmdResetsY(bool value);

  constexpr void __cordl_internal_set_HmdRotatesY(bool value);

  constexpr void __cordl_internal_set_InitialPose(::System::Nullable_1<::GlobalNamespace::OVRPose> value);

  constexpr void __cordl_internal_set_JumpForce(float_t value);

  constexpr void __cordl_internal_set_MoveScale(float_t value);

  constexpr void __cordl_internal_set_MoveScaleMultiplier(float_t value);

  constexpr void __cordl_internal_set_MoveThrottle(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_PreCharacterMove(::System::Action* value);

  constexpr void __cordl_internal_set_ReadyToSnapTurn(bool value);

  constexpr void __cordl_internal_set_RotateAroundGuardianCenter(bool value);

  constexpr void __cordl_internal_set_RotationAmount(float_t value);

  constexpr void __cordl_internal_set_RotationEitherThumbstick(bool value);

  constexpr void __cordl_internal_set_RotationRatchet(float_t value);

  constexpr void __cordl_internal_set_RotationScaleMultiplier(float_t value);

  constexpr void __cordl_internal_set_SimulationRate(float_t value);

  constexpr void __cordl_internal_set_SkipMouseRotation(bool value);

  constexpr void __cordl_internal_set_SnapRotation(bool value);

  constexpr void __cordl_internal_set_Teleported(bool value);

  constexpr void __cordl_internal_set_TransformUpdated(::System::Action_1<::UnityW<::UnityEngine::Transform>>* value);

  constexpr void __cordl_internal_set__InitialYRotation_k__BackingField(float_t value);

  constexpr void __cordl_internal_set_buttonRotation(float_t value);

  constexpr void __cordl_internal_set_moveBackAction(::UnityEngine::InputSystem::InputAction* value);

  constexpr void __cordl_internal_set_moveForwardAction(::UnityEngine::InputSystem::InputAction* value);

  constexpr void __cordl_internal_set_moveLeftAction(::UnityEngine::InputSystem::InputAction* value);

  constexpr void __cordl_internal_set_moveRightAction(::UnityEngine::InputSystem::InputAction* value);

  constexpr void __cordl_internal_set_playerControllerEnabled(bool value);

  constexpr void __cordl_internal_set_prevHatLeft(bool value);

  constexpr void __cordl_internal_set_prevHatRight(bool value);

  constexpr void __cordl_internal_set_runAction(::UnityEngine::InputSystem::InputAction* value);

  constexpr void __cordl_internal_set_useProfileData(bool value);

  /// @brief Method .ctor, addr 0x63482a8, size 0xb4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_CameraUpdated, addr 0x6345ac4, size 0xac, virtual false, abstract: false, final false
  inline void add_CameraUpdated(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_PreCharacterMove, addr 0x6345c1c, size 0xac, virtual false, abstract: false, final false
  inline void add_PreCharacterMove(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_TransformUpdated, addr 0x6345944, size 0xc0, virtual false, abstract: false, final false
  inline void add_TransformUpdated(::System::Action_1<::UnityW<::UnityEngine::Transform>>* value);

  /// [CompilerGenerated]
  /// @brief Method get_InitialYRotation, addr 0x6345d74, size 0x8, virtual false, abstract: false, final false
  inline float_t get_InitialYRotation();

  /// [CompilerGenerated]
  /// @brief Method remove_CameraUpdated, addr 0x6345b70, size 0xac, virtual false, abstract: false, final false
  inline void remove_CameraUpdated(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_PreCharacterMove, addr 0x6345cc8, size 0xac, virtual false, abstract: false, final false
  inline void remove_PreCharacterMove(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_TransformUpdated, addr 0x6345a04, size 0xc0, virtual false, abstract: false, final false
  inline void remove_TransformUpdated(::System::Action_1<::UnityW<::UnityEngine::Transform>>* value);

  /// [CompilerGenerated]
  /// @brief Method set_InitialYRotation, addr 0x6345d7c, size 0x8, virtual false, abstract: false, final false
  inline void set_InitialYRotation(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRPlayerController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRPlayerController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRPlayerController(OVRPlayerController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRPlayerController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRPlayerController(OVRPlayerController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8088 };

  /// @brief Field Acceleration, offset: 0x20, size: 0x4, def value: None
  float_t ___Acceleration;

  /// @brief Field Damping, offset: 0x24, size: 0x4, def value: None
  float_t ___Damping;

  /// @brief Field BackAndSideDampen, offset: 0x28, size: 0x4, def value: None
  float_t ___BackAndSideDampen;

  /// @brief Field JumpForce, offset: 0x2c, size: 0x4, def value: None
  float_t ___JumpForce;

  /// @brief Field RotationAmount, offset: 0x30, size: 0x4, def value: None
  float_t ___RotationAmount;

  /// @brief Field RotationRatchet, offset: 0x34, size: 0x4, def value: None
  float_t ___RotationRatchet;

  /// [Tooltip("The player will rotate in fixed steps if Snap Rotation is enabled.")]
  /// @brief Field SnapRotation, offset: 0x38, size: 0x1, def value: None
  bool ___SnapRotation;

  /// [Obsolete]
  /// [Tooltip("[Deprecated] When enabled, snap rotation will happen about the center of the guardian rather than the center of the player/camera viewpoint. This (legacy) option should be left off
  /// except for edge cases that require extreme behavioral backwards compatibility.")]
  /// @brief Field RotateAroundGuardianCenter, offset: 0x39, size: 0x1, def value: None
  bool ___RotateAroundGuardianCenter;

  /// [Tooltip("Sets the number of discrete speeds that will be used in continuous motion. If 0, motion speed is not discretized.")]
  /// @brief Field FixedSpeedSteps, offset: 0x3c, size: 0x4, def value: None
  int32_t ___FixedSpeedSteps;

  /// @brief Field HmdResetsY, offset: 0x40, size: 0x1, def value: None
  bool ___HmdResetsY;

  /// @brief Field HmdRotatesY, offset: 0x41, size: 0x1, def value: None
  bool ___HmdRotatesY;

  /// @brief Field GravityModifier, offset: 0x44, size: 0x4, def value: None
  float_t ___GravityModifier;

  /// @brief Field useProfileData, offset: 0x48, size: 0x1, def value: None
  bool ___useProfileData;

  /// @brief Field CameraHeight, offset: 0x4c, size: 0x4, def value: None
  float_t ___CameraHeight;

  /// [CompilerGenerated]
  /// @brief Field TransformUpdated, offset: 0x50, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::UnityEngine::Transform>>* ___TransformUpdated;

  /// @brief Field Teleported, offset: 0x58, size: 0x1, def value: None
  bool ___Teleported;

  /// [CompilerGenerated]
  /// @brief Field CameraUpdated, offset: 0x60, size: 0x8, def value: None
  ::System::Action* ___CameraUpdated;

  /// [CompilerGenerated]
  /// @brief Field PreCharacterMove, offset: 0x68, size: 0x8, def value: None
  ::System::Action* ___PreCharacterMove;

  /// @brief Field EnableLinearMovement, offset: 0x70, size: 0x1, def value: None
  bool ___EnableLinearMovement;

  /// @brief Field EnableRotation, offset: 0x71, size: 0x1, def value: None
  bool ___EnableRotation;

  /// @brief Field RotationEitherThumbstick, offset: 0x72, size: 0x1, def value: None
  bool ___RotationEitherThumbstick;

  /// @brief Field Controller, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::CharacterController> ___Controller;

  /// @brief Field CameraRig, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRCameraRig> ___CameraRig;

  /// @brief Field MoveScale, offset: 0x88, size: 0x4, def value: None
  float_t ___MoveScale;

  /// @brief Field MoveThrottle, offset: 0x8c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___MoveThrottle;

  /// @brief Field FallSpeed, offset: 0x98, size: 0x4, def value: None
  float_t ___FallSpeed;

  /// @brief Field InitialPose, offset: 0x9c, size: 0x20, def value: None
  ::System::Nullable_1<::GlobalNamespace::OVRPose> ___InitialPose;

  /// [CompilerGenerated]
  /// @brief Field <InitialYRotation>k__BackingField, offset: 0xbc, size: 0x4, def value: None
  float_t ____InitialYRotation_k__BackingField;

  /// @brief Field MoveScaleMultiplier, offset: 0xc0, size: 0x4, def value: None
  float_t ___MoveScaleMultiplier;

  /// @brief Field RotationScaleMultiplier, offset: 0xc4, size: 0x4, def value: None
  float_t ___RotationScaleMultiplier;

  /// @brief Field SkipMouseRotation, offset: 0xc8, size: 0x1, def value: None
  bool ___SkipMouseRotation;

  /// @brief Field HaltUpdateMovement, offset: 0xc9, size: 0x1, def value: None
  bool ___HaltUpdateMovement;

  /// @brief Field prevHatLeft, offset: 0xca, size: 0x1, def value: None
  bool ___prevHatLeft;

  /// @brief Field prevHatRight, offset: 0xcb, size: 0x1, def value: None
  bool ___prevHatRight;

  /// @brief Field SimulationRate, offset: 0xcc, size: 0x4, def value: None
  float_t ___SimulationRate;

  /// @brief Field buttonRotation, offset: 0xd0, size: 0x4, def value: None
  float_t ___buttonRotation;

  /// @brief Field ReadyToSnapTurn, offset: 0xd4, size: 0x1, def value: None
  bool ___ReadyToSnapTurn;

  /// @brief Field playerControllerEnabled, offset: 0xd5, size: 0x1, def value: None
  bool ___playerControllerEnabled;

  /// @brief Field moveForwardAction, offset: 0xd8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputAction* ___moveForwardAction;

  /// @brief Field moveLeftAction, offset: 0xe0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputAction* ___moveLeftAction;

  /// @brief Field moveRightAction, offset: 0xe8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputAction* ___moveRightAction;

  /// @brief Field moveBackAction, offset: 0xf0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputAction* ___moveBackAction;

  /// @brief Field runAction, offset: 0xf8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputAction* ___runAction;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___Acceleration) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___Damping) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___BackAndSideDampen) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___JumpForce) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___RotationAmount) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___RotationRatchet) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___SnapRotation) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___RotateAroundGuardianCenter) == 0x39, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___FixedSpeedSteps) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___HmdResetsY) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___HmdRotatesY) == 0x41, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___GravityModifier) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___useProfileData) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___CameraHeight) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___TransformUpdated) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___Teleported) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___CameraUpdated) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___PreCharacterMove) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___EnableLinearMovement) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___EnableRotation) == 0x71, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___RotationEitherThumbstick) == 0x72, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___Controller) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___CameraRig) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___MoveScale) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___MoveThrottle) == 0x8c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___FallSpeed) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___InitialPose) == 0x9c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ____InitialYRotation_k__BackingField) == 0xbc, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___MoveScaleMultiplier) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___RotationScaleMultiplier) == 0xc4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___SkipMouseRotation) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___HaltUpdateMovement) == 0xc9, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___prevHatLeft) == 0xca, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___prevHatRight) == 0xcb, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___SimulationRate) == 0xcc, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___buttonRotation) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___ReadyToSnapTurn) == 0xd4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___playerControllerEnabled) == 0xd5, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___moveForwardAction) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___moveLeftAction) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___moveRightAction) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___moveBackAction) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRPlayerController, ___runAction) == 0xf8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRPlayerController) == 0x100, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
