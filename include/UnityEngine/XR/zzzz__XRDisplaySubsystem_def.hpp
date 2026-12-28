#pragma once
// IWYU pragma private; include "UnityEngine/XR/XRDisplaySubsystem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Rendering/zzzz__RenderTargetIdentifier_def.hpp"
#include "UnityEngine/zzzz__ColorGamut_def.hpp"
#include "UnityEngine/zzzz__Matrix4x4_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include "UnityEngine/zzzz__RenderTextureDescriptor_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(XRDisplaySubsystem)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class Mesh;
}
namespace UnityEngine {
class RenderTexture;
}
// Forward declare root types
namespace UnityEngine::XR {
struct XRDisplaySubsystem_LateLatchNode;
}
namespace UnityEngine::XR {
struct XRDisplaySubsystem_TextureLayout;
}
namespace UnityEngine::XR {
class XRDisplaySubsystem_BindingsMarshaller;
}
namespace UnityEngine::XR {
struct XRDisplaySubsystem_XRBlitParams;
}
namespace UnityEngine::XR {
struct XRDisplaySubsystem_XRMirrorViewBlitDesc;
}
namespace UnityEngine::XR {
struct XRDisplaySubsystem_XRRenderParameter;
}
namespace UnityEngine::XR {
struct XRDisplaySubsystem_XRRenderPass;
}
// Write type traits
MARK_VAL_T(::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode);
MARK_VAL_T(::UnityEngine::XR::XRDisplaySubsystem_TextureLayout);
MARK_REF_T(::UnityEngine::XR::XRDisplaySubsystem_BindingsMarshaller*);
MARK_VAL_T(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams);
MARK_VAL_T(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc);
MARK_VAL_T(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter);
MARK_VAL_T(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode, "UnityEngine.XR", "XRDisplaySubsystem/LateLatchNode");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_TextureLayout, "UnityEngine.XR", "XRDisplaySubsystem/TextureLayout");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_BindingsMarshaller*, "UnityEngine.XR", "XRDisplaySubsystem/BindingsMarshaller");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, "UnityEngine.XR", "XRDisplaySubsystem/XRBlitParams");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc, "UnityEngine.XR", "XRDisplaySubsystem/XRMirrorViewBlitDesc");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, "UnityEngine.XR", "XRDisplaySubsystem/XRRenderParameter");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, "UnityEngine.XR", "XRDisplaySubsystem/XRRenderPass");
// Dependencies
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.XRDisplaySubsystem/LateLatchNode
struct CORDL_TYPE XRDisplaySubsystem_LateLatchNode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __XRDisplaySubsystem_LateLatchNode_Unwrapped
  enum struct __XRDisplaySubsystem_LateLatchNode_Unwrapped : int32_t {
    __E_Head = static_cast<int32_t>(0x0),
    __E_LeftHand = static_cast<int32_t>(0x1),
    __E_RightHand = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __XRDisplaySubsystem_LateLatchNode_Unwrapped() const noexcept {
    return static_cast<__XRDisplaySubsystem_LateLatchNode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_LateLatchNode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XRDisplaySubsystem_LateLatchNode(int32_t value__) noexcept;

  /// @brief Field Head value: I32(0)
  static ::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode const Head;

  /// @brief Field LeftHand value: I32(1)
  static ::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode const LeftHand;

  /// @brief Field RightHand value: I32(2)
  static ::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode const RightHand;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22394 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_LateLatchNode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// [Flags]
// Dependencies
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.XRDisplaySubsystem/TextureLayout
struct CORDL_TYPE XRDisplaySubsystem_TextureLayout {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __XRDisplaySubsystem_TextureLayout_Unwrapped
  enum struct __XRDisplaySubsystem_TextureLayout_Unwrapped : int32_t {
    __E_Texture2DArray = static_cast<int32_t>(0x1),
    __E_SingleTexture2D = static_cast<int32_t>(0x2),
    __E_SeparateTexture2Ds = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __XRDisplaySubsystem_TextureLayout_Unwrapped() const noexcept {
    return static_cast<__XRDisplaySubsystem_TextureLayout_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_TextureLayout();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XRDisplaySubsystem_TextureLayout(int32_t value__) noexcept;

  /// @brief Field SeparateTexture2Ds value: I32(4)
  static ::UnityEngine::XR::XRDisplaySubsystem_TextureLayout const SeparateTexture2Ds;

  /// @brief Field SingleTexture2D value: I32(2)
  static ::UnityEngine::XR::XRDisplaySubsystem_TextureLayout const SingleTexture2D;

  /// @brief Field Texture2DArray value: I32(1)
  static ::UnityEngine::XR::XRDisplaySubsystem_TextureLayout const Texture2DArray;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22395 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_TextureLayout, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_TextureLayout) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// [NativeHeader("Modules/XR/Subsystems/Display/XRDisplaySubsystem.bindings.h")]
// Dependencies UnityEngine.Matrix4x4, UnityEngine.Rect
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.XRDisplaySubsystem/XRRenderParameter
struct CORDL_TYPE XRDisplaySubsystem_XRRenderParameter {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_XRRenderParameter();

  // Ctor Parameters [CppParam { name: "view", ty: "::UnityEngine::Matrix4x4", modifiers: "", def_value: None, comment: None }, CppParam { name: "projection", ty: "::UnityEngine::Matrix4x4",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "viewport", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "occlusionMesh", ty:
  // "::UnityW<::UnityEngine::Mesh>", modifiers: "", def_value: None, comment: None }, CppParam { name: "visibleMesh", ty: "::UnityW<::UnityEngine::Mesh>", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "textureArraySlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "previousView", ty: "::UnityEngine::Matrix4x4", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "isPreviousViewValid", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr XRDisplaySubsystem_XRRenderParameter(::UnityEngine::Matrix4x4 view, ::UnityEngine::Matrix4x4 projection, ::UnityEngine::Rect viewport, ::UnityW<::UnityEngine::Mesh> occlusionMesh,
                                                 ::UnityW<::UnityEngine::Mesh> visibleMesh, int32_t textureArraySlice, ::UnityEngine::Matrix4x4 previousView, bool isPreviousViewValid) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22396 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xe8 };

  /// @brief Field view, offset: 0x0, size: 0x40, def value: None
  ::UnityEngine::Matrix4x4 view;

  /// @brief Field projection, offset: 0x40, size: 0x40, def value: None
  ::UnityEngine::Matrix4x4 projection;

  /// @brief Field viewport, offset: 0x80, size: 0x10, def value: None
  ::UnityEngine::Rect viewport;

  /// @brief Field occlusionMesh, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> occlusionMesh;

  /// @brief Field visibleMesh, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> visibleMesh;

  /// @brief Field textureArraySlice, offset: 0xa0, size: 0x4, def value: None
  int32_t textureArraySlice;

  /// @brief Field previousView, offset: 0xa4, size: 0x40, def value: None
  ::UnityEngine::Matrix4x4 previousView;

  /// @brief Field isPreviousViewValid, offset: 0xe4, size: 0x1, def value: None
  bool isPreviousViewValid;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, view) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, projection) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, viewport) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, occlusionMesh) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, visibleMesh) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, textureArraySlice) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, previousView) == 0xa4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter, isPreviousViewValid) == 0xe4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter) == 0xe8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// [NativeHeader("Modules/XR/Subsystems/Display/XRDisplaySubsystem.bindings.h")]
