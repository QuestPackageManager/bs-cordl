#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/CameraData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CameraData)
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace UnityEngine::Experimental::Rendering {
class XRPass;
}
namespace UnityEngine::Rendering::Universal {
struct AntialiasingMode;
}
namespace UnityEngine::Rendering::Universal {
struct AntialiasingQuality;
}
namespace UnityEngine::Rendering::Universal {
struct CameraRenderType;
}
namespace UnityEngine::Rendering::Universal {
struct HDRColorBufferPrecision;
}
namespace UnityEngine::Rendering::Universal {
struct ImageScalingMode;
}
namespace UnityEngine::Rendering::Universal {
struct ImageUpscalingFilter;
}
namespace UnityEngine::Rendering::Universal {
class ScriptableRenderer;
}
namespace UnityEngine::Rendering::Universal {
class TaaHistory;
}
namespace UnityEngine::Rendering::Universal {
struct TemporalAA_Settings;
}
namespace UnityEngine::Rendering::Universal {
class UniversalCameraData;
}
namespace UnityEngine::Rendering::Universal {
class UniversalCameraHistory;
}
namespace UnityEngine::Rendering::Universal {
class XRPassUniversal;
}
namespace UnityEngine::Rendering {
class CommandBuffer;
}
namespace UnityEngine::Rendering {
class ContextContainer;
}
namespace UnityEngine::Rendering {
struct HDROutputUtils_HDRDisplayInformation;
}
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine::Rendering {
class RasterCommandBuffer;
}
namespace UnityEngine::Rendering {
struct RenderTargetIdentifier;
}
namespace UnityEngine::Rendering {
struct SortingCriteria;
}
namespace UnityEngine {
struct CameraType;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
struct ColorGamut;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
struct LayerMask;
}
namespace UnityEngine {
struct Matrix4x4;
}
namespace UnityEngine {
struct Rect;
}
namespace UnityEngine {
struct RenderTextureDescriptor;
}
namespace UnityEngine {
class RenderTexture;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct CameraData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::CameraData);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::CameraData, "UnityEngine.Rendering.Universal", "CameraData");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.CameraData
struct CORDL_TYPE CameraData {
public:
  // Declarations
  __declspec(property(get = get_allowHDROutput)) bool allowHDROutput;

  __declspec(property(get = get_antialiasing)) ::UnityEngine::Rendering::Universal::AntialiasingMode antialiasing;

  __declspec(property(get = get_antialiasingQuality)) ::UnityEngine::Rendering::Universal::AntialiasingQuality antialiasingQuality;

  __declspec(property(get = get_aspectRatio)) float_t aspectRatio;

  __declspec(property(get = get_backgroundColor)) ::UnityEngine::Color backgroundColor;

  __declspec(property(get = get_baseCamera)) ::UnityW<::UnityEngine::Camera> baseCamera;

  __declspec(property(get = get_camera)) ::UnityW<::UnityEngine::Camera> camera;

  __declspec(property(get = get_cameraTargetDescriptor)) ::UnityEngine::RenderTextureDescriptor cameraTargetDescriptor;

  __declspec(property(get = get_cameraType)) ::UnityEngine::CameraType cameraType;

  __declspec(property(
      get = get_captureActions)) ::System::Collections::Generic::IEnumerator_1<::System::Action_2<::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::CommandBuffer*>*>*
      captureActions;

  __declspec(property(get = get_clearDepth)) bool clearDepth;

  __declspec(property(get = get_defaultOpaqueSortFlags)) ::UnityEngine::Rendering::SortingCriteria defaultOpaqueSortFlags;

  __declspec(property(get = get_fsrOverrideSharpness)) bool fsrOverrideSharpness;

  __declspec(property(get = get_fsrSharpness)) float_t fsrSharpness;

  __declspec(property(get = get_hdrColorBufferPrecision)) ::UnityEngine::Rendering::Universal::HDRColorBufferPrecision hdrColorBufferPrecision;

