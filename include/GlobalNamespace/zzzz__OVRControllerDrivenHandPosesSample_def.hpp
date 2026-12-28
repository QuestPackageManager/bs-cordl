#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRControllerDrivenHandPosesSample.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(OVRControllerDrivenHandPosesSample)
namespace GlobalNamespace {
class OVRCameraRig;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRControllerDrivenHandPosesSample;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRControllerDrivenHandPosesSample*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRControllerDrivenHandPosesSample*, "", "OVRControllerDrivenHandPosesSample");
// [DisallowMultipleComponent]
// [HelpURL("https://developer.oculus.com/documentation/unity/move-body-tracking/#appendix-b-isdk-integration")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRControllerDrivenHandPosesSample
class CORDL_TYPE OVRControllerDrivenHandPosesSample : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field buttonConforming, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_buttonConforming, put = __cordl_internal_set_buttonConforming)) ::UnityW<::UnityEngine::UI::Button> buttonConforming;

  /// @brief Field buttonNatural, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_buttonNatural, put = __cordl_internal_set_buttonNatural)) ::UnityW<::UnityEngine::UI::Button> buttonNatural;

  /// @brief Field buttonOff, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_buttonOff, put = __cordl_internal_set_buttonOff)) ::UnityW<::UnityEngine::UI::Button> buttonOff;

  /// @brief Field cameraRig, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_cameraRig, put = __cordl_internal_set_cameraRig)) ::UnityW<::GlobalNamespace::OVRCameraRig> cameraRig;

  /// @brief Method Awake, addr 0x625c090, size 0xfc, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::GlobalNamespace::OVRControllerDrivenHandPosesSample* New_ctor();

  /// @brief Method SetControllerDrivenHandPosesTypeToControllerConforming, addr 0x625c270, size 0xe8, virtual false, abstract: false, final false
  inline void SetControllerDrivenHandPosesTypeToControllerConforming();

  /// @brief Method SetControllerDrivenHandPosesTypeToNatural, addr 0x625c358, size 0xe8, virtual false, abstract: false, final false
  inline void SetControllerDrivenHandPosesTypeToNatural();

  /// @brief Method SetControllerDrivenHandPosesTypeToNone, addr 0x625c18c, size 0xe4, virtual false, abstract: false, final false
  inline void SetControllerDrivenHandPosesTypeToNone();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get_buttonConforming() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get_buttonConforming();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get_buttonNatural() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get_buttonNatural();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get_buttonOff() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get_buttonOff();

  constexpr ::UnityW<::GlobalNamespace::OVRCameraRig> const& __cordl_internal_get_cameraRig() const;

  constexpr ::UnityW<::GlobalNamespace::OVRCameraRig>& __cordl_internal_get_cameraRig();

  constexpr void __cordl_internal_set_buttonConforming(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set_buttonNatural(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set_buttonOff(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set_cameraRig(::UnityW<::GlobalNamespace::OVRCameraRig> value);

  /// @brief Method .ctor, addr 0x625c440, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRControllerDrivenHandPosesSample();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRControllerDrivenHandPosesSample", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRControllerDrivenHandPosesSample(OVRControllerDrivenHandPosesSample&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRControllerDrivenHandPosesSample", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRControllerDrivenHandPosesSample(OVRControllerDrivenHandPosesSample const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7260 };

  /// [SerializeField]
  /// @brief Field buttonOff, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ___buttonOff;

  /// [SerializeField]
  /// @brief Field buttonConforming, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ___buttonConforming;

  /// [SerializeField]
  /// @brief Field buttonNatural, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ___buttonNatural;

  /// @brief Field cameraRig, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRCameraRig> ___cameraRig;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRControllerDrivenHandPosesSample, ___buttonOff) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRControllerDrivenHandPosesSample, ___buttonConforming) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRControllerDrivenHandPosesSample, ___buttonNatural) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRControllerDrivenHandPosesSample, ___cameraRig) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRControllerDrivenHandPosesSample) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
