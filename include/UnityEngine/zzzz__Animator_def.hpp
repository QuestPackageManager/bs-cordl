#pragma once
// IWYU pragma private; include "UnityEngine/Animator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Behaviour_def.hpp"
#include "UnityEngine/zzzz__StateMachineBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Animator)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::Playables {
struct PlayableGraph;
}
namespace UnityEngine {
struct AnimatorClipInfo;
}
namespace UnityEngine {
class AnimatorControllerParameter;
}
namespace UnityEngine {
struct AnimatorCullingMode;
}
namespace UnityEngine {
struct AnimatorRecorderMode;
}
namespace UnityEngine {
struct AnimatorStateInfo;
}
namespace UnityEngine {
struct AnimatorTransitionInfo;
}
namespace UnityEngine {
struct AnimatorUpdateMode;
}
namespace UnityEngine {
struct AvatarIKGoal;
}
namespace UnityEngine {
struct AvatarIKHint;
}
namespace UnityEngine {
struct AvatarTarget;
}
namespace UnityEngine {
class Avatar;
}
namespace UnityEngine {
struct HumanBodyBones;
}
namespace UnityEngine {
struct MatchTargetWeightMask;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class RuntimeAnimatorController;
}
namespace UnityEngine {
class ScriptableObject;
}
namespace UnityEngine {
struct StateInfoIndex;
}
namespace UnityEngine {
class StateMachineBehaviour;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
class Animator;
}
// Write type traits
MARK_REF_T(::UnityEngine::Animator*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Animator*, "UnityEngine", "Animator");
// [NativeHeader("Modules/Animation/Animator.h")]
// [NativeHeader("Modules/Animation/ScriptBindings/Animator.bindings.h")]
// [UsedByNativeCode]
// [NativeHeader("Modules/Animation/ScriptBindings/AnimatorControllerParameter.bindings.h")]
// Dependencies UnityEngine.Behaviour, UnityEngine.StateMachineBehaviour
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Animator
class CORDL_TYPE Animator : public ::UnityEngine::Behaviour {
public:
  // Declarations
  __declspec(property(get = get_allowConstantClipSamplingOptimization, put = set_allowConstantClipSamplingOptimization)) bool allowConstantClipSamplingOptimization;

  __declspec(property(get = get_angularVelocity)) ::UnityEngine::Vector3 angularVelocity;

  __declspec(property(get = get_animatePhysics, put = set_animatePhysics)) bool animatePhysics;

  __declspec(property(get = get_applyRootMotion, put = set_applyRootMotion)) bool applyRootMotion;

  __declspec(property(get = get_avatar, put = set_avatar)) ::UnityW<::UnityEngine::Avatar> avatar;

  __declspec(property(get = get_avatarRoot)) ::UnityW<::UnityEngine::Transform> avatarRoot;

  __declspec(property(get = get_bodyPosition, put = set_bodyPosition)) ::UnityEngine::Vector3 bodyPosition;

  __declspec(property(get = get_bodyPositionInternal, put = set_bodyPositionInternal)) ::UnityEngine::Vector3 bodyPositionInternal;

  __declspec(property(get = get_bodyRotation, put = set_bodyRotation)) ::UnityEngine::Quaternion bodyRotation;

  __declspec(property(get = get_bodyRotationInternal, put = set_bodyRotationInternal)) ::UnityEngine::Quaternion bodyRotationInternal;

  __declspec(property(get = get_cullingMode, put = set_cullingMode)) ::UnityEngine::AnimatorCullingMode cullingMode;

  __declspec(property(get = get_deltaPosition)) ::UnityEngine::Vector3 deltaPosition;

  __declspec(property(get = get_deltaRotation)) ::UnityEngine::Quaternion deltaRotation;

  __declspec(property(get = get_feetPivotActive, put = set_feetPivotActive)) float_t feetPivotActive;

  __declspec(property(get = get_fireEvents, put = set_fireEvents)) bool fireEvents;

  __declspec(property(get = get_gravityWeight)) float_t gravityWeight;

  __declspec(property(get = get_hasBoundPlayables)) bool hasBoundPlayables;

  __declspec(property(get = get_hasRootMotion)) bool hasRootMotion;

  __declspec(property(get = get_hasTransformHierarchy)) bool hasTransformHierarchy;

  __declspec(property(get = get_humanScale)) float_t humanScale;

  __declspec(property(get = get_isHuman)) bool isHuman;

  __declspec(property(get = get_isInitialized)) bool isInitialized;

  __declspec(property(get = get_isMatchingTarget)) bool isMatchingTarget;

  __declspec(property(get = get_isOptimizable)) bool isOptimizable;

  __declspec(property(get = get_isRootPositionOrRotationControlledByCurves)) bool isRootPositionOrRotationControlledByCurves;

  /// @brief [Obsolete("keepAnimatorControllerStateOnDisable is deprecated, use keepAnimatorStateOnDisable instead. (UnityUpgradable) -> keepAnimatorStateOnDisable", false)]
  __declspec(property(get = get_keepAnimatorControllerStateOnDisable, put = set_keepAnimatorControllerStateOnDisable)) bool keepAnimatorControllerStateOnDisable;

  __declspec(property(get = get_keepAnimatorStateOnDisable, put = set_keepAnimatorStateOnDisable)) bool keepAnimatorStateOnDisable;

  __declspec(property(get = get_layerCount)) int32_t layerCount;

  __declspec(property(get = get_layersAffectMassCenter, put = set_layersAffectMassCenter)) bool layersAffectMassCenter;

  __declspec(property(get = get_leftFeetBottomHeight)) float_t leftFeetBottomHeight;

  /// @brief [Obsolete("Animator.linearVelocityBlending is no longer used and has been deprecated.")]
  __declspec(property(get = get_linearVelocityBlending, put = set_linearVelocityBlending)) bool linearVelocityBlending;

  __declspec(property(get = get_logWarnings, put = set_logWarnings)) bool logWarnings;

  __declspec(property(get = get_parameterCount)) int32_t parameterCount;

  __declspec(property(get = get_parameters)) ::ArrayW<::UnityEngine::AnimatorControllerParameter*> parameters;

  __declspec(property(get = get_pivotPosition)) ::UnityEngine::Vector3 pivotPosition;

  __declspec(property(get = get_pivotWeight)) float_t pivotWeight;

  __declspec(property(get = get_playableGraph)) ::UnityEngine::Playables::PlayableGraph playableGraph;

  __declspec(property(get = get_playbackTime, put = set_playbackTime)) float_t playbackTime;

  __declspec(property(get = get_recorderMode)) ::UnityEngine::AnimatorRecorderMode recorderMode;

  __declspec(property(get = get_recorderStartTime, put = set_recorderStartTime)) float_t recorderStartTime;

  __declspec(property(get = get_recorderStopTime, put = set_recorderStopTime)) float_t recorderStopTime;

  __declspec(property(get = get_rightFeetBottomHeight)) float_t rightFeetBottomHeight;

  __declspec(property(get = get_rootPosition, put = set_rootPosition)) ::UnityEngine::Vector3 rootPosition;

  __declspec(property(get = get_rootRotation, put = set_rootRotation)) ::UnityEngine::Quaternion rootRotation;

  __declspec(property(get = get_runtimeAnimatorController, put = set_runtimeAnimatorController)) ::UnityW<::UnityEngine::RuntimeAnimatorController> runtimeAnimatorController;

  __declspec(property(get = get_speed, put = set_speed)) float_t speed;

  __declspec(property(get = get_stabilizeFeet, put = set_stabilizeFeet)) bool stabilizeFeet;

  /// @brief [NativeConditional("UNITY_EDITOR")]
  __declspec(property(get = get_supportsOnAnimatorMove)) bool supportsOnAnimatorMove;

  __declspec(property(get = get_targetPosition)) ::UnityEngine::Vector3 targetPosition;

  __declspec(property(get = get_targetRotation)) ::UnityEngine::Quaternion targetRotation;

  __declspec(property(get = get_updateMode, put = set_updateMode)) ::UnityEngine::AnimatorUpdateMode updateMode;

  __declspec(property(get = get_velocity)) ::UnityEngine::Vector3 velocity;

  __declspec(property(get = get_writeDefaultValuesOnDisable, put = set_writeDefaultValuesOnDisable)) bool writeDefaultValuesOnDisable;

  /// @brief Method ApplyBuiltinRootMotion, addr 0x6eb85d0, size 0x80, virtual false, abstract: false, final false
  inline void ApplyBuiltinRootMotion();

  /// @brief Method ApplyBuiltinRootMotion_Injected, addr 0x6eb8650, size 0x3c, virtual false, abstract: false, final false
  static inline void ApplyBuiltinRootMotion_Injected(::System::IntPtr _unity_self);

  /// @brief Method CheckIfInIKPass, addr 0x6eb17d4, size 0x98, virtual false, abstract: false, final false
  inline void CheckIfInIKPass();

  /// @brief Method ClearInternalControllerPlayable, addr 0x6eb7150, size 0x80, virtual false, abstract: false, final false
  inline void ClearInternalControllerPlayable();

  /// @brief Method ClearInternalControllerPlayable_Injected, addr 0x6eb71d0, size 0x3c, virtual false, abstract: false, final false
  static inline void ClearInternalControllerPlayable_Injected(::System::IntPtr _unity_self);

  /// @brief Method ConvertStateMachineBehaviour, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::StateMachineBehaviour*>)
  static inline ::ArrayW<T> ConvertStateMachineBehaviour(::ArrayW<::UnityEngine::ScriptableObject*> rawObjects);

  /// @brief Method CrossFade, addr 0x6eb5684, size 0x14, virtual false, abstract: false, final false
  inline void CrossFade(int32_t stateHashName, float_t normalizedTransitionDuration);

  /// @brief Method CrossFade, addr 0x6eb5674, size 0x10, virtual false, abstract: false, final false
  inline void CrossFade(int32_t stateHashName, float_t normalizedTransitionDuration, int32_t layer);

  /// @brief Method CrossFade, addr 0x6eb566c, size 0x8, virtual false, abstract: false, final false
  inline void CrossFade(int32_t stateHashName, float_t normalizedTransitionDuration, int32_t layer, float_t normalizedTimeOffset);

