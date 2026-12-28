#pragma once
// IWYU pragma private; include "GlobalNamespace/VRController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/XR/zzzz__XRNode_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(VRController)
namespace GlobalNamespace {
class IVRPlatformHelper;
}
namespace GlobalNamespace {
class IXRSystemState;
}
namespace GlobalNamespace {
class VRControllerTransformOffset;
}
namespace GlobalNamespace {
struct XRSystemEventType;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace UnityEngine::XR {
struct XRNode;
}
namespace UnityEngine {
struct Pose;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class VRController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::VRController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRController*, "", "VRController");
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Quaternion, UnityEngine.Vector3, UnityEngine.XR.XRNode
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRController
class CORDL_TYPE VRController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _lastTrackedPosition, offset 0x54, size 0xc
  __declspec(property(get = __cordl_internal_get__lastTrackedPosition, put = __cordl_internal_set__lastTrackedPosition)) ::UnityEngine::Vector3 _lastTrackedPosition;

  /// @brief Field _lastTrackedRotation, offset 0x60, size 0x10
  __declspec(property(get = __cordl_internal_get__lastTrackedRotation, put = __cordl_internal_set__lastTrackedRotation)) ::UnityEngine::Quaternion _lastTrackedRotation;

  /// @brief Field _mouseMode, offset 0x75, size 0x1
  __declspec(property(get = __cordl_internal_get__mouseMode, put = __cordl_internal_set__mouseMode)) bool _mouseMode;

  /// @brief Field _node, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__node, put = __cordl_internal_set__node)) ::UnityEngine::XR::XRNode _node;

  /// @brief Field _nodeIndex, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__nodeIndex, put = __cordl_internal_set__nodeIndex)) int32_t _nodeIndex;

  /// @brief Field _poseFrame, offset 0x70, size 0x4
  __declspec(property(get = __cordl_internal_get__poseFrame, put = __cordl_internal_set__poseFrame)) int32_t _poseFrame;

  /// @brief Field _poseValid, offset 0x74, size 0x1
  __declspec(property(get = __cordl_internal_get__poseValid, put = __cordl_internal_set__poseValid)) bool _poseValid;

  /// @brief Field _transformOffset, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__transformOffset, put = __cordl_internal_set__transformOffset)) ::UnityW<::GlobalNamespace::VRControllerTransformOffset> _transformOffset;

  /// @brief Field _viewAnchorTransform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__viewAnchorTransform, put = __cordl_internal_set__viewAnchorTransform)) ::UnityW<::UnityEngine::Transform> _viewAnchorTransform;

  /// @brief Field _vrPlatformHelper, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__vrPlatformHelper, put = __cordl_internal_set__vrPlatformHelper)) ::GlobalNamespace::IVRPlatformHelper* _vrPlatformHelper;

  /// @brief Field _xrSystemState, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__xrSystemState, put = __cordl_internal_set__xrSystemState)) ::GlobalNamespace::IXRSystemState* _xrSystemState;

  __declspec(property(get = get_active)) bool active;