  __declspec(property(get = get_hdrDisplayColorGamut)) ::UnityEngine::ColorGamut hdrDisplayColorGamut;

  __declspec(property(get = get_hdrDisplayInformation)) ::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation hdrDisplayInformation;

  __declspec(property(get = get_historyManager)) ::UnityEngine::Rendering::Universal::UniversalCameraHistory* historyManager;

  __declspec(property(get = get_imageScalingMode)) ::UnityEngine::Rendering::Universal::ImageScalingMode imageScalingMode;

  __declspec(property(get = get_isAlphaOutputEnabled)) bool isAlphaOutputEnabled;

  __declspec(property(get = get_isDefaultViewport)) bool isDefaultViewport;

  __declspec(property(get = get_isDitheringEnabled)) bool isDitheringEnabled;

  __declspec(property(get = get_isHDROutputActive)) bool isHDROutputActive;

  __declspec(property(get = get_isHdrEnabled)) bool isHdrEnabled;

  __declspec(property(get = get_isPreviewCamera)) bool isPreviewCamera;

  __declspec(property(get = get_isRenderPassSupportedCamera)) bool isRenderPassSupportedCamera;

  __declspec(property(get = get_isSceneViewCamera)) bool isSceneViewCamera;

  __declspec(property(get = get_isStopNaNEnabled)) bool isStopNaNEnabled;

  __declspec(property(get = get_maxShadowDistance)) float_t maxShadowDistance;

  __declspec(property(get = get_pixelHeight)) int32_t pixelHeight;

  __declspec(property(get = get_pixelRect)) ::UnityEngine::Rect pixelRect;

  __declspec(property(get = get_pixelWidth)) int32_t pixelWidth;

  __declspec(property(get = get_postProcessEnabled)) bool postProcessEnabled;

  __declspec(property(get = get_postProcessingRequiresDepthTexture)) bool postProcessingRequiresDepthTexture;

  __declspec(property(get = get_renderScale)) float_t renderScale;

  __declspec(property(get = get_renderType)) ::UnityEngine::Rendering::Universal::CameraRenderType renderType;

  __declspec(property(get = get_renderer)) ::UnityEngine::Rendering::Universal::ScriptableRenderer* renderer;

  __declspec(property(get = get_rendersOverlayUI)) bool rendersOverlayUI;

  __declspec(property(get = get_requireSrgbConversion)) bool requireSrgbConversion;

  __declspec(property(get = get_requiresDepthTexture)) bool requiresDepthTexture;

  __declspec(property(get = get_requiresOpaqueTexture)) bool requiresOpaqueTexture;

  __declspec(property(get = get_resetHistory)) bool resetHistory;

  __declspec(property(get = get_resolveFinalTarget)) bool resolveFinalTarget;

  __declspec(property(get = get_resolveToScreen)) bool resolveToScreen;

  __declspec(property(get = get_screenCoordScaleBias)) ::UnityEngine::Vector4 screenCoordScaleBias;

  __declspec(property(get = get_screenSizeOverride)) ::UnityEngine::Vector4 screenSizeOverride;

  __declspec(property(get = get_taaHistory)) ::UnityEngine::Rendering::Universal::TaaHistory* taaHistory;

  __declspec(property(get = get_taaSettings)) ::UnityEngine::Rendering::Universal::TemporalAA_Settings taaSettings;

  __declspec(property(get = get_targetTexture)) ::UnityW<::UnityEngine::RenderTexture> targetTexture;

  __declspec(property(get = get_universalCameraData)) ::UnityEngine::Rendering::Universal::UniversalCameraData* universalCameraData;

  __declspec(property(get = get_upscalingFilter)) ::UnityEngine::Rendering::Universal::ImageUpscalingFilter upscalingFilter;

  __declspec(property(get = get_useScreenCoordOverride)) bool useScreenCoordOverride;

  __declspec(property(get = get_volumeLayerMask)) ::UnityEngine::LayerMask volumeLayerMask;

