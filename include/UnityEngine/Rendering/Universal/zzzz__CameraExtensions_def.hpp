#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/CameraExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(CameraExtensions)
namespace UnityEngine::Rendering::Universal {
class UniversalAdditionalCameraData;
}
namespace UnityEngine::Rendering::Universal {
struct VolumeFrameworkUpdateMode;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
struct LayerMask;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class CameraExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::CameraExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::CameraExtensions*, "UnityEngine.Rendering.Universal", "CameraExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.CameraExtensions
class CORDL_TYPE CameraExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method DestroyVolumeStack, addr 0x6d247bc, size 0x14, virtual false, abstract: false, final false
  static inline void DestroyVolumeStack(::UnityEngine::Camera* camera);

  /// [Extension]
  /// @brief Method DestroyVolumeStack, addr 0x6d247d0, size 0x8c, virtual false, abstract: false, final false
  static inline void DestroyVolumeStack(::UnityEngine::Camera* camera, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* cameraData);

  /// [Extension]
  /// @brief Method GetUniversalAdditionalCameraData, addr 0x6d24170, size 0xb0, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData> GetUniversalAdditionalCameraData(::UnityEngine::Camera* camera);

  /// [Extension]
  /// @brief Method GetVolumeFrameworkUpdateMode, addr 0x6d24220, size 0x1c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode GetVolumeFrameworkUpdateMode(::UnityEngine::Camera* camera);

  /// [Extension]
  /// @brief Method GetVolumeLayerMaskAndTrigger, addr 0x6d245e0, size 0x1dc, virtual false, abstract: false, final false
  static inline void GetVolumeLayerMaskAndTrigger(::UnityEngine::Camera* camera, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* cameraData,
                                                  ::by_ref<::UnityEngine::LayerMask> layerMask, ::by_ref<::UnityEngine::Transform*> trigger);

  /// [Extension]
  /// @brief Method SetVolumeFrameworkUpdateMode, addr 0x6d2423c, size 0x68, virtual false, abstract: false, final false
  static inline void SetVolumeFrameworkUpdateMode(::UnityEngine::Camera* camera, ::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode mode);

  /// [Extension]
  /// @brief Method UpdateVolumeStack, addr 0x6d2447c, size 0x1c, virtual false, abstract: false, final false
  static inline void UpdateVolumeStack(::UnityEngine::Camera* camera);

  /// [Extension]
  /// @brief Method UpdateVolumeStack, addr 0x6d24328, size 0x154, virtual false, abstract: false, final false
  static inline void UpdateVolumeStack(::UnityEngine::Camera* camera, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* cameraData);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CameraExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CameraExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CameraExtensions(CameraExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CameraExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CameraExtensions(CameraExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13236 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::CameraExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
