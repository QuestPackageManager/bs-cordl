#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/UniversalRenderPipelineVolumeDebugSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeDebugSettings_1_def.hpp"
CORDL_MODULE_EXPORT(UniversalRenderPipelineVolumeDebugSettings)
namespace System {
class Type;
}
namespace UnityEngine::Rendering::Universal {
class UniversalAdditionalCameraData;
}
namespace UnityEngine::Rendering {
class VolumeStack;
}
namespace UnityEngine {
struct LayerMask;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class UniversalRenderPipelineVolumeDebugSettings;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::UniversalRenderPipelineVolumeDebugSettings*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::UniversalRenderPipelineVolumeDebugSettings*, "UnityEngine.Rendering.Universal", "UniversalRenderPipelineVolumeDebugSettings");
// [Obsolete("This is not longer supported Please use DebugDisplaySettingsVolume. #from(6000.2)")]
// Dependencies UnityEngine.Rendering.VolumeDebugSettings`1<T>
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.UniversalRenderPipelineVolumeDebugSettings
class CORDL_TYPE UniversalRenderPipelineVolumeDebugSettings : public ::UnityEngine::Rendering::VolumeDebugSettings_1<::UnityW<::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData>> {
public:
  // Declarations
  __declspec(property(get = get_selectedCameraLayerMask)) ::UnityEngine::LayerMask selectedCameraLayerMask;

  __declspec(property(get = get_selectedCameraPosition)) ::UnityEngine::Vector3 selectedCameraPosition;

  __declspec(property(get = get_selectedCameraVolumeStack)) ::UnityEngine::Rendering::VolumeStack* selectedCameraVolumeStack;

  /// @brief [Obsolete("This property is obsolete and kept only for not breaking user code. VolumeDebugSettings will use current pipeline when it needs to gather volume component types and paths.
  /// #from(2023.2)")]
  __declspec(property(get = get_targetRenderPipeline)) ::System::Type* targetRenderPipeline;

  static inline ::UnityEngine::Rendering::Universal::UniversalRenderPipelineVolumeDebugSettings* New_ctor();

  /// @brief Method .ctor, addr 0x6cb0e6c, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_selectedCameraLayerMask, addr 0x6cb0c1c, size 0xf0, virtual true, abstract: false, final false
  inline ::UnityEngine::LayerMask get_selectedCameraLayerMask();

  /// @brief Method get_selectedCameraPosition, addr 0x6cb0d0c, size 0x100, virtual true, abstract: false, final false
  inline ::UnityEngine::Vector3 get_selectedCameraPosition();

  /// @brief Method get_selectedCameraVolumeStack, addr 0x6cb0acc, size 0x150, virtual true, abstract: false, final false
  inline ::UnityEngine::Rendering::VolumeStack* get_selectedCameraVolumeStack();

  /// @brief Method get_targetRenderPipeline, addr 0x6cb0e0c, size 0x60, virtual true, abstract: false, final false
  inline ::System::Type* get_targetRenderPipeline();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UniversalRenderPipelineVolumeDebugSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UniversalRenderPipelineVolumeDebugSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UniversalRenderPipelineVolumeDebugSettings(UniversalRenderPipelineVolumeDebugSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UniversalRenderPipelineVolumeDebugSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UniversalRenderPipelineVolumeDebugSettings(UniversalRenderPipelineVolumeDebugSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12892 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::UniversalRenderPipelineVolumeDebugSettings) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
