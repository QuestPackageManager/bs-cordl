#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/XRDepthMotionPass.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__RendererListHandle_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureHandle_def.hpp"
#include "UnityEngine/Rendering/Universal/zzzz__ScriptableRenderPass_def.hpp"
#include "UnityEngine/Rendering/zzzz__ShaderTagId_def.hpp"
#include "UnityEngine/zzzz__Matrix4x4_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XRDepthMotionPass)
namespace UnityEngine::Rendering::RenderGraphModule {
struct RasterGraphContext;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraph;
}
namespace UnityEngine::Rendering::Universal {
struct RenderPassEvent;
}
namespace UnityEngine::Rendering::Universal {
class UniversalCameraData;
}
namespace UnityEngine::Rendering::Universal {
class XRDepthMotionPass_PassData;
}
namespace UnityEngine::Rendering::Universal {
class XRDepthMotionPass___c__DisplayClass22_0;
}
namespace UnityEngine::Rendering {
class ContextContainer;
}
namespace UnityEngine::Rendering {
struct CullingResults;
}
namespace UnityEngine::Rendering {
struct DrawingSettings;
}
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class Shader;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class XRDepthMotionPass;
}
namespace UnityEngine::Rendering::Universal {
class XRDepthMotionPass_PassData;
}
namespace UnityEngine::Rendering::Universal {
class XRDepthMotionPass___c__DisplayClass22_0;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::XRDepthMotionPass*);
MARK_REF_T(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData*);
MARK_REF_T(::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::XRDepthMotionPass*, "UnityEngine.Rendering.Universal", "XRDepthMotionPass");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData*, "UnityEngine.Rendering.Universal", "XRDepthMotionPass/PassData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0*, "UnityEngine.Rendering.Universal", "XRDepthMotionPass/<>c__DisplayClass22_0");
// Dependencies System.Object, UnityEngine.Matrix4x4, UnityEngine.Rendering.RenderGraphModule.RendererListHandle
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.XRDepthMotionPass/PassData
class CORDL_TYPE XRDepthMotionPass_PassData : public ::System::Object {
public:
  // Declarations
  /// @brief Field objMotionRendererList, offset 0x10, size 0xc
  __declspec(property(get = __cordl_internal_get_objMotionRendererList,
                      put = __cordl_internal_set_objMotionRendererList)) ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle objMotionRendererList;

  /// @brief Field previousViewProjectionStereo, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_previousViewProjectionStereo, put = __cordl_internal_set_previousViewProjectionStereo)) ::ArrayW<::UnityEngine::Matrix4x4>
      previousViewProjectionStereo;

  /// @brief Field viewProjectionStereo, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_viewProjectionStereo, put = __cordl_internal_set_viewProjectionStereo)) ::ArrayW<::UnityEngine::Matrix4x4> viewProjectionStereo;

  /// @brief Field xrMotionVector, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_xrMotionVector, put = __cordl_internal_set_xrMotionVector)) ::UnityW<::UnityEngine::Material> xrMotionVector;

  static inline ::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData* New_ctor();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle const& __cordl_internal_get_objMotionRendererList() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle& __cordl_internal_get_objMotionRendererList();

  constexpr ::ArrayW<::UnityEngine::Matrix4x4> const& __cordl_internal_get_previousViewProjectionStereo() const;

  constexpr ::ArrayW<::UnityEngine::Matrix4x4>& __cordl_internal_get_previousViewProjectionStereo();

  constexpr ::ArrayW<::UnityEngine::Matrix4x4> const& __cordl_internal_get_viewProjectionStereo() const;

  constexpr ::ArrayW<::UnityEngine::Matrix4x4>& __cordl_internal_get_viewProjectionStereo();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_xrMotionVector() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_xrMotionVector();

  constexpr void __cordl_internal_set_objMotionRendererList(::UnityEngine::Rendering::RenderGraphModule::RendererListHandle value);