// [NativeHeader("Runtime/Graphics/CommandBuffer/RenderingCommandBuffer.h")]
// [NativeHeader("Runtime/Graphics/RenderTextureDesc.h")]
// Dependencies System.IntPtr, UnityEngine.RenderTextureDescriptor, UnityEngine.Rendering.RenderTargetIdentifier
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.XRDisplaySubsystem/XRRenderPass
struct CORDL_TYPE XRDisplaySubsystem_XRRenderPass {
public:
  // Declarations
  /// [NativeMethod(Name = "XRRenderPassScriptApi::GetRenderParameter", IsFreeFunction = true, HasExplicitThis = true, ThrowsException = true)]
  /// [NativeConditional("ENABLE_XR")]
  /// @brief Method GetRenderParameter, addr 0x72fae90, size 0xa8, virtual false, abstract: false, final false
  inline void GetRenderParameter(::UnityEngine::Camera* camera, int32_t renderParameterIndex, ::by_ref<::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter> renderParameter);

  /// [NativeMethod(Name = "XRRenderPassScriptApi::GetRenderParameterCount", IsFreeFunction = true, HasExplicitThis = true)]
  /// [NativeConditional("ENABLE_XR")]
  /// @brief Method GetRenderParameterCount, addr 0x72faf94, size 0x3c, virtual false, abstract: false, final false
  inline int32_t GetRenderParameterCount();

  /// @brief Method GetRenderParameter_Injected, addr 0x72faf38, size 0x5c, virtual false, abstract: false, final false
  static inline void GetRenderParameter_Injected(::by_ref<::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass> _unity_self, ::System::IntPtr camera, int32_t renderParameterIndex,
                                                 ::by_ref<::UnityEngine::XR::XRDisplaySubsystem_XRRenderParameter> renderParameter);

  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_XRRenderPass();

