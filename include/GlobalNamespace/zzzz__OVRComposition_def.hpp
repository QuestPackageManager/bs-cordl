#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRComposition.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__OVRPose_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(OVRComposition)
namespace GlobalNamespace {
class OVRCameraRig;
}
namespace GlobalNamespace {
struct OVRManager_CompositionMethod;
}
namespace GlobalNamespace {
struct OVRManager_TrackingOrigin;
}
namespace GlobalNamespace {
class OVRMixedRealityCaptureConfiguration;
}
namespace GlobalNamespace {
struct OVRPlugin_CameraExtrinsics;
}
namespace GlobalNamespace {
struct OVRPose;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRComposition;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRComposition*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRComposition*, "", "OVRComposition");
// Dependencies OVRPose, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRComposition
class CORDL_TYPE OVRComposition : public ::System::Object {
public:
  // Declarations
  /// @brief Field cameraInTrackingSpace, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_cameraInTrackingSpace, put = __cordl_internal_set_cameraInTrackingSpace)) bool cameraInTrackingSpace;

  /// @brief Field cameraRig, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_cameraRig, put = __cordl_internal_set_cameraRig)) ::UnityW<::GlobalNamespace::OVRCameraRig> cameraRig;

  /// @brief Field lastAttachedNodePose, offset 0x24, size 0x1c
  __declspec(property(get = __cordl_internal_get_lastAttachedNodePose, put = __cordl_internal_set_lastAttachedNodePose)) ::GlobalNamespace::OVRPose lastAttachedNodePose;

  /// @brief Field usingLastAttachedNodePose, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_usingLastAttachedNodePose, put = __cordl_internal_set_usingLastAttachedNodePose)) bool usingLastAttachedNodePose;

  /// @brief Method Cleanup, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Cleanup();

  /// @brief Method CompositionMethod, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::GlobalNamespace::OVRManager_CompositionMethod CompositionMethod();

  /// @brief Method ComputeCameraTrackingSpacePose, addr 0x62314a4, size 0x2ac, virtual false, abstract: false, final false
  inline ::GlobalNamespace::OVRPose ComputeCameraTrackingSpacePose(::GlobalNamespace::OVRPlugin_CameraExtrinsics extrinsics);

  /// @brief Method ComputeCameraWorldSpacePose, addr 0x6231438, size 0x6c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::OVRPose ComputeCameraWorldSpacePose(::GlobalNamespace::OVRPlugin_CameraExtrinsics extrinsics, ::UnityEngine::Camera* mainCamera);

  static inline ::GlobalNamespace::OVRComposition* New_ctor(::UnityEngine::GameObject* parentObject, ::UnityEngine::Camera* mainCamera,
                                                            ::GlobalNamespace::OVRMixedRealityCaptureConfiguration* configuration);

  /// @brief Method RecenterPose, addr 0x6231434, size 0x4, virtual true, abstract: false, final false
  inline void RecenterPose();

  /// @brief Method RefreshCameraRig, addr 0x6231260, size 0x1d4, virtual false, abstract: false, final false
  inline void RefreshCameraRig(::UnityEngine::GameObject* parentObject, ::UnityEngine::Camera* mainCamera);

  /// @brief Method Update, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Update(::UnityEngine::GameObject* gameObject, ::UnityEngine::Camera* mainCamera, ::GlobalNamespace::OVRMixedRealityCaptureConfiguration* configuration,
                     ::GlobalNamespace::OVRManager_TrackingOrigin trackingOrigin);

  constexpr bool const& __cordl_internal_get_cameraInTrackingSpace() const;

  constexpr bool& __cordl_internal_get_cameraInTrackingSpace();

  constexpr ::UnityW<::GlobalNamespace::OVRCameraRig> const& __cordl_internal_get_cameraRig() const;

  constexpr ::UnityW<::GlobalNamespace::OVRCameraRig>& __cordl_internal_get_cameraRig();

  constexpr ::GlobalNamespace::OVRPose const& __cordl_internal_get_lastAttachedNodePose() const;

  constexpr ::GlobalNamespace::OVRPose& __cordl_internal_get_lastAttachedNodePose();

  constexpr bool const& __cordl_internal_get_usingLastAttachedNodePose() const;

  constexpr bool& __cordl_internal_get_usingLastAttachedNodePose();

  constexpr void __cordl_internal_set_cameraInTrackingSpace(bool value);

  constexpr void __cordl_internal_set_cameraRig(::UnityW<::GlobalNamespace::OVRCameraRig> value);

  constexpr void __cordl_internal_set_lastAttachedNodePose(::GlobalNamespace::OVRPose value);

  constexpr void __cordl_internal_set_usingLastAttachedNodePose(bool value);

  /// @brief Method .ctor, addr 0x623125c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::GameObject* parentObject, ::UnityEngine::Camera* mainCamera, ::GlobalNamespace::OVRMixedRealityCaptureConfiguration* configuration);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRComposition();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRComposition", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRComposition(OVRComposition&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRComposition", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRComposition(OVRComposition const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7168 };

  /// @brief Field cameraInTrackingSpace, offset: 0x10, size: 0x1, def value: None
  bool ___cameraInTrackingSpace;

  /// @brief Field cameraRig, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRCameraRig> ___cameraRig;

  /// @brief Field usingLastAttachedNodePose, offset: 0x20, size: 0x1, def value: None
  bool ___usingLastAttachedNodePose;

  /// @brief Field lastAttachedNodePose, offset: 0x24, size: 0x1c, def value: None
  ::GlobalNamespace::OVRPose ___lastAttachedNodePose;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRComposition, ___cameraInTrackingSpace) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRComposition, ___cameraRig) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRComposition, ___usingLastAttachedNodePose) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRComposition, ___lastAttachedNodePose) == 0x24, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRComposition) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
