#pragma once
// IWYU pragma private; include "Meta/XR/MultiplayerBlocks/Colocation/AlignCameraToAnchor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(AlignCameraToAnchor)
namespace GlobalNamespace {
class OVRSpatialAnchor;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace Meta::XR::MultiplayerBlocks::Colocation {
class AlignCameraToAnchor;
}
// Write type traits
MARK_REF_T(::Meta::XR::MultiplayerBlocks::Colocation::AlignCameraToAnchor*);
DEFINE_IL2CPP_CLASS(::Meta::XR::MultiplayerBlocks::Colocation::AlignCameraToAnchor*, "Meta.XR.MultiplayerBlocks.Colocation", "AlignCameraToAnchor");
// [DefaultExecutionOrder(10)]
// Dependencies UnityEngine.MonoBehaviour
namespace Meta::XR::MultiplayerBlocks::Colocation {
// Is value type: false
// CS Name: Meta.XR.MultiplayerBlocks.Colocation.AlignCameraToAnchor
class CORDL_TYPE AlignCameraToAnchor : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_CameraAlignmentAnchor, put = set_CameraAlignmentAnchor)) ::UnityW<::GlobalNamespace::OVRSpatialAnchor> CameraAlignmentAnchor;

  /// @brief Field <CameraAlignmentAnchor>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__CameraAlignmentAnchor_k__BackingField,
                      put = __cordl_internal_set__CameraAlignmentAnchor_k__BackingField)) ::UnityW<::GlobalNamespace::OVRSpatialAnchor>
      _CameraAlignmentAnchor_k__BackingField;

  /// @brief Method Align, addr 0x5eb5fac, size 0x204, virtual false, abstract: false, final false
  inline void Align(::UnityEngine::Transform* anchorTransform);

  static inline ::Meta::XR::MultiplayerBlocks::Colocation::AlignCameraToAnchor* New_ctor();

  /// @brief Method RealignToAnchor, addr 0x5eae034, size 0x2c, virtual false, abstract: false, final false
  inline void RealignToAnchor();

  /// @brief Method Update, addr 0x5eb5fa8, size 0x4, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::GlobalNamespace::OVRSpatialAnchor> const& __cordl_internal_get__CameraAlignmentAnchor_k__BackingField() const;

  constexpr ::UnityW<::GlobalNamespace::OVRSpatialAnchor>& __cordl_internal_get__CameraAlignmentAnchor_k__BackingField();

  constexpr void __cordl_internal_set__CameraAlignmentAnchor_k__BackingField(::UnityW<::GlobalNamespace::OVRSpatialAnchor> value);

  /// @brief Method .ctor, addr 0x5eb61b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_CameraAlignmentAnchor, addr 0x5eb5f98, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::OVRSpatialAnchor> get_CameraAlignmentAnchor();

  /// [CompilerGenerated]
  /// @brief Method set_CameraAlignmentAnchor, addr 0x5eb5fa0, size 0x8, virtual false, abstract: false, final false
  inline void set_CameraAlignmentAnchor(::GlobalNamespace::OVRSpatialAnchor* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlignCameraToAnchor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlignCameraToAnchor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlignCameraToAnchor(AlignCameraToAnchor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlignCameraToAnchor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlignCameraToAnchor(AlignCameraToAnchor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21625 };

  /// [CompilerGenerated]
  /// @brief Field <CameraAlignmentAnchor>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRSpatialAnchor> ____CameraAlignmentAnchor_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Meta::XR::MultiplayerBlocks::Colocation::AlignCameraToAnchor, ____CameraAlignmentAnchor_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Meta::XR::MultiplayerBlocks::Colocation::AlignCameraToAnchor) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::MultiplayerBlocks::Colocation