  // Ctor Parameters [CppParam { name: "displaySubsystemInstance", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "renderPassIndex", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "renderTarget", ty: "::UnityEngine::Rendering::RenderTargetIdentifier", modifiers: "", def_value: None, comment: None }, CppParam
  // { name: "renderTargetDesc", ty: "::UnityEngine::RenderTextureDescriptor", modifiers: "", def_value: None, comment: None }, CppParam { name: "renderTargetScaledWidth", ty: "int32_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "renderTargetScaledHeight", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "hasMotionVectorPass", ty:
  // "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "motionVectorRenderTarget", ty: "::UnityEngine::Rendering::RenderTargetIdentifier", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "motionVectorRenderTargetDesc", ty: "::UnityEngine::RenderTextureDescriptor", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "shouldFillOutDepth", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "spaceWarpRightHandedNDC", ty: "bool", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "cullingPassIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "foveatedRenderingInfo", ty: "::System::IntPtr", modifiers: "", def_value:
  // None, comment: None }]
  constexpr XRDisplaySubsystem_XRRenderPass(::System::IntPtr displaySubsystemInstance, int32_t renderPassIndex, ::UnityEngine::Rendering::RenderTargetIdentifier renderTarget,
                                            ::UnityEngine::RenderTextureDescriptor renderTargetDesc, int32_t renderTargetScaledWidth, int32_t renderTargetScaledHeight, bool hasMotionVectorPass,
                                            ::UnityEngine::Rendering::RenderTargetIdentifier motionVectorRenderTarget, ::UnityEngine::RenderTextureDescriptor motionVectorRenderTargetDesc,
                                            bool shouldFillOutDepth, bool spaceWarpRightHandedNDC, int32_t cullingPassIndex, ::System::IntPtr foveatedRenderingInfo) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22397 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xe8 };

  /// @brief Field displaySubsystemInstance, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr displaySubsystemInstance;

  /// @brief Field renderPassIndex, offset: 0x8, size: 0x4, def value: None
  int32_t renderPassIndex;

  /// @brief Field renderTarget, offset: 0x10, size: 0x28, def value: None
  ::UnityEngine::Rendering::RenderTargetIdentifier renderTarget;

  /// @brief Field renderTargetDesc, offset: 0x38, size: 0x34, def value: None
  ::UnityEngine::RenderTextureDescriptor renderTargetDesc;

  /// @brief Field renderTargetScaledWidth, offset: 0x6c, size: 0x4, def value: None
  int32_t renderTargetScaledWidth;

  /// @brief Field renderTargetScaledHeight, offset: 0x70, size: 0x4, def value: None
  int32_t renderTargetScaledHeight;

  /// @brief Field hasMotionVectorPass, offset: 0x74, size: 0x1, def value: None
  bool hasMotionVectorPass;

  /// @brief Field motionVectorRenderTarget, offset: 0x78, size: 0x28, def value: None
  ::UnityEngine::Rendering::RenderTargetIdentifier motionVectorRenderTarget;

  /// @brief Field motionVectorRenderTargetDesc, offset: 0xa0, size: 0x34, def value: None
  ::UnityEngine::RenderTextureDescriptor motionVectorRenderTargetDesc;

  /// @brief Field shouldFillOutDepth, offset: 0xd4, size: 0x1, def value: None
  bool shouldFillOutDepth;

  /// @brief Field spaceWarpRightHandedNDC, offset: 0xd5, size: 0x1, def value: None
  bool spaceWarpRightHandedNDC;

  /// @brief Field cullingPassIndex, offset: 0xd8, size: 0x4, def value: None
  int32_t cullingPassIndex;

  /// @brief Field foveatedRenderingInfo, offset: 0xe0, size: 0x8, def value: None
  ::System::IntPtr foveatedRenderingInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, displaySubsystemInstance) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, renderPassIndex) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, renderTarget) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, renderTargetDesc) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, renderTargetScaledWidth) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, renderTargetScaledHeight) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, hasMotionVectorPass) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, motionVectorRenderTarget) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, motionVectorRenderTargetDesc) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, shouldFillOutDepth) == 0xd4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, spaceWarpRightHandedNDC) == 0xd5, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, cullingPassIndex) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass, foveatedRenderingInfo) == 0xe0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_XRRenderPass) == 0xe8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// [NativeHeader("Runtime/Graphics/RenderTexture.h")]
// [NativeHeader("Modules/XR/Subsystems/Display/XRDisplaySubsystem.bindings.h")]
// Dependencies System.IntPtr, UnityEngine.ColorGamut, UnityEngine.Rect
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.XRDisplaySubsystem/XRBlitParams
struct CORDL_TYPE XRDisplaySubsystem_XRBlitParams {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_XRBlitParams();