  __declspec(property(get = get_volumeTrigger)) ::UnityW<::UnityEngine::Transform> volumeTrigger;

  __declspec(property(get = get_worldSpaceCameraPos)) ::UnityEngine::Vector3 worldSpaceCameraPos;

  __declspec(property(get = get_xr, put = set_xr)) ::UnityEngine::Experimental::Rendering::XRPass* xr;

  __declspec(property(get = get_xrRendering)) bool xrRendering;

  __declspec(property(get = get_xrUniversal)) ::UnityEngine::Rendering::Universal::XRPassUniversal* xrUniversal;

  /// @brief Method GetGPUProjectionMatrix, addr 0x6ccc744, size 0xe0, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetGPUProjectionMatrix(bool renderIntoTexture, int32_t viewIndex);

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Method GetGPUProjectionMatrix, addr 0x6ccc2e8, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetGPUProjectionMatrix(int32_t viewIndex);

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Method GetGPUProjectionMatrixNoJitter, addr 0x6ccc2f8, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetGPUProjectionMatrixNoJitter(int32_t viewIndex);

  /// @brief Method GetProjectionMatrix, addr 0x6ccc624, size 0x90, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetProjectionMatrix(int32_t viewIndex);

  /// @brief Method GetProjectionMatrixNoJitter, addr 0x6ccc6b4, size 0x90, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetProjectionMatrixNoJitter(int32_t viewIndex);

  /// @brief Method GetViewMatrix, addr 0x6ccc594, size 0x90, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetViewMatrix(int32_t viewIndex);

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Method IsCameraProjectionMatrixFlipped, addr 0x6ccc308, size 0x8, virtual false, abstract: false, final false
  inline bool IsCameraProjectionMatrixFlipped();

  /// @brief Method IsHandleYFlipped, addr 0x6ccd548, size 0x6c, virtual false, abstract: false, final false
  inline bool IsHandleYFlipped(::UnityEngine::Rendering::RTHandle* handle);

  /// @brief Method IsRenderTargetProjectionMatrixFlipped, addr 0x6ccd5b4, size 0x74, virtual false, abstract: false, final false
  inline bool IsRenderTargetProjectionMatrixFlipped(::UnityEngine::Rendering::RTHandle* color, ::UnityEngine::Rendering::RTHandle* depth);

  /// @brief Method IsTemporalAAEnabled, addr 0x6ccd628, size 0x5c, virtual false, abstract: false, final false
  inline bool IsTemporalAAEnabled();

  /// @brief Method PushBuiltinShaderConstantsXR, addr 0x6ccc520, size 0x74, virtual false, abstract: false, final false
  inline void PushBuiltinShaderConstantsXR(::UnityEngine::Rendering::RasterCommandBuffer* cmd, bool renderIntoTexture);

  /// @brief Method SetViewAndProjectionMatrix, addr 0x6ccc36c, size 0xe4, virtual false, abstract: false, final false
  inline void SetViewAndProjectionMatrix(::UnityEngine::Matrix4x4 viewMatrix, ::UnityEngine::Matrix4x4 projectionMatrix);

  /// @brief Method SetViewProjectionAndJitterMatrix, addr 0x6ccc450, size 0xd0, virtual false, abstract: false, final false
  inline void SetViewProjectionAndJitterMatrix(::UnityEngine::Matrix4x4 viewMatrix, ::UnityEngine::Matrix4x4 projectionMatrix, ::UnityEngine::Matrix4x4 jitterMatrix);

  /// @brief Method .ctor, addr 0x6ccc310, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::ContextContainer* frameData);

  /// @brief Method get_allowHDROutput, addr 0x6cccfa4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_allowHDROutput();

  /// @brief Method get_antialiasing, addr 0x6ccdaac, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::AntialiasingMode> get_antialiasing();

  /// @brief Method get_antialiasingQuality, addr 0x6ccdb0c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::AntialiasingQuality> get_antialiasingQuality();