  constexpr void __cordl_internal_set_previousViewProjectionStereo(::ArrayW<::UnityEngine::Matrix4x4> value);

  constexpr void __cordl_internal_set_viewProjectionStereo(::ArrayW<::UnityEngine::Matrix4x4> value);

  constexpr void __cordl_internal_set_xrMotionVector(::UnityW<::UnityEngine::Material> value);

  /// @brief Method .ctor, addr 0x6d056a8, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDepthMotionPass_PassData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRDepthMotionPass_PassData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRDepthMotionPass_PassData(XRDepthMotionPass_PassData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRDepthMotionPass_PassData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRDepthMotionPass_PassData(XRDepthMotionPass_PassData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13130 };

  /// @brief Field objMotionRendererList, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle ___objMotionRendererList;

  /// @brief Field previousViewProjectionStereo, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Matrix4x4> ___previousViewProjectionStereo;

  /// @brief Field viewProjectionStereo, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Matrix4x4> ___viewProjectionStereo;

  /// @brief Field xrMotionVector, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___xrMotionVector;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData, ___objMotionRendererList) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData, ___previousViewProjectionStereo) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData, ___viewProjectionStereo) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData, ___xrMotionVector) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.XRDepthMotionPass/<>c__DisplayClass22_0
class CORDL_TYPE XRDepthMotionPass___c__DisplayClass22_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityEngine::Rendering::Universal::XRDepthMotionPass* __4__this;

  /// @brief Field passData, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_passData, put = __cordl_internal_set_passData)) ::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData* passData;

  static inline ::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0* New_ctor();

  /// @brief Method <Render>b__0, addr 0x6d05710, size 0x1b0, virtual false, abstract: false, final false
  inline void _Render_b__0(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData* data, ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext context);

  constexpr ::UnityEngine::Rendering::Universal::XRDepthMotionPass* const& __cordl_internal_get___4__this() const;

  constexpr ::UnityEngine::Rendering::Universal::XRDepthMotionPass*& __cordl_internal_get___4__this();

  constexpr ::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData* const& __cordl_internal_get_passData() const;

  constexpr ::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData*& __cordl_internal_get_passData();

  constexpr void __cordl_internal_set___4__this(::UnityEngine::Rendering::Universal::XRDepthMotionPass* value);

  constexpr void __cordl_internal_set_passData(::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData* value);

  /// @brief Method .ctor, addr 0x6d05190, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDepthMotionPass___c__DisplayClass22_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRDepthMotionPass___c__DisplayClass22_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRDepthMotionPass___c__DisplayClass22_0(XRDepthMotionPass___c__DisplayClass22_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRDepthMotionPass___c__DisplayClass22_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRDepthMotionPass___c__DisplayClass22_0(XRDepthMotionPass___c__DisplayClass22_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13131 };

  /// @brief Field <>4__this, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Rendering::Universal::XRDepthMotionPass* _____4__this;

  /// @brief Field passData, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData* ___passData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0, _____4__this) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0, ___passData) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
// Dependencies UnityEngine.Matrix4x4, UnityEngine.Rendering.RenderGraphModule.TextureHandle, UnityEngine.Rendering.ShaderTagId, UnityEngine.Rendering.Universal.ScriptableRenderPass
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.XRDepthMotionPass
class CORDL_TYPE XRDepthMotionPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass {
public:
  // Declarations
  using PassData = ::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData;

  using __c__DisplayClass22_0 = ::UnityEngine::Rendering::Universal::XRDepthMotionPass___c__DisplayClass22_0;

  /// @brief Field k_MotionOnlyShaderTagId, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_k_MotionOnlyShaderTagId, put = setStaticF_k_MotionOnlyShaderTagId)) ::UnityEngine::Rendering::ShaderTagId k_MotionOnlyShaderTagId;