  // Ctor Parameters [CppParam { name: "srcTex", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "srcTexArraySlice", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "srcRect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "destRect", ty:
  // "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "foveatedRenderingInfo", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam
  // { name: "srcHdrEncoded", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "srcHdrColorGamut", ty: "::UnityEngine::ColorGamut", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "srcHdrMaxLuminance", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XRDisplaySubsystem_XRBlitParams(::UnityW<::UnityEngine::RenderTexture> srcTex, int32_t srcTexArraySlice, ::UnityEngine::Rect srcRect, ::UnityEngine::Rect destRect,
                                            ::System::IntPtr foveatedRenderingInfo, bool srcHdrEncoded, ::UnityEngine::ColorGamut srcHdrColorGamut, int32_t srcHdrMaxLuminance) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22398 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field srcTex, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> srcTex;

  /// @brief Field srcTexArraySlice, offset: 0x8, size: 0x4, def value: None
  int32_t srcTexArraySlice;

  /// @brief Field srcRect, offset: 0xc, size: 0x10, def value: None
  ::UnityEngine::Rect srcRect;

  /// @brief Field destRect, offset: 0x1c, size: 0x10, def value: None
  ::UnityEngine::Rect destRect;

  /// @brief Field foveatedRenderingInfo, offset: 0x30, size: 0x8, def value: None
  ::System::IntPtr foveatedRenderingInfo;

  /// @brief Field srcHdrEncoded, offset: 0x38, size: 0x1, def value: None
  bool srcHdrEncoded;

  /// @brief Field srcHdrColorGamut, offset: 0x3c, size: 0x4, def value: None
  ::UnityEngine::ColorGamut srcHdrColorGamut;

  /// @brief Field srcHdrMaxLuminance, offset: 0x40, size: 0x4, def value: None
  int32_t srcHdrMaxLuminance;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, srcTex) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, srcTexArraySlice) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, srcRect) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, destRect) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, foveatedRenderingInfo) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, srcHdrEncoded) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, srcHdrColorGamut) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams, srcHdrMaxLuminance) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// [NativeHeader("Modules/XR/Subsystems/Display/XRDisplaySubsystem.bindings.h")]
// Dependencies System.IntPtr
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.XRDisplaySubsystem/XRMirrorViewBlitDesc
struct CORDL_TYPE XRDisplaySubsystem_XRMirrorViewBlitDesc {
public:
  // Declarations
  /// [NativeMethod(Name = "XRMirrorViewBlitDescScriptApi::GetBlitParameter", IsFreeFunction = true, HasExplicitThis = true)]
  /// [NativeConditional("ENABLE_XR")]
  /// @brief Method GetBlitParameter, addr 0x72fafd0, size 0x54, virtual false, abstract: false, final false
  inline void GetBlitParameter(int32_t blitParameterIndex, ::by_ref<::UnityEngine::XR::XRDisplaySubsystem_XRBlitParams> blitParameter);

  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_XRMirrorViewBlitDesc();

  // Ctor Parameters [CppParam { name: "displaySubsystemInstance", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "nativeBlitAvailable", ty: "bool",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "nativeBlitInvalidStates", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "blitParamsCount", ty:
  // "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XRDisplaySubsystem_XRMirrorViewBlitDesc(::System::IntPtr displaySubsystemInstance, bool nativeBlitAvailable, bool nativeBlitInvalidStates, int32_t blitParamsCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22399 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field displaySubsystemInstance, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr displaySubsystemInstance;

  /// @brief Field nativeBlitAvailable, offset: 0x8, size: 0x1, def value: None
  bool nativeBlitAvailable;

  /// @brief Field nativeBlitInvalidStates, offset: 0x9, size: 0x1, def value: None
  bool nativeBlitInvalidStates;

  /// @brief Field blitParamsCount, offset: 0xc, size: 0x4, def value: None
  int32_t blitParamsCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc, displaySubsystemInstance) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc, nativeBlitAvailable) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc, nativeBlitInvalidStates) == 0x9, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc, blitParamsCount) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_XRMirrorViewBlitDesc) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// Dependencies System.Object
namespace UnityEngine::XR {
// Is value type: false
// CS Name: UnityEngine.XR.XRDisplaySubsystem/BindingsMarshaller
class CORDL_TYPE XRDisplaySubsystem_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToNative, addr 0x72fb024, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(Il2CppObject* xrDisplaySubsystem);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystem_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRDisplaySubsystem_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRDisplaySubsystem_BindingsMarshaller(XRDisplaySubsystem_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRDisplaySubsystem_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRDisplaySubsystem_BindingsMarshaller(XRDisplaySubsystem_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22400 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystem_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