  /// @brief Method get_aspectRatio, addr 0x6cccbe4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<float_t> get_aspectRatio();

  /// @brief Method get_backgroundColor, addr 0x6ccdc8c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Color> get_backgroundColor();

  /// @brief Method get_baseCamera, addr 0x6ccde14, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityW<::UnityEngine::Camera>> get_baseCamera();

  /// @brief Method get_camera, addr 0x6ccbc90, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityW<::UnityEngine::Camera>> get_camera();

  /// @brief Method get_cameraTargetDescriptor, addr 0x6ccc944, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::RenderTextureDescriptor> get_cameraTargetDescriptor();

  /// @brief Method get_cameraType, addr 0x6ccbb58, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::CameraType> get_cameraType();

  /// @brief Method get_captureActions, addr 0x6ccd8cc, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::System::Collections::Generic::IEnumerator_1<::System::Action_2<::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::CommandBuffer*>*>*> get_captureActions();

  /// @brief Method get_clearDepth, addr 0x6ccce84, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_clearDepth();

  /// @brief Method get_defaultOpaqueSortFlags, addr 0x6ccd684, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::SortingCriteria> get_defaultOpaqueSortFlags();

  /// @brief Method get_fsrOverrideSharpness, addr 0x6cccd64, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_fsrOverrideSharpness();

  /// @brief Method get_fsrSharpness, addr 0x6cccdc4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<float_t> get_fsrSharpness();

  /// @brief Method get_hdrColorBufferPrecision, addr 0x6ccce24, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::HDRColorBufferPrecision> get_hdrColorBufferPrecision();

  /// @brief Method get_hdrDisplayColorGamut, addr 0x6ccd490, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::ColorGamut get_hdrDisplayColorGamut();

  /// @brief Method get_hdrDisplayInformation, addr 0x6ccd434, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation get_hdrDisplayInformation();

  /// @brief Method get_historyManager, addr 0x6ccc824, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::UniversalCameraHistory*> get_historyManager();

  /// @brief Method get_imageScalingMode, addr 0x6cccca4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::ImageScalingMode> get_imageScalingMode();

  /// @brief Method get_isAlphaOutputEnabled, addr 0x6ccd004, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_isAlphaOutputEnabled();

  /// @brief Method get_isDefaultViewport, addr 0x6cccee4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_isDefaultViewport();

  /// @brief Method get_isDitheringEnabled, addr 0x6ccda4c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_isDitheringEnabled();

  /// @brief Method get_isHDROutputActive, addr 0x6ccd3d8, size 0x5c, virtual false, abstract: false, final false
  inline bool get_isHDROutputActive();

  /// @brief Method get_isHdrEnabled, addr 0x6cccf44, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_isHdrEnabled();

  /// @brief Method get_isPreviewCamera, addr 0x6ccd2a8, size 0x68, virtual false, abstract: false, final false
  inline bool get_isPreviewCamera();

  /// @brief Method get_isRenderPassSupportedCamera, addr 0x6ccd310, size 0x6c, virtual false, abstract: false, final false
  inline bool get_isRenderPassSupportedCamera();

  /// @brief Method get_isSceneViewCamera, addr 0x6ccd240, size 0x68, virtual false, abstract: false, final false
  inline bool get_isSceneViewCamera();

  /// @brief Method get_isStopNaNEnabled, addr 0x6ccd9ec, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_isStopNaNEnabled();

  /// @brief Method get_maxShadowDistance, addr 0x6ccd80c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<float_t> get_maxShadowDistance();

  /// @brief Method get_pixelHeight, addr 0x6cccb84, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<int32_t> get_pixelHeight();

  /// @brief Method get_pixelRect, addr 0x6ccc9a4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rect> get_pixelRect();

  /// @brief Method get_pixelWidth, addr 0x6cccb24, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<int32_t> get_pixelWidth();

  /// @brief Method get_postProcessEnabled, addr 0x6ccd86c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_postProcessEnabled();

