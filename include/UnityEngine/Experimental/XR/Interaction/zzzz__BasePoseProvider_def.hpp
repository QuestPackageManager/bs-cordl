#pragma once
// IWYU pragma private; include "UnityEngine/Experimental/XR/Interaction/BasePoseProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(BasePoseProvider)
namespace UnityEngine::SpatialTracking {
struct PoseDataFlags;
}
namespace UnityEngine {
struct Pose;
}
// Forward declare root types
namespace UnityEngine::Experimental::XR::Interaction {
class BasePoseProvider;
}
// Write type traits
MARK_REF_T(::UnityEngine::Experimental::XR::Interaction::BasePoseProvider*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::XR::Interaction::BasePoseProvider*, "UnityEngine.Experimental.XR.Interaction", "BasePoseProvider");
// Dependencies UnityEngine.MonoBehaviour
namespace UnityEngine::Experimental::XR::Interaction {
// Is value type: false
// CS Name: UnityEngine.Experimental.XR.Interaction.BasePoseProvider
class CORDL_TYPE BasePoseProvider : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Method GetPoseFromProvider, addr 0x703bb58, size 0x24, virtual true, abstract: false, final false
  inline ::UnityEngine::SpatialTracking::PoseDataFlags GetPoseFromProvider(::by_ref<::UnityEngine::Pose> output);

  static inline ::UnityEngine::Experimental::XR::Interaction::BasePoseProvider* New_ctor();

  /// [Obsolete("This function is provided for backwards compatibility with the BasePoseProvider found in com.unity.xr.legacyinputhelpers v1.3.X. Please do not implement this function, instead use the
  /// new API via GetPoseFromProvider", false)]
  /// @brief Method TryGetPoseFromProvider, addr 0x703bb7c, size 0x7c, virtual true, abstract: false, final false
  inline bool TryGetPoseFromProvider(::by_ref<::UnityEngine::Pose> output);

  /// @brief Method .ctor, addr 0x703bbf8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BasePoseProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BasePoseProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BasePoseProvider(BasePoseProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BasePoseProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BasePoseProvider(BasePoseProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24118 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Experimental::XR::Interaction::BasePoseProvider) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::XR::Interaction
