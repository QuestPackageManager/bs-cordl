#pragma once
// IWYU pragma private; include "GlobalNamespace/MockVRHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(MockVRHelper)
namespace GlobalNamespace {
class IVRPlatformHelper;
}
namespace System {
class Action;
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
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class MockVRHelper;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MockVRHelper*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MockVRHelper*, "", "MockVRHelper");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MockVRHelper
class CORDL_TYPE MockVRHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Field controllersDidChangeReferenceEvent, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_controllersDidChangeReferenceEvent,
                      put = __cordl_internal_set_controllersDidChangeReferenceEvent)) ::System::Action* controllersDidChangeReferenceEvent;

  /// @brief Field controllersDidDisconnectEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_controllersDidDisconnectEvent, put = __cordl_internal_set_controllersDidDisconnectEvent)) ::System::Action* controllersDidDisconnectEvent;

  __declspec(property(get = get_debugUpdateOffsetsContinuously)) bool debugUpdateOffsetsContinuously;

  __declspec(property(get = get_hasInputFocus)) bool hasInputFocus;

  __declspec(property(get = get_hasVrFocus)) bool hasVrFocus;

  /// @brief Field hmdMountedEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_hmdMountedEvent, put = __cordl_internal_set_hmdMountedEvent)) ::System::Action* hmdMountedEvent;

  /// @brief Field hmdUnmountedEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_hmdUnmountedEvent, put = __cordl_internal_set_hmdUnmountedEvent)) ::System::Action* hmdUnmountedEvent;

  /// @brief Field inputFocusWasCapturedEvent, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_inputFocusWasCapturedEvent, put = __cordl_internal_set_inputFocusWasCapturedEvent)) ::System::Action* inputFocusWasCapturedEvent;

  /// @brief Field inputFocusWasReleasedEvent, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_inputFocusWasReleasedEvent, put = __cordl_internal_set_inputFocusWasReleasedEvent)) ::System::Action* inputFocusWasReleasedEvent;

  __declspec(property(get = get_isAlwaysWireless)) bool isAlwaysWireless;

  /// @brief Field vrFocusWasCapturedEvent, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_vrFocusWasCapturedEvent, put = __cordl_internal_set_vrFocusWasCapturedEvent)) ::System::Action* vrFocusWasCapturedEvent;

  /// @brief Field vrFocusWasReleasedEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_vrFocusWasReleasedEvent, put = __cordl_internal_set_vrFocusWasReleasedEvent)) ::System::Action* vrFocusWasReleasedEvent;

  /// @brief Convert operator to "::GlobalNamespace::IVRPlatformHelper"
  constexpr operator ::GlobalNamespace::IVRPlatformHelper*() noexcept;

  /// @brief Method GetAnyJoystickMaxAxis, addr 0x5c8f5d0, size 0x4c, virtual true, abstract: false, final true
  inline ::UnityEngine::Vector2 GetAnyJoystickMaxAxis();

  /// @brief Method GetMenuButton, addr 0x5c8f678, size 0x8, virtual true, abstract: false, final true
  inline bool GetMenuButton();

  /// @brief Method GetMenuButtonDown, addr 0x5c8f680, size 0x8, virtual true, abstract: false, final true
  inline bool GetMenuButtonDown();

  /// @brief Method GetNodePose, addr 0x5c8f42c, size 0xa8, virtual true, abstract: false, final true
  inline bool GetNodePose(::UnityEngine::XR::XRNode nodeType, int32_t idx, ::by_ref<::UnityEngine::Vector3> pos, ::by_ref<::UnityEngine::Quaternion> rot);

  /// @brief Method GetRootPositionOffsetForLegacyNodePose, addr 0x5c8f4d4, size 0x78, virtual true, abstract: false, final true
  inline ::UnityEngine::Pose GetRootPositionOffsetForLegacyNodePose(::UnityEngine::XR::XRNode node);

  /// @brief Method GetThumbstickValue, addr 0x5c8f624, size 0x4c, virtual true, abstract: false, final true
  inline ::UnityEngine::Vector2 GetThumbstickValue(::UnityEngine::XR::XRNode node);

  /// @brief Method GetTriggerValue, addr 0x5c8f61c, size 0x8, virtual true, abstract: false, final true
  inline float_t GetTriggerValue(::UnityEngine::XR::XRNode node);

  /// @brief Method IsAdvancedHapticsSupported, addr 0x5c8f670, size 0x8, virtual true, abstract: false, final true
  inline bool IsAdvancedHapticsSupported(::UnityEngine::XR::XRNode node);

  static inline ::GlobalNamespace::MockVRHelper* New_ctor();

  /// @brief Method RefreshControllersReference, addr 0x5c8f688, size 0x4, virtual false, abstract: false, final false
  inline void RefreshControllersReference();

  /// @brief Method StopHaptics, addr 0x5c8f3ac, size 0x4, virtual true, abstract: false, final true
  inline void StopHaptics(::UnityEngine::XR::XRNode node);

  /// @brief Method TriggerHapticPulse, addr 0x5c8f3a8, size 0x4, virtual true, abstract: false, final true
  inline void TriggerHapticPulse(::UnityEngine::XR::XRNode node, float_t duration, float_t strength, float_t frequency);

  /// @brief Method TryGetLegacyPoseOffsetForNode, addr 0x5c8f54c, size 0x84, virtual true, abstract: false, final true
  inline bool TryGetLegacyPoseOffsetForNode(::UnityEngine::XR::XRNode node, ::by_ref<::UnityEngine::Vector3> position, ::by_ref<::UnityEngine::Vector3> rotation);

  /// @brief Method TryGetPoseOffsetForNode, addr 0x5c8f3b0, size 0x7c, virtual true, abstract: false, final true
  inline bool TryGetPoseOffsetForNode(::UnityEngine::XR::XRNode node, ::by_ref<::UnityEngine::Pose> poseOffset);

  constexpr ::System::Action* const& __cordl_internal_get_controllersDidChangeReferenceEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_controllersDidChangeReferenceEvent();

  constexpr ::System::Action* const& __cordl_internal_get_controllersDidDisconnectEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_controllersDidDisconnectEvent();

  constexpr ::System::Action* const& __cordl_internal_get_hmdMountedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_hmdMountedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_hmdUnmountedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_hmdUnmountedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_inputFocusWasCapturedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_inputFocusWasCapturedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_inputFocusWasReleasedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_inputFocusWasReleasedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_vrFocusWasCapturedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_vrFocusWasCapturedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_vrFocusWasReleasedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_vrFocusWasReleasedEvent();

  constexpr void __cordl_internal_set_controllersDidChangeReferenceEvent(::System::Action* value);

  constexpr void __cordl_internal_set_controllersDidDisconnectEvent(::System::Action* value);

  constexpr void __cordl_internal_set_hmdMountedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_hmdUnmountedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_inputFocusWasCapturedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_inputFocusWasReleasedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_vrFocusWasCapturedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_vrFocusWasReleasedEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5c8f68c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_controllersDidChangeReferenceEvent, addr 0x5c8f0d8, size 0xac, virtual false, abstract: false, final false
  inline void add_controllersDidChangeReferenceEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_controllersDidDisconnectEvent, addr 0x5c8f230, size 0xac, virtual false, abstract: false, final false
  inline void add_controllersDidDisconnectEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_hmdMountedEvent, addr 0x5c8ef80, size 0xac, virtual false, abstract: false, final false
  inline void add_hmdMountedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_hmdUnmountedEvent, addr 0x5c8ee28, size 0xac, virtual false, abstract: false, final false
  inline void add_hmdUnmountedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_inputFocusWasCapturedEvent, addr 0x5c8e8c8, size 0xac, virtual false, abstract: false, final false
  inline void add_inputFocusWasCapturedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_inputFocusWasReleasedEvent, addr 0x5c8ea20, size 0xac, virtual false, abstract: false, final false
  inline void add_inputFocusWasReleasedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_vrFocusWasCapturedEvent, addr 0x5c8eb78, size 0xac, virtual false, abstract: false, final false
  inline void add_vrFocusWasCapturedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_vrFocusWasReleasedEvent, addr 0x5c8ecd0, size 0xac, virtual false, abstract: false, final false
  inline void add_vrFocusWasReleasedEvent(::System::Action* value);

  /// @brief Method get_debugUpdateOffsetsContinuously, addr 0x5c8f388, size 0x8, virtual false, abstract: false, final false
  inline bool get_debugUpdateOffsetsContinuously();

  /// @brief Method get_hasInputFocus, addr 0x5c8f390, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasInputFocus();

  /// @brief Method get_hasVrFocus, addr 0x5c8f398, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasVrFocus();

  /// @brief Method get_isAlwaysWireless, addr 0x5c8f3a0, size 0x8, virtual false, abstract: false, final false
  inline bool get_isAlwaysWireless();

  /// @brief Convert to "::GlobalNamespace::IVRPlatformHelper"
  constexpr ::GlobalNamespace::IVRPlatformHelper* i___GlobalNamespace__IVRPlatformHelper() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_controllersDidChangeReferenceEvent, addr 0x5c8f184, size 0xac, virtual false, abstract: false, final false
  inline void remove_controllersDidChangeReferenceEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_controllersDidDisconnectEvent, addr 0x5c8f2dc, size 0xac, virtual false, abstract: false, final false
  inline void remove_controllersDidDisconnectEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_hmdMountedEvent, addr 0x5c8f02c, size 0xac, virtual false, abstract: false, final false
  inline void remove_hmdMountedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_hmdUnmountedEvent, addr 0x5c8eed4, size 0xac, virtual false, abstract: false, final false
  inline void remove_hmdUnmountedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_inputFocusWasCapturedEvent, addr 0x5c8e974, size 0xac, virtual false, abstract: false, final false
  inline void remove_inputFocusWasCapturedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_inputFocusWasReleasedEvent, addr 0x5c8eacc, size 0xac, virtual false, abstract: false, final false
  inline void remove_inputFocusWasReleasedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_vrFocusWasCapturedEvent, addr 0x5c8ec24, size 0xac, virtual false, abstract: false, final false
  inline void remove_vrFocusWasCapturedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_vrFocusWasReleasedEvent, addr 0x5c8ed7c, size 0xac, virtual false, abstract: false, final false
  inline void remove_vrFocusWasReleasedEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockVRHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockVRHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockVRHelper(MockVRHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockVRHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockVRHelper(MockVRHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22147 };

  /// [CompilerGenerated]
  /// @brief Field inputFocusWasCapturedEvent, offset: 0x10, size: 0x8, def value: None
  ::System::Action* ___inputFocusWasCapturedEvent;

  /// [CompilerGenerated]
  /// @brief Field inputFocusWasReleasedEvent, offset: 0x18, size: 0x8, def value: None
  ::System::Action* ___inputFocusWasReleasedEvent;

  /// [CompilerGenerated]
  /// @brief Field vrFocusWasCapturedEvent, offset: 0x20, size: 0x8, def value: None
  ::System::Action* ___vrFocusWasCapturedEvent;

  /// [CompilerGenerated]
  /// @brief Field vrFocusWasReleasedEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action* ___vrFocusWasReleasedEvent;

  /// [CompilerGenerated]
  /// @brief Field hmdUnmountedEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action* ___hmdUnmountedEvent;

  /// [CompilerGenerated]
  /// @brief Field hmdMountedEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action* ___hmdMountedEvent;

  /// [CompilerGenerated]
  /// @brief Field controllersDidChangeReferenceEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action* ___controllersDidChangeReferenceEvent;

  /// [CompilerGenerated]
  /// @brief Field controllersDidDisconnectEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action* ___controllersDidDisconnectEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___inputFocusWasCapturedEvent) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___inputFocusWasReleasedEvent) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___vrFocusWasCapturedEvent) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___vrFocusWasReleasedEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___hmdUnmountedEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___hmdMountedEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___controllersDidChangeReferenceEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockVRHelper, ___controllersDidDisconnectEvent) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MockVRHelper) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