  /// @brief Method get_postProcessingRequiresDepthTexture, addr 0x6ccd124, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_postProcessingRequiresDepthTexture();

  /// @brief Method get_renderScale, addr 0x6cccc44, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<float_t> get_renderScale();

  /// @brief Method get_renderType, addr 0x6ccc884, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::CameraRenderType> get_renderType();

  /// @brief Method get_renderer, addr 0x6ccdb6c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::ScriptableRenderer*> get_renderer();

  /// @brief Method get_rendersOverlayUI, addr 0x6ccd4ec, size 0x5c, virtual false, abstract: false, final false
  inline bool get_rendersOverlayUI();

  /// @brief Method get_requireSrgbConversion, addr 0x6ccd1e4, size 0x5c, virtual false, abstract: false, final false
  inline bool get_requireSrgbConversion();

  /// @brief Method get_requiresDepthTexture, addr 0x6ccd064, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_requiresDepthTexture();

  /// @brief Method get_requiresOpaqueTexture, addr 0x6ccd0c4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_requiresOpaqueTexture();

  /// @brief Method get_resetHistory, addr 0x6ccddac, size 0x68, virtual false, abstract: false, final false
  inline bool get_resetHistory();

  /// @brief Method get_resolveFinalTarget, addr 0x6ccdbcc, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_resolveFinalTarget();

  /// @brief Method get_resolveToScreen, addr 0x6ccd37c, size 0x5c, virtual false, abstract: false, final false
  inline bool get_resolveToScreen();

  /// @brief Method get_screenCoordScaleBias, addr 0x6cccac4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Vector4> get_screenCoordScaleBias();

  /// @brief Method get_screenSizeOverride, addr 0x6ccca64, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Vector4> get_screenSizeOverride();

  /// @brief Method get_taaHistory, addr 0x6ccdcec, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::TaaHistory*> get_taaHistory();

  /// @brief Method get_taaSettings, addr 0x6ccdd4c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::TemporalAA_Settings> get_taaSettings();

  /// @brief Method get_targetTexture, addr 0x6ccc8e4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityW<::UnityEngine::RenderTexture>> get_targetTexture();

  /// @brief Method get_universalCameraData, addr 0x6ccc318, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::Universal::UniversalCameraData* get_universalCameraData();

  /// @brief Method get_upscalingFilter, addr 0x6cccd04, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::Universal::ImageUpscalingFilter> get_upscalingFilter();

  /// @brief Method get_useScreenCoordOverride, addr 0x6ccca04, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_useScreenCoordOverride();

  /// @brief Method get_volumeLayerMask, addr 0x6ccd92c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::LayerMask> get_volumeLayerMask();

  /// @brief Method get_volumeTrigger, addr 0x6ccd98c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityW<::UnityEngine::Transform>> get_volumeTrigger();

  /// @brief Method get_worldSpaceCameraPos, addr 0x6ccdc2c, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Vector3> get_worldSpaceCameraPos();

  /// @brief Method get_xr, addr 0x6ccd6e4, size 0x60, virtual false, abstract: false, final false
  inline ::UnityEngine::Experimental::Rendering::XRPass* get_xr();

  /// @brief Method get_xrRendering, addr 0x6ccd184, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_xrRendering();

  /// @brief Method get_xrUniversal, addr 0x6ccd7b0, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::Universal::XRPassUniversal* get_xrUniversal();

  /// @brief Method set_xr, addr 0x6ccd744, size 0x6c, virtual false, abstract: false, final false
  inline void set_xr(::UnityEngine::Experimental::Rendering::XRPass* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr CameraData();

  // Ctor Parameters [CppParam { name: "frameData", ty: "::UnityEngine::Rendering::ContextContainer*", modifiers: "", def_value: None, comment: None }]
  constexpr CameraData(::UnityEngine::Rendering::ContextContainer* frameData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12976 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field frameData, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ContextContainer* frameData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::CameraData, frameData) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::CameraData) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
