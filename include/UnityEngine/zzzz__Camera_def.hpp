#pragma once
// IWYU pragma private; include "UnityEngine/Camera.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "UnityEngine/zzzz__Behaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Camera)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace UnityEngine::Bindings {
struct BlittableArrayWrapper;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::Rendering {
struct CameraEvent;
}
namespace UnityEngine::Rendering {
class CommandBuffer;
}
namespace UnityEngine::Rendering {
struct ComputeQueueType;
}
namespace UnityEngine::Rendering {
struct OpaqueSortMode;
}
namespace UnityEngine::Rendering {
struct ScriptableCullingParameters;
}
namespace UnityEngine::SceneManagement {
struct Scene;
}
namespace UnityEngine {
struct CameraClearFlags;
}
namespace UnityEngine {
struct CameraType;
}
namespace UnityEngine {
class Camera_CameraCallback;
}
namespace UnityEngine {
struct Camera_GateFitMode;
}
namespace UnityEngine {
struct Camera_GateFitParameters;
}
namespace UnityEngine {
struct Camera_MonoOrStereoscopicEye;
}
namespace UnityEngine {
struct Camera_ProjectionMatrixMode;
}
namespace UnityEngine {
struct Camera_SceneViewFilterMode;
}
namespace UnityEngine {
struct Camera_StereoscopicEye;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
struct CubemapFace;
}
namespace UnityEngine {
class Cubemap;
}
namespace UnityEngine {
struct DepthTextureMode;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
struct Matrix4x4;
}
namespace UnityEngine {
class Object;
}
namespace UnityEngine {
struct Ray;
}
namespace UnityEngine {
struct Rect;
}
namespace UnityEngine {
struct RenderBuffer;
}
namespace UnityEngine {
class RenderTexture;
}
namespace UnityEngine {
struct RenderingPath;
}
namespace UnityEngine {
class Shader;
}
namespace UnityEngine {
struct StereoTargetEyeMask;
}
namespace UnityEngine {
class Texture;
}
namespace UnityEngine {
struct TransparencySortMode;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace UnityEngine {
struct Camera_GateFitMode;
}
namespace UnityEngine {
struct Camera_MonoOrStereoscopicEye;
}
namespace UnityEngine {
struct Camera_ProjectionMatrixMode;
}
namespace UnityEngine {
struct Camera_SceneViewFilterMode;
}
namespace UnityEngine {
struct Camera_StereoscopicEye;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class Camera_CameraCallback;
}
namespace UnityEngine {
struct Camera_GateFitParameters;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Camera_GateFitMode);
MARK_VAL_T(::UnityEngine::Camera_MonoOrStereoscopicEye);
MARK_VAL_T(::UnityEngine::Camera_ProjectionMatrixMode);
MARK_VAL_T(::UnityEngine::Camera_SceneViewFilterMode);
MARK_VAL_T(::UnityEngine::Camera_StereoscopicEye);
MARK_REF_T(::UnityEngine::Camera*);
MARK_REF_T(::UnityEngine::Camera_CameraCallback*);
MARK_VAL_T(::UnityEngine::Camera_GateFitParameters);
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_GateFitMode, "UnityEngine", "Camera/GateFitMode");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_MonoOrStereoscopicEye, "UnityEngine", "Camera/MonoOrStereoscopicEye");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_ProjectionMatrixMode, "UnityEngine", "Camera/ProjectionMatrixMode");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_SceneViewFilterMode, "UnityEngine", "Camera/SceneViewFilterMode");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_StereoscopicEye, "UnityEngine", "Camera/StereoscopicEye");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera*, "UnityEngine", "Camera");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_CameraCallback*, "UnityEngine", "Camera/CameraCallback");
DEFINE_IL2CPP_CLASS(::UnityEngine::Camera_GateFitParameters, "UnityEngine", "Camera/GateFitParameters");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Camera/ProjectionMatrixMode
struct CORDL_TYPE Camera_ProjectionMatrixMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Camera_ProjectionMatrixMode_Unwrapped
  enum struct __Camera_ProjectionMatrixMode_Unwrapped : int32_t {
    __E_Explicit = static_cast<int32_t>(0x0),
    __E_Implicit = static_cast<int32_t>(0x1),
    __E_PhysicalPropertiesBased = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Camera_ProjectionMatrixMode_Unwrapped() const noexcept {
    return static_cast<__Camera_ProjectionMatrixMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_ProjectionMatrixMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Camera_ProjectionMatrixMode(int32_t value__) noexcept;

  /// @brief Field Explicit value: I32(0)
  static ::UnityEngine::Camera_ProjectionMatrixMode const Explicit;

  /// @brief Field Implicit value: I32(1)
  static ::UnityEngine::Camera_ProjectionMatrixMode const Implicit;

  /// @brief Field PhysicalPropertiesBased value: I32(2)
  static ::UnityEngine::Camera_ProjectionMatrixMode const PhysicalPropertiesBased;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9660 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera_ProjectionMatrixMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera_ProjectionMatrixMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Camera/GateFitMode
struct CORDL_TYPE Camera_GateFitMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Camera_GateFitMode_Unwrapped
  enum struct __Camera_GateFitMode_Unwrapped : int32_t {
    __E_Vertical = static_cast<int32_t>(0x1),
    __E_Horizontal = static_cast<int32_t>(0x2),
    __E_Fill = static_cast<int32_t>(0x3),
    __E_Overscan = static_cast<int32_t>(0x4),
    __E_None = static_cast<int32_t>(0x0),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Camera_GateFitMode_Unwrapped() const noexcept {
    return static_cast<__Camera_GateFitMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_GateFitMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Camera_GateFitMode(int32_t value__) noexcept;

  /// @brief Field Fill value: I32(3)
  static ::UnityEngine::Camera_GateFitMode const Fill;

  /// @brief Field Horizontal value: I32(2)
  static ::UnityEngine::Camera_GateFitMode const Horizontal;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::Camera_GateFitMode const None;

  /// @brief Field Overscan value: I32(4)
  static ::UnityEngine::Camera_GateFitMode const Overscan;

  /// @brief Field Vertical value: I32(1)
  static ::UnityEngine::Camera_GateFitMode const Vertical;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9661 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera_GateFitMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera_GateFitMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies UnityEngine.Camera::GateFitMode
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Camera/GateFitParameters
struct CORDL_TYPE Camera_GateFitParameters {
public:
  // Declarations
  __declspec(property(get = get_aspect)) float_t aspect;

  __declspec(property(get = get_mode)) ::UnityEngine::Camera_GateFitMode mode;

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_aspect, addr 0x6eecc50, size 0x8, virtual false, abstract: false, final false
  inline float_t get_aspect();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_mode, addr 0x6eecc48, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Camera_GateFitMode get_mode();

  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_GateFitParameters();

  // Ctor Parameters [CppParam { name: "_mode_k__BackingField", ty: "::UnityEngine::Camera_GateFitMode", modifiers: "", def_value: None, comment: None }, CppParam { name: "_aspect_k__BackingField",
  // ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr Camera_GateFitParameters(::UnityEngine::Camera_GateFitMode _mode_k__BackingField, float_t _aspect_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9662 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <mode>k__BackingField, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::Camera_GateFitMode _mode_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <aspect>k__BackingField, offset: 0x4, size: 0x4, def value: None
  float_t _aspect_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera_GateFitParameters, _mode_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Camera_GateFitParameters, _aspect_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera_GateFitParameters) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Camera/StereoscopicEye
struct CORDL_TYPE Camera_StereoscopicEye {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Camera_StereoscopicEye_Unwrapped
  enum struct __Camera_StereoscopicEye_Unwrapped : int32_t {
    __E_Left = static_cast<int32_t>(0x0),
    __E_Right = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Camera_StereoscopicEye_Unwrapped() const noexcept {
    return static_cast<__Camera_StereoscopicEye_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_StereoscopicEye();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Camera_StereoscopicEye(int32_t value__) noexcept;

  /// @brief Field Left value: I32(0)
  static ::UnityEngine::Camera_StereoscopicEye const Left;

  /// @brief Field Right value: I32(1)
  static ::UnityEngine::Camera_StereoscopicEye const Right;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9663 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera_StereoscopicEye, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera_StereoscopicEye) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Camera/MonoOrStereoscopicEye
struct CORDL_TYPE Camera_MonoOrStereoscopicEye {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Camera_MonoOrStereoscopicEye_Unwrapped
  enum struct __Camera_MonoOrStereoscopicEye_Unwrapped : int32_t {
    __E_Left = static_cast<int32_t>(0x0),
    __E_Right = static_cast<int32_t>(0x1),
    __E_Mono = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Camera_MonoOrStereoscopicEye_Unwrapped() const noexcept {
    return static_cast<__Camera_MonoOrStereoscopicEye_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_MonoOrStereoscopicEye();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Camera_MonoOrStereoscopicEye(int32_t value__) noexcept;

  /// @brief Field Left value: I32(0)
  static ::UnityEngine::Camera_MonoOrStereoscopicEye const Left;

  /// @brief Field Mono value: I32(2)
  static ::UnityEngine::Camera_MonoOrStereoscopicEye const Mono;

  /// @brief Field Right value: I32(1)
  static ::UnityEngine::Camera_MonoOrStereoscopicEye const Right;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9664 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera_MonoOrStereoscopicEye, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera_MonoOrStereoscopicEye) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Camera/SceneViewFilterMode
struct CORDL_TYPE Camera_SceneViewFilterMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Camera_SceneViewFilterMode_Unwrapped
  enum struct __Camera_SceneViewFilterMode_Unwrapped : int32_t {
    __E_Off = static_cast<int32_t>(0x0),
    __E_ShowFiltered = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Camera_SceneViewFilterMode_Unwrapped() const noexcept {
    return static_cast<__Camera_SceneViewFilterMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_SceneViewFilterMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Camera_SceneViewFilterMode(int32_t value__) noexcept;

  /// @brief Field Off value: I32(0)
  static ::UnityEngine::Camera_SceneViewFilterMode const Off;

  /// @brief Field ShowFiltered value: I32(1)
  static ::UnityEngine::Camera_SceneViewFilterMode const ShowFiltered;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9665 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera_SceneViewFilterMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera_SceneViewFilterMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies System.MulticastDelegate
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Camera/CameraCallback
class CORDL_TYPE Camera_CameraCallback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6eeccd4, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::UnityEngine::Camera* cam);

  static inline ::UnityEngine::Camera_CameraCallback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6eecc58, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera_CameraCallback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Camera_CameraCallback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Camera_CameraCallback(Camera_CameraCallback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Camera_CameraCallback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Camera_CameraCallback(Camera_CameraCallback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9666 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Camera_CameraCallback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [NativeHeader("Runtime/Camera/RenderManager.h")]
// [NativeHeader("Runtime/Camera/Camera.h")]
// [RequireComponent(typeof(UnityEngine.Transform))]
// [UsedByNativeCode]
// [NativeHeader("Runtime/Shaders/Shader.h")]
// [NativeHeader("Runtime/Misc/GameObjectUtility.h")]
// [NativeHeader("Runtime/Graphics/CommandBuffer/RenderingCommandBuffer.h")]
// [NativeHeader("Runtime/GfxDevice/GfxDeviceTypes.h")]
// [NativeHeader("Runtime/Graphics/RenderTexture.h")]
// Dependencies UnityEngine.Behaviour
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Camera
class CORDL_TYPE Camera : public ::UnityEngine::Behaviour {
public:
  // Declarations
  using CameraCallback = ::UnityEngine::Camera_CameraCallback;

  using GateFitMode = ::UnityEngine::Camera_GateFitMode;

  using GateFitParameters = ::UnityEngine::Camera_GateFitParameters;

  using MonoOrStereoscopicEye = ::UnityEngine::Camera_MonoOrStereoscopicEye;

  using ProjectionMatrixMode = ::UnityEngine::Camera_ProjectionMatrixMode;

  using SceneViewFilterMode = ::UnityEngine::Camera_SceneViewFilterMode;

  using StereoscopicEye = ::UnityEngine::Camera_StereoscopicEye;

  __declspec(property(get = get_activeTexture)) ::UnityW<::UnityEngine::RenderTexture> activeTexture;

  __declspec(property(get = get_actualRenderingPath)) ::UnityEngine::RenderingPath actualRenderingPath;

  __declspec(property(get = get_allowDynamicResolution, put = set_allowDynamicResolution)) bool allowDynamicResolution;

  __declspec(property(get = get_allowHDR, put = set_allowHDR)) bool allowHDR;

  __declspec(property(get = get_allowMSAA, put = set_allowMSAA)) bool allowMSAA;

  __declspec(property(get = get_anamorphism, put = set_anamorphism)) float_t anamorphism;

  __declspec(property(get = get_aperture, put = set_aperture)) float_t aperture;

  __declspec(property(get = get_areVRStereoViewMatricesWithinSingleCullTolerance)) bool areVRStereoViewMatricesWithinSingleCullTolerance;

  __declspec(property(get = get_aspect, put = set_aspect)) float_t aspect;

  __declspec(property(get = get_backgroundColor, put = set_backgroundColor)) ::UnityEngine::Color backgroundColor;

  __declspec(property(get = get_barrelClipping, put = set_barrelClipping)) float_t barrelClipping;

  __declspec(property(get = get_bladeCount, put = set_bladeCount)) int32_t bladeCount;

  __declspec(property(get = get_cameraToWorldMatrix)) ::UnityEngine::Matrix4x4 cameraToWorldMatrix;

  __declspec(property(get = get_cameraType, put = set_cameraType)) ::UnityEngine::CameraType cameraType;

  __declspec(property(get = get_clearFlags, put = set_clearFlags)) ::UnityEngine::CameraClearFlags clearFlags;

  __declspec(property(get = get_clearStencilAfterLightingPass, put = set_clearStencilAfterLightingPass)) bool clearStencilAfterLightingPass;

  __declspec(property(get = get_commandBufferCount)) int32_t commandBufferCount;

  __declspec(property(get = get_cullingMask, put = set_cullingMask)) int32_t cullingMask;

  __declspec(property(get = get_cullingMatrix, put = set_cullingMatrix)) ::UnityEngine::Matrix4x4 cullingMatrix;

  __declspec(property(get = get_curvature, put = set_curvature)) ::UnityEngine::Vector2 curvature;

  __declspec(property(get = get_depth, put = set_depth)) float_t depth;

  __declspec(property(get = get_depthTextureMode, put = set_depthTextureMode)) ::UnityEngine::DepthTextureMode depthTextureMode;

  __declspec(property(get = get_eventMask, put = set_eventMask)) int32_t eventMask;

  /// @brief [NativeProperty("Far")]
  __declspec(property(get = get_farClipPlane, put = set_farClipPlane)) float_t farClipPlane;

  /// @brief [NativeProperty("VerticalFieldOfView")]
  __declspec(property(get = get_fieldOfView, put = set_fieldOfView)) float_t fieldOfView;

  __declspec(property(get = get_focalLength, put = set_focalLength)) float_t focalLength;

  __declspec(property(get = get_focusDistance, put = set_focusDistance)) float_t focusDistance;

  /// @brief [NativeProperty("ForceIntoRT")]
  __declspec(property(get = get_forceIntoRenderTexture, put = set_forceIntoRenderTexture)) bool forceIntoRenderTexture;

  __declspec(property(get = get_gateFit, put = set_gateFit)) ::UnityEngine::Camera_GateFitMode gateFit;

  __declspec(property(get = get_isProcessingRenderRequest)) bool isProcessingRenderRequest;

  __declspec(property(get = get_iso, put = set_iso)) int32_t iso;

  __declspec(property(get = get_layerCullDistances, put = set_layerCullDistances)) ::ArrayW<float_t> layerCullDistances;

  __declspec(property(get = get_layerCullSpherical, put = set_layerCullSpherical)) bool layerCullSpherical;

  /// @brief [NativeProperty("LayerCullSpherical")]
  __declspec(property(get = get_layerCullSphericalInternal, put = set_layerCullSphericalInternal)) bool layerCullSphericalInternal;

  __declspec(property(get = get_lensShift, put = set_lensShift)) ::UnityEngine::Vector2 lensShift;

  /// @brief Field m_NonSerializedVersion, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NonSerializedVersion, put = __cordl_internal_set_m_NonSerializedVersion)) uint32_t m_NonSerializedVersion;

  /// @brief [NativeProperty("Near")]
  __declspec(property(get = get_nearClipPlane, put = set_nearClipPlane)) float_t nearClipPlane;

  __declspec(property(get = get_nonJitteredProjectionMatrix, put = set_nonJitteredProjectionMatrix)) ::UnityEngine::Matrix4x4 nonJitteredProjectionMatrix;

  /// @brief Field onPostRender, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_onPostRender, put = setStaticF_onPostRender)) ::UnityEngine::Camera_CameraCallback* onPostRender;

  /// @brief Field onPreCull, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_onPreCull, put = setStaticF_onPreCull)) ::UnityEngine::Camera_CameraCallback* onPreCull;

  /// @brief Field onPreRender, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_onPreRender, put = setStaticF_onPreRender)) ::UnityEngine::Camera_CameraCallback* onPreRender;

  __declspec(property(get = get_opaqueSortMode, put = set_opaqueSortMode)) ::UnityEngine::Rendering::OpaqueSortMode opaqueSortMode;

  __declspec(property(get = get_orthographic, put = set_orthographic)) bool orthographic;

  __declspec(property(get = get_orthographicSize, put = set_orthographicSize)) float_t orthographicSize;

  /// @brief [NativeConditional("UNITY_EDITOR")]
  __declspec(property(get = get_overrideSceneCullingMask, put = set_overrideSceneCullingMask)) uint64_t overrideSceneCullingMask;

  __declspec(property(get = get_pixelHeight)) int32_t pixelHeight;

  /// @brief [NativeProperty("ScreenViewportRect")]
  __declspec(property(get = get_pixelRect, put = set_pixelRect)) ::UnityEngine::Rect pixelRect;

  __declspec(property(get = get_pixelWidth)) int32_t pixelWidth;

  __declspec(property(get = get_previousViewProjectionMatrix)) ::UnityEngine::Matrix4x4 previousViewProjectionMatrix;

  __declspec(property(get = get_projectionMatrix, put = set_projectionMatrix)) ::UnityEngine::Matrix4x4 projectionMatrix;

  __declspec(property(get = get_projectionMatrixMode)) ::UnityEngine::Camera_ProjectionMatrixMode projectionMatrixMode;

  /// @brief [NativeProperty("NormalizedViewportRect")]
  __declspec(property(get = get_rect, put = set_rect)) ::UnityEngine::Rect rect;

  /// @brief [NativeConditional("UNITY_EDITOR")]
  __declspec(property(get = get_renderCloudsInSceneView, put = set_renderCloudsInSceneView)) bool renderCloudsInSceneView;

  __declspec(property(get = get_renderingPath, put = set_renderingPath)) ::UnityEngine::RenderingPath renderingPath;

  __declspec(property(get = get_scaledPixelHeight)) int32_t scaledPixelHeight;

  __declspec(property(get = get_scaledPixelWidth)) int32_t scaledPixelWidth;

  __declspec(property(get = get_scene, put = set_scene)) ::UnityEngine::SceneManagement::Scene scene;

  /// @brief [NativeConditional("UNITY_EDITOR")]
  __declspec(property(get = get_sceneCullingMask)) uint64_t sceneCullingMask;

  /// @brief [NativeConditional("UNITY_EDITOR")]
  __declspec(property(get = get_sceneViewFilterMode)) ::UnityEngine::Camera_SceneViewFilterMode sceneViewFilterMode;

  __declspec(property(get = get_sensorSize, put = set_sensorSize)) ::UnityEngine::Vector2 sensorSize;

  __declspec(property(get = get_shutterSpeed, put = set_shutterSpeed)) float_t shutterSpeed;

  __declspec(property(get = get_skyboxMaterial)) ::UnityW<::UnityEngine::Material> skyboxMaterial;

  __declspec(property(get = get_stereoActiveEye)) ::UnityEngine::Camera_MonoOrStereoscopicEye stereoActiveEye;

  __declspec(property(get = get_stereoConvergence, put = set_stereoConvergence)) float_t stereoConvergence;

  __declspec(property(get = get_stereoEnabled)) bool stereoEnabled;

  __declspec(property(get = get_stereoSeparation, put = set_stereoSeparation)) float_t stereoSeparation;

  __declspec(property(get = get_stereoTargetEye, put = set_stereoTargetEye)) ::UnityEngine::StereoTargetEyeMask stereoTargetEye;

  /// @brief [NativeProperty("StereoTargetEye")]
  __declspec(property(get = get_stereoTargetEyeInternal, put = set_stereoTargetEyeInternal)) ::UnityEngine::StereoTargetEyeMask stereoTargetEyeInternal;

  __declspec(property(get = get_targetDisplay, put = set_targetDisplay)) int32_t targetDisplay;

  __declspec(property(get = get_targetTexture, put = set_targetTexture)) ::UnityW<::UnityEngine::RenderTexture> targetTexture;

  __declspec(property(get = get_transparencySortAxis, put = set_transparencySortAxis)) ::UnityEngine::Vector3 transparencySortAxis;

  __declspec(property(get = get_transparencySortMode, put = set_transparencySortMode)) ::UnityEngine::TransparencySortMode transparencySortMode;

  /// @brief [NativeConditional("UNITY_EDITOR")]
  __declspec(property(get = get_useInteractiveLightBakingData, put = set_useInteractiveLightBakingData)) bool useInteractiveLightBakingData;

  /// @brief [NativeProperty("UseJitteredProjectionMatrixForTransparent")]
  __declspec(property(get = get_useJitteredProjectionMatrixForTransparentRendering,
                      put = set_useJitteredProjectionMatrixForTransparentRendering)) bool useJitteredProjectionMatrixForTransparentRendering;

  __declspec(property(get = get_useOcclusionCulling, put = set_useOcclusionCulling)) bool useOcclusionCulling;

  __declspec(property(get = get_usePhysicalProperties, put = set_usePhysicalProperties)) bool usePhysicalProperties;

  __declspec(property(get = get_velocity)) ::UnityEngine::Vector3 velocity;

  __declspec(property(get = get_worldToCameraMatrix, put = set_worldToCameraMatrix)) ::UnityEngine::Matrix4x4 worldToCameraMatrix;

  /// @brief Method AddCommandBuffer, addr 0x6eec2c0, size 0x1c8, virtual false, abstract: false, final false
  inline void AddCommandBuffer(::UnityEngine::Rendering::CameraEvent evt, ::UnityEngine::Rendering::CommandBuffer* buffer);

  /// @brief Method AddCommandBufferAsync, addr 0x6eec488, size 0x1d0, virtual false, abstract: false, final false
  inline void AddCommandBufferAsync(::UnityEngine::Rendering::CameraEvent evt, ::UnityEngine::Rendering::CommandBuffer* buffer, ::UnityEngine::Rendering::ComputeQueueType queueType);

  /// [NativeName("AddCommandBufferAsync")]
  /// @brief Method AddCommandBufferAsyncImpl, addr 0x6eec050, size 0xe8, virtual false, abstract: false, final false
  inline void AddCommandBufferAsyncImpl(::UnityEngine::Rendering::CameraEvent evt, /* [NotNull] */ ::UnityEngine::Rendering::CommandBuffer* buffer,
                                        ::UnityEngine::Rendering::ComputeQueueType queueType);

  /// @brief Method AddCommandBufferAsyncImpl_Injected, addr 0x6eec138, size 0x5c, virtual false, abstract: false, final false
  static inline void AddCommandBufferAsyncImpl_Injected(::System::IntPtr _unity_self, ::UnityEngine::Rendering::CameraEvent evt, ::System::IntPtr buffer,
                                                        ::UnityEngine::Rendering::ComputeQueueType queueType);

  /// [NativeName("AddCommandBuffer")]
  /// @brief Method AddCommandBufferImpl, addr 0x6eebf24, size 0xd8, virtual false, abstract: false, final false
  inline void AddCommandBufferImpl(::UnityEngine::Rendering::CameraEvent evt, /* [NotNull] */ ::UnityEngine::Rendering::CommandBuffer* buffer);

  /// @brief Method AddCommandBufferImpl_Injected, addr 0x6eebffc, size 0x54, virtual false, abstract: false, final false
  static inline void AddCommandBufferImpl_Injected(::System::IntPtr _unity_self, ::UnityEngine::Rendering::CameraEvent evt, ::System::IntPtr buffer);

  /// [RequiredByNativeCode]
  /// @brief Method BumpNonSerializedVersion, addr 0x6eecb08, size 0x1c, virtual false, abstract: false, final false
  static inline void BumpNonSerializedVersion(::UnityEngine::Camera* cam);

  /// @brief Method CalculateFrustumCorners, addr 0x6ee95d0, size 0xb4, virtual false, abstract: false, final false
  inline void CalculateFrustumCorners(::UnityEngine::Rect viewport, float_t z, ::UnityEngine::Camera_MonoOrStereoscopicEye eye, ::ArrayW<::UnityEngine::Vector3> outCorners);

  /// [FreeFunction("CameraScripting::CalculateViewportRayVectors", HasExplicitThis = true)]
  /// @brief Method CalculateFrustumCornersInternal, addr 0x6ee93e4, size 0x180, virtual false, abstract: false, final false
  inline void CalculateFrustumCornersInternal(::UnityEngine::Rect viewport, float_t z, ::UnityEngine::Camera_MonoOrStereoscopicEye eye, ::ArrayW<::UnityEngine::Vector3> outCorners);

  /// @brief Method CalculateFrustumCornersInternal_Injected, addr 0x6ee9564, size 0x6c, virtual false, abstract: false, final false
  static inline void CalculateFrustumCornersInternal_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Rect const> viewport, float_t z, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                                              ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> outCorners);

  /// [FreeFunction("CameraScripting::CalculateObliqueMatrix", HasExplicitThis = true)]
  /// @brief Method CalculateObliqueMatrix, addr 0x6ee8850, size 0xc4, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 CalculateObliqueMatrix(::UnityEngine::Vector4 clipPlane);

  /// @brief Method CalculateObliqueMatrix_Injected, addr 0x6ee8914, size 0x54, virtual false, abstract: false, final false
  static inline void CalculateObliqueMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector4 const> clipPlane, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// @brief Method CalculateProjectionMatrixFromPhysicalProperties, addr 0x6ee97a0, size 0xc, virtual false, abstract: false, final false
  static inline void CalculateProjectionMatrixFromPhysicalProperties(::by_ref<::UnityEngine::Matrix4x4> output, float_t focalLength, ::UnityEngine::Vector2 sensorSize,
                                                                     ::UnityEngine::Vector2 lensShift, float_t nearClip, float_t farClip, ::UnityEngine::Camera_GateFitParameters gateFitParameters);

  /// [NativeName("CalculateProjectionMatrixFromPhysicalProperties")]
  /// @brief Method CalculateProjectionMatrixFromPhysicalPropertiesInternal, addr 0x6ee9684, size 0x90, virtual false, abstract: false, final false
  static inline void CalculateProjectionMatrixFromPhysicalPropertiesInternal(::by_ref<::UnityEngine::Matrix4x4> output, float_t focalLength, ::UnityEngine::Vector2 sensorSize,
                                                                             ::UnityEngine::Vector2 lensShift, float_t nearClip, float_t farClip, float_t gateAspect,
                                                                             ::UnityEngine::Camera_GateFitMode gateFitMode);

  /// @brief Method CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected, addr 0x6ee9714, size 0x8c, virtual false, abstract: false, final false
  static inline void CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected(::by_ref<::UnityEngine::Matrix4x4> output, float_t focalLength, ::by_ref<::UnityEngine::Vector2 const> sensorSize,
                                                                                      ::by_ref<::UnityEngine::Vector2 const> lensShift, float_t nearClip, float_t farClip, float_t gateAspect,
                                                                                      ::UnityEngine::Camera_GateFitMode gateFitMode);

  /// [FreeFunction("CameraScripting::CopyFrom", HasExplicitThis = true)]
  /// @brief Method CopyFrom, addr 0x6eeba30, size 0xc0, virtual false, abstract: false, final false
  inline void CopyFrom(::UnityEngine::Camera* other);

  /// @brief Method CopyFrom_Injected, addr 0x6eebaf0, size 0x44, virtual false, abstract: false, final false
  static inline void CopyFrom_Injected(::System::IntPtr _unity_self, ::System::IntPtr other);

  /// @brief Method CopyStereoDeviceProjectionMatrixToNonJittered, addr 0x6eea6f8, size 0x90, virtual false, abstract: false, final false
  inline void CopyStereoDeviceProjectionMatrixToNonJittered(::UnityEngine::Camera_StereoscopicEye eye);

  /// @brief Method CopyStereoDeviceProjectionMatrixToNonJittered_Injected, addr 0x6eea788, size 0x44, virtual false, abstract: false, final false
  static inline void CopyStereoDeviceProjectionMatrixToNonJittered_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_StereoscopicEye eye);

  /// [NativeName("FieldOfViewToFocalLength_Safe")]
  /// @brief Method FieldOfViewToFocalLength, addr 0x6ee97ec, size 0x40, virtual false, abstract: false, final false
  static inline float_t FieldOfViewToFocalLength(float_t fieldOfView, float_t sensorSize);

  /// [RequiredByNativeCode]
  /// @brief Method FireOnPostRender, addr 0x6eeca98, size 0x70, virtual false, abstract: false, final false
  static inline void FireOnPostRender(::UnityEngine::Camera* cam);

  /// [RequiredByNativeCode]
  /// @brief Method FireOnPreCull, addr 0x6eec9b8, size 0x70, virtual false, abstract: false, final false
  static inline void FireOnPreCull(::UnityEngine::Camera* cam);

  /// [RequiredByNativeCode]
  /// @brief Method FireOnPreRender, addr 0x6eeca28, size 0x70, virtual false, abstract: false, final false
  static inline void FireOnPreRender(::UnityEngine::Camera* cam);

  /// [NativeName("FocalLengthToFieldOfView_Safe")]
  /// @brief Method FocalLengthToFieldOfView, addr 0x6ee97ac, size 0x40, virtual false, abstract: false, final false
  static inline float_t FocalLengthToFieldOfView(float_t focalLength, float_t sensorSize);

  /// @brief Method GetAllCameras, addr 0x6eeadb4, size 0xb4, virtual false, abstract: false, final false
  static inline int32_t GetAllCameras(::ArrayW<::UnityEngine::Camera*> cameras);

  /// [FreeFunction("CameraScripting::GetAllCamerasCount")]
  /// @brief Method GetAllCamerasCount, addr 0x6eeac30, size 0x28, virtual false, abstract: false, final false
  static inline int32_t GetAllCamerasCount();

  /// [FreeFunction("CameraScripting::GetAllCameras")]
  /// @brief Method GetAllCamerasImpl, addr 0x6eeac58, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t GetAllCamerasImpl(/* [NotNull] */ ::ArrayW<::UnityEngine::Camera*> cam);

  /// @brief Method GetAllCamerasImpl_Injected, addr 0x6eeacd4, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetAllCamerasImpl_Injected(::ArrayW<::UnityEngine::Camera*> cam);

  /// @brief Method GetCameraBufferWarnings, addr 0x6ee7d24, size 0x80, virtual false, abstract: false, final false
  inline ::ArrayW<::StringW> GetCameraBufferWarnings();

  /// @brief Method GetCameraBufferWarnings_Injected, addr 0x6ee7da4, size 0x3c, virtual false, abstract: false, final false
  static inline ::ArrayW<::StringW> GetCameraBufferWarnings_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetCommandBuffers, addr 0x6eec820, size 0xc4, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::Rendering::CommandBuffer*> GetCommandBuffers(::UnityEngine::Rendering::CameraEvent evt);

  /// [FreeFunction("CameraScripting::GetCommandBuffers", HasExplicitThis = true)]
  /// @brief Method GetCommandBuffersImpl, addr 0x6eec8e4, size 0x90, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::Rendering::CommandBuffer*> GetCommandBuffersImpl(::UnityEngine::Rendering::CameraEvent evt);

  /// @brief Method GetCommandBuffersImpl_Injected, addr 0x6eec974, size 0x44, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::Rendering::CommandBuffer*> GetCommandBuffersImpl_Injected(::System::IntPtr _unity_self, ::UnityEngine::Rendering::CameraEvent evt);

  /// [NativeHeader("Runtime/Export/RenderPipeline/ScriptableRenderPipeline.bindings.h")]
  /// [FreeFunction("ScriptableRenderPipeline_Bindings::GetCullingParameters_Internal")]
  /// @brief Method GetCullingParameters_Internal, addr 0x6eecb3c, size 0xa8, virtual false, abstract: false, final false
  static inline bool GetCullingParameters_Internal(::UnityEngine::Camera* camera, bool stereoAware, ::by_ref<::UnityEngine::Rendering::ScriptableCullingParameters> cullingParameters,
                                                   int32_t managedCullingParametersSize);

  /// @brief Method GetCullingParameters_Internal_Injected, addr 0x6eecbec, size 0x5c, virtual false, abstract: false, final false
  static inline bool GetCullingParameters_Internal_Injected(::System::IntPtr camera, bool stereoAware, ::by_ref<::UnityEngine::Rendering::ScriptableCullingParameters> cullingParameters,
                                                            int32_t managedCullingParametersSize);

  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method GetFilterMode, addr 0x6eeaf9c, size 0x80, virtual false, abstract: false, final false
  inline int32_t GetFilterMode();

  /// @brief Method GetFilterMode_Injected, addr 0x6eeb01c, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetFilterMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetFrustumPlaneSizeAt, addr 0x6ee8fe8, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 GetFrustumPlaneSizeAt(float_t distance);

  /// @brief Method GetFrustumPlaneSizeAt_Injected, addr 0x6ee9088, size 0x54, virtual false, abstract: false, final false
  static inline void GetFrustumPlaneSizeAt_Injected(::System::IntPtr _unity_self, float_t distance, ::by_ref<::UnityEngine::Vector2> ret);

  /// @brief Method GetGateFittedFieldOfView, addr 0x6ee6c3c, size 0x80, virtual false, abstract: false, final false
  inline float_t GetGateFittedFieldOfView();

  /// @brief Method GetGateFittedFieldOfView_Injected, addr 0x6ee6cbc, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetGateFittedFieldOfView_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetGateFittedLensShift, addr 0x6ee6cf8, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 GetGateFittedLensShift();

  /// @brief Method GetGateFittedLensShift_Injected, addr 0x6ee6d90, size 0x44, virtual false, abstract: false, final false
  static inline void GetGateFittedLensShift_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2> ret);

  /// [FreeFunction("CameraScripting::GetLayerCullDistances", HasExplicitThis = true)]
  /// @brief Method GetLayerCullDistances, addr 0x6ee45d8, size 0x160, virtual false, abstract: false, final false
  inline ::ArrayW<float_t> GetLayerCullDistances();

  /// @brief Method GetLayerCullDistances_Injected, addr 0x6ee4738, size 0x44, virtual false, abstract: false, final false
  static inline void GetLayerCullDistances_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> ret);

  /// @brief Method GetLocalSpaceAim, addr 0x6ee6dd4, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetLocalSpaceAim();

  /// @brief Method GetLocalSpaceAim_Injected, addr 0x6ee6e74, size 0x44, virtual false, abstract: false, final false
  static inline void GetLocalSpaceAim_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method GetStereoNonJitteredProjectionMatrix, addr 0x6eea4d0, size 0xc0, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetStereoNonJitteredProjectionMatrix(::UnityEngine::Camera_StereoscopicEye eye);

  /// @brief Method GetStereoNonJitteredProjectionMatrix_Injected, addr 0x6eea590, size 0x54, virtual false, abstract: false, final false
  static inline void GetStereoNonJitteredProjectionMatrix_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_StereoscopicEye eye, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// [FreeFunction("CameraScripting::GetStereoProjectionMatrix", HasExplicitThis = true)]
  /// @brief Method GetStereoProjectionMatrix, addr 0x6eea7cc, size 0xc0, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetStereoProjectionMatrix(::UnityEngine::Camera_StereoscopicEye eye);

  /// @brief Method GetStereoProjectionMatrix_Injected, addr 0x6eea88c, size 0x54, virtual false, abstract: false, final false
  static inline void GetStereoProjectionMatrix_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_StereoscopicEye eye, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// [FreeFunction("CameraScripting::GetStereoViewMatrix", HasExplicitThis = true)]
  /// @brief Method GetStereoViewMatrix, addr 0x6eea5e4, size 0xc0, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 GetStereoViewMatrix(::UnityEngine::Camera_StereoscopicEye eye);

  /// @brief Method GetStereoViewMatrix_Injected, addr 0x6eea6a4, size 0x54, virtual false, abstract: false, final false
  static inline void GetStereoViewMatrix_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_StereoscopicEye eye, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// [NativeName("HorizontalToVerticalFieldOfView_Safe")]
  /// @brief Method HorizontalToVerticalFieldOfView, addr 0x6ee982c, size 0x40, virtual false, abstract: false, final false
  static inline float_t HorizontalToVerticalFieldOfView(float_t horizontalFieldOfView, float_t aspectRatio);

  static inline ::UnityEngine::Camera* New_ctor();

  /// @brief Method OnlyUsedForTesting1, addr 0x6eecb24, size 0x4, virtual false, abstract: false, final false
  inline void OnlyUsedForTesting1();

  /// @brief Method OnlyUsedForTesting2, addr 0x6eecb28, size 0x4, virtual false, abstract: false, final false
  inline void OnlyUsedForTesting2();

  /// @brief Method RemoveAllCommandBuffers, addr 0x6eebe5c, size 0xc8, virtual false, abstract: false, final false
  inline void RemoveAllCommandBuffers();

  /// [NativeName("RemoveAllCommandBuffers")]
  /// @brief Method RemoveAllCommandBuffersImpl, addr 0x6eebcc4, size 0x80, virtual false, abstract: false, final false
  inline void RemoveAllCommandBuffersImpl();

  /// @brief Method RemoveAllCommandBuffersImpl_Injected, addr 0x6eebd44, size 0x3c, virtual false, abstract: false, final false
  static inline void RemoveAllCommandBuffersImpl_Injected(::System::IntPtr _unity_self);

  /// @brief Method RemoveCommandBuffer, addr 0x6eec658, size 0x1c8, virtual false, abstract: false, final false
  inline void RemoveCommandBuffer(::UnityEngine::Rendering::CameraEvent evt, ::UnityEngine::Rendering::CommandBuffer* buffer);

  /// [NativeName("RemoveCommandBuffer")]
  /// @brief Method RemoveCommandBufferImpl, addr 0x6eec194, size 0xd8, virtual false, abstract: false, final false
  inline void RemoveCommandBufferImpl(::UnityEngine::Rendering::CameraEvent evt, /* [NotNull] */ ::UnityEngine::Rendering::CommandBuffer* buffer);

  /// @brief Method RemoveCommandBufferImpl_Injected, addr 0x6eec26c, size 0x54, virtual false, abstract: false, final false
  static inline void RemoveCommandBufferImpl_Injected(::System::IntPtr _unity_self, ::UnityEngine::Rendering::CameraEvent evt, ::System::IntPtr buffer);

  /// @brief Method RemoveCommandBuffers, addr 0x6eebd80, size 0xdc, virtual false, abstract: false, final false
  inline void RemoveCommandBuffers(::UnityEngine::Rendering::CameraEvent evt);

  /// [NativeName("RemoveCommandBuffers")]
  /// @brief Method RemoveCommandBuffersImpl, addr 0x6eebbf0, size 0x90, virtual false, abstract: false, final false
  inline void RemoveCommandBuffersImpl(::UnityEngine::Rendering::CameraEvent evt);

  /// @brief Method RemoveCommandBuffersImpl_Injected, addr 0x6eebc80, size 0x44, virtual false, abstract: false, final false
  static inline void RemoveCommandBuffersImpl_Injected(::System::IntPtr _unity_self, ::UnityEngine::Rendering::CameraEvent evt);

  /// [FreeFunction("CameraScripting::Render", HasExplicitThis = true)]
  /// @brief Method Render, addr 0x6eeb324, size 0x80, virtual false, abstract: false, final false
  inline void Render();

  /// [FreeFunction("CameraScripting::RenderDontRestore", HasExplicitThis = true)]
  /// @brief Method RenderDontRestore, addr 0x6eeb5dc, size 0x80, virtual false, abstract: false, final false
  inline void RenderDontRestore();

  /// @brief Method RenderDontRestore_Injected, addr 0x6eeb65c, size 0x3c, virtual false, abstract: false, final false
  static inline void RenderDontRestore_Injected(::System::IntPtr _unity_self);

  /// @brief Method RenderToCubemap, addr 0x6eeaf88, size 0x8, virtual false, abstract: false, final false
  inline bool RenderToCubemap(::UnityEngine::Cubemap* cubemap);

  /// @brief Method RenderToCubemap, addr 0x6eeaf84, size 0x4, virtual false, abstract: false, final false
  inline bool RenderToCubemap(::UnityEngine::Cubemap* cubemap, int32_t faceMask);

  /// @brief Method RenderToCubemap, addr 0x6eeaf94, size 0x8, virtual false, abstract: false, final false
  inline bool RenderToCubemap(::UnityEngine::RenderTexture* cubemap);

  /// @brief Method RenderToCubemap, addr 0x6eeaf90, size 0x4, virtual false, abstract: false, final false
  inline bool RenderToCubemap(::UnityEngine::RenderTexture* cubemap, int32_t faceMask);

  /// @brief Method RenderToCubemap, addr 0x6eeb320, size 0x4, virtual false, abstract: false, final false
  inline bool RenderToCubemap(::UnityEngine::RenderTexture* cubemap, int32_t faceMask, ::UnityEngine::Camera_MonoOrStereoscopicEye stereoEye);

  /// [NativeName("RenderToCubemap")]
  /// @brief Method RenderToCubemapEyeImpl, addr 0x6eeb1ec, size 0xd8, virtual false, abstract: false, final false
  inline bool RenderToCubemapEyeImpl(::UnityEngine::RenderTexture* cubemap, int32_t faceMask, ::UnityEngine::Camera_MonoOrStereoscopicEye stereoEye);

  /// @brief Method RenderToCubemapEyeImpl_Injected, addr 0x6eeb2c4, size 0x5c, virtual false, abstract: false, final false
  static inline bool RenderToCubemapEyeImpl_Injected(::System::IntPtr _unity_self, ::System::IntPtr cubemap, int32_t faceMask, ::UnityEngine::Camera_MonoOrStereoscopicEye stereoEye);

  /// [FreeFunction("CameraScripting::RenderToCubemap", HasExplicitThis = true)]
  /// @brief Method RenderToCubemapImpl, addr 0x6eeae68, size 0xc8, virtual false, abstract: false, final false
  inline bool RenderToCubemapImpl(::UnityEngine::Texture* tex, /* [DefaultValue("63")] */ int32_t faceMask);

  /// @brief Method RenderToCubemapImpl_Injected, addr 0x6eeaf30, size 0x54, virtual false, abstract: false, final false
  static inline bool RenderToCubemapImpl_Injected(::System::IntPtr _unity_self, ::System::IntPtr tex, /* [DefaultValue("63")] */ int32_t faceMask);

  /// [FreeFunction("CameraScripting::RenderWithShader", HasExplicitThis = true)]
  /// @brief Method RenderWithShader, addr 0x6eeb3e0, size 0x1a8, virtual false, abstract: false, final false
  inline void RenderWithShader(::UnityEngine::Shader* shader, ::StringW replacementTag);

  /// @brief Method RenderWithShader_Injected, addr 0x6eeb588, size 0x54, virtual false, abstract: false, final false
  static inline void RenderWithShader_Injected(::System::IntPtr _unity_self, ::System::IntPtr shader, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> replacementTag);

  /// @brief Method Render_Injected, addr 0x6eeb3a4, size 0x3c, virtual false, abstract: false, final false
  static inline void Render_Injected(::System::IntPtr _unity_self);

  /// @brief Method Reset, addr 0x6ee2380, size 0x80, virtual false, abstract: false, final false
  inline void Reset();

  /// @brief Method ResetAspect, addr 0x6ee3670, size 0x80, virtual false, abstract: false, final false
  inline void ResetAspect();

  /// @brief Method ResetAspect_Injected, addr 0x6ee36f0, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetAspect_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetCullingMatrix, addr 0x6ee4cb4, size 0x80, virtual false, abstract: false, final false
  inline void ResetCullingMatrix();

  /// @brief Method ResetCullingMatrix_Injected, addr 0x6ee4d34, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetCullingMatrix_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetProjectionMatrix, addr 0x6ee8794, size 0x80, virtual false, abstract: false, final false
  inline void ResetProjectionMatrix();

  /// @brief Method ResetProjectionMatrix_Injected, addr 0x6ee8814, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetProjectionMatrix_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetReplacementShader, addr 0x6ee55d8, size 0x80, virtual false, abstract: false, final false
  inline void ResetReplacementShader();

  /// @brief Method ResetReplacementShader_Injected, addr 0x6ee5658, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetReplacementShader_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetStereoProjectionMatrices, addr 0x6eea9cc, size 0x80, virtual false, abstract: false, final false
  inline void ResetStereoProjectionMatrices();

  /// @brief Method ResetStereoProjectionMatrices_Injected, addr 0x6eeaa4c, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetStereoProjectionMatrices_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetStereoViewMatrices, addr 0x6eeab74, size 0x80, virtual false, abstract: false, final false
  inline void ResetStereoViewMatrices();

  /// @brief Method ResetStereoViewMatrices_Injected, addr 0x6eeabf4, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetStereoViewMatrices_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetTransparencySortSettings, addr 0x6ee3284, size 0x80, virtual false, abstract: false, final false
  inline void ResetTransparencySortSettings();

  /// @brief Method ResetTransparencySortSettings_Injected, addr 0x6ee3304, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetTransparencySortSettings_Injected(::System::IntPtr _unity_self);

  /// @brief Method ResetWorldToCameraMatrix, addr 0x6ee86d8, size 0x80, virtual false, abstract: false, final false
  inline void ResetWorldToCameraMatrix();

  /// @brief Method ResetWorldToCameraMatrix_Injected, addr 0x6ee8758, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetWorldToCameraMatrix_Injected(::System::IntPtr _unity_self);

  /// @brief Method Reset_Injected, addr 0x6ee2400, size 0x3c, virtual false, abstract: false, final false
  static inline void Reset_Injected(::System::IntPtr _unity_self);

  /// @brief Method ScreenPointToRay, addr 0x6ee9260, size 0xc4, virtual false, abstract: false, final false
  inline ::UnityEngine::Ray ScreenPointToRay(::UnityEngine::Vector2 pos, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method ScreenPointToRay, addr 0x6ee93b0, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::Ray ScreenPointToRay(::UnityEngine::Vector3 pos);

  /// @brief Method ScreenPointToRay, addr 0x6ee9380, size 0x30, virtual false, abstract: false, final false
  inline ::UnityEngine::Ray ScreenPointToRay(::UnityEngine::Vector3 pos, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method ScreenPointToRay_Injected, addr 0x6ee9324, size 0x5c, virtual false, abstract: false, final false
  static inline void ScreenPointToRay_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2 const> pos, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                               ::by_ref<::UnityEngine::Ray> ret);

  /// @brief Method ScreenToViewportPoint, addr 0x6ee8de8, size 0xac, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ScreenToViewportPoint(::UnityEngine::Vector3 position);

  /// @brief Method ScreenToViewportPoint_Injected, addr 0x6ee8e94, size 0x54, virtual false, abstract: false, final false
  static inline void ScreenToViewportPoint_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> position, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method ScreenToWorldPoint, addr 0x6ee8de0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ScreenToWorldPoint(::UnityEngine::Vector3 position);

  /// @brief Method ScreenToWorldPoint, addr 0x6ee8cb0, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ScreenToWorldPoint(::UnityEngine::Vector3 position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method ScreenToWorldPoint_Injected, addr 0x6ee8d6c, size 0x5c, virtual false, abstract: false, final false
  static inline void ScreenToWorldPoint_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                                 ::by_ref<::UnityEngine::Vector3> ret);

  /// [FreeFunction("CameraScripting::SetLayerCullDistances", HasExplicitThis = true)]
  /// @brief Method SetLayerCullDistances, addr 0x6ee477c, size 0x120, virtual false, abstract: false, final false
  inline void SetLayerCullDistances(/* [NotNull] */ ::ArrayW<float_t> d);

  /// @brief Method SetLayerCullDistances_Injected, addr 0x6ee489c, size 0x44, virtual false, abstract: false, final false
  static inline void SetLayerCullDistances_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> d);

  /// @brief Method SetReplacementShader, addr 0x6ee53dc, size 0x1a8, virtual false, abstract: false, final false
  inline void SetReplacementShader(::UnityEngine::Shader* shader, ::StringW replacementTag);

  /// @brief Method SetReplacementShader_Injected, addr 0x6ee5584, size 0x54, virtual false, abstract: false, final false
  static inline void SetReplacementShader_Injected(::System::IntPtr _unity_self, ::System::IntPtr shader, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> replacementTag);

  /// @brief Method SetStereoProjectionMatrix, addr 0x6eea8e0, size 0x98, virtual false, abstract: false, final false
  inline void SetStereoProjectionMatrix(::UnityEngine::Camera_StereoscopicEye eye, ::UnityEngine::Matrix4x4 matrix);

  /// @brief Method SetStereoProjectionMatrix_Injected, addr 0x6eea978, size 0x54, virtual false, abstract: false, final false
  static inline void SetStereoProjectionMatrix_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_StereoscopicEye eye, ::by_ref<::UnityEngine::Matrix4x4 const> matrix);

  /// @brief Method SetStereoViewMatrix, addr 0x6eeaa88, size 0x98, virtual false, abstract: false, final false
  inline void SetStereoViewMatrix(::UnityEngine::Camera_StereoscopicEye eye, ::UnityEngine::Matrix4x4 matrix);

  /// @brief Method SetStereoViewMatrix_Injected, addr 0x6eeab20, size 0x54, virtual false, abstract: false, final false
  static inline void SetStereoViewMatrix_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_StereoscopicEye eye, ::by_ref<::UnityEngine::Matrix4x4 const> matrix);

  /// @brief Method SetTargetBuffers, addr 0x6ee7d20, size 0x4, virtual false, abstract: false, final false
  inline void SetTargetBuffers(::ArrayW<::UnityEngine::RenderBuffer> colorBuffer, ::UnityEngine::RenderBuffer depthBuffer);

  /// @brief Method SetTargetBuffers, addr 0x6ee7bbc, size 0x4, virtual false, abstract: false, final false
  inline void SetTargetBuffers(::UnityEngine::RenderBuffer colorBuffer, ::UnityEngine::RenderBuffer depthBuffer);

  /// [FreeFunction("CameraScripting::SetTargetBuffers", HasExplicitThis = true)]
  /// @brief Method SetTargetBuffersImpl, addr 0x6ee7acc, size 0x9c, virtual false, abstract: false, final false
  inline void SetTargetBuffersImpl(::UnityEngine::RenderBuffer color, ::UnityEngine::RenderBuffer depth);

  /// @brief Method SetTargetBuffersImpl_Injected, addr 0x6ee7b68, size 0x54, virtual false, abstract: false, final false
  static inline void SetTargetBuffersImpl_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::RenderBuffer const> color, ::by_ref<::UnityEngine::RenderBuffer const> depth);

  /// [FreeFunction("CameraScripting::SetTargetBuffers", HasExplicitThis = true)]
  /// @brief Method SetTargetBuffersMRTImpl, addr 0x6ee7bc0, size 0x10c, virtual false, abstract: false, final false
  inline void SetTargetBuffersMRTImpl(::ArrayW<::UnityEngine::RenderBuffer> color, ::UnityEngine::RenderBuffer depth);

  /// @brief Method SetTargetBuffersMRTImpl_Injected, addr 0x6ee7ccc, size 0x54, virtual false, abstract: false, final false
  static inline void SetTargetBuffersMRTImpl_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> color, ::by_ref<::UnityEngine::RenderBuffer const> depth);

  /// [FreeFunction("CameraScripting::SetupCurrent")]
  /// @brief Method SetupCurrent, addr 0x6eeb974, size 0x80, virtual false, abstract: false, final false
  static inline void SetupCurrent(::UnityEngine::Camera* cur);

  /// @brief Method SetupCurrent_Injected, addr 0x6eeb9f4, size 0x3c, virtual false, abstract: false, final false
  static inline void SetupCurrent_Injected(::System::IntPtr cur);

  /// [FreeFunction("CameraScripting::SubmitBuiltInObjectIDRenderRequest", HasExplicitThis = true)]
  /// [NativeConditional("UNITY_EDITOR")]
  /// @brief Method SubmitBuiltInObjectIDRenderRequest, addr 0x6eeb76c, size 0xe0, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::Object>> SubmitBuiltInObjectIDRenderRequest(::UnityEngine::RenderTexture* target, int32_t mipLevel, ::UnityEngine::CubemapFace cubemapFace,
                                                                                      int32_t depthSlice);

  /// @brief Method SubmitBuiltInObjectIDRenderRequest_Injected, addr 0x6eeb84c, size 0x6c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityW<::UnityEngine::Object>> SubmitBuiltInObjectIDRenderRequest_Injected(::System::IntPtr _unity_self, ::System::IntPtr target, int32_t mipLevel,
                                                                                                      ::UnityEngine::CubemapFace cubemapFace, int32_t depthSlice);

  /// @brief Method SubmitRenderRequest, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename RequestData> inline void SubmitRenderRequest(RequestData renderRequest);

  /// [FreeFunction("CameraScripting::SubmitRenderRequests", HasExplicitThis = true)]
  /// @brief Method SubmitRenderRequestsInternal, addr 0x6eeb698, size 0x90, virtual false, abstract: false, final false
  inline void SubmitRenderRequestsInternal(::System::Object* requests);

  /// @brief Method SubmitRenderRequestsInternal_Injected, addr 0x6eeb728, size 0x44, virtual false, abstract: false, final false
  static inline void SubmitRenderRequestsInternal_Injected(::System::IntPtr _unity_self, ::System::Object* requests);

  /// @brief Method TryGetCullingParameters, addr 0x6eecb2c, size 0x10, virtual false, abstract: false, final false
  inline bool TryGetCullingParameters(::by_ref<::UnityEngine::Rendering::ScriptableCullingParameters> cullingParameters);

  /// @brief Method TryGetCullingParameters, addr 0x6eecbe4, size 0x8, virtual false, abstract: false, final false
  inline bool TryGetCullingParameters(bool stereoAware, ::by_ref<::UnityEngine::Rendering::ScriptableCullingParameters> cullingParameters);

  /// @brief Method VerticalToHorizontalFieldOfView, addr 0x6ee986c, size 0x40, virtual false, abstract: false, final false
  static inline float_t VerticalToHorizontalFieldOfView(float_t verticalFieldOfView, float_t aspectRatio);

  /// @brief Method ViewportPointToRay, addr 0x6ee90dc, size 0xc4, virtual false, abstract: false, final false
  inline ::UnityEngine::Ray ViewportPointToRay(::UnityEngine::Vector2 pos, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method ViewportPointToRay, addr 0x6ee922c, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::Ray ViewportPointToRay(::UnityEngine::Vector3 pos);

  /// @brief Method ViewportPointToRay, addr 0x6ee91fc, size 0x30, virtual false, abstract: false, final false
  inline ::UnityEngine::Ray ViewportPointToRay(::UnityEngine::Vector3 pos, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method ViewportPointToRay_Injected, addr 0x6ee91a0, size 0x5c, virtual false, abstract: false, final false
  static inline void ViewportPointToRay_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2 const> pos, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                                 ::by_ref<::UnityEngine::Ray> ret);

  /// @brief Method ViewportToScreenPoint, addr 0x6ee8ee8, size 0xac, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ViewportToScreenPoint(::UnityEngine::Vector3 position);

  /// @brief Method ViewportToScreenPoint_Injected, addr 0x6ee8f94, size 0x54, virtual false, abstract: false, final false
  static inline void ViewportToScreenPoint_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> position, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method ViewportToWorldPoint, addr 0x6ee8dd8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ViewportToWorldPoint(::UnityEngine::Vector3 position);

  /// @brief Method ViewportToWorldPoint, addr 0x6ee8b98, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ViewportToWorldPoint(::UnityEngine::Vector3 position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method ViewportToWorldPoint_Injected, addr 0x6ee8c54, size 0x5c, virtual false, abstract: false, final false
  static inline void ViewportToWorldPoint_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                                   ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method WorldToScreenPoint, addr 0x6ee8dc8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 WorldToScreenPoint(::UnityEngine::Vector3 position);

  /// @brief Method WorldToScreenPoint, addr 0x6ee8968, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 WorldToScreenPoint(::UnityEngine::Vector3 position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method WorldToScreenPoint_Injected, addr 0x6ee8a24, size 0x5c, virtual false, abstract: false, final false
  static inline void WorldToScreenPoint_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                                 ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method WorldToViewportPoint, addr 0x6ee8dd0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 WorldToViewportPoint(::UnityEngine::Vector3 position);

  /// @brief Method WorldToViewportPoint, addr 0x6ee8a80, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 WorldToViewportPoint(::UnityEngine::Vector3 position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye);

  /// @brief Method WorldToViewportPoint_Injected, addr 0x6ee8b3c, size 0x5c, virtual false, abstract: false, final false
  static inline void WorldToViewportPoint_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> position, ::UnityEngine::Camera_MonoOrStereoscopicEye eye,
                                                   ::by_ref<::UnityEngine::Vector3> ret);

  constexpr uint32_t const& __cordl_internal_get_m_NonSerializedVersion() const;

  constexpr uint32_t& __cordl_internal_get_m_NonSerializedVersion();

  constexpr void __cordl_internal_set_m_NonSerializedVersion(uint32_t value);

  /// @brief Method .ctor, addr 0x6ee1c68, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::Camera_CameraCallback* getStaticF_onPostRender();

  static inline ::UnityEngine::Camera_CameraCallback* getStaticF_onPreCull();

  static inline ::UnityEngine::Camera_CameraCallback* getStaticF_onPreRender();

  /// @brief Method get_PreviewCullingLayer, addr 0x6ee494c, size 0x8, virtual false, abstract: false, final false
  static inline int32_t get_PreviewCullingLayer();

  /// [NativeName("GetCurrentTargetTexture")]
  /// @brief Method get_activeTexture, addr 0x6ee77b0, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RenderTexture> get_activeTexture();

  /// @brief Method get_activeTexture_Injected, addr 0x6ee7900, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_activeTexture_Injected(::System::IntPtr _unity_self);

  /// [NativeName("CalculateRenderingPath")]
  /// @brief Method get_actualRenderingPath, addr 0x6ee22c4, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::RenderingPath get_actualRenderingPath();

  /// @brief Method get_actualRenderingPath_Injected, addr 0x6ee2344, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::RenderingPath get_actualRenderingPath_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_allCameras, addr 0x6eead38, size 0x7c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityW<::UnityEngine::Camera>> get_allCameras();

  /// @brief Method get_allCamerasCount, addr 0x6eead10, size 0x28, virtual false, abstract: false, final false
  static inline int32_t get_allCamerasCount();

  /// @brief Method get_allowDynamicResolution, addr 0x6ee275c, size 0x80, virtual false, abstract: false, final false
  inline bool get_allowDynamicResolution();

  /// @brief Method get_allowDynamicResolution_Injected, addr 0x6ee27dc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_allowDynamicResolution_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_allowHDR, addr 0x6ee243c, size 0x80, virtual false, abstract: false, final false
  inline bool get_allowHDR();

  /// @brief Method get_allowHDR_Injected, addr 0x6ee24bc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_allowHDR_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_allowMSAA, addr 0x6ee25cc, size 0x80, virtual false, abstract: false, final false
  inline bool get_allowMSAA();

  /// @brief Method get_allowMSAA_Injected, addr 0x6ee264c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_allowMSAA_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_anamorphism, addr 0x6ee65ac, size 0x80, virtual false, abstract: false, final false
  inline float_t get_anamorphism();

  /// @brief Method get_anamorphism_Injected, addr 0x6ee662c, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_anamorphism_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_aperture, addr 0x6ee5c08, size 0x80, virtual false, abstract: false, final false
  inline float_t get_aperture();

  /// @brief Method get_aperture_Injected, addr 0x6ee5c88, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_aperture_Injected(::System::IntPtr _unity_self);

  /// [NativeName("AreVRStereoViewMatricesWithinSingleCullTolerance")]
  /// @brief Method get_areVRStereoViewMatricesWithinSingleCullTolerance, addr 0x6eea0c8, size 0x80, virtual false, abstract: false, final false
  inline bool get_areVRStereoViewMatricesWithinSingleCullTolerance();

  /// @brief Method get_areVRStereoViewMatricesWithinSingleCullTolerance_Injected, addr 0x6eea148, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_areVRStereoViewMatricesWithinSingleCullTolerance_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_aspect, addr 0x6ee34d8, size 0x80, virtual false, abstract: false, final false
  inline float_t get_aspect();

  /// @brief Method get_aspect_Injected, addr 0x6ee3558, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_aspect_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_backgroundColor, addr 0x6ee4d70, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_backgroundColor();

  /// @brief Method get_backgroundColor_Injected, addr 0x6ee4e0c, size 0x44, virtual false, abstract: false, final false
  static inline void get_backgroundColor_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Color> ret);

  /// @brief Method get_barrelClipping, addr 0x6ee6414, size 0x80, virtual false, abstract: false, final false
  inline float_t get_barrelClipping();

  /// @brief Method get_barrelClipping_Injected, addr 0x6ee6494, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_barrelClipping_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_bladeCount, addr 0x6ee60d0, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_bladeCount();

  /// @brief Method get_bladeCount_Injected, addr 0x6ee6150, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_bladeCount_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_cameraToWorldMatrix, addr 0x6ee7de0, size 0xb8, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_cameraToWorldMatrix();

  /// @brief Method get_cameraToWorldMatrix_Injected, addr 0x6ee7e98, size 0x44, virtual false, abstract: false, final false
  static inline void get_cameraToWorldMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// @brief Method get_cameraType, addr 0x6ee3ee0, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::CameraType get_cameraType();

  /// @brief Method get_cameraType_Injected, addr 0x6ee3f60, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::CameraType get_cameraType_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_clearFlags, addr 0x6ee4f2c, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::CameraClearFlags get_clearFlags();

  /// @brief Method get_clearFlags_Injected, addr 0x6ee4fac, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::CameraClearFlags get_clearFlags_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_clearStencilAfterLightingPass, addr 0x6ee524c, size 0x80, virtual false, abstract: false, final false
  inline bool get_clearStencilAfterLightingPass();

  /// @brief Method get_clearStencilAfterLightingPass_Injected, addr 0x6ee52cc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_clearStencilAfterLightingPass_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_commandBufferCount, addr 0x6eebb34, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_commandBufferCount();

  /// @brief Method get_commandBufferCount_Injected, addr 0x6eebbb4, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_commandBufferCount_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_cullingMask, addr 0x6ee3810, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_cullingMask();

  /// @brief Method get_cullingMask_Injected, addr 0x6ee3890, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_cullingMask_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_cullingMatrix, addr 0x6ee4ae4, size 0xb8, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_cullingMatrix();

  /// @brief Method get_cullingMatrix_Injected, addr 0x6ee4b9c, size 0x44, virtual false, abstract: false, final false
  static inline void get_cullingMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// @brief Method get_current, addr 0x6ee99e8, size 0x4, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Camera> get_current();

  /// [FreeFunction("GetCurrentCameraPPtr")]
  /// @brief Method get_currentInternal, addr 0x6ee99ec, size 0x114, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Camera> get_currentInternal();

  /// @brief Method get_currentInternal_Injected, addr 0x6ee9b00, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_currentInternal_Injected();

  /// @brief Method get_curvature, addr 0x6ee6260, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_curvature();

  /// @brief Method get_curvature_Injected, addr 0x6ee62f8, size 0x44, virtual false, abstract: false, final false
  static inline void get_curvature_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2> ret);

  /// @brief Method get_depth, addr 0x6ee3340, size 0x80, virtual false, abstract: false, final false
  inline float_t get_depth();

  /// @brief Method get_depthTextureMode, addr 0x6ee50bc, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::DepthTextureMode get_depthTextureMode();

  /// @brief Method get_depthTextureMode_Injected, addr 0x6ee513c, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::DepthTextureMode get_depthTextureMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_depth_Injected, addr 0x6ee33c0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_depth_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_eventMask, addr 0x6ee39a0, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_eventMask();

  /// @brief Method get_eventMask_Injected, addr 0x6ee3a20, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_eventMask_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_farClipPlane, addr 0x6ee1e04, size 0x80, virtual false, abstract: false, final false
  inline float_t get_farClipPlane();

  /// @brief Method get_farClipPlane_Injected, addr 0x6ee1e84, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_farClipPlane_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_fieldOfView, addr 0x6ee1f9c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_fieldOfView();

  /// @brief Method get_fieldOfView_Injected, addr 0x6ee201c, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_fieldOfView_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_focalLength, addr 0x6ee5f38, size 0x80, virtual false, abstract: false, final false
  inline float_t get_focalLength();

  /// @brief Method get_focalLength_Injected, addr 0x6ee5fb8, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_focalLength_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_focusDistance, addr 0x6ee5da0, size 0x80, virtual false, abstract: false, final false
  inline float_t get_focusDistance();

  /// @brief Method get_focusDistance_Injected, addr 0x6ee5e20, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_focusDistance_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_forceIntoRenderTexture, addr 0x6ee28ec, size 0x80, virtual false, abstract: false, final false
  inline bool get_forceIntoRenderTexture();

  /// @brief Method get_forceIntoRenderTexture_Injected, addr 0x6ee296c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_forceIntoRenderTexture_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_gateFit, addr 0x6ee6aac, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::Camera_GateFitMode get_gateFit();

  /// @brief Method get_gateFit_Injected, addr 0x6ee6b2c, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Camera_GateFitMode get_gateFit_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("IsProcessingRenderRequest")]
  /// @brief Method get_isProcessingRenderRequest, addr 0x6eeb8b8, size 0x80, virtual false, abstract: false, final false
  inline bool get_isProcessingRenderRequest();

  /// @brief Method get_isProcessingRenderRequest_Injected, addr 0x6eeb938, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_isProcessingRenderRequest_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_iso, addr 0x6ee58e0, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_iso();

  /// @brief Method get_iso_Injected, addr 0x6ee5960, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_iso_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_layerCullDistances, addr 0x6ee48e0, size 0x4, virtual false, abstract: false, final false
  inline ::ArrayW<float_t> get_layerCullDistances();

  /// @brief Method get_layerCullSpherical, addr 0x6ee3b30, size 0x4, virtual false, abstract: false, final false
  inline bool get_layerCullSpherical();

  /// @brief Method get_layerCullSphericalInternal, addr 0x6ee3b34, size 0x80, virtual false, abstract: false, final false
  inline bool get_layerCullSphericalInternal();

  /// @brief Method get_layerCullSphericalInternal_Injected, addr 0x6ee3e60, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_layerCullSphericalInternal_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_lensShift, addr 0x6ee68f8, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_lensShift();

  /// @brief Method get_lensShift_Injected, addr 0x6ee6990, size 0x44, virtual false, abstract: false, final false
  static inline void get_lensShift_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2> ret);

  /// [FreeFunction("FindMainCamera")]
  /// @brief Method get_main, addr 0x6ee98ac, size 0x114, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Camera> get_main();

  /// @brief Method get_main_Injected, addr 0x6ee99c0, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_main_Injected();

  /// @brief Method get_nearClipPlane, addr 0x6ee1c6c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_nearClipPlane();

  /// @brief Method get_nearClipPlane_Injected, addr 0x6ee1cec, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_nearClipPlane_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_nonJitteredProjectionMatrix, addr 0x6ee827c, size 0xb8, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_nonJitteredProjectionMatrix();

  /// @brief Method get_nonJitteredProjectionMatrix_Injected, addr 0x6ee8334, size 0x44, virtual false, abstract: false, final false
  static inline void get_nonJitteredProjectionMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// @brief Method get_opaqueSortMode, addr 0x6ee2da4, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::OpaqueSortMode get_opaqueSortMode();

  /// @brief Method get_opaqueSortMode_Injected, addr 0x6ee2e24, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::OpaqueSortMode get_opaqueSortMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_orthographic, addr 0x6ee2c14, size 0x80, virtual false, abstract: false, final false
  inline bool get_orthographic();

  /// @brief Method get_orthographicSize, addr 0x6ee2a7c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_orthographicSize();

  /// @brief Method get_orthographicSize_Injected, addr 0x6ee2afc, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_orthographicSize_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_orthographic_Injected, addr 0x6ee2c94, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_orthographic_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_overrideSceneCullingMask, addr 0x6ee41fc, size 0x80, virtual false, abstract: false, final false
  inline uint64_t get_overrideSceneCullingMask();

  /// @brief Method get_overrideSceneCullingMask_Injected, addr 0x6ee427c, size 0x3c, virtual false, abstract: false, final false
  static inline uint64_t get_overrideSceneCullingMask_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction("CameraScripting::GetPixelHeight", HasExplicitThis = true)]
  /// @brief Method get_pixelHeight, addr 0x6ee72ec, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_pixelHeight();

  /// @brief Method get_pixelHeight_Injected, addr 0x6ee736c, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_pixelHeight_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_pixelRect, addr 0x6ee7074, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_pixelRect();

  /// @brief Method get_pixelRect_Injected, addr 0x6ee7110, size 0x44, virtual false, abstract: false, final false
  static inline void get_pixelRect_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Rect> ret);

  /// [FreeFunction("CameraScripting::GetPixelWidth", HasExplicitThis = true)]
  /// @brief Method get_pixelWidth, addr 0x6ee7230, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_pixelWidth();

  /// @brief Method get_pixelWidth_Injected, addr 0x6ee72b0, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_pixelWidth_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_previousViewProjectionMatrix, addr 0x6ee85dc, size 0xb8, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_previousViewProjectionMatrix();

  /// @brief Method get_previousViewProjectionMatrix_Injected, addr 0x6ee8694, size 0x44, virtual false, abstract: false, final false
  static inline void get_previousViewProjectionMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// @brief Method get_projectionMatrix, addr 0x6ee80ac, size 0xb8, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_projectionMatrix();

  /// @brief Method get_projectionMatrixMode, addr 0x6ee5694, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::Camera_ProjectionMatrixMode get_projectionMatrixMode();

  /// @brief Method get_projectionMatrixMode_Injected, addr 0x6ee5714, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Camera_ProjectionMatrixMode get_projectionMatrixMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_projectionMatrix_Injected, addr 0x6ee8164, size 0x44, virtual false, abstract: false, final false
  static inline void get_projectionMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4> ret);

  /// @brief Method get_rect, addr 0x6ee6eb8, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_rect();

  /// @brief Method get_rect_Injected, addr 0x6ee6f54, size 0x44, virtual false, abstract: false, final false
  static inline void get_rect_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Rect> ret);

  /// @brief Method get_renderCloudsInSceneView, addr 0x6eeb05c, size 0x80, virtual false, abstract: false, final false
  inline bool get_renderCloudsInSceneView();

  /// @brief Method get_renderCloudsInSceneView_Injected, addr 0x6eeb0dc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_renderCloudsInSceneView_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_renderingPath, addr 0x6ee2134, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::RenderingPath get_renderingPath();

  /// @brief Method get_renderingPath_Injected, addr 0x6ee21b4, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::RenderingPath get_renderingPath_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction("CameraScripting::GetScaledPixelHeight", HasExplicitThis = true)]
  /// @brief Method get_scaledPixelHeight, addr 0x6ee7464, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_scaledPixelHeight();

  /// @brief Method get_scaledPixelHeight_Injected, addr 0x6ee74e4, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_scaledPixelHeight_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction("CameraScripting::GetScaledPixelWidth", HasExplicitThis = true)]
  /// @brief Method get_scaledPixelWidth, addr 0x6ee73a8, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_scaledPixelWidth();

  /// @brief Method get_scaledPixelWidth_Injected, addr 0x6ee7428, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_scaledPixelWidth_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction("CameraScripting::GetScene", HasExplicitThis = true)]
  /// @brief Method get_scene, addr 0x6ee9b28, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::SceneManagement::Scene get_scene();

  /// @brief Method get_sceneCullingMask, addr 0x6ee438c, size 0x80, virtual false, abstract: false, final false
  inline uint64_t get_sceneCullingMask();

  /// @brief Method get_sceneCullingMask_Injected, addr 0x6ee440c, size 0x3c, virtual false, abstract: false, final false
  static inline uint64_t get_sceneCullingMask_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_sceneViewFilterMode, addr 0x6eeb058, size 0x4, virtual false, abstract: false, final false
  inline ::UnityEngine::Camera_SceneViewFilterMode get_sceneViewFilterMode();

  /// @brief Method get_scene_Injected, addr 0x6ee9bc0, size 0x44, virtual false, abstract: false, final false
  static inline void get_scene_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::SceneManagement::Scene> ret);

  /// @brief Method get_sensorSize, addr 0x6ee6744, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_sensorSize();

  /// @brief Method get_sensorSize_Injected, addr 0x6ee67dc, size 0x44, virtual false, abstract: false, final false
  static inline void get_sensorSize_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2> ret);

  /// @brief Method get_shutterSpeed, addr 0x6ee5a70, size 0x80, virtual false, abstract: false, final false
  inline float_t get_shutterSpeed();

  /// @brief Method get_shutterSpeed_Injected, addr 0x6ee5af0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_shutterSpeed_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_skyboxMaterial, addr 0x6ee4070, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Material> get_skyboxMaterial();

  /// @brief Method get_skyboxMaterial_Injected, addr 0x6ee41c0, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_skyboxMaterial_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction("CameraScripting::GetStereoActiveEye", HasExplicitThis = true)]
  /// @brief Method get_stereoActiveEye, addr 0x6eea414, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::Camera_MonoOrStereoscopicEye get_stereoActiveEye();

  /// @brief Method get_stereoActiveEye_Injected, addr 0x6eea494, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Camera_MonoOrStereoscopicEye get_stereoActiveEye_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_stereoConvergence, addr 0x6ee9f30, size 0x80, virtual false, abstract: false, final false
  inline float_t get_stereoConvergence();

  /// @brief Method get_stereoConvergence_Injected, addr 0x6ee9fb0, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_stereoConvergence_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("GetStereoEnabledForBuiltInOrSRP")]
  /// @brief Method get_stereoEnabled, addr 0x6ee9cdc, size 0x80, virtual false, abstract: false, final false
  inline bool get_stereoEnabled();

  /// @brief Method get_stereoEnabled_Injected, addr 0x6ee9d5c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_stereoEnabled_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_stereoSeparation, addr 0x6ee9d98, size 0x80, virtual false, abstract: false, final false
  inline float_t get_stereoSeparation();

  /// @brief Method get_stereoSeparation_Injected, addr 0x6ee9e18, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_stereoSeparation_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_stereoTargetEye, addr 0x6eea184, size 0x4, virtual false, abstract: false, final false
  inline ::UnityEngine::StereoTargetEyeMask get_stereoTargetEye();

  /// @brief Method get_stereoTargetEyeInternal, addr 0x6eea188, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::StereoTargetEyeMask get_stereoTargetEyeInternal();

  /// @brief Method get_stereoTargetEyeInternal_Injected, addr 0x6eea394, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::StereoTargetEyeMask get_stereoTargetEyeInternal_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_targetDisplay, addr 0x6ee793c, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_targetDisplay();

  /// @brief Method get_targetDisplay_Injected, addr 0x6ee79bc, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_targetDisplay_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_targetTexture, addr 0x6ee7520, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RenderTexture> get_targetTexture();

  /// @brief Method get_targetTexture_Injected, addr 0x6ee7670, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_targetTexture_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_transparencySortAxis, addr 0x6ee30c4, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_transparencySortAxis();

  /// @brief Method get_transparencySortAxis_Injected, addr 0x6ee3164, size 0x44, virtual false, abstract: false, final false
  static inline void get_transparencySortAxis_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_transparencySortMode, addr 0x6ee2f34, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::TransparencySortMode get_transparencySortMode();

  /// @brief Method get_transparencySortMode_Injected, addr 0x6ee2fb4, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::TransparencySortMode get_transparencySortMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_useInteractiveLightBakingData, addr 0x6ee4448, size 0x80, virtual false, abstract: false, final false
  inline bool get_useInteractiveLightBakingData();

  /// @brief Method get_useInteractiveLightBakingData_Injected, addr 0x6ee44c8, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_useInteractiveLightBakingData_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_useJitteredProjectionMatrixForTransparentRendering, addr 0x6ee844c, size 0x80, virtual false, abstract: false, final false
  inline bool get_useJitteredProjectionMatrixForTransparentRendering();

  /// @brief Method get_useJitteredProjectionMatrixForTransparentRendering_Injected, addr 0x6ee84cc, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_useJitteredProjectionMatrixForTransparentRendering_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_useOcclusionCulling, addr 0x6ee4954, size 0x80, virtual false, abstract: false, final false
  inline bool get_useOcclusionCulling();

  /// @brief Method get_useOcclusionCulling_Injected, addr 0x6ee49d4, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_useOcclusionCulling_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_usePhysicalProperties, addr 0x6ee5750, size 0x80, virtual false, abstract: false, final false
  inline bool get_usePhysicalProperties();

  /// @brief Method get_usePhysicalProperties_Injected, addr 0x6ee57d0, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_usePhysicalProperties_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_velocity, addr 0x6ee372c, size 0xa0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_velocity();

  /// @brief Method get_velocity_Injected, addr 0x6ee37cc, size 0x44, virtual false, abstract: false, final false
  static inline void get_velocity_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method get_worldToCameraMatrix, addr 0x6ee7edc, size 0xb8, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_worldToCameraMatrix();

  /// @brief Method get_worldToCameraMatrix_Injected, addr 0x6ee7f94, size 0x44, virtual false, abstract: false, final false
  static inline void get_worldToCameraMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4> ret);

  static inline void setStaticF_onPostRender(::UnityEngine::Camera_CameraCallback* value);

  static inline void setStaticF_onPreCull(::UnityEngine::Camera_CameraCallback* value);

  static inline void setStaticF_onPreRender(::UnityEngine::Camera_CameraCallback* value);

  /// @brief Method set_allowDynamicResolution, addr 0x6ee2818, size 0x90, virtual false, abstract: false, final false
  inline void set_allowDynamicResolution(bool value);

  /// @brief Method set_allowDynamicResolution_Injected, addr 0x6ee28a8, size 0x44, virtual false, abstract: false, final false
  static inline void set_allowDynamicResolution_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_allowHDR, addr 0x6ee24f8, size 0x90, virtual false, abstract: false, final false
  inline void set_allowHDR(bool value);

  /// @brief Method set_allowHDR_Injected, addr 0x6ee2588, size 0x44, virtual false, abstract: false, final false
  static inline void set_allowHDR_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_allowMSAA, addr 0x6ee2688, size 0x90, virtual false, abstract: false, final false
  inline void set_allowMSAA(bool value);

  /// @brief Method set_allowMSAA_Injected, addr 0x6ee2718, size 0x44, virtual false, abstract: false, final false
  static inline void set_allowMSAA_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_anamorphism, addr 0x6ee6668, size 0x90, virtual false, abstract: false, final false
  inline void set_anamorphism(float_t value);

  /// @brief Method set_anamorphism_Injected, addr 0x6ee66f8, size 0x4c, virtual false, abstract: false, final false
  static inline void set_anamorphism_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_aperture, addr 0x6ee5cc4, size 0x90, virtual false, abstract: false, final false
  inline void set_aperture(float_t value);

  /// @brief Method set_aperture_Injected, addr 0x6ee5d54, size 0x4c, virtual false, abstract: false, final false
  static inline void set_aperture_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_aspect, addr 0x6ee3594, size 0x90, virtual false, abstract: false, final false
  inline void set_aspect(float_t value);

  /// @brief Method set_aspect_Injected, addr 0x6ee3624, size 0x4c, virtual false, abstract: false, final false
  static inline void set_aspect_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_backgroundColor, addr 0x6ee4e50, size 0x98, virtual false, abstract: false, final false
  inline void set_backgroundColor(::UnityEngine::Color value);

  /// @brief Method set_backgroundColor_Injected, addr 0x6ee4ee8, size 0x44, virtual false, abstract: false, final false
  static inline void set_backgroundColor_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Color const> value);

  /// @brief Method set_barrelClipping, addr 0x6ee64d0, size 0x90, virtual false, abstract: false, final false
  inline void set_barrelClipping(float_t value);

  /// @brief Method set_barrelClipping_Injected, addr 0x6ee6560, size 0x4c, virtual false, abstract: false, final false
  static inline void set_barrelClipping_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_bladeCount, addr 0x6ee618c, size 0x90, virtual false, abstract: false, final false
  inline void set_bladeCount(int32_t value);

  /// @brief Method set_bladeCount_Injected, addr 0x6ee621c, size 0x44, virtual false, abstract: false, final false
  static inline void set_bladeCount_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_cameraType, addr 0x6ee3f9c, size 0x90, virtual false, abstract: false, final false
  inline void set_cameraType(::UnityEngine::CameraType value);

  /// @brief Method set_cameraType_Injected, addr 0x6ee402c, size 0x44, virtual false, abstract: false, final false
  static inline void set_cameraType_Injected(::System::IntPtr _unity_self, ::UnityEngine::CameraType value);

  /// @brief Method set_clearFlags, addr 0x6ee4fe8, size 0x90, virtual false, abstract: false, final false
  inline void set_clearFlags(::UnityEngine::CameraClearFlags value);

  /// @brief Method set_clearFlags_Injected, addr 0x6ee5078, size 0x44, virtual false, abstract: false, final false
  static inline void set_clearFlags_Injected(::System::IntPtr _unity_self, ::UnityEngine::CameraClearFlags value);

  /// @brief Method set_clearStencilAfterLightingPass, addr 0x6ee5308, size 0x90, virtual false, abstract: false, final false
  inline void set_clearStencilAfterLightingPass(bool value);

  /// @brief Method set_clearStencilAfterLightingPass_Injected, addr 0x6ee5398, size 0x44, virtual false, abstract: false, final false
  static inline void set_clearStencilAfterLightingPass_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_cullingMask, addr 0x6ee38cc, size 0x90, virtual false, abstract: false, final false
  inline void set_cullingMask(int32_t value);

  /// @brief Method set_cullingMask_Injected, addr 0x6ee395c, size 0x44, virtual false, abstract: false, final false
  static inline void set_cullingMask_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_cullingMatrix, addr 0x6ee4be0, size 0x90, virtual false, abstract: false, final false
  inline void set_cullingMatrix(::UnityEngine::Matrix4x4 value);

  /// @brief Method set_cullingMatrix_Injected, addr 0x6ee4c70, size 0x44, virtual false, abstract: false, final false
  static inline void set_cullingMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4 const> value);

  /// @brief Method set_curvature, addr 0x6ee633c, size 0x94, virtual false, abstract: false, final false
  inline void set_curvature(::UnityEngine::Vector2 value);

  /// @brief Method set_curvature_Injected, addr 0x6ee63d0, size 0x44, virtual false, abstract: false, final false
  static inline void set_curvature_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2 const> value);

  /// @brief Method set_depth, addr 0x6ee33fc, size 0x90, virtual false, abstract: false, final false
  inline void set_depth(float_t value);

  /// @brief Method set_depthTextureMode, addr 0x6ee5178, size 0x90, virtual false, abstract: false, final false
  inline void set_depthTextureMode(::UnityEngine::DepthTextureMode value);

  /// @brief Method set_depthTextureMode_Injected, addr 0x6ee5208, size 0x44, virtual false, abstract: false, final false
  static inline void set_depthTextureMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::DepthTextureMode value);

  /// @brief Method set_depth_Injected, addr 0x6ee348c, size 0x4c, virtual false, abstract: false, final false
  static inline void set_depth_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_eventMask, addr 0x6ee3a5c, size 0x90, virtual false, abstract: false, final false
  inline void set_eventMask(int32_t value);

  /// @brief Method set_eventMask_Injected, addr 0x6ee3aec, size 0x44, virtual false, abstract: false, final false
  static inline void set_eventMask_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_farClipPlane, addr 0x6ee1ec0, size 0x90, virtual false, abstract: false, final false
  inline void set_farClipPlane(float_t value);

  /// @brief Method set_farClipPlane_Injected, addr 0x6ee1f50, size 0x4c, virtual false, abstract: false, final false
  static inline void set_farClipPlane_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_fieldOfView, addr 0x6ee2058, size 0x90, virtual false, abstract: false, final false
  inline void set_fieldOfView(float_t value);

  /// @brief Method set_fieldOfView_Injected, addr 0x6ee20e8, size 0x4c, virtual false, abstract: false, final false
  static inline void set_fieldOfView_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_focalLength, addr 0x6ee5ff4, size 0x90, virtual false, abstract: false, final false
  inline void set_focalLength(float_t value);

  /// @brief Method set_focalLength_Injected, addr 0x6ee6084, size 0x4c, virtual false, abstract: false, final false
  static inline void set_focalLength_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_focusDistance, addr 0x6ee5e5c, size 0x90, virtual false, abstract: false, final false
  inline void set_focusDistance(float_t value);

  /// @brief Method set_focusDistance_Injected, addr 0x6ee5eec, size 0x4c, virtual false, abstract: false, final false
  static inline void set_focusDistance_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_forceIntoRenderTexture, addr 0x6ee29a8, size 0x90, virtual false, abstract: false, final false
  inline void set_forceIntoRenderTexture(bool value);

  /// @brief Method set_forceIntoRenderTexture_Injected, addr 0x6ee2a38, size 0x44, virtual false, abstract: false, final false
  static inline void set_forceIntoRenderTexture_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_gateFit, addr 0x6ee6b68, size 0x90, virtual false, abstract: false, final false
  inline void set_gateFit(::UnityEngine::Camera_GateFitMode value);

  /// @brief Method set_gateFit_Injected, addr 0x6ee6bf8, size 0x44, virtual false, abstract: false, final false
  static inline void set_gateFit_Injected(::System::IntPtr _unity_self, ::UnityEngine::Camera_GateFitMode value);

  /// @brief Method set_iso, addr 0x6ee599c, size 0x90, virtual false, abstract: false, final false
  inline void set_iso(int32_t value);

  /// @brief Method set_iso_Injected, addr 0x6ee5a2c, size 0x44, virtual false, abstract: false, final false
  static inline void set_iso_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_layerCullDistances, addr 0x6ee48e4, size 0x68, virtual false, abstract: false, final false
  inline void set_layerCullDistances(::ArrayW<float_t> value);

  /// @brief Method set_layerCullSpherical, addr 0x6ee3bb4, size 0xfc, virtual false, abstract: false, final false
  inline void set_layerCullSpherical(bool value);

  /// @brief Method set_layerCullSphericalInternal, addr 0x6ee3dd0, size 0x90, virtual false, abstract: false, final false
  inline void set_layerCullSphericalInternal(bool value);

  /// @brief Method set_layerCullSphericalInternal_Injected, addr 0x6ee3e9c, size 0x44, virtual false, abstract: false, final false
  static inline void set_layerCullSphericalInternal_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_lensShift, addr 0x6ee69d4, size 0x94, virtual false, abstract: false, final false
  inline void set_lensShift(::UnityEngine::Vector2 value);

  /// @brief Method set_lensShift_Injected, addr 0x6ee6a68, size 0x44, virtual false, abstract: false, final false
  static inline void set_lensShift_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2 const> value);

  /// @brief Method set_nearClipPlane, addr 0x6ee1d28, size 0x90, virtual false, abstract: false, final false
  inline void set_nearClipPlane(float_t value);

  /// @brief Method set_nearClipPlane_Injected, addr 0x6ee1db8, size 0x4c, virtual false, abstract: false, final false
  static inline void set_nearClipPlane_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_nonJitteredProjectionMatrix, addr 0x6ee8378, size 0x90, virtual false, abstract: false, final false
  inline void set_nonJitteredProjectionMatrix(::UnityEngine::Matrix4x4 value);

  /// @brief Method set_nonJitteredProjectionMatrix_Injected, addr 0x6ee8408, size 0x44, virtual false, abstract: false, final false
  static inline void set_nonJitteredProjectionMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4 const> value);

  /// @brief Method set_opaqueSortMode, addr 0x6ee2e60, size 0x90, virtual false, abstract: false, final false
  inline void set_opaqueSortMode(::UnityEngine::Rendering::OpaqueSortMode value);

  /// @brief Method set_opaqueSortMode_Injected, addr 0x6ee2ef0, size 0x44, virtual false, abstract: false, final false
  static inline void set_opaqueSortMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::Rendering::OpaqueSortMode value);

  /// @brief Method set_orthographic, addr 0x6ee2cd0, size 0x90, virtual false, abstract: false, final false
  inline void set_orthographic(bool value);

  /// @brief Method set_orthographicSize, addr 0x6ee2b38, size 0x90, virtual false, abstract: false, final false
  inline void set_orthographicSize(float_t value);

  /// @brief Method set_orthographicSize_Injected, addr 0x6ee2bc8, size 0x4c, virtual false, abstract: false, final false
  static inline void set_orthographicSize_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_orthographic_Injected, addr 0x6ee2d60, size 0x44, virtual false, abstract: false, final false
  static inline void set_orthographic_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_overrideSceneCullingMask, addr 0x6ee42b8, size 0x90, virtual false, abstract: false, final false
  inline void set_overrideSceneCullingMask(uint64_t value);

  /// @brief Method set_overrideSceneCullingMask_Injected, addr 0x6ee4348, size 0x44, virtual false, abstract: false, final false
  static inline void set_overrideSceneCullingMask_Injected(::System::IntPtr _unity_self, uint64_t value);

  /// @brief Method set_pixelRect, addr 0x6ee7154, size 0x98, virtual false, abstract: false, final false
  inline void set_pixelRect(::UnityEngine::Rect value);

  /// @brief Method set_pixelRect_Injected, addr 0x6ee71ec, size 0x44, virtual false, abstract: false, final false
  static inline void set_pixelRect_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Rect const> value);

  /// @brief Method set_projectionMatrix, addr 0x6ee81a8, size 0x90, virtual false, abstract: false, final false
  inline void set_projectionMatrix(::UnityEngine::Matrix4x4 value);

  /// @brief Method set_projectionMatrix_Injected, addr 0x6ee8238, size 0x44, virtual false, abstract: false, final false
  static inline void set_projectionMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4 const> value);

  /// @brief Method set_rect, addr 0x6ee6f98, size 0x98, virtual false, abstract: false, final false
  inline void set_rect(::UnityEngine::Rect value);

  /// @brief Method set_rect_Injected, addr 0x6ee7030, size 0x44, virtual false, abstract: false, final false
  static inline void set_rect_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Rect const> value);

  /// @brief Method set_renderCloudsInSceneView, addr 0x6eeb118, size 0x90, virtual false, abstract: false, final false
  inline void set_renderCloudsInSceneView(bool value);

  /// @brief Method set_renderCloudsInSceneView_Injected, addr 0x6eeb1a8, size 0x44, virtual false, abstract: false, final false
  static inline void set_renderCloudsInSceneView_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_renderingPath, addr 0x6ee21f0, size 0x90, virtual false, abstract: false, final false
  inline void set_renderingPath(::UnityEngine::RenderingPath value);

  /// @brief Method set_renderingPath_Injected, addr 0x6ee2280, size 0x44, virtual false, abstract: false, final false
  static inline void set_renderingPath_Injected(::System::IntPtr _unity_self, ::UnityEngine::RenderingPath value);

  /// [FreeFunction("CameraScripting::SetScene", HasExplicitThis = true)]
  /// @brief Method set_scene, addr 0x6ee9c04, size 0x94, virtual false, abstract: false, final false
  inline void set_scene(::UnityEngine::SceneManagement::Scene value);

  /// @brief Method set_scene_Injected, addr 0x6ee9c98, size 0x44, virtual false, abstract: false, final false
  static inline void set_scene_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::SceneManagement::Scene const> value);

  /// @brief Method set_sensorSize, addr 0x6ee6820, size 0x94, virtual false, abstract: false, final false
  inline void set_sensorSize(::UnityEngine::Vector2 value);

  /// @brief Method set_sensorSize_Injected, addr 0x6ee68b4, size 0x44, virtual false, abstract: false, final false
  static inline void set_sensorSize_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2 const> value);

  /// @brief Method set_shutterSpeed, addr 0x6ee5b2c, size 0x90, virtual false, abstract: false, final false
  inline void set_shutterSpeed(float_t value);

  /// @brief Method set_shutterSpeed_Injected, addr 0x6ee5bbc, size 0x4c, virtual false, abstract: false, final false
  static inline void set_shutterSpeed_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_stereoConvergence, addr 0x6ee9fec, size 0x90, virtual false, abstract: false, final false
  inline void set_stereoConvergence(float_t value);

  /// @brief Method set_stereoConvergence_Injected, addr 0x6eea07c, size 0x4c, virtual false, abstract: false, final false
  static inline void set_stereoConvergence_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_stereoSeparation, addr 0x6ee9e54, size 0x90, virtual false, abstract: false, final false
  inline void set_stereoSeparation(float_t value);

  /// @brief Method set_stereoSeparation_Injected, addr 0x6ee9ee4, size 0x4c, virtual false, abstract: false, final false
  static inline void set_stereoSeparation_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_stereoTargetEye, addr 0x6eea208, size 0xfc, virtual false, abstract: false, final false
  inline void set_stereoTargetEye(::UnityEngine::StereoTargetEyeMask value);

  /// @brief Method set_stereoTargetEyeInternal, addr 0x6eea304, size 0x90, virtual false, abstract: false, final false
  inline void set_stereoTargetEyeInternal(::UnityEngine::StereoTargetEyeMask value);

  /// @brief Method set_stereoTargetEyeInternal_Injected, addr 0x6eea3d0, size 0x44, virtual false, abstract: false, final false
  static inline void set_stereoTargetEyeInternal_Injected(::System::IntPtr _unity_self, ::UnityEngine::StereoTargetEyeMask value);

  /// @brief Method set_targetDisplay, addr 0x6ee79f8, size 0x90, virtual false, abstract: false, final false
  inline void set_targetDisplay(int32_t value);

  /// @brief Method set_targetDisplay_Injected, addr 0x6ee7a88, size 0x44, virtual false, abstract: false, final false
  static inline void set_targetDisplay_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_targetTexture, addr 0x6ee76ac, size 0xc0, virtual false, abstract: false, final false
  inline void set_targetTexture(::UnityEngine::RenderTexture* value);

  /// @brief Method set_targetTexture_Injected, addr 0x6ee776c, size 0x44, virtual false, abstract: false, final false
  static inline void set_targetTexture_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_transparencySortAxis, addr 0x6ee31a8, size 0x98, virtual false, abstract: false, final false
  inline void set_transparencySortAxis(::UnityEngine::Vector3 value);

  /// @brief Method set_transparencySortAxis_Injected, addr 0x6ee3240, size 0x44, virtual false, abstract: false, final false
  static inline void set_transparencySortAxis_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector3 const> value);

  /// @brief Method set_transparencySortMode, addr 0x6ee2ff0, size 0x90, virtual false, abstract: false, final false
  inline void set_transparencySortMode(::UnityEngine::TransparencySortMode value);

  /// @brief Method set_transparencySortMode_Injected, addr 0x6ee3080, size 0x44, virtual false, abstract: false, final false
  static inline void set_transparencySortMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::TransparencySortMode value);

  /// @brief Method set_useInteractiveLightBakingData, addr 0x6ee4504, size 0x90, virtual false, abstract: false, final false
  inline void set_useInteractiveLightBakingData(bool value);

  /// @brief Method set_useInteractiveLightBakingData_Injected, addr 0x6ee4594, size 0x44, virtual false, abstract: false, final false
  static inline void set_useInteractiveLightBakingData_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_useJitteredProjectionMatrixForTransparentRendering, addr 0x6ee8508, size 0x90, virtual false, abstract: false, final false
  inline void set_useJitteredProjectionMatrixForTransparentRendering(bool value);

  /// @brief Method set_useJitteredProjectionMatrixForTransparentRendering_Injected, addr 0x6ee8598, size 0x44, virtual false, abstract: false, final false
  static inline void set_useJitteredProjectionMatrixForTransparentRendering_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_useOcclusionCulling, addr 0x6ee4a10, size 0x90, virtual false, abstract: false, final false
  inline void set_useOcclusionCulling(bool value);

  /// @brief Method set_useOcclusionCulling_Injected, addr 0x6ee4aa0, size 0x44, virtual false, abstract: false, final false
  static inline void set_useOcclusionCulling_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_usePhysicalProperties, addr 0x6ee580c, size 0x90, virtual false, abstract: false, final false
  inline void set_usePhysicalProperties(bool value);

  /// @brief Method set_usePhysicalProperties_Injected, addr 0x6ee589c, size 0x44, virtual false, abstract: false, final false
  static inline void set_usePhysicalProperties_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_worldToCameraMatrix, addr 0x6ee7fd8, size 0x90, virtual false, abstract: false, final false
  inline void set_worldToCameraMatrix(::UnityEngine::Matrix4x4 value);

  /// @brief Method set_worldToCameraMatrix_Injected, addr 0x6ee8068, size 0x44, virtual false, abstract: false, final false
  static inline void set_worldToCameraMatrix_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Matrix4x4 const> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Camera();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Camera", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Camera(Camera&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Camera", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Camera(Camera const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9667 };

  /// @brief Field kMaxAperture offset 0xffffffff size 0x4
  static constexpr float_t kMaxAperture{ static_cast<float_t>(32.0f) };

  /// @brief Field kMaxBladeCount offset 0xffffffff size 0x4
  static constexpr int32_t kMaxBladeCount{ static_cast<int32_t>(0xb) };

  /// @brief Field kMinAperture offset 0xffffffff size 0x4
  static constexpr float_t kMinAperture{ static_cast<float_t>(0.7f) };

  /// @brief Field kMinBladeCount offset 0xffffffff size 0x4
  static constexpr int32_t kMinBladeCount{ static_cast<int32_t>(0x3) };

  /// @brief Field m_NonSerializedVersion, offset: 0x18, size: 0x4, def value: None
  uint32_t ___m_NonSerializedVersion;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Camera, ___m_NonSerializedVersion) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Camera) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