  /// @brief Field k_SpaceWarpNDCModifier, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_k_SpaceWarpNDCModifier, put = setStaticF_k_SpaceWarpNDCModifier)) int32_t k_SpaceWarpNDCModifier;

  /// @brief Field m_LastFrameIndex, offset 0xb8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_LastFrameIndex, put = __cordl_internal_set_m_LastFrameIndex)) int32_t m_LastFrameIndex;

  /// @brief Field m_PreviousStagingMatrixArray, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PreviousStagingMatrixArray, put = __cordl_internal_set_m_PreviousStagingMatrixArray)) ::ArrayW<::UnityEngine::Matrix4x4>
      m_PreviousStagingMatrixArray;

  /// @brief Field m_PreviousViewProjection, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PreviousViewProjection, put = __cordl_internal_set_m_PreviousViewProjection)) ::ArrayW<::UnityEngine::Matrix4x4> m_PreviousViewProjection;

  /// @brief Field m_StagingMatrixArray, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_m_StagingMatrixArray, put = __cordl_internal_set_m_StagingMatrixArray)) ::ArrayW<::UnityEngine::Matrix4x4> m_StagingMatrixArray;

  /// @brief Field m_ViewProjection, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ViewProjection, put = __cordl_internal_set_m_ViewProjection)) ::ArrayW<::UnityEngine::Matrix4x4> m_ViewProjection;

  /// @brief Field m_XRMotionVectorColor, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_m_XRMotionVectorColor, put = __cordl_internal_set_m_XRMotionVectorColor)) ::UnityEngine::Rendering::RTHandle* m_XRMotionVectorColor;

  /// @brief Field m_XRMotionVectorDepth, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_m_XRMotionVectorDepth, put = __cordl_internal_set_m_XRMotionVectorDepth)) ::UnityEngine::Rendering::RTHandle* m_XRMotionVectorDepth;

  /// @brief Field m_XRMotionVectorMaterial, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_XRMotionVectorMaterial, put = __cordl_internal_set_m_XRMotionVectorMaterial)) ::UnityW<::UnityEngine::Material> m_XRMotionVectorMaterial;

  /// @brief Field m_XRSpaceWarpRightHandedNDC, offset 0x90, size 0x1
  __declspec(property(get = __cordl_internal_get_m_XRSpaceWarpRightHandedNDC, put = __cordl_internal_set_m_XRSpaceWarpRightHandedNDC)) bool m_XRSpaceWarpRightHandedNDC;