  /// [FreeFunction(Name = "AnimatorBindings::CrossFade", HasExplicitThis = true)]
  /// @brief Method CrossFade, addr 0x6eb5530, size 0xc0, virtual false, abstract: false, final false
  inline void CrossFade(int32_t stateHashName, float_t normalizedTransitionDuration, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("0.0f")] */ float_t normalizedTimeOffset,
                        /* [DefaultValue("0.0f")] */ float_t normalizedTransitionTime);

  /// @brief Method CrossFade, addr 0x6eb54f0, size 0x40, virtual false, abstract: false, final false
  inline void CrossFade(::StringW stateName, float_t normalizedTransitionDuration);

  /// @brief Method CrossFade, addr 0x6eb54a4, size 0x4c, virtual false, abstract: false, final false
  inline void CrossFade(::StringW stateName, float_t normalizedTransitionDuration, int32_t layer);

  /// @brief Method CrossFade, addr 0x6eb5400, size 0x4c, virtual false, abstract: false, final false
  inline void CrossFade(::StringW stateName, float_t normalizedTransitionDuration, int32_t layer, float_t normalizedTimeOffset);

  /// @brief Method CrossFade, addr 0x6eb544c, size 0x58, virtual false, abstract: false, final false
  inline void CrossFade(::StringW stateName, float_t normalizedTransitionDuration, /* [DefaultValue("-1")] */ int32_t layer,
                        /* [DefaultValue("float.NegativeInfinity")] */ float_t normalizedTimeOffset, /* [DefaultValue("0.0f")] */ float_t normalizedTransitionTime);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb52b8, size 0x10, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(int32_t stateHashName, float_t fixedTransitionDuration);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb52ac, size 0xc, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(int32_t stateHashName, float_t fixedTransitionDuration, int32_t layer);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb52a4, size 0x8, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(int32_t stateHashName, float_t fixedTransitionDuration, int32_t layer, float_t fixedTimeOffset);

  /// [FreeFunction(Name = "AnimatorBindings::CrossFadeInFixedTime", HasExplicitThis = true)]
  /// @brief Method CrossFadeInFixedTime, addr 0x6eb50f8, size 0xc0, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(int32_t stateHashName, float_t fixedTransitionDuration, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("0.0f")] */ float_t fixedTimeOffset,
                                   /* [DefaultValue("0.0f")] */ float_t normalizedTransitionTime);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb4f90, size 0x3c, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(::StringW stateName, float_t fixedTransitionDuration);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb51b8, size 0x48, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(::StringW stateName, float_t fixedTransitionDuration, int32_t layer);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb5200, size 0x4c, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(::StringW stateName, float_t fixedTransitionDuration, int32_t layer, float_t fixedTimeOffset);

  /// @brief Method CrossFadeInFixedTime, addr 0x6eb524c, size 0x58, virtual false, abstract: false, final false
  inline void CrossFadeInFixedTime(::StringW stateName, float_t fixedTransitionDuration, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("0.0f")] */ float_t fixedTimeOffset,
                                   /* [DefaultValue("0.0f")] */ float_t normalizedTransitionTime);

  /// @brief Method CrossFadeInFixedTime_Injected, addr 0x6eb52c8, size 0x7c, virtual false, abstract: false, final false
  static inline void CrossFadeInFixedTime_Injected(::System::IntPtr _unity_self, int32_t stateHashName, float_t fixedTransitionDuration, /* [DefaultValue("-1")] */ int32_t layer,
                                                   /* [DefaultValue("0.0f")] */ float_t fixedTimeOffset, /* [DefaultValue("0.0f")] */ float_t normalizedTransitionTime);

  /// @brief Method CrossFade_Injected, addr 0x6eb55f0, size 0x7c, virtual false, abstract: false, final false
  static inline void CrossFade_Injected(::System::IntPtr _unity_self, int32_t stateHashName, float_t normalizedTransitionDuration, /* [DefaultValue("-1")] */ int32_t layer,
                                        /* [DefaultValue("0.0f")] */ float_t normalizedTimeOffset, /* [DefaultValue("0.0f")] */ float_t normalizedTransitionTime);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method EvaluateController, addr 0x6eb868c, size 0x8, virtual false, abstract: false, final false
  inline void EvaluateController();

  /// @brief Method EvaluateController, addr 0x6eb8694, size 0x90, virtual false, abstract: false, final false
  inline void EvaluateController(float_t deltaTime);

  /// @brief Method EvaluateController_Injected, addr 0x6eb8724, size 0x4c, virtual false, abstract: false, final false
  static inline void EvaluateController_Injected(::System::IntPtr _unity_self, float_t deltaTime);

  /// [Obsolete("ForceStateNormalizedTime is deprecated. Please use Play or CrossFade instead.")]
  /// @brief Method ForceStateNormalizedTime, addr 0x6eb4edc, size 0xc, virtual false, abstract: false, final false
  inline void ForceStateNormalizedTime(float_t normalizedTime);

  /// @brief Method GetAnimatorClipInfoCount, addr 0x6eb3e7c, size 0x98, virtual false, abstract: false, final false
  inline int32_t GetAnimatorClipInfoCount(int32_t layerIndex, bool current);

  /// @brief Method GetAnimatorClipInfoCount_Injected, addr 0x6eb3f14, size 0x54, virtual false, abstract: false, final false
  static inline int32_t GetAnimatorClipInfoCount_Injected(::System::IntPtr _unity_self, int32_t layerIndex, bool current);

  /// [FreeFunction(Name = "AnimatorBindings::GetAnimatorClipInfoInternal", HasExplicitThis = true)]
  /// @brief Method GetAnimatorClipInfoInternal, addr 0x6eb417c, size 0xa8, virtual false, abstract: false, final false
  inline void GetAnimatorClipInfoInternal(int32_t layerIndex, bool isCurrent, ::System::Object* clips);

  /// @brief Method GetAnimatorClipInfoInternal_Injected, addr 0x6eb4224, size 0x5c, virtual false, abstract: false, final false
  static inline void GetAnimatorClipInfoInternal_Injected(::System::IntPtr _unity_self, int32_t layerIndex, bool isCurrent, ::System::Object* clips);

  /// @brief Method GetAnimatorStateInfo, addr 0x6eb3bdc, size 0xa8, virtual false, abstract: false, final false
  inline void GetAnimatorStateInfo(int32_t layerIndex, ::UnityEngine::StateInfoIndex stateInfoIndex, ::by_ref<::UnityEngine::AnimatorStateInfo> info);

  /// @brief Method GetAnimatorStateInfo_Injected, addr 0x6eb3c84, size 0x5c, virtual false, abstract: false, final false
  static inline void GetAnimatorStateInfo_Injected(::System::IntPtr _unity_self, int32_t layerIndex, ::UnityEngine::StateInfoIndex stateInfoIndex, ::by_ref<::UnityEngine::AnimatorStateInfo> info);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method GetAnimatorStateName, addr 0x6eb8778, size 0x144, virtual false, abstract: false, final false
  inline ::StringW GetAnimatorStateName(int32_t layerIndex, bool current);

  /// @brief Method GetAnimatorStateName_Injected, addr 0x6eb88c4, size 0x5c, virtual false, abstract: false, final false
  static inline void GetAnimatorStateName_Injected(::System::IntPtr _unity_self, int32_t layerIndex, bool current, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// @brief Method GetAnimatorTransitionInfo, addr 0x6eb3e4c, size 0x30, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorTransitionInfo GetAnimatorTransitionInfo(int32_t layerIndex);

  /// @brief Method GetAnimatorTransitionInfo, addr 0x6eb3d60, size 0x98, virtual false, abstract: false, final false
  inline void GetAnimatorTransitionInfo(int32_t layerIndex, ::by_ref<::UnityEngine::AnimatorTransitionInfo> info);

  /// @brief Method GetAnimatorTransitionInfo_Injected, addr 0x6eb3df8, size 0x54, virtual false, abstract: false, final false
  static inline void GetAnimatorTransitionInfo_Injected(::System::IntPtr _unity_self, int32_t layerIndex, ::by_ref<::UnityEngine::AnimatorTransitionInfo> info);

  /// @brief Method GetBehaviour, addr 0x6eb2fdc, size 0x184, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::ScriptableObject> GetBehaviour(/* [NotNull] */ ::System::Type* type);

  /// @brief Method GetBehaviour, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::StateMachineBehaviour*>)
  inline T GetBehaviour();

  /// @brief Method GetBehaviour_Injected, addr 0x6eb3160, size 0x44, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetBehaviour_Injected(::System::IntPtr _unity_self, ::System::Type* type);

  /// @brief Method GetBehaviours, addr 0x6eb32a4, size 0xa8, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::StateMachineBehaviour>> GetBehaviours(int32_t fullPathHash, int32_t layerIndex);

  /// @brief Method GetBehaviours, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::StateMachineBehaviour*>)
  inline ::ArrayW<T> GetBehaviours();

  /// @brief Method GetBoneTransform, addr 0x6eb5fac, size 0x1f8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> GetBoneTransform(::UnityEngine::HumanBodyBones humanBoneId);

  /// [NativeMethod("GetBoneTransform")]
  /// @brief Method GetBoneTransformInternal, addr 0x6eb63f4, size 0x158, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> GetBoneTransformInternal(int32_t humanBoneId);

  /// @brief Method GetBoneTransformInternal_Injected, addr 0x6eb654c, size 0x44, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetBoneTransformInternal_Injected(::System::IntPtr _unity_self, int32_t humanBoneId);

  /// @brief Method GetBool, addr 0x6eafa94, size 0x4, virtual false, abstract: false, final false
  inline bool GetBool(int32_t id);

  /// @brief Method GetBool, addr 0x6eaf918, size 0x4, virtual false, abstract: false, final false
  inline bool GetBool(::StringW name);

  /// [FreeFunction(Name = "AnimatorBindings::GetBoolID", HasExplicitThis = true)]
  /// @brief Method GetBoolID, addr 0x6eafa98, size 0x90, virtual false, abstract: false, final false
  inline bool GetBoolID(int32_t id);

  /// @brief Method GetBoolID_Injected, addr 0x6eb7a3c, size 0x44, virtual false, abstract: false, final false
  static inline bool GetBoolID_Injected(::System::IntPtr _unity_self, int32_t id);

  /// [FreeFunction(Name = "AnimatorBindings::GetBoolString", HasExplicitThis = true)]
  /// @brief Method GetBoolString, addr 0x6eaf91c, size 0x178, virtual false, abstract: false, final false
  inline bool GetBoolString(::StringW name);

  /// @brief Method GetBoolString_Injected, addr 0x6eb79f8, size 0x44, virtual false, abstract: false, final false
  static inline bool GetBoolString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// [FreeFunction(Name = "AnimatorBindings::GetCurrentAnimatorClipInfo", HasExplicitThis = true)]
  /// @brief Method GetCurrentAnimatorClipInfo, addr 0x6eb3f78, size 0x90, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::AnimatorClipInfo> GetCurrentAnimatorClipInfo(int32_t layerIndex);

  /// @brief Method GetCurrentAnimatorClipInfo, addr 0x6eb4120, size 0x5c, virtual false, abstract: false, final false
  inline void GetCurrentAnimatorClipInfo(int32_t layerIndex, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* clips);

  /// @brief Method GetCurrentAnimatorClipInfoCount, addr 0x6eb3f68, size 0x8, virtual false, abstract: false, final false
  inline int32_t GetCurrentAnimatorClipInfoCount(int32_t layerIndex);

  /// @brief Method GetCurrentAnimatorClipInfo_Injected, addr 0x6eb4008, size 0x44, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::AnimatorClipInfo> GetCurrentAnimatorClipInfo_Injected(::System::IntPtr _unity_self, int32_t layerIndex);

  /// @brief Method GetCurrentAnimatorStateInfo, addr 0x6eb3ce0, size 0x40, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorStateInfo GetCurrentAnimatorStateInfo(int32_t layerIndex);

  /// [FreeFunction(Name = "AnimatorBindings::GetCurrentGraph", HasExplicitThis = true)]
  /// @brief Method GetCurrentGraph, addr 0x6eb7610, size 0x90, virtual false, abstract: false, final false
  inline void GetCurrentGraph(::by_ref<::UnityEngine::Playables::PlayableGraph> graph);

  /// @brief Method GetCurrentGraph_Injected, addr 0x6eb76a0, size 0x44, virtual false, abstract: false, final false
  static inline void GetCurrentGraph_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Playables::PlayableGraph> graph);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method GetCurrentStateName, addr 0x6eb8770, size 0x8, virtual false, abstract: false, final false
  inline ::StringW GetCurrentStateName(int32_t layerIndex);

  /// @brief Method GetFloat, addr 0x6eaf40c, size 0x4, virtual false, abstract: false, final false
  inline float_t GetFloat(int32_t id);

  /// @brief Method GetFloat, addr 0x6eaf298, size 0x4, virtual false, abstract: false, final false
  inline float_t GetFloat(::StringW name);

  /// [FreeFunction(Name = "AnimatorBindings::GetFloatID", HasExplicitThis = true)]
  /// @brief Method GetFloatID, addr 0x6eaf410, size 0x90, virtual false, abstract: false, final false
  inline float_t GetFloatID(int32_t id);

  /// @brief Method GetFloatID_Injected, addr 0x6eb790c, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetFloatID_Injected(::System::IntPtr _unity_self, int32_t id);

  /// [FreeFunction(Name = "AnimatorBindings::GetFloatString", HasExplicitThis = true)]
  /// @brief Method GetFloatString, addr 0x6eaf29c, size 0x170, virtual false, abstract: false, final false
  inline float_t GetFloatString(::StringW name);

  /// @brief Method GetFloatString_Injected, addr 0x6eb78c8, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetFloatString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// @brief Method GetGoalPosition, addr 0x6eb1cb0, size 0xb0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetGoalPosition(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetGoalPosition_Injected, addr 0x6eb1d60, size 0x54, virtual false, abstract: false, final false
  static inline void GetGoalPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method GetGoalRotation, addr 0x6eb1f28, size 0xac, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion GetGoalRotation(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetGoalRotation_Injected, addr 0x6eb1fd4, size 0x54, virtual false, abstract: false, final false
  static inline void GetGoalRotation_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal, ::by_ref<::UnityEngine::Quaternion> ret);

  /// @brief Method GetGoalWeightPosition, addr 0x6eb21a4, size 0x90, virtual false, abstract: false, final false
  inline float_t GetGoalWeightPosition(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetGoalWeightPosition_Injected, addr 0x6eb2234, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetGoalWeightPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetGoalWeightRotation, addr 0x6eb23cc, size 0x90, virtual false, abstract: false, final false
  inline float_t GetGoalWeightRotation(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetGoalWeightRotation_Injected, addr 0x6eb245c, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetGoalWeightRotation_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetHintPosition, addr 0x6eb25f4, size 0xb0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetHintPosition(::UnityEngine::AvatarIKHint hint);

  /// @brief Method GetHintPosition_Injected, addr 0x6eb26a4, size 0x54, virtual false, abstract: false, final false
  static inline void GetHintPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKHint hint, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method GetHintWeightPosition, addr 0x6eb286c, size 0x90, virtual false, abstract: false, final false
  inline float_t GetHintWeightPosition(::UnityEngine::AvatarIKHint hint);

  /// @brief Method GetHintWeightPosition_Injected, addr 0x6eb28fc, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetHintWeightPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKHint hint);

  /// @brief Method GetIKHintPosition, addr 0x6eb25cc, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetIKHintPosition(::UnityEngine::AvatarIKHint hint);

  /// @brief Method GetIKHintPositionWeight, addr 0x6eb2844, size 0x28, virtual false, abstract: false, final false
  inline float_t GetIKHintPositionWeight(::UnityEngine::AvatarIKHint hint);

  /// @brief Method GetIKPosition, addr 0x6eb1c88, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetIKPosition(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetIKPositionWeight, addr 0x6eb217c, size 0x28, virtual false, abstract: false, final false
  inline float_t GetIKPositionWeight(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetIKRotation, addr 0x6eb1f00, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion GetIKRotation(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetIKRotationWeight, addr 0x6eb23a4, size 0x28, virtual false, abstract: false, final false
  inline float_t GetIKRotationWeight(::UnityEngine::AvatarIKGoal goal);

  /// @brief Method GetInteger, addr 0x6eafeb4, size 0x4, virtual false, abstract: false, final false
  inline int32_t GetInteger(int32_t id);

  /// @brief Method GetInteger, addr 0x6eafd3c, size 0x4, virtual false, abstract: false, final false
  inline int32_t GetInteger(::StringW name);

  /// [FreeFunction(Name = "AnimatorBindings::GetIntegerID", HasExplicitThis = true)]
  /// @brief Method GetIntegerID, addr 0x6eafeb8, size 0x90, virtual false, abstract: false, final false
  inline int32_t GetIntegerID(int32_t id);

  /// @brief Method GetIntegerID_Injected, addr 0x6eb7b6c, size 0x44, virtual false, abstract: false, final false
  static inline int32_t GetIntegerID_Injected(::System::IntPtr _unity_self, int32_t id);

  /// [FreeFunction(Name = "AnimatorBindings::GetIntegerString", HasExplicitThis = true)]
  /// @brief Method GetIntegerString, addr 0x6eafd40, size 0x174, virtual false, abstract: false, final false
  inline int32_t GetIntegerString(::StringW name);

  /// @brief Method GetIntegerString_Injected, addr 0x6eb7b28, size 0x44, virtual false, abstract: false, final false
  static inline int32_t GetIntegerString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// @brief Method GetLayerIndex, addr 0x6eb385c, size 0x174, virtual false, abstract: false, final false
  inline int32_t GetLayerIndex(::StringW layerName);

  /// @brief Method GetLayerIndex_Injected, addr 0x6eb39d0, size 0x44, virtual false, abstract: false, final false
  static inline int32_t GetLayerIndex_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> layerName);

  /// @brief Method GetLayerName, addr 0x6eb36c8, size 0x140, virtual false, abstract: false, final false
  inline ::StringW GetLayerName(int32_t layerIndex);

  /// @brief Method GetLayerName_Injected, addr 0x6eb3808, size 0x54, virtual false, abstract: false, final false
  static inline void GetLayerName_Injected(::System::IntPtr _unity_self, int32_t layerIndex, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// @brief Method GetLayerWeight, addr 0x6eb3a14, size 0x90, virtual false, abstract: false, final false
  inline float_t GetLayerWeight(int32_t layerIndex);

  /// @brief Method GetLayerWeight_Injected, addr 0x6eb3aa4, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetLayerWeight_Injected(::System::IntPtr _unity_self, int32_t layerIndex);

  /// [FreeFunction(Name = "AnimatorBindings::GetNextAnimatorClipInfo", HasExplicitThis = true)]
  /// @brief Method GetNextAnimatorClipInfo, addr 0x6eb404c, size 0x90, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::AnimatorClipInfo> GetNextAnimatorClipInfo(int32_t layerIndex);

  /// @brief Method GetNextAnimatorClipInfo, addr 0x6eb4280, size 0x5c, virtual false, abstract: false, final false
  inline void GetNextAnimatorClipInfo(int32_t layerIndex, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* clips);

  /// @brief Method GetNextAnimatorClipInfoCount, addr 0x6eb3f70, size 0x8, virtual false, abstract: false, final false
  inline int32_t GetNextAnimatorClipInfoCount(int32_t layerIndex);

  /// @brief Method GetNextAnimatorClipInfo_Injected, addr 0x6eb40dc, size 0x44, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::AnimatorClipInfo> GetNextAnimatorClipInfo_Injected(::System::IntPtr _unity_self, int32_t layerIndex);

  /// @brief Method GetNextAnimatorStateInfo, addr 0x6eb3d20, size 0x40, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorStateInfo GetNextAnimatorStateInfo(int32_t layerIndex);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method GetNextStateName, addr 0x6eb88bc, size 0x8, virtual false, abstract: false, final false
  inline ::StringW GetNextStateName(int32_t layerIndex);

  /// @brief Method GetParameter, addr 0x6eb45fc, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorControllerParameter* GetParameter(int32_t index);

  /// [FreeFunction(Name = "AnimatorBindings::GetParameterInternal", HasExplicitThis = true)]
  /// @brief Method GetParameterInternal, addr 0x6eb4528, size 0x90, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorControllerParameter* GetParameterInternal(int32_t index);

  /// @brief Method GetParameterInternal_Injected, addr 0x6eb45b8, size 0x44, virtual false, abstract: false, final false
  static inline ::UnityEngine::AnimatorControllerParameter* GetParameterInternal_Injected(::System::IntPtr _unity_self, int32_t index);

  /// [Obsolete("GetQuaternion is deprecated.")]
  /// @brief Method GetQuaternion, addr 0x6eb9174, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion GetQuaternion(int32_t id);

  /// [Obsolete("GetQuaternion is deprecated.")]
  /// @brief Method GetQuaternion, addr 0x6eb9124, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion GetQuaternion(::StringW name);

  /// @brief Method GetRecorderStartTime, addr 0x6eb6bc4, size 0x80, virtual false, abstract: false, final false
  inline float_t GetRecorderStartTime();

  /// @brief Method GetRecorderStartTime_Injected, addr 0x6eb6c48, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetRecorderStartTime_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetRecorderStopTime, addr 0x6eb6c88, size 0x80, virtual false, abstract: false, final false
  inline float_t GetRecorderStopTime();

  /// @brief Method GetRecorderStopTime_Injected, addr 0x6eb6d0c, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetRecorderStopTime_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetStats, addr 0x6eb7474, size 0x134, virtual false, abstract: false, final false
  inline ::StringW GetStats();

  /// @brief Method GetStats_Injected, addr 0x6eb75a8, size 0x44, virtual false, abstract: false, final false
  static inline void GetStats_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// [Obsolete("GetVector is deprecated.")]
  /// @brief Method GetVector, addr 0x6eb90cc, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetVector(int32_t id);

  /// [Obsolete("GetVector is deprecated.")]
  /// @brief Method GetVector, addr 0x6eb907c, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetVector(::StringW name);

  /// @brief Method HasState, addr 0x6eb720c, size 0x98, virtual false, abstract: false, final false
  inline bool HasState(int32_t layerIndex, int32_t stateID);

  /// @brief Method HasState_Injected, addr 0x6eb72a4, size 0x54, virtual false, abstract: false, final false
  static inline bool HasState_Injected(::System::IntPtr _unity_self, int32_t layerIndex, int32_t stateID);

  /// [FreeFunction(Name = "AnimatorBindings::InternalGetBehaviours", HasExplicitThis = true)]
  /// @brief Method InternalGetBehaviours, addr 0x6eb31a4, size 0xbc, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::ScriptableObject>> InternalGetBehaviours(/* [NotNull] */ ::System::Type* type);

  /// [FreeFunction(Name = "AnimatorBindings::InternalGetBehavioursByKey", HasExplicitThis = true)]
  /// @brief Method InternalGetBehavioursByKey, addr 0x6eb334c, size 0xd4, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::ScriptableObject>> InternalGetBehavioursByKey(int32_t fullPathHash, int32_t layerIndex, /* [NotNull] */ ::System::Type* type);

  /// @brief Method InternalGetBehavioursByKey_Injected, addr 0x6eb3420, size 0x5c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityW<::UnityEngine::ScriptableObject>> InternalGetBehavioursByKey_Injected(::System::IntPtr _unity_self, int32_t fullPathHash, int32_t layerIndex, ::System::Type* type);

  /// @brief Method InternalGetBehaviours_Injected, addr 0x6eb3260, size 0x44, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityW<::UnityEngine::ScriptableObject>> InternalGetBehaviours_Injected(::System::IntPtr _unity_self, ::System::Type* type);

  /// @brief Method InterruptMatchTarget, addr 0x6eb4bac, size 0x8, virtual false, abstract: false, final false
  inline void InterruptMatchTarget();

  /// @brief Method InterruptMatchTarget, addr 0x6eb4bb4, size 0x90, virtual false, abstract: false, final false
  inline void InterruptMatchTarget(/* [DefaultValue("true")] */ bool completeMatch);

  /// @brief Method InterruptMatchTarget_Injected, addr 0x6eb4c44, size 0x44, virtual false, abstract: false, final false
  static inline void InterruptMatchTarget_Injected(::System::IntPtr _unity_self, /* [DefaultValue("true")] */ bool completeMatch);

  /// @brief Method IsBoneTransform, addr 0x6eb5d1c, size 0xc0, virtual false, abstract: false, final false
  inline bool IsBoneTransform(::UnityEngine::Transform* transform);

  /// @brief Method IsBoneTransform_Injected, addr 0x6eb5ddc, size 0x44, virtual false, abstract: false, final false
  static inline bool IsBoneTransform_Injected(::System::IntPtr _unity_self, ::System::IntPtr transform);

  /// [EditorBrowsable((System.ComponentModel.EditorBrowsableState)1)]
  /// [Obsolete("Use mask and layers to control subset of transfroms in a skeleton.", true)]
  /// @brief Method IsControlled, addr 0x6eb5d14, size 0x8, virtual false, abstract: false, final false
  inline bool IsControlled(::UnityEngine::Transform* transform);

  /// @brief Method IsInIKPass, addr 0x6eb7764, size 0x80, virtual false, abstract: false, final false
  inline bool IsInIKPass();

  /// @brief Method IsInIKPass_Injected, addr 0x6eb77e4, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsInIKPass_Injected(::System::IntPtr _unity_self);

  /// @brief Method IsInTransition, addr 0x6eb42dc, size 0x90, virtual false, abstract: false, final false
  inline bool IsInTransition(int32_t layerIndex);

  /// @brief Method IsInTransition_Injected, addr 0x6eb436c, size 0x44, virtual false, abstract: false, final false
  static inline bool IsInTransition_Injected(::System::IntPtr _unity_self, int32_t layerIndex);

  /// @brief Method IsParameterControlledByCurve, addr 0x6eb06d8, size 0x4, virtual false, abstract: false, final false
  inline bool IsParameterControlledByCurve(int32_t id);

  /// @brief Method IsParameterControlledByCurve, addr 0x6eb055c, size 0x4, virtual false, abstract: false, final false
  inline bool IsParameterControlledByCurve(::StringW name);

  /// [FreeFunction(Name = "AnimatorBindings::IsParameterControlledByCurveID", HasExplicitThis = true)]
  /// @brief Method IsParameterControlledByCurveID, addr 0x6eb06dc, size 0x90, virtual false, abstract: false, final false
  inline bool IsParameterControlledByCurveID(int32_t id);

  /// @brief Method IsParameterControlledByCurveID_Injected, addr 0x6eb7d04, size 0x44, virtual false, abstract: false, final false
  static inline bool IsParameterControlledByCurveID_Injected(::System::IntPtr _unity_self, int32_t id);

  /// [FreeFunction(Name = "AnimatorBindings::IsParameterControlledByCurveString", HasExplicitThis = true)]
  /// @brief Method IsParameterControlledByCurveString, addr 0x6eb0560, size 0x178, virtual false, abstract: false, final false
  inline bool IsParameterControlledByCurveString(::StringW name);

  /// @brief Method IsParameterControlledByCurveString_Injected, addr 0x6eb7cc0, size 0x44, virtual false, abstract: false, final false
  static inline bool IsParameterControlledByCurveString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// @brief Method MatchTarget, addr 0x6eb4b3c, size 0x34, virtual false, abstract: false, final false
  inline void MatchTarget(::UnityEngine::Vector3 matchPosition, ::UnityEngine::Quaternion matchRotation, ::UnityEngine::AvatarTarget targetBodyPart, ::UnityEngine::MatchTargetWeightMask weightMask,
                          float_t startNormalizedTime);

  /// @brief Method MatchTarget, addr 0x6eb4b70, size 0x20, virtual false, abstract: false, final false
  inline void MatchTarget(::UnityEngine::Vector3 matchPosition, ::UnityEngine::Quaternion matchRotation, ::UnityEngine::AvatarTarget targetBodyPart, ::UnityEngine::MatchTargetWeightMask weightMask,
                          float_t startNormalizedTime, /* [DefaultValue("1")] */ float_t targetNormalizedTime);

  /// @brief Method MatchTarget, addr 0x6eb4b90, size 0x1c, virtual false, abstract: false, final false
  inline void MatchTarget(::UnityEngine::Vector3 matchPosition, ::UnityEngine::Quaternion matchRotation, ::UnityEngine::AvatarTarget targetBodyPart, ::UnityEngine::MatchTargetWeightMask weightMask,
                          float_t startNormalizedTime, /* [DefaultValue("1")] */ float_t targetNormalizedTime, /* [DefaultValue("true")] */ bool completeMatch);

  /// @brief Method MatchTarget, addr 0x6eb49d0, size 0xe0, virtual false, abstract: false, final false
  inline void MatchTarget(::UnityEngine::Vector3 matchPosition, ::UnityEngine::Quaternion matchRotation, int32_t targetBodyPart, ::UnityEngine::MatchTargetWeightMask weightMask,
                          float_t startNormalizedTime, float_t targetNormalizedTime, bool completeMatch);

  /// @brief Method MatchTarget_Injected, addr 0x6eb4ab0, size 0x8c, virtual false, abstract: false, final false
  static inline void MatchTarget_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> matchPosition, ::by_ref<::UnityEngine::Quaternion const> matchRotation,
                                          int32_t targetBodyPart, ::by_ref<::UnityEngine::MatchTargetWeightMask const> weightMask, float_t startNormalizedTime, float_t targetNormalizedTime,
                                          bool completeMatch);

  static inline ::UnityEngine::Animator* New_ctor();

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method OnCullingModeChanged, addr 0x6eb82a0, size 0x80, virtual false, abstract: false, final false
  inline void OnCullingModeChanged();

  /// @brief Method OnCullingModeChanged_Injected, addr 0x6eb8320, size 0x3c, virtual false, abstract: false, final false
  static inline void OnCullingModeChanged_Injected(::System::IntPtr _unity_self);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method OnUpdateModeChanged, addr 0x6eb81e4, size 0x80, virtual false, abstract: false, final false
  inline void OnUpdateModeChanged();

  /// @brief Method OnUpdateModeChanged_Injected, addr 0x6eb8264, size 0x3c, virtual false, abstract: false, final false
  static inline void OnUpdateModeChanged_Injected(::System::IntPtr _unity_self);

  /// @brief Method Play, addr 0x6eb58dc, size 0x2c, virtual false, abstract: false, final false
  inline void Play(::StringW stateName);

  /// @brief Method Play, addr 0x6eb5864, size 0x38, virtual false, abstract: false, final false
  inline void Play(::StringW stateName, int32_t layer);

  /// @brief Method Play, addr 0x6eb589c, size 0x40, virtual false, abstract: false, final false
  inline void Play(::StringW stateName, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("float.NegativeInfinity")] */ float_t normalizedTime);

  /// @brief Method Play, addr 0x6eb5978, size 0x10, virtual false, abstract: false, final false
  inline void Play(int32_t stateNameHash);

  /// @brief Method Play, addr 0x6eb596c, size 0xc, virtual false, abstract: false, final false
  inline void Play(int32_t stateNameHash, int32_t layer);

  /// [FreeFunction(Name = "AnimatorBindings::Play", HasExplicitThis = true)]
  /// @brief Method Play, addr 0x6eb4ee8, size 0xa8, virtual false, abstract: false, final false
  inline void Play(int32_t stateNameHash, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("float.NegativeInfinity")] */ float_t normalizedTime);

  /// @brief Method PlayInFixedTime, addr 0x6eb5710, size 0x2c, virtual false, abstract: false, final false
  inline void PlayInFixedTime(::StringW stateName);

  /// @brief Method PlayInFixedTime, addr 0x6eb5698, size 0x38, virtual false, abstract: false, final false
  inline void PlayInFixedTime(::StringW stateName, int32_t layer);

  /// @brief Method PlayInFixedTime, addr 0x6eb56d0, size 0x40, virtual false, abstract: false, final false
  inline void PlayInFixedTime(::StringW stateName, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("float.NegativeInfinity")] */ float_t fixedTime);

  /// @brief Method PlayInFixedTime, addr 0x6eb5854, size 0x10, virtual false, abstract: false, final false
  inline void PlayInFixedTime(int32_t stateNameHash);

  /// @brief Method PlayInFixedTime, addr 0x6eb5848, size 0xc, virtual false, abstract: false, final false
  inline void PlayInFixedTime(int32_t stateNameHash, int32_t layer);

  /// [FreeFunction(Name = "AnimatorBindings::PlayInFixedTime", HasExplicitThis = true)]
  /// @brief Method PlayInFixedTime, addr 0x6eb573c, size 0xa8, virtual false, abstract: false, final false
  inline void PlayInFixedTime(int32_t stateNameHash, /* [DefaultValue("-1")] */ int32_t layer, /* [DefaultValue("float.NegativeInfinity")] */ float_t fixedTime);

  /// @brief Method PlayInFixedTime_Injected, addr 0x6eb57e4, size 0x64, virtual false, abstract: false, final false
  static inline void PlayInFixedTime_Injected(::System::IntPtr _unity_self, int32_t stateNameHash, /* [DefaultValue("-1")] */ int32_t layer,
                                              /* [DefaultValue("float.NegativeInfinity")] */ float_t fixedTime);

  /// @brief Method Play_Injected, addr 0x6eb5908, size 0x64, virtual false, abstract: false, final false
  static inline void Play_Injected(::System::IntPtr _unity_self, int32_t stateNameHash, /* [DefaultValue("-1")] */ int32_t layer,
                                   /* [DefaultValue("float.NegativeInfinity")] */ float_t normalizedTime);

  /// @brief Method Rebind, addr 0x6eb84f4, size 0x8, virtual false, abstract: false, final false
  inline void Rebind();

  /// @brief Method Rebind, addr 0x6eb84fc, size 0x90, virtual false, abstract: false, final false
  inline void Rebind(bool writeDefaultValues);

  /// @brief Method Rebind_Injected, addr 0x6eb858c, size 0x44, virtual false, abstract: false, final false
  static inline void Rebind_Injected(::System::IntPtr _unity_self, bool writeDefaultValues);

  /// @brief Method ResetControllerState, addr 0x6eb5988, size 0x90, virtual false, abstract: false, final false
  inline void ResetControllerState(/* [DefaultValue("true")] */ bool resetParameters);

  /// @brief Method ResetControllerState_Injected, addr 0x6eb5a18, size 0x44, virtual false, abstract: false, final false
  static inline void ResetControllerState_Injected(::System::IntPtr _unity_self, /* [DefaultValue("true")] */ bool resetParameters);

  /// @brief Method ResetTrigger, addr 0x6eb04c8, size 0x4, virtual false, abstract: false, final false
  inline void ResetTrigger(int32_t id);

  /// @brief Method ResetTrigger, addr 0x6eb035c, size 0x4, virtual false, abstract: false, final false
  inline void ResetTrigger(::StringW name);

  /// [FreeFunction(Name = "AnimatorBindings::ResetTriggerID", HasExplicitThis = true)]
  /// @brief Method ResetTriggerID, addr 0x6eb04cc, size 0x90, virtual false, abstract: false, final false
  inline void ResetTriggerID(int32_t id);

  /// @brief Method ResetTriggerID_Injected, addr 0x6eb7c7c, size 0x44, virtual false, abstract: false, final false
  static inline void ResetTriggerID_Injected(::System::IntPtr _unity_self, int32_t id);

  /// [FreeFunction(Name = "AnimatorBindings::ResetTriggerString", HasExplicitThis = true)]
  /// @brief Method ResetTriggerString, addr 0x6eb0360, size 0x168, virtual false, abstract: false, final false
  inline void ResetTriggerString(::StringW name);

  /// @brief Method ResetTriggerString_Injected, addr 0x6eb7c38, size 0x44, virtual false, abstract: false, final false
  static inline void ResetTriggerString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// @brief Method ResolveHash, addr 0x6eb8920, size 0x140, virtual false, abstract: false, final false
  inline ::StringW ResolveHash(int32_t hash);

  /// @brief Method ResolveHash_Injected, addr 0x6eb8a60, size 0x54, virtual false, abstract: false, final false
  static inline void ResolveHash_Injected(::System::IntPtr _unity_self, int32_t hash, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// @brief Method SetBoneLocalRotation, addr 0x6eb2e24, size 0x80, virtual false, abstract: false, final false
  inline void SetBoneLocalRotation(::UnityEngine::HumanBodyBones humanBoneId, ::UnityEngine::Quaternion rotation);

  /// [NativeMethod("SetBoneLocalRotation")]
  /// @brief Method SetBoneLocalRotationInternal, addr 0x6eb2ee0, size 0xa8, virtual false, abstract: false, final false
  inline void SetBoneLocalRotationInternal(int32_t humanBoneId, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetBoneLocalRotationInternal_Injected, addr 0x6eb2f88, size 0x54, virtual false, abstract: false, final false
  static inline void SetBoneLocalRotationInternal_Injected(::System::IntPtr _unity_self, int32_t humanBoneId, ::by_ref<::UnityEngine::Quaternion const> rotation);

  /// @brief Method SetBool, addr 0x6eafca0, size 0x4, virtual false, abstract: false, final false
  inline void SetBool(int32_t id, bool value);

  /// @brief Method SetBool, addr 0x6eafb28, size 0x4, virtual false, abstract: false, final false
  inline void SetBool(::StringW name, bool value);

  /// [FreeFunction(Name = "AnimatorBindings::SetBoolID", HasExplicitThis = true)]
  /// @brief Method SetBoolID, addr 0x6eafca4, size 0x98, virtual false, abstract: false, final false
  inline void SetBoolID(int32_t id, bool value);

  /// @brief Method SetBoolID_Injected, addr 0x6eb79a4, size 0x54, virtual false, abstract: false, final false
  static inline void SetBoolID_Injected(::System::IntPtr _unity_self, int32_t id, bool value);

  /// [FreeFunction(Name = "AnimatorBindings::SetBoolString", HasExplicitThis = true)]
  /// @brief Method SetBoolString, addr 0x6eafb2c, size 0x174, virtual false, abstract: false, final false
  inline void SetBoolString(::StringW name, bool value);

  /// @brief Method SetBoolString_Injected, addr 0x6eb7950, size 0x54, virtual false, abstract: false, final false
  static inline void SetBoolString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, bool value);

  /// @brief Method SetFloat, addr 0x6eaf7b8, size 0x4, virtual false, abstract: false, final false
  inline void SetFloat(int32_t id, float_t value);

  /// @brief Method SetFloat, addr 0x6eaf85c, size 0x4, virtual false, abstract: false, final false
  inline void SetFloat(int32_t id, float_t value, float_t dampTime, float_t deltaTime);

  /// @brief Method SetFloat, addr 0x6eaf4a0, size 0x4, virtual false, abstract: false, final false
  inline void SetFloat(::StringW name, float_t value);

  /// @brief Method SetFloat, addr 0x6eaf620, size 0x4, virtual false, abstract: false, final false
  inline void SetFloat(::StringW name, float_t value, float_t dampTime, float_t deltaTime);

  /// [FreeFunction(Name = "AnimatorBindings::SetFloatID", HasExplicitThis = true)]
  /// @brief Method SetFloatID, addr 0x6eaf7bc, size 0xa0, virtual false, abstract: false, final false
  inline void SetFloatID(int32_t id, float_t value);

  /// [FreeFunction(Name = "AnimatorBindings::SetFloatIDDamp", HasExplicitThis = true)]
  /// @brief Method SetFloatIDDamp, addr 0x6eaf860, size 0xb8, virtual false, abstract: false, final false
  inline void SetFloatIDDamp(int32_t id, float_t value, float_t dampTime, float_t deltaTime);

  /// @brief Method SetFloatIDDamp_Injected, addr 0x6eb7db4, size 0x6c, virtual false, abstract: false, final false
  static inline void SetFloatIDDamp_Injected(::System::IntPtr _unity_self, int32_t id, float_t value, float_t dampTime, float_t deltaTime);

  /// @brief Method SetFloatID_Injected, addr 0x6eb7874, size 0x54, virtual false, abstract: false, final false
  static inline void SetFloatID_Injected(::System::IntPtr _unity_self, int32_t id, float_t value);

  /// [FreeFunction(Name = "AnimatorBindings::SetFloatString", HasExplicitThis = true)]
  /// @brief Method SetFloatString, addr 0x6eaf4a4, size 0x17c, virtual false, abstract: false, final false
  inline void SetFloatString(::StringW name, float_t value);

  /// [FreeFunction(Name = "AnimatorBindings::SetFloatStringDamp", HasExplicitThis = true)]
  /// @brief Method SetFloatStringDamp, addr 0x6eaf624, size 0x194, virtual false, abstract: false, final false
  inline void SetFloatStringDamp(::StringW name, float_t value, float_t dampTime, float_t deltaTime);

  /// @brief Method SetFloatStringDamp_Injected, addr 0x6eb7d48, size 0x6c, virtual false, abstract: false, final false
  static inline void SetFloatStringDamp_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, float_t value, float_t dampTime, float_t deltaTime);

  /// @brief Method SetFloatString_Injected, addr 0x6eb7820, size 0x54, virtual false, abstract: false, final false
  static inline void SetFloatString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, float_t value);

  /// @brief Method SetGoalPosition, addr 0x6eb1e04, size 0xa8, virtual false, abstract: false, final false
  inline void SetGoalPosition(::UnityEngine::AvatarIKGoal goal, ::UnityEngine::Vector3 goalPosition);

  /// @brief Method SetGoalPosition_Injected, addr 0x6eb1eac, size 0x54, virtual false, abstract: false, final false
  static inline void SetGoalPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal, ::by_ref<::UnityEngine::Vector3 const> goalPosition);

  /// @brief Method SetGoalRotation, addr 0x6eb2080, size 0xa8, virtual false, abstract: false, final false
  inline void SetGoalRotation(::UnityEngine::AvatarIKGoal goal, ::UnityEngine::Quaternion goalRotation);

  /// @brief Method SetGoalRotation_Injected, addr 0x6eb2128, size 0x54, virtual false, abstract: false, final false
  static inline void SetGoalRotation_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal, ::by_ref<::UnityEngine::Quaternion const> goalRotation);

  /// @brief Method SetGoalWeightPosition, addr 0x6eb22b0, size 0xa0, virtual false, abstract: false, final false
  inline void SetGoalWeightPosition(::UnityEngine::AvatarIKGoal goal, float_t value);

  /// @brief Method SetGoalWeightPosition_Injected, addr 0x6eb2350, size 0x54, virtual false, abstract: false, final false
  static inline void SetGoalWeightPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal, float_t value);

  /// @brief Method SetGoalWeightRotation, addr 0x6eb24d8, size 0xa0, virtual false, abstract: false, final false
  inline void SetGoalWeightRotation(::UnityEngine::AvatarIKGoal goal, float_t value);

  /// @brief Method SetGoalWeightRotation_Injected, addr 0x6eb2578, size 0x54, virtual false, abstract: false, final false
  static inline void SetGoalWeightRotation_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKGoal goal, float_t value);

  /// @brief Method SetHintPosition, addr 0x6eb2748, size 0xa8, virtual false, abstract: false, final false
  inline void SetHintPosition(::UnityEngine::AvatarIKHint hint, ::UnityEngine::Vector3 hintPosition);

  /// @brief Method SetHintPosition_Injected, addr 0x6eb27f0, size 0x54, virtual false, abstract: false, final false
  static inline void SetHintPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKHint hint, ::by_ref<::UnityEngine::Vector3 const> hintPosition);

  /// @brief Method SetHintWeightPosition, addr 0x6eb2978, size 0xa0, virtual false, abstract: false, final false
  inline void SetHintWeightPosition(::UnityEngine::AvatarIKHint hint, float_t value);

  /// @brief Method SetHintWeightPosition_Injected, addr 0x6eb2a18, size 0x54, virtual false, abstract: false, final false
  static inline void SetHintWeightPosition_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarIKHint hint, float_t value);

  /// @brief Method SetIKHintPosition, addr 0x6eb26f8, size 0x50, virtual false, abstract: false, final false
  inline void SetIKHintPosition(::UnityEngine::AvatarIKHint hint, ::UnityEngine::Vector3 hintPosition);

  /// @brief Method SetIKHintPositionWeight, addr 0x6eb2940, size 0x38, virtual false, abstract: false, final false
  inline void SetIKHintPositionWeight(::UnityEngine::AvatarIKHint hint, float_t value);

  /// @brief Method SetIKPosition, addr 0x6eb1db4, size 0x50, virtual false, abstract: false, final false
  inline void SetIKPosition(::UnityEngine::AvatarIKGoal goal, ::UnityEngine::Vector3 goalPosition);

  /// @brief Method SetIKPositionWeight, addr 0x6eb2278, size 0x38, virtual false, abstract: false, final false
  inline void SetIKPositionWeight(::UnityEngine::AvatarIKGoal goal, float_t value);

  /// @brief Method SetIKRotation, addr 0x6eb2028, size 0x58, virtual false, abstract: false, final false
  inline void SetIKRotation(::UnityEngine::AvatarIKGoal goal, ::UnityEngine::Quaternion goalRotation);

  /// @brief Method SetIKRotationWeight, addr 0x6eb24a0, size 0x38, virtual false, abstract: false, final false
  inline void SetIKRotationWeight(::UnityEngine::AvatarIKGoal goal, float_t value);

  /// @brief Method SetInteger, addr 0x6eb00c0, size 0x4, virtual false, abstract: false, final false
  inline void SetInteger(int32_t id, int32_t value);

  /// @brief Method SetInteger, addr 0x6eaff48, size 0x4, virtual false, abstract: false, final false
  inline void SetInteger(::StringW name, int32_t value);

  /// [FreeFunction(Name = "AnimatorBindings::SetIntegerID", HasExplicitThis = true)]
  /// @brief Method SetIntegerID, addr 0x6eb00c4, size 0x98, virtual false, abstract: false, final false
  inline void SetIntegerID(int32_t id, int32_t value);

  /// @brief Method SetIntegerID_Injected, addr 0x6eb7ad4, size 0x54, virtual false, abstract: false, final false
  static inline void SetIntegerID_Injected(::System::IntPtr _unity_self, int32_t id, int32_t value);

  /// [FreeFunction(Name = "AnimatorBindings::SetIntegerString", HasExplicitThis = true)]
  /// @brief Method SetIntegerString, addr 0x6eaff4c, size 0x174, virtual false, abstract: false, final false
  inline void SetIntegerString(::StringW name, int32_t value);

  /// @brief Method SetIntegerString_Injected, addr 0x6eb7a80, size 0x54, virtual false, abstract: false, final false
  static inline void SetIntegerString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name, int32_t value);

  /// @brief Method SetLayerWeight, addr 0x6eb3ae8, size 0xa0, virtual false, abstract: false, final false
  inline void SetLayerWeight(int32_t layerIndex, float_t weight);

  /// @brief Method SetLayerWeight_Injected, addr 0x6eb3b88, size 0x54, virtual false, abstract: false, final false
  static inline void SetLayerWeight_Injected(::System::IntPtr _unity_self, int32_t layerIndex, float_t weight);

  /// @brief Method SetLookAtPosition, addr 0x6eb2a6c, size 0x40, virtual false, abstract: false, final false
  inline void SetLookAtPosition(::UnityEngine::Vector3 lookAtPosition);

  /// [NativeMethod("SetLookAtPosition")]
  /// @brief Method SetLookAtPositionInternal, addr 0x6eb2aac, size 0x98, virtual false, abstract: false, final false
  inline void SetLookAtPositionInternal(::UnityEngine::Vector3 lookAtPosition);

  /// @brief Method SetLookAtPositionInternal_Injected, addr 0x6eb2b44, size 0x44, virtual false, abstract: false, final false
  static inline void SetLookAtPositionInternal_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> lookAtPosition);

  /// @brief Method SetLookAtWeight, addr 0x6eb2b88, size 0x38, virtual false, abstract: false, final false
  inline void SetLookAtWeight(float_t weight);

  /// @brief Method SetLookAtWeight, addr 0x6eb2c80, size 0x3c, virtual false, abstract: false, final false
  inline void SetLookAtWeight(float_t weight, float_t bodyWeight);

  /// @brief Method SetLookAtWeight, addr 0x6eb2cbc, size 0x48, virtual false, abstract: false, final false
  inline void SetLookAtWeight(float_t weight, float_t bodyWeight, float_t headWeight);

  /// @brief Method SetLookAtWeight, addr 0x6eb2d04, size 0x4c, virtual false, abstract: false, final false
  inline void SetLookAtWeight(float_t weight, float_t bodyWeight, float_t headWeight, float_t eyesWeight);

  /// @brief Method SetLookAtWeight, addr 0x6eb2d50, size 0x58, virtual false, abstract: false, final false
  inline void SetLookAtWeight(float_t weight, /* [DefaultValue("0.0f")] */ float_t bodyWeight, /* [DefaultValue("1.0f")] */ float_t headWeight, /* [DefaultValue("0.0f")] */ float_t eyesWeight,
                              /* [DefaultValue("0.5f")] */ float_t clampWeight);

  /// [NativeMethod("SetLookAtWeight")]
  /// @brief Method SetLookAtWeightInternal, addr 0x6eb2bc0, size 0xc0, virtual false, abstract: false, final false
  inline void SetLookAtWeightInternal(float_t weight, float_t bodyWeight, float_t headWeight, float_t eyesWeight, float_t clampWeight);

  /// @brief Method SetLookAtWeightInternal_Injected, addr 0x6eb2da8, size 0x7c, virtual false, abstract: false, final false
  static inline void SetLookAtWeightInternal_Injected(::System::IntPtr _unity_self, float_t weight, float_t bodyWeight, float_t headWeight, float_t eyesWeight, float_t clampWeight);

  /// [Obsolete("SetQuaternion is deprecated.")]
  /// @brief Method SetQuaternion, addr 0x6eb91c8, size 0x4, virtual false, abstract: false, final false
  inline void SetQuaternion(int32_t id, ::UnityEngine::Quaternion value);

  /// [Obsolete("SetQuaternion is deprecated.")]
  /// @brief Method SetQuaternion, addr 0x6eb91c4, size 0x4, virtual false, abstract: false, final false
  inline void SetQuaternion(::StringW name, ::UnityEngine::Quaternion value);

  /// @brief Method SetTarget, addr 0x6eb5a5c, size 0xa0, virtual false, abstract: false, final false
  inline void SetTarget(::UnityEngine::AvatarTarget targetIndex, float_t targetNormalizedTime);

  /// @brief Method SetTarget_Injected, addr 0x6eb5afc, size 0x54, virtual false, abstract: false, final false
  static inline void SetTarget_Injected(::System::IntPtr _unity_self, ::UnityEngine::AvatarTarget targetIndex, float_t targetNormalizedTime);

  /// @brief Method SetTrigger, addr 0x6eb02c8, size 0x4, virtual false, abstract: false, final false
  inline void SetTrigger(int32_t id);

  /// @brief Method SetTrigger, addr 0x6eb015c, size 0x4, virtual false, abstract: false, final false
  inline void SetTrigger(::StringW name);

  /// [FreeFunction(Name = "AnimatorBindings::SetTriggerID", HasExplicitThis = true)]
  /// @brief Method SetTriggerID, addr 0x6eb02cc, size 0x90, virtual false, abstract: false, final false
  inline void SetTriggerID(int32_t id);

  /// @brief Method SetTriggerID_Injected, addr 0x6eb7bf4, size 0x44, virtual false, abstract: false, final false
  static inline void SetTriggerID_Injected(::System::IntPtr _unity_self, int32_t id);

  /// [FreeFunction(Name = "AnimatorBindings::SetTriggerString", HasExplicitThis = true)]
  /// @brief Method SetTriggerString, addr 0x6eb0160, size 0x168, virtual false, abstract: false, final false
  inline void SetTriggerString(::StringW name);

  /// @brief Method SetTriggerString_Injected, addr 0x6eb7bb0, size 0x44, virtual false, abstract: false, final false
  static inline void SetTriggerString_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// [Obsolete("SetVector is deprecated.")]
  /// @brief Method SetVector, addr 0x6eb9120, size 0x4, virtual false, abstract: false, final false
  inline void SetVector(int32_t id, ::UnityEngine::Vector3 value);

  /// [Obsolete("SetVector is deprecated.")]
  /// @brief Method SetVector, addr 0x6eb911c, size 0x4, virtual false, abstract: false, final false
  inline void SetVector(::StringW name, ::UnityEngine::Vector3 value);

  /// @brief Method StartPlayback, addr 0x6eb6720, size 0x80, virtual false, abstract: false, final false
  inline void StartPlayback();

  /// @brief Method StartPlayback_Injected, addr 0x6eb67a0, size 0x3c, virtual false, abstract: false, final false
  static inline void StartPlayback_Injected(::System::IntPtr _unity_self);

  /// @brief Method StartRecording, addr 0x6eb6a30, size 0x90, virtual false, abstract: false, final false
  inline void StartRecording(int32_t frameCount);

  /// @brief Method StartRecording_Injected, addr 0x6eb6ac0, size 0x44, virtual false, abstract: false, final false
  static inline void StartRecording_Injected(::System::IntPtr _unity_self, int32_t frameCount);

  /// @brief Method StopPlayback, addr 0x6eb67dc, size 0x80, virtual false, abstract: false, final false
  inline void StopPlayback();

  /// @brief Method StopPlayback_Injected, addr 0x6eb685c, size 0x3c, virtual false, abstract: false, final false
  static inline void StopPlayback_Injected(::System::IntPtr _unity_self);

  /// @brief Method StopRecording, addr 0x6eb6b04, size 0x80, virtual false, abstract: false, final false
  inline void StopRecording();

  /// @brief Method StopRecording_Injected, addr 0x6eb6b84, size 0x3c, virtual false, abstract: false, final false
  static inline void StopRecording_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod(Name = "ScriptingStringToCRC32", IsThreadSafe = true)]
  /// @brief Method StringToHash, addr 0x6eb4fcc, size 0x12c, virtual false, abstract: false, final false
  static inline int32_t StringToHash(::StringW name);

  /// @brief Method StringToHash_Injected, addr 0x6eb72f8, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t StringToHash_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  /// [NativeMethod("UpdateWithDelta")]
  /// @brief Method Update, addr 0x6eb8418, size 0x90, virtual false, abstract: false, final false
  inline void Update(float_t deltaTime);

  /// @brief Method Update_Injected, addr 0x6eb84a8, size 0x4c, virtual false, abstract: false, final false
  static inline void Update_Injected(::System::IntPtr _unity_self, float_t deltaTime);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method WriteDefaultPose, addr 0x6eb835c, size 0x80, virtual false, abstract: false, final false
  inline void WriteDefaultPose();

  /// @brief Method WriteDefaultPose_Injected, addr 0x6eb83dc, size 0x3c, virtual false, abstract: false, final false
  static inline void WriteDefaultPose_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction(Name = "AnimatorBindings::WriteDefaultValues", HasExplicitThis = true)]
  /// @brief Method WriteDefaultValues, addr 0x6eb5344, size 0x80, virtual false, abstract: false, final false
  inline void WriteDefaultValues();

  /// @brief Method WriteDefaultValues_Injected, addr 0x6eb53c4, size 0x3c, virtual false, abstract: false, final false
  static inline void WriteDefaultValues_Injected(::System::IntPtr _unity_self);

  /// @brief Method .ctor, addr 0x6eb91cc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_allowConstantClipSamplingOptimization, addr 0x6eb1570, size 0x80, virtual false, abstract: false, final false
  inline bool get_allowConstantClipSamplingOptimization();

  /// @brief Method get_allowConstantClipSamplingOptimization_Injected, addr 0x6eb15f0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_allowConstantClipSamplingOptimization_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_angularVelocity, addr 0x6eb0a14, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_angularVelocity();

  /// @brief Method get_angularVelocity_Injected, addr 0x6eb0ab4, size 0x44, virtual false, abstract: false, final false
  static inline void get_angularVelocity_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_animatePhysics, addr 0x6eb1194, size 0x80, virtual false, abstract: false, final false
  inline bool get_animatePhysics();

  /// @brief Method get_animatePhysics_Injected, addr 0x6eb1214, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_animatePhysics_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_applyRootMotion, addr 0x6eb0e74, size 0x80, virtual false, abstract: false, final false
  inline bool get_applyRootMotion();

  /// @brief Method get_applyRootMotion_Injected, addr 0x6eb0ef4, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_applyRootMotion_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_avatar, addr 0x6eb61a4, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Avatar> get_avatar();

  /// @brief Method get_avatarRoot, addr 0x6eb5e20, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_avatarRoot();

  /// @brief Method get_avatarRoot_Injected, addr 0x6eb5f70, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_avatarRoot_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_avatar_Injected, addr 0x6eb7334, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_avatar_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_bodyPosition, addr 0x6eb17bc, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_bodyPosition();

  /// [NativeMethod("GetBodyPosition")]
  /// @brief Method get_bodyPositionInternal, addr 0x6eb186c, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_bodyPositionInternal();

  /// @brief Method get_bodyPositionInternal_Injected, addr 0x6eb19e4, size 0x44, virtual false, abstract: false, final false
  static inline void get_bodyPositionInternal_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_bodyRotation, addr 0x6eb1a6c, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_bodyRotation();

  /// [NativeMethod("GetBodyRotation")]
  /// @brief Method get_bodyRotationInternal, addr 0x6eb1a84, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_bodyRotationInternal();

  /// @brief Method get_bodyRotationInternal_Injected, addr 0x6eb1c00, size 0x44, virtual false, abstract: false, final false
  static inline void get_bodyRotationInternal_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Quaternion> ret);

  /// @brief Method get_cullingMode, addr 0x6eb6590, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorCullingMode get_cullingMode();

  /// @brief Method get_cullingMode_Injected, addr 0x6eb6610, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AnimatorCullingMode get_cullingMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_deltaPosition, addr 0x6eb076c, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_deltaPosition();

  /// @brief Method get_deltaPosition_Injected, addr 0x6eb080c, size 0x44, virtual false, abstract: false, final false
  static inline void get_deltaPosition_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_deltaRotation, addr 0x6eb0850, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_deltaRotation();

  /// @brief Method get_deltaRotation_Injected, addr 0x6eb08ec, size 0x44, virtual false, abstract: false, final false
  static inline void get_deltaRotation_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Quaternion> ret);

  /// @brief Method get_feetPivotActive, addr 0x6eb4698, size 0x80, virtual false, abstract: false, final false
  inline float_t get_feetPivotActive();

  /// @brief Method get_feetPivotActive_Injected, addr 0x6eb4718, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_feetPivotActive_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_fireEvents, addr 0x6eb8bc4, size 0x80, virtual false, abstract: false, final false
  inline bool get_fireEvents();

  /// @brief Method get_fireEvents_Injected, addr 0x6eb8c44, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_fireEvents_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_gravityWeight, addr 0x6eb1700, size 0x80, virtual false, abstract: false, final false
  inline float_t get_gravityWeight();

  /// @brief Method get_gravityWeight_Injected, addr 0x6eb1780, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_gravityWeight_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("HasBoundPlayables")]
  /// @brief Method get_hasBoundPlayables, addr 0x6eb7094, size 0x80, virtual false, abstract: false, final false
  inline bool get_hasBoundPlayables();

  /// @brief Method get_hasBoundPlayables_Injected, addr 0x6eb7114, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_hasBoundPlayables_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("HasRootMotion")]
  /// @brief Method get_hasRootMotion, addr 0x6eaefa8, size 0x80, virtual false, abstract: false, final false
  inline bool get_hasRootMotion();

  /// @brief Method get_hasRootMotion_Injected, addr 0x6eaf028, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_hasRootMotion_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_hasTransformHierarchy, addr 0x6eb14b4, size 0x80, virtual false, abstract: false, final false
  inline bool get_hasTransformHierarchy();

  /// @brief Method get_hasTransformHierarchy_Injected, addr 0x6eb1534, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_hasTransformHierarchy_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_humanScale, addr 0x6eaf120, size 0x80, virtual false, abstract: false, final false
  inline float_t get_humanScale();

  /// @brief Method get_humanScale_Injected, addr 0x6eaf1a0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_humanScale_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("IsHuman")]
  /// @brief Method get_isHuman, addr 0x6eaeeec, size 0x80, virtual false, abstract: false, final false
  inline bool get_isHuman();

  /// @brief Method get_isHuman_Injected, addr 0x6eaef6c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isHuman_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("IsInitialized")]
  /// @brief Method get_isInitialized, addr 0x6eaf1dc, size 0x80, virtual false, abstract: false, final false
  inline bool get_isInitialized();

  /// @brief Method get_isInitialized_Injected, addr 0x6eaf25c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isInitialized_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("IsMatchingTarget")]
  /// @brief Method get_isMatchingTarget, addr 0x6eb4c88, size 0x80, virtual false, abstract: false, final false
  inline bool get_isMatchingTarget();

  /// @brief Method get_isMatchingTarget_Injected, addr 0x6eb4d08, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isMatchingTarget_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("IsOptimizable")]
  /// @brief Method get_isOptimizable, addr 0x6eaee30, size 0x80, virtual false, abstract: false, final false
  inline bool get_isOptimizable();

  /// @brief Method get_isOptimizable_Injected, addr 0x6eaeeb0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isOptimizable_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("IsRootTranslationOrRotationControllerByCurves")]
  /// @brief Method get_isRootPositionOrRotationControlledByCurves, addr 0x6eaf064, size 0x80, virtual false, abstract: false, final false
  inline bool get_isRootPositionOrRotationControlledByCurves();

  /// @brief Method get_isRootPositionOrRotationControlledByCurves_Injected, addr 0x6eaf0e4, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isRootPositionOrRotationControlledByCurves_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_keepAnimatorControllerStateOnDisable, addr 0x6eb8d54, size 0x4, virtual false, abstract: false, final false
  inline bool get_keepAnimatorControllerStateOnDisable();

  /// @brief Method get_keepAnimatorStateOnDisable, addr 0x6eb8d58, size 0x80, virtual false, abstract: false, final false
  inline bool get_keepAnimatorStateOnDisable();

  /// @brief Method get_keepAnimatorStateOnDisable_Injected, addr 0x6eb8e6c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_keepAnimatorStateOnDisable_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_layerCount, addr 0x6eb360c, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_layerCount();

  /// @brief Method get_layerCount_Injected, addr 0x6eb368c, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_layerCount_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_layersAffectMassCenter, addr 0x6eb7e20, size 0x80, virtual false, abstract: false, final false
  inline bool get_layersAffectMassCenter();

  /// @brief Method get_layersAffectMassCenter_Injected, addr 0x6eb7ea0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_layersAffectMassCenter_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_leftFeetBottomHeight, addr 0x6eb7fb0, size 0x80, virtual false, abstract: false, final false
  inline float_t get_leftFeetBottomHeight();

  /// @brief Method get_leftFeetBottomHeight_Injected, addr 0x6eb8030, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_leftFeetBottomHeight_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_linearVelocityBlending, addr 0x6eb1004, size 0x80, virtual false, abstract: false, final false
  inline bool get_linearVelocityBlending();

  /// @brief Method get_linearVelocityBlending_Injected, addr 0x6eb1084, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_linearVelocityBlending_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_logWarnings, addr 0x6eb76e4, size 0x80, virtual false, abstract: false, final false
  inline bool get_logWarnings();

  /// @brief Method get_logWarnings_Injected, addr 0x6eb8ab4, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_logWarnings_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_parameterCount, addr 0x6eb446c, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_parameterCount();

  /// @brief Method get_parameterCount_Injected, addr 0x6eb44ec, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_parameterCount_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction(Name = "AnimatorBindings::GetParameters", HasExplicitThis = true)]
  /// @brief Method get_parameters, addr 0x6eb43b0, size 0x80, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::AnimatorControllerParameter*> get_parameters();

  /// @brief Method get_parameters_Injected, addr 0x6eb4430, size 0x3c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::AnimatorControllerParameter*> get_parameters_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_pivotPosition, addr 0x6eb48ec, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_pivotPosition();

  /// @brief Method get_pivotPosition_Injected, addr 0x6eb498c, size 0x44, virtual false, abstract: false, final false
  static inline void get_pivotPosition_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_pivotWeight, addr 0x6eb4830, size 0x80, virtual false, abstract: false, final false
  inline float_t get_pivotWeight();

  /// @brief Method get_pivotWeight_Injected, addr 0x6eb48b0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_pivotWeight_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_playableGraph, addr 0x6eb75ec, size 0x24, virtual false, abstract: false, final false
  inline ::UnityEngine::Playables::PlayableGraph get_playableGraph();

  /// @brief Method get_playbackTime, addr 0x6eb6898, size 0x80, virtual false, abstract: false, final false
  inline float_t get_playbackTime();

  /// @brief Method get_playbackTime_Injected, addr 0x6eb6918, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_playbackTime_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_recorderMode, addr 0x6eb6d48, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorRecorderMode get_recorderMode();

  /// @brief Method get_recorderMode_Injected, addr 0x6eb6dc8, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AnimatorRecorderMode get_recorderMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_recorderStartTime, addr 0x6eb6bc0, size 0x4, virtual false, abstract: false, final false
  inline float_t get_recorderStartTime();

  /// @brief Method get_recorderStopTime, addr 0x6eb6c84, size 0x4, virtual false, abstract: false, final false
  inline float_t get_recorderStopTime();

  /// @brief Method get_rightFeetBottomHeight, addr 0x6eb806c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_rightFeetBottomHeight();

  /// @brief Method get_rightFeetBottomHeight_Injected, addr 0x6eb80ec, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_rightFeetBottomHeight_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("GetAvatarPosition")]
  /// @brief Method get_rootPosition, addr 0x6eb0af8, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_rootPosition();

  /// @brief Method get_rootPosition_Injected, addr 0x6eb0b98, size 0x44, virtual false, abstract: false, final false
  static inline void get_rootPosition_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// [NativeMethod("GetAvatarRotation")]
  /// @brief Method get_rootRotation, addr 0x6eb0cb8, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_rootRotation();

  /// @brief Method get_rootRotation_Injected, addr 0x6eb0d54, size 0x44, virtual false, abstract: false, final false
  static inline void get_rootRotation_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Quaternion> ret);

  /// @brief Method get_runtimeAnimatorController, addr 0x6eb6e04, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RuntimeAnimatorController> get_runtimeAnimatorController();

  /// @brief Method get_runtimeAnimatorController_Injected, addr 0x6eb6f54, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_runtimeAnimatorController_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_speed, addr 0x6eb4d44, size 0x80, virtual false, abstract: false, final false
  inline float_t get_speed();

  /// @brief Method get_speed_Injected, addr 0x6eb4dc4, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_speed_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_stabilizeFeet, addr 0x6eb347c, size 0x80, virtual false, abstract: false, final false
  inline bool get_stabilizeFeet();

  /// @brief Method get_stabilizeFeet_Injected, addr 0x6eb34fc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_stabilizeFeet_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("SupportsOnAnimatorMove")]
  /// @brief Method get_supportsOnAnimatorMove, addr 0x6eb8128, size 0x80, virtual false, abstract: false, final false
  inline bool get_supportsOnAnimatorMove();

  /// @brief Method get_supportsOnAnimatorMove_Injected, addr 0x6eb81a8, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_supportsOnAnimatorMove_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_targetPosition, addr 0x6eb5b50, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_targetPosition();

  /// @brief Method get_targetPosition_Injected, addr 0x6eb5bf0, size 0x44, virtual false, abstract: false, final false
  static inline void get_targetPosition_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_targetRotation, addr 0x6eb5c34, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_targetRotation();

  /// @brief Method get_targetRotation_Injected, addr 0x6eb5cd0, size 0x44, virtual false, abstract: false, final false
  static inline void get_targetRotation_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Quaternion> ret);

  /// @brief Method get_updateMode, addr 0x6eb1324, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimatorUpdateMode get_updateMode();

  /// @brief Method get_updateMode_Injected, addr 0x6eb13a4, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::AnimatorUpdateMode get_updateMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_velocity, addr 0x6eb0930, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_velocity();

  /// @brief Method get_velocity_Injected, addr 0x6eb09d0, size 0x44, virtual false, abstract: false, final false
  static inline void get_velocity_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_writeDefaultValuesOnDisable, addr 0x6eb8eec, size 0x80, virtual false, abstract: false, final false
  inline bool get_writeDefaultValuesOnDisable();

  /// @brief Method get_writeDefaultValuesOnDisable_Injected, addr 0x6eb8f6c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_writeDefaultValuesOnDisable_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_allowConstantClipSamplingOptimization, addr 0x6eb162c, size 0x90, virtual false, abstract: false, final false
  inline void set_allowConstantClipSamplingOptimization(bool value);

  /// @brief Method set_allowConstantClipSamplingOptimization_Injected, addr 0x6eb16bc, size 0x44, virtual false, abstract: false, final false
  static inline void set_allowConstantClipSamplingOptimization_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_animatePhysics, addr 0x6eb1250, size 0x90, virtual false, abstract: false, final false
  inline void set_animatePhysics(bool value);

  /// @brief Method set_animatePhysics_Injected, addr 0x6eb12e0, size 0x44, virtual false, abstract: false, final false
  static inline void set_animatePhysics_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_applyRootMotion, addr 0x6eb0f30, size 0x90, virtual false, abstract: false, final false
  inline void set_applyRootMotion(bool value);

  /// @brief Method set_applyRootMotion_Injected, addr 0x6eb0fc0, size 0x44, virtual false, abstract: false, final false
  static inline void set_applyRootMotion_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_avatar, addr 0x6eb7370, size 0xc0, virtual false, abstract: false, final false
  inline void set_avatar(::UnityEngine::Avatar* value);

  /// @brief Method set_avatar_Injected, addr 0x6eb7430, size 0x44, virtual false, abstract: false, final false
  static inline void set_avatar_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_bodyPosition, addr 0x6eb190c, size 0x40, virtual false, abstract: false, final false
  inline void set_bodyPosition(::UnityEngine::Vector3 value);

  /// [NativeMethod("SetBodyPosition")]
  /// @brief Method set_bodyPositionInternal, addr 0x6eb194c, size 0x98, virtual false, abstract: false, final false
  inline void set_bodyPositionInternal(::UnityEngine::Vector3 value);

  /// @brief Method set_bodyPositionInternal_Injected, addr 0x6eb1a28, size 0x44, virtual false, abstract: false, final false
  static inline void set_bodyPositionInternal_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> value);

  /// @brief Method set_bodyRotation, addr 0x6eb1b20, size 0x48, virtual false, abstract: false, final false
  inline void set_bodyRotation(::UnityEngine::Quaternion value);

  /// [NativeMethod("SetBodyRotation")]
  /// @brief Method set_bodyRotationInternal, addr 0x6eb1b68, size 0x98, virtual false, abstract: false, final false
  inline void set_bodyRotationInternal(::UnityEngine::Quaternion value);

  /// @brief Method set_bodyRotationInternal_Injected, addr 0x6eb1c44, size 0x44, virtual false, abstract: false, final false
  static inline void set_bodyRotationInternal_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Quaternion const> value);

  /// @brief Method set_cullingMode, addr 0x6eb664c, size 0x90, virtual false, abstract: false, final false
  inline void set_cullingMode(::UnityEngine::AnimatorCullingMode value);

  /// @brief Method set_cullingMode_Injected, addr 0x6eb66dc, size 0x44, virtual false, abstract: false, final false
  static inline void set_cullingMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::AnimatorCullingMode value);

  /// @brief Method set_feetPivotActive, addr 0x6eb4754, size 0x90, virtual false, abstract: false, final false
  inline void set_feetPivotActive(float_t value);

  /// @brief Method set_feetPivotActive_Injected, addr 0x6eb47e4, size 0x4c, virtual false, abstract: false, final false
  static inline void set_feetPivotActive_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_fireEvents, addr 0x6eb8c80, size 0x90, virtual false, abstract: false, final false
  inline void set_fireEvents(bool value);

  /// @brief Method set_fireEvents_Injected, addr 0x6eb8d10, size 0x44, virtual false, abstract: false, final false
  static inline void set_fireEvents_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_keepAnimatorControllerStateOnDisable, addr 0x6eb8dd8, size 0x4, virtual false, abstract: false, final false
  inline void set_keepAnimatorControllerStateOnDisable(bool value);

  /// @brief Method set_keepAnimatorStateOnDisable, addr 0x6eb8ddc, size 0x90, virtual false, abstract: false, final false
  inline void set_keepAnimatorStateOnDisable(bool value);

  /// @brief Method set_keepAnimatorStateOnDisable_Injected, addr 0x6eb8ea8, size 0x44, virtual false, abstract: false, final false
  static inline void set_keepAnimatorStateOnDisable_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_layersAffectMassCenter, addr 0x6eb7edc, size 0x90, virtual false, abstract: false, final false
  inline void set_layersAffectMassCenter(bool value);

  /// @brief Method set_layersAffectMassCenter_Injected, addr 0x6eb7f6c, size 0x44, virtual false, abstract: false, final false
  static inline void set_layersAffectMassCenter_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_linearVelocityBlending, addr 0x6eb10c0, size 0x90, virtual false, abstract: false, final false
  inline void set_linearVelocityBlending(bool value);

  /// @brief Method set_linearVelocityBlending_Injected, addr 0x6eb1150, size 0x44, virtual false, abstract: false, final false
  static inline void set_linearVelocityBlending_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_logWarnings, addr 0x6eb8af0, size 0x90, virtual false, abstract: false, final false
  inline void set_logWarnings(bool value);

  /// @brief Method set_logWarnings_Injected, addr 0x6eb8b80, size 0x44, virtual false, abstract: false, final false
  static inline void set_logWarnings_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_playbackTime, addr 0x6eb6954, size 0x90, virtual false, abstract: false, final false
  inline void set_playbackTime(float_t value);

  /// @brief Method set_playbackTime_Injected, addr 0x6eb69e4, size 0x4c, virtual false, abstract: false, final false
  static inline void set_playbackTime_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_recorderStartTime, addr 0x6eb6c44, size 0x4, virtual false, abstract: false, final false
  inline void set_recorderStartTime(float_t value);

  /// @brief Method set_recorderStopTime, addr 0x6eb6d08, size 0x4, virtual false, abstract: false, final false
  inline void set_recorderStopTime(float_t value);

  /// [NativeMethod("SetAvatarPosition")]
  /// @brief Method set_rootPosition, addr 0x6eb0bdc, size 0x98, virtual false, abstract: false, final false
  inline void set_rootPosition(::UnityEngine::Vector3 value);

  /// @brief Method set_rootPosition_Injected, addr 0x6eb0c74, size 0x44, virtual false, abstract: false, final false
  static inline void set_rootPosition_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> value);

  /// [NativeMethod("SetAvatarRotation")]
  /// @brief Method set_rootRotation, addr 0x6eb0d98, size 0x98, virtual false, abstract: false, final false
  inline void set_rootRotation(::UnityEngine::Quaternion value);

  /// @brief Method set_rootRotation_Injected, addr 0x6eb0e30, size 0x44, virtual false, abstract: false, final false
  static inline void set_rootRotation_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Quaternion const> value);

  /// @brief Method set_runtimeAnimatorController, addr 0x6eb6f90, size 0xc0, virtual false, abstract: false, final false
  inline void set_runtimeAnimatorController(::UnityEngine::RuntimeAnimatorController* value);

  /// @brief Method set_runtimeAnimatorController_Injected, addr 0x6eb7050, size 0x44, virtual false, abstract: false, final false
  static inline void set_runtimeAnimatorController_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_speed, addr 0x6eb4e00, size 0x90, virtual false, abstract: false, final false
  inline void set_speed(float_t value);

  /// @brief Method set_speed_Injected, addr 0x6eb4e90, size 0x4c, virtual false, abstract: false, final false
  static inline void set_speed_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_stabilizeFeet, addr 0x6eb3538, size 0x90, virtual false, abstract: false, final false
  inline void set_stabilizeFeet(bool value);

  /// @brief Method set_stabilizeFeet_Injected, addr 0x6eb35c8, size 0x44, virtual false, abstract: false, final false
  static inline void set_stabilizeFeet_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_updateMode, addr 0x6eb13e0, size 0x90, virtual false, abstract: false, final false
  inline void set_updateMode(::UnityEngine::AnimatorUpdateMode value);

  /// @brief Method set_updateMode_Injected, addr 0x6eb1470, size 0x44, virtual false, abstract: false, final false
  static inline void set_updateMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::AnimatorUpdateMode value);

  /// @brief Method set_writeDefaultValuesOnDisable, addr 0x6eb8fa8, size 0x90, virtual false, abstract: false, final false
  inline void set_writeDefaultValuesOnDisable(bool value);

  /// @brief Method set_writeDefaultValuesOnDisable_Injected, addr 0x6eb9038, size 0x44, virtual false, abstract: false, final false
  static inline void set_writeDefaultValuesOnDisable_Injected(::System::IntPtr _unity_self, bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Animator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Animator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Animator(Animator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Animator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Animator(Animator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20941 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Animator) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