  /// @brief Field anchorUpdateEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_anchorUpdateEvent,
                      put = __cordl_internal_set_anchorUpdateEvent)) ::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>* anchorUpdateEvent;

  /// @brief Field autoPlayActive, offset 0x50, size 0x1
  __declspec(property(get = __cordl_internal_get_autoPlayActive, put = __cordl_internal_set_autoPlayActive)) bool autoPlayActive;

  __declspec(property(get = get_forward)) ::UnityEngine::Vector3 forward;

  /// @brief Field kLeftControllerDefaultPosition, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_kLeftControllerDefaultPosition, put = setStaticF_kLeftControllerDefaultPosition)) ::UnityEngine::Vector3 kLeftControllerDefaultPosition;

  /// @brief Field kRightControllerDefaultPosition, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_kRightControllerDefaultPosition, put = setStaticF_kRightControllerDefaultPosition)) ::UnityEngine::Vector3 kRightControllerDefaultPosition;

  __declspec(property(get = get_mouseMode, put = set_mouseMode)) bool mouseMode;

  __declspec(property(get = get_node, put = set_node)) ::UnityEngine::XR::XRNode node;

  __declspec(property(get = get_nodeIndex, put = set_nodeIndex)) int32_t nodeIndex;

  __declspec(property(get = get_poseFrame)) int32_t poseFrame;

  __declspec(property(get = get_poseValid)) bool poseValid;

  __declspec(property(get = get_position)) ::UnityEngine::Vector3 position;

  __declspec(property(get = get_rotation)) ::UnityEngine::Quaternion rotation;

  __declspec(property(get = get_thumbstick)) ::UnityEngine::Vector2 thumbstick;

  __declspec(property(get = get_triggerValue)) float_t triggerValue;

  __declspec(property(get = get_viewAnchorTransform)) ::UnityW<::UnityEngine::Transform> viewAnchorTransform;

  /// @brief Method AdjustPose, addr 0x5c90ad8, size 0xa0, virtual false, abstract: false, final false
  static inline ::UnityEngine::Pose AdjustPose(::UnityEngine::Pose originalPose, ::UnityEngine::Pose adjustment);

  /// @brief Method HandleSystemStateChange, addr 0x5c90de8, size 0x10, virtual false, abstract: false, final false
  inline void HandleSystemStateChange(::GlobalNamespace::XRSystemEventType eventType);

  /// [Inject]
  /// @brief Method Init, addr 0x5c8fdbc, size 0xc, virtual false, abstract: false, final false
  inline void Init(::GlobalNamespace::IVRPlatformHelper* vrPlatformHelper, ::GlobalNamespace::IXRSystemState* xrSystemState);

  /// @brief Method InvertControllerPose, addr 0x5c90aa4, size 0x34, virtual false, abstract: false, final false
  static inline ::UnityEngine::Pose InvertControllerPose(::UnityEngine::Pose finalPose);

  static inline ::GlobalNamespace::VRController* New_ctor();

  /// @brief Method OnDisable, addr 0x5c90350, size 0x148, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5c90034, size 0x28, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method SetupVRPlatformHelper, addr 0x5c8fdc8, size 0x26c, virtual false, abstract: false, final false
  inline void SetupVRPlatformHelper();

  /// @brief Method TryGetControllerOffset, addr 0x5c90498, size 0x78, virtual false, abstract: false, final false
  inline bool TryGetControllerOffset(::by_ref<::UnityEngine::Pose> poseOffset);

  /// @brief Method TryGetControllerOffset, addr 0x5c90510, size 0x594, virtual false, abstract: false, final false
  static inline bool TryGetControllerOffset(::GlobalNamespace::IVRPlatformHelper* vrPlatformHelper, ::GlobalNamespace::VRControllerTransformOffset* transformOffset, ::UnityEngine::XR::XRNode node,
                                            ::by_ref<::UnityEngine::Pose> poseOffset);

  /// @brief Method Update, addr 0x5c9005c, size 0x2f4, virtual false, abstract: false, final false
  inline void Update();

  /// @brief Method UpdateAnchorOffsetPose, addr 0x5c8fd70, size 0x4c, virtual false, abstract: false, final false
  inline void UpdateAnchorOffsetPose();

  /// @brief Method UpdateAnchorOffsetPose, addr 0x5c90ce4, size 0x104, virtual false, abstract: false, final false
  inline void UpdateAnchorOffsetPose(::UnityEngine::Pose poseOffset);

  /// @brief Method UpdatePoseOffset, addr 0x5c90b78, size 0x16c, virtual false, abstract: false, final false
  static inline void UpdatePoseOffset(/* [IsReadOnly] */ ::by_ref<::UnityEngine::XR::XRNode const> node, /* [IsReadOnly] */ ::by_ref<::UnityEngine::Vector3 const> customPositionOffset,
                                      /* [IsReadOnly] */ ::by_ref<::UnityEngine::Vector3 const> customRotationOffset, ::by_ref<::UnityEngine::Pose> poseOffset);

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__lastTrackedPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__lastTrackedPosition();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get__lastTrackedRotation() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get__lastTrackedRotation();

  constexpr bool const& __cordl_internal_get__mouseMode() const;

  constexpr bool& __cordl_internal_get__mouseMode();

  constexpr ::UnityEngine::XR::XRNode const& __cordl_internal_get__node() const;

  constexpr ::UnityEngine::XR::XRNode& __cordl_internal_get__node();

  constexpr int32_t const& __cordl_internal_get__nodeIndex() const;

  constexpr int32_t& __cordl_internal_get__nodeIndex();

  constexpr int32_t const& __cordl_internal_get__poseFrame() const;

  constexpr int32_t& __cordl_internal_get__poseFrame();

  constexpr bool const& __cordl_internal_get__poseValid() const;

  constexpr bool& __cordl_internal_get__poseValid();

  constexpr ::UnityW<::GlobalNamespace::VRControllerTransformOffset> const& __cordl_internal_get__transformOffset() const;

  constexpr ::UnityW<::GlobalNamespace::VRControllerTransformOffset>& __cordl_internal_get__transformOffset();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__viewAnchorTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__viewAnchorTransform();

  constexpr ::GlobalNamespace::IVRPlatformHelper* const& __cordl_internal_get__vrPlatformHelper() const;

  constexpr ::GlobalNamespace::IVRPlatformHelper*& __cordl_internal_get__vrPlatformHelper();

  constexpr ::GlobalNamespace::IXRSystemState* const& __cordl_internal_get__xrSystemState() const;

  constexpr ::GlobalNamespace::IXRSystemState*& __cordl_internal_get__xrSystemState();

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>* const& __cordl_internal_get_anchorUpdateEvent() const;

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>*& __cordl_internal_get_anchorUpdateEvent();

  constexpr bool const& __cordl_internal_get_autoPlayActive() const;

  constexpr bool& __cordl_internal_get_autoPlayActive();

  constexpr void __cordl_internal_set__lastTrackedPosition(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__lastTrackedRotation(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set__mouseMode(bool value);

  constexpr void __cordl_internal_set__node(::UnityEngine::XR::XRNode value);

  constexpr void __cordl_internal_set__nodeIndex(int32_t value);

  constexpr void __cordl_internal_set__poseFrame(int32_t value);

  constexpr void __cordl_internal_set__poseValid(bool value);

  constexpr void __cordl_internal_set__transformOffset(::UnityW<::GlobalNamespace::VRControllerTransformOffset> value);

  constexpr void __cordl_internal_set__viewAnchorTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__vrPlatformHelper(::GlobalNamespace::IVRPlatformHelper* value);

  constexpr void __cordl_internal_set__xrSystemState(::GlobalNamespace::IXRSystemState* value);

  constexpr void __cordl_internal_set_anchorUpdateEvent(::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>* value);

  constexpr void __cordl_internal_set_autoPlayActive(bool value);

  /// @brief Method .ctor, addr 0x5c90df8, size 0x9c, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_anchorUpdateEvent, addr 0x5c8fadc, size 0xc0, virtual false, abstract: false, final false
  inline void add_anchorUpdateEvent(::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>* value);

  static inline ::UnityEngine::Vector3 getStaticF_kLeftControllerDefaultPosition();

  static inline ::UnityEngine::Vector3 getStaticF_kRightControllerDefaultPosition();

  /// @brief Method get_active, addr 0x5c8fab4, size 0x20, virtual false, abstract: false, final false
  inline bool get_active();

  /// @brief Method get_forward, addr 0x5c8f8e8, size 0x20, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_forward();

  /// @brief Method get_mouseMode, addr 0x5c8fc6c, size 0x8, virtual false, abstract: false, final false
  inline bool get_mouseMode();

  /// @brief Method get_node, addr 0x5c8f888, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::XRNode get_node();

  /// @brief Method get_nodeIndex, addr 0x5c8f898, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_nodeIndex();

  /// @brief Method get_poseFrame, addr 0x5c8fc5c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_poseFrame();

  /// @brief Method get_poseValid, addr 0x5c8fc64, size 0x8, virtual false, abstract: false, final false
  inline bool get_poseValid();

  /// @brief Method get_position, addr 0x5c8f8a8, size 0x20, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_position();

  /// @brief Method get_rotation, addr 0x5c8f8c8, size 0x20, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_rotation();

  /// @brief Method get_thumbstick, addr 0x5c8fa04, size 0xb0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_thumbstick();

  /// @brief Method get_triggerValue, addr 0x5c8f908, size 0xfc, virtual false, abstract: false, final false
  inline float_t get_triggerValue();

  /// @brief Method get_viewAnchorTransform, addr 0x5c8fad4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_viewAnchorTransform();

  /// [CompilerGenerated]
  /// @brief Method remove_anchorUpdateEvent, addr 0x5c8fb9c, size 0xc0, virtual false, abstract: false, final false
  inline void remove_anchorUpdateEvent(::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>* value);

  static inline void setStaticF_kLeftControllerDefaultPosition(::UnityEngine::Vector3 value);

  static inline void setStaticF_kRightControllerDefaultPosition(::UnityEngine::Vector3 value);

  /// @brief Method set_mouseMode, addr 0x5c8fc74, size 0xfc, virtual false, abstract: false, final false
  inline void set_mouseMode(bool value);

  /// @brief Method set_node, addr 0x5c8f890, size 0x8, virtual false, abstract: false, final false
  inline void set_node(::UnityEngine::XR::XRNode value);

  /// @brief Method set_nodeIndex, addr 0x5c8f8a0, size 0x8, virtual false, abstract: false, final false
  inline void set_nodeIndex(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRController(VRController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRController(VRController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22149 };

  /// [SerializeField]
  /// @brief Field _node, offset: 0x20, size: 0x4, def value: None
  ::UnityEngine::XR::XRNode ____node;

  /// [SerializeField]
  /// @brief Field _nodeIndex, offset: 0x24, size: 0x4, def value: None
  int32_t ____nodeIndex;

  /// [SerializeField]
  /// @brief Field _viewAnchorTransform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____viewAnchorTransform;

  /// [SerializeField]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _transformOffset, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VRControllerTransformOffset> ____transformOffset;

  /// @brief Field _vrPlatformHelper, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::IVRPlatformHelper* ____vrPlatformHelper;

  /// @brief Field _xrSystemState, offset: 0x40, size: 0x8, def value: None
  ::GlobalNamespace::IXRSystemState* ____xrSystemState;

  /// [CompilerGenerated]
  /// @brief Field anchorUpdateEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_2<::UnityW<::GlobalNamespace::VRController>, ::UnityEngine::Pose>* ___anchorUpdateEvent;

  /// @brief Field autoPlayActive, offset: 0x50, size: 0x1, def value: None
  bool ___autoPlayActive;

  /// @brief Field _lastTrackedPosition, offset: 0x54, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____lastTrackedPosition;

  /// @brief Field _lastTrackedRotation, offset: 0x60, size: 0x10, def value: None
  ::UnityEngine::Quaternion ____lastTrackedRotation;

  /// @brief Field _poseFrame, offset: 0x70, size: 0x4, def value: None
  int32_t ____poseFrame;

  /// @brief Field _poseValid, offset: 0x74, size: 0x1, def value: None
  bool ____poseValid;

  /// @brief Field _mouseMode, offset: 0x75, size: 0x1, def value: None
  bool ____mouseMode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRController, ____node) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____nodeIndex) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____viewAnchorTransform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____transformOffset) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____vrPlatformHelper) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____xrSystemState) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ___anchorUpdateEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ___autoPlayActive) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____lastTrackedPosition) == 0x54, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____lastTrackedRotation) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____poseFrame) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____poseValid) == 0x74, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRController, ____mouseMode) == 0x75, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRController) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