  /// @brief Field xrMotionVectorColor, offset 0x68, size 0x10
  __declspec(property(get = __cordl_internal_get_xrMotionVectorColor, put = __cordl_internal_set_xrMotionVectorColor)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle xrMotionVectorColor;

  /// @brief Field xrMotionVectorDepth, offset 0x80, size 0x10
  __declspec(property(get = __cordl_internal_get_xrMotionVectorDepth, put = __cordl_internal_set_xrMotionVectorDepth)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle xrMotionVectorDepth;

  /// @brief Method Dispose, addr 0x6d05584, size 0x80, virtual false, abstract: false, final false
  inline void Dispose();

  /// @brief Method GetObjectMotionDrawingSettings, addr 0x6d04010, size 0x178, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::DrawingSettings GetObjectMotionDrawingSettings(::UnityEngine::Camera* camera);

  /// @brief Method ImportXRMotionColorAndDepth, addr 0x6d04754, size 0x2c0, virtual false, abstract: false, final false
  inline void ImportXRMotionColorAndDepth(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, ::UnityEngine::Rendering::Universal::UniversalCameraData* cameraData);

  /// @brief Method InitObjectMotionRendererLists, addr 0x6d04188, size 0x1f4, virtual false, abstract: false, final false
  inline void InitObjectMotionRendererLists(::by_ref<::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData*> passData, ::by_ref<::UnityEngine::Rendering::CullingResults> cullResults,
                                            ::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, ::UnityEngine::Camera* camera);

  /// @brief Method InitPassData, addr 0x6d04678, size 0xdc, virtual false, abstract: false, final false
  inline void InitPassData(::by_ref<::UnityEngine::Rendering::Universal::XRDepthMotionPass_PassData*> passData, ::UnityEngine::Rendering::Universal::UniversalCameraData* cameraData);

  static inline ::UnityEngine::Rendering::Universal::XRDepthMotionPass* New_ctor(::UnityEngine::Rendering::Universal::RenderPassEvent evt, ::UnityEngine::Shader* xrMotionVector);

  /// @brief Method Render, addr 0x6d04a14, size 0x77c, virtual false, abstract: false, final false
  inline void Render(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, ::UnityEngine::Rendering::ContextContainer* frameData);

  /// @brief Method ResetMotionData, addr 0x6d03f20, size 0xf0, virtual false, abstract: false, final false
  inline void ResetMotionData();

  /// @brief Method Update, addr 0x6d05194, size 0x3f0, virtual false, abstract: false, final false
  inline void Update(::by_ref<::UnityEngine::Rendering::Universal::UniversalCameraData*> cameraData);

  constexpr int32_t const& __cordl_internal_get_m_LastFrameIndex() const;

  constexpr int32_t& __cordl_internal_get_m_LastFrameIndex();

  constexpr ::ArrayW<::UnityEngine::Matrix4x4> const& __cordl_internal_get_m_PreviousStagingMatrixArray() const;

  constexpr ::ArrayW<::UnityEngine::Matrix4x4>& __cordl_internal_get_m_PreviousStagingMatrixArray();

  constexpr ::ArrayW<::UnityEngine::Matrix4x4> const& __cordl_internal_get_m_PreviousViewProjection() const;

  constexpr ::ArrayW<::UnityEngine::Matrix4x4>& __cordl_internal_get_m_PreviousViewProjection();

  constexpr ::ArrayW<::UnityEngine::Matrix4x4> const& __cordl_internal_get_m_StagingMatrixArray() const;

  constexpr ::ArrayW<::UnityEngine::Matrix4x4>& __cordl_internal_get_m_StagingMatrixArray();

  constexpr ::ArrayW<::UnityEngine::Matrix4x4> const& __cordl_internal_get_m_ViewProjection() const;

  constexpr ::ArrayW<::UnityEngine::Matrix4x4>& __cordl_internal_get_m_ViewProjection();

  constexpr ::UnityEngine::Rendering::RTHandle* const& __cordl_internal_get_m_XRMotionVectorColor() const;

  constexpr ::UnityEngine::Rendering::RTHandle*& __cordl_internal_get_m_XRMotionVectorColor();

  constexpr ::UnityEngine::Rendering::RTHandle* const& __cordl_internal_get_m_XRMotionVectorDepth() const;

  constexpr ::UnityEngine::Rendering::RTHandle*& __cordl_internal_get_m_XRMotionVectorDepth();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_m_XRMotionVectorMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_m_XRMotionVectorMaterial();

  constexpr bool const& __cordl_internal_get_m_XRSpaceWarpRightHandedNDC() const;

  constexpr bool& __cordl_internal_get_m_XRSpaceWarpRightHandedNDC();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_xrMotionVectorColor() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_xrMotionVectorColor();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_xrMotionVectorDepth() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_xrMotionVectorDepth();

  constexpr void __cordl_internal_set_m_LastFrameIndex(int32_t value);

  constexpr void __cordl_internal_set_m_PreviousStagingMatrixArray(::ArrayW<::UnityEngine::Matrix4x4> value);

  constexpr void __cordl_internal_set_m_PreviousViewProjection(::ArrayW<::UnityEngine::Matrix4x4> value);

  constexpr void __cordl_internal_set_m_StagingMatrixArray(::ArrayW<::UnityEngine::Matrix4x4> value);

  constexpr void __cordl_internal_set_m_ViewProjection(::ArrayW<::UnityEngine::Matrix4x4> value);

  constexpr void __cordl_internal_set_m_XRMotionVectorColor(::UnityEngine::Rendering::RTHandle* value);

  constexpr void __cordl_internal_set_m_XRMotionVectorDepth(::UnityEngine::Rendering::RTHandle* value);

  constexpr void __cordl_internal_set_m_XRMotionVectorMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_m_XRSpaceWarpRightHandedNDC(bool value);

  constexpr void __cordl_internal_set_xrMotionVectorColor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_xrMotionVectorDepth(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  /// @brief Method .ctor, addr 0x6d03d00, size 0x220, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent evt, ::UnityEngine::Shader* xrMotionVector);

  static inline ::UnityEngine::Rendering::ShaderTagId getStaticF_k_MotionOnlyShaderTagId();

  static inline int32_t getStaticF_k_SpaceWarpNDCModifier();

  static inline void setStaticF_k_MotionOnlyShaderTagId(::UnityEngine::Rendering::ShaderTagId value);

  static inline void setStaticF_k_SpaceWarpNDCModifier(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDepthMotionPass();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRDepthMotionPass", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRDepthMotionPass(XRDepthMotionPass&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRDepthMotionPass", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRDepthMotionPass(XRDepthMotionPass const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13132 };

  /// @brief Field k_MotionOnlyShaderTagIdName offset 0xffffffff size 0x8
  static constexpr ::ConstString k_MotionOnlyShaderTagIdName{ u"XRMotionVectors" };

  /// @brief Field k_XRViewCount offset 0xffffffff size 0x4
  static constexpr int32_t k_XRViewCount{ static_cast<int32_t>(0x4) };

  /// @brief Field k_XRViewCountPerPass offset 0xffffffff size 0x4
  static constexpr int32_t k_XRViewCountPerPass{ static_cast<int32_t>(0x2) };

  /// @brief Field m_XRMotionVectorColor, offset: 0x60, size: 0x8, def value: None
  ::UnityEngine::Rendering::RTHandle* ___m_XRMotionVectorColor;

  /// @brief Field xrMotionVectorColor, offset: 0x68, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___xrMotionVectorColor;

  /// @brief Field m_XRMotionVectorDepth, offset: 0x78, size: 0x8, def value: None
  ::UnityEngine::Rendering::RTHandle* ___m_XRMotionVectorDepth;

  /// @brief Field xrMotionVectorDepth, offset: 0x80, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___xrMotionVectorDepth;

  /// @brief Field m_XRSpaceWarpRightHandedNDC, offset: 0x90, size: 0x1, def value: None
  bool ___m_XRSpaceWarpRightHandedNDC;

  /// @brief Field m_StagingMatrixArray, offset: 0x98, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Matrix4x4> ___m_StagingMatrixArray;

  /// @brief Field m_PreviousStagingMatrixArray, offset: 0xa0, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Matrix4x4> ___m_PreviousStagingMatrixArray;

  /// @brief Field m_ViewProjection, offset: 0xa8, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Matrix4x4> ___m_ViewProjection;

  /// @brief Field m_PreviousViewProjection, offset: 0xb0, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Matrix4x4> ___m_PreviousViewProjection;

  /// @brief Field m_LastFrameIndex, offset: 0xb8, size: 0x4, def value: None
  int32_t ___m_LastFrameIndex;

  /// @brief Field m_XRMotionVectorMaterial, offset: 0xc0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___m_XRMotionVectorMaterial;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_XRMotionVectorColor) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___xrMotionVectorColor) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_XRMotionVectorDepth) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___xrMotionVectorDepth) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_XRSpaceWarpRightHandedNDC) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_StagingMatrixArray) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_PreviousStagingMatrixArray) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_ViewProjection) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_PreviousViewProjection) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_LastFrameIndex) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::XRDepthMotionPass, ___m_XRMotionVectorMaterial) == 0xc0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::XRDepthMotionPass) == 0xc8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
