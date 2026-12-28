#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/Internal/DrawObjectsPass.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__RendererListHandle_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureHandle_def.hpp"
#include "UnityEngine/Rendering/Universal/zzzz__ScriptableRenderPass_def.hpp"
#include "UnityEngine/Rendering/zzzz__FilteringSettings_def.hpp"
#include "UnityEngine/Rendering/zzzz__RenderStateBlock_def.hpp"
#include "UnityEngine/Rendering/zzzz__RendererList_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DrawObjectsPass)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::Rendering::RenderGraphModule {
template <typename PassData, typename ContextType> class BaseRenderFunc_2;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RasterGraphContext;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraph;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureHandle;
}
namespace UnityEngine::Rendering::Universal::Internal {
class DrawObjectsPass_PassData;
}
namespace UnityEngine::Rendering::Universal::Internal {
class DrawObjectsPass___c;
}
namespace UnityEngine::Rendering::Universal {
class DebugRendererLists;
}
namespace UnityEngine::Rendering::Universal {
struct RenderPassEvent;
}
namespace UnityEngine::Rendering::Universal {
struct RenderingData;
}
namespace UnityEngine::Rendering::Universal {
struct URPProfileId;
}
namespace UnityEngine::Rendering::Universal {
class UniversalCameraData;
}
namespace UnityEngine::Rendering::Universal {
class UniversalLightData;
}
namespace UnityEngine::Rendering::Universal {
class UniversalRenderingData;
}
namespace UnityEngine::Rendering {
class CommandBuffer;
}
namespace UnityEngine::Rendering {
class ContextContainer;
}
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine::Rendering {
class RasterCommandBuffer;
}
namespace UnityEngine::Rendering {
struct RenderQueueRange;
}
namespace UnityEngine::Rendering {
struct RendererList;
}
namespace UnityEngine::Rendering {
struct ScriptableRenderContext;
}
namespace UnityEngine::Rendering {
struct ShaderTagId;
}
namespace UnityEngine::Rendering {
struct StencilState;
}
namespace UnityEngine {
struct LayerMask;
}
namespace UnityEngine {
struct RenderTextureDescriptor;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal::Internal {
class DrawObjectsPass;
}
namespace UnityEngine::Rendering::Universal::Internal {
class DrawObjectsPass_PassData;
}
namespace UnityEngine::Rendering::Universal::Internal {
class DrawObjectsPass___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass*);
MARK_REF_T(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*);
MARK_REF_T(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass*, "UnityEngine.Rendering.Universal.Internal", "DrawObjectsPass");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*, "UnityEngine.Rendering.Universal.Internal", "DrawObjectsPass/PassData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c*, "UnityEngine.Rendering.Universal.Internal", "DrawObjectsPass/<>c");
// Dependencies System.Object, UnityEngine.Rendering.RenderGraphModule.RendererListHandle, UnityEngine.Rendering.RenderGraphModule.TextureHandle, UnityEngine.Rendering.RendererList
namespace UnityEngine::Rendering::Universal::Internal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.Internal.DrawObjectsPass/PassData
class CORDL_TYPE DrawObjectsPass_PassData : public ::System::Object {
public:
  // Declarations
  /// @brief Field albedoHdl, offset 0x10, size 0x10
  __declspec(property(get = __cordl_internal_get_albedoHdl, put = __cordl_internal_set_albedoHdl)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle albedoHdl;

  /// @brief Field batchLayerMask, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get_batchLayerMask, put = __cordl_internal_set_batchLayerMask)) uint32_t batchLayerMask;

  /// @brief Field cameraData, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_cameraData, put = __cordl_internal_set_cameraData)) ::UnityEngine::Rendering::Universal::UniversalCameraData* cameraData;

  /// @brief Field debugRendererLists, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_debugRendererLists, put = __cordl_internal_set_debugRendererLists)) ::UnityEngine::Rendering::Universal::DebugRendererLists* debugRendererLists;

  /// @brief Field depthHdl, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get_depthHdl, put = __cordl_internal_set_depthHdl)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle depthHdl;

  /// @brief Field isActiveTargetBackBuffer, offset 0x50, size 0x1
  __declspec(property(get = __cordl_internal_get_isActiveTargetBackBuffer, put = __cordl_internal_set_isActiveTargetBackBuffer)) bool isActiveTargetBackBuffer;

  /// @brief Field isOpaque, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get_isOpaque, put = __cordl_internal_set_isOpaque)) bool isOpaque;

  /// @brief Field objectsWithErrorRendererList, offset 0x90, size 0x18
  __declspec(property(get = __cordl_internal_get_objectsWithErrorRendererList,
                      put = __cordl_internal_set_objectsWithErrorRendererList)) ::UnityEngine::Rendering::RendererList objectsWithErrorRendererList;

  /// @brief Field objectsWithErrorRendererListHdl, offset 0x60, size 0xc
  __declspec(property(get = __cordl_internal_get_objectsWithErrorRendererListHdl,
                      put = __cordl_internal_set_objectsWithErrorRendererListHdl)) ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle objectsWithErrorRendererListHdl;

  /// @brief Field rendererList, offset 0x78, size 0x18
  __declspec(property(get = __cordl_internal_get_rendererList, put = __cordl_internal_set_rendererList)) ::UnityEngine::Rendering::RendererList rendererList;

  /// @brief Field rendererListHdl, offset 0x54, size 0xc
  __declspec(property(get = __cordl_internal_get_rendererListHdl, put = __cordl_internal_set_rendererListHdl)) ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle rendererListHdl;

  /// @brief Field screenSpaceIrradianceHdl, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get_screenSpaceIrradianceHdl,
                      put = __cordl_internal_set_screenSpaceIrradianceHdl)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle screenSpaceIrradianceHdl;

  /// @brief Field shouldTransparentsReceiveShadows, offset 0x49, size 0x1
  __declspec(property(get = __cordl_internal_get_shouldTransparentsReceiveShadows, put = __cordl_internal_set_shouldTransparentsReceiveShadows)) bool shouldTransparentsReceiveShadows;

  static inline ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* New_ctor();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_albedoHdl() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_albedoHdl();

  constexpr uint32_t const& __cordl_internal_get_batchLayerMask() const;

  constexpr uint32_t& __cordl_internal_get_batchLayerMask();

  constexpr ::UnityEngine::Rendering::Universal::UniversalCameraData* const& __cordl_internal_get_cameraData() const;

  constexpr ::UnityEngine::Rendering::Universal::UniversalCameraData*& __cordl_internal_get_cameraData();

  constexpr ::UnityEngine::Rendering::Universal::DebugRendererLists* const& __cordl_internal_get_debugRendererLists() const;

  constexpr ::UnityEngine::Rendering::Universal::DebugRendererLists*& __cordl_internal_get_debugRendererLists();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_depthHdl() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_depthHdl();

  constexpr bool const& __cordl_internal_get_isActiveTargetBackBuffer() const;

  constexpr bool& __cordl_internal_get_isActiveTargetBackBuffer();

  constexpr bool const& __cordl_internal_get_isOpaque() const;

  constexpr bool& __cordl_internal_get_isOpaque();

  constexpr ::UnityEngine::Rendering::RendererList const& __cordl_internal_get_objectsWithErrorRendererList() const;

  constexpr ::UnityEngine::Rendering::RendererList& __cordl_internal_get_objectsWithErrorRendererList();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle const& __cordl_internal_get_objectsWithErrorRendererListHdl() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle& __cordl_internal_get_objectsWithErrorRendererListHdl();

  constexpr ::UnityEngine::Rendering::RendererList const& __cordl_internal_get_rendererList() const;

  constexpr ::UnityEngine::Rendering::RendererList& __cordl_internal_get_rendererList();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle const& __cordl_internal_get_rendererListHdl() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle& __cordl_internal_get_rendererListHdl();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_screenSpaceIrradianceHdl() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_screenSpaceIrradianceHdl();

  constexpr bool const& __cordl_internal_get_shouldTransparentsReceiveShadows() const;

  constexpr bool& __cordl_internal_get_shouldTransparentsReceiveShadows();

  constexpr void __cordl_internal_set_albedoHdl(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_batchLayerMask(uint32_t value);

  constexpr void __cordl_internal_set_cameraData(::UnityEngine::Rendering::Universal::UniversalCameraData* value);

  constexpr void __cordl_internal_set_debugRendererLists(::UnityEngine::Rendering::Universal::DebugRendererLists* value);

  constexpr void __cordl_internal_set_depthHdl(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_isActiveTargetBackBuffer(bool value);

  constexpr void __cordl_internal_set_isOpaque(bool value);

  constexpr void __cordl_internal_set_objectsWithErrorRendererList(::UnityEngine::Rendering::RendererList value);

  constexpr void __cordl_internal_set_objectsWithErrorRendererListHdl(::UnityEngine::Rendering::RenderGraphModule::RendererListHandle value);

  constexpr void __cordl_internal_set_rendererList(::UnityEngine::Rendering::RendererList value);

  constexpr void __cordl_internal_set_rendererListHdl(::UnityEngine::Rendering::RenderGraphModule::RendererListHandle value);

  constexpr void __cordl_internal_set_screenSpaceIrradianceHdl(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_shouldTransparentsReceiveShadows(bool value);

  /// @brief Method .ctor, addr 0x6d4c1ac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DrawObjectsPass_PassData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DrawObjectsPass_PassData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DrawObjectsPass_PassData(DrawObjectsPass_PassData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DrawObjectsPass_PassData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DrawObjectsPass_PassData(DrawObjectsPass_PassData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13325 };

  /// @brief Field albedoHdl, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___albedoHdl;

  /// @brief Field depthHdl, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___depthHdl;

  /// @brief Field screenSpaceIrradianceHdl, offset: 0x30, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___screenSpaceIrradianceHdl;

  /// @brief Field cameraData, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::Rendering::Universal::UniversalCameraData* ___cameraData;

  /// @brief Field isOpaque, offset: 0x48, size: 0x1, def value: None
  bool ___isOpaque;

  /// @brief Field shouldTransparentsReceiveShadows, offset: 0x49, size: 0x1, def value: None
  bool ___shouldTransparentsReceiveShadows;

  /// @brief Field batchLayerMask, offset: 0x4c, size: 0x4, def value: None
  uint32_t ___batchLayerMask;

  /// @brief Field isActiveTargetBackBuffer, offset: 0x50, size: 0x1, def value: None
  bool ___isActiveTargetBackBuffer;

  /// @brief Field rendererListHdl, offset: 0x54, size: 0xc, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle ___rendererListHdl;

  /// @brief Field objectsWithErrorRendererListHdl, offset: 0x60, size: 0xc, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::RendererListHandle ___objectsWithErrorRendererListHdl;

  /// @brief Field debugRendererLists, offset: 0x70, size: 0x8, def value: None
  ::UnityEngine::Rendering::Universal::DebugRendererLists* ___debugRendererLists;

  /// @brief Field rendererList, offset: 0x78, size: 0x18, def value: None
  ::UnityEngine::Rendering::RendererList ___rendererList;

  /// @brief Field objectsWithErrorRendererList, offset: 0x90, size: 0x18, def value: None
  ::UnityEngine::Rendering::RendererList ___objectsWithErrorRendererList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___albedoHdl) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___depthHdl) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___screenSpaceIrradianceHdl) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___cameraData) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___isOpaque) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___shouldTransparentsReceiveShadows) == 0x49, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___batchLayerMask) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___isActiveTargetBackBuffer) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___rendererListHdl) == 0x54, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___objectsWithErrorRendererListHdl) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___debugRendererLists) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___rendererList) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData, ___objectsWithErrorRendererList) == 0x90, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData) == 0xa8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal::Internal
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal::Internal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.Internal.DrawObjectsPass/<>c
class CORDL_TYPE DrawObjectsPass___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c* __9;

  /// @brief Field <>9__19_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__19_0,
                      put = setStaticF___9__19_0)) ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*,
                                                                                                                 ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext>* __9__19_0;

  static inline ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c* New_ctor();

  /// @brief Method <Render>b__19_0, addr 0x6d4c208, size 0x34c, virtual false, abstract: false, final false
  inline void _Render_b__19_0(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* data, ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext context);

  /// @brief Method .ctor, addr 0x6d4c204, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c* getStaticF___9();

  static inline ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*,
                                                                              ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext>*
  getStaticF___9__19_0();

  static inline void setStaticF___9(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c* value);

  static inline void setStaticF___9__19_0(::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*,
                                                                                                        ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DrawObjectsPass___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DrawObjectsPass___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DrawObjectsPass___c(DrawObjectsPass___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DrawObjectsPass___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DrawObjectsPass___c(DrawObjectsPass___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13326 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal::Internal
// Dependencies UnityEngine.Rendering.FilteringSettings, UnityEngine.Rendering.RenderStateBlock, UnityEngine.Rendering.Universal.ScriptableRenderPass
namespace UnityEngine::Rendering::Universal::Internal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.Internal.DrawObjectsPass
class CORDL_TYPE DrawObjectsPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass {
public:
  // Declarations
  using PassData = ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData;

  using __c = ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass___c;

  /// @brief Field m_FilteringSettings, offset 0x60, size 0x20
  __declspec(property(get = __cordl_internal_get_m_FilteringSettings, put = __cordl_internal_set_m_FilteringSettings)) ::UnityEngine::Rendering::FilteringSettings m_FilteringSettings;

  /// @brief Field m_IsActiveTargetBackBuffer, offset 0x5c, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IsActiveTargetBackBuffer, put = __cordl_internal_set_m_IsActiveTargetBackBuffer)) bool m_IsActiveTargetBackBuffer;

  /// @brief Field m_IsOpaque, offset 0xf8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IsOpaque, put = __cordl_internal_set_m_IsOpaque)) bool m_IsOpaque;

  /// @brief Field m_RenderStateBlock, offset 0x80, size 0x6c
  __declspec(property(get = __cordl_internal_get_m_RenderStateBlock, put = __cordl_internal_set_m_RenderStateBlock)) ::UnityEngine::Rendering::RenderStateBlock m_RenderStateBlock;

  /// @brief Field m_ShaderTagIdList, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ShaderTagIdList,
                      put = __cordl_internal_set_m_ShaderTagIdList)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList;

  /// @brief Field m_ShouldTransparentsReceiveShadows, offset 0xf9, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ShouldTransparentsReceiveShadows, put = __cordl_internal_set_m_ShouldTransparentsReceiveShadows)) bool m_ShouldTransparentsReceiveShadows;

  /// @brief Field s_DrawObjectPassDataPropID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_DrawObjectPassDataPropID, put = setStaticF_s_DrawObjectPassDataPropID)) int32_t s_DrawObjectPassDataPropID;

  /// @brief Method CanDisableZWrite, addr 0x6d4b034, size 0x4c, virtual false, abstract: false, final false
  static inline bool CanDisableZWrite(::UnityEngine::Rendering::Universal::UniversalCameraData* cameraData, bool isOpaque);

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Method Configure, addr 0x6d4a3dc, size 0x4, virtual true, abstract: false, final false
  inline void Configure(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::RenderTextureDescriptor cameraTextureDescriptor);

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Method Execute, addr 0x6d4a3e0, size 0x4, virtual true, abstract: false, final false
  inline void Execute(::UnityEngine::Rendering::ScriptableRenderContext context, ::by_ref<::UnityEngine::Rendering::Universal::RenderingData> renderingData);

  /// @brief Method ExecutePass, addr 0x6d4a90c, size 0x3d0, virtual false, abstract: false, final false
  static inline void ExecutePass(::UnityEngine::Rendering::RasterCommandBuffer* cmd, ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* data,
                                 ::UnityEngine::Rendering::RendererList rendererList, ::UnityEngine::Rendering::RendererList objectsWithErrorRendererList, bool yFlip);

  /// @brief Method Init, addr 0x6d4a510, size 0x2ac, virtual false, abstract: false, final false
  inline void Init(bool opaque, ::UnityEngine::Rendering::Universal::RenderPassEvent evt, ::UnityEngine::Rendering::RenderQueueRange renderQueueRange, ::UnityEngine::LayerMask layerMask,
                   ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference, ::ArrayW<::UnityEngine::Rendering::ShaderTagId> shaderTagIds);

  /// @brief Method InitPassData, addr 0x6d4acdc, size 0x38, virtual false, abstract: false, final false
  inline void InitPassData(::UnityEngine::Rendering::Universal::UniversalCameraData* cameraData, ::by_ref<::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*> passData,
                           uint32_t batchLayerMask, bool isActiveTargetBackBuffer);

  /// @brief Method InitRendererLists, addr 0x6d4ad14, size 0x320, virtual false, abstract: false, final false
  inline void InitRendererLists(::UnityEngine::Rendering::Universal::UniversalRenderingData* renderingData, ::UnityEngine::Rendering::Universal::UniversalCameraData* cameraData,
                                ::UnityEngine::Rendering::Universal::UniversalLightData* lightData, ::by_ref<::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*> passData,
                                ::UnityEngine::Rendering::ScriptableRenderContext context, ::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, bool useRenderGraph, bool zWriteOff);

  static inline ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass* New_ctor(::UnityEngine::Rendering::Universal::URPProfileId profileId, bool opaque,
                                                                                         ::UnityEngine::Rendering::Universal::RenderPassEvent evt,
                                                                                         ::UnityEngine::Rendering::RenderQueueRange renderQueueRange, ::UnityEngine::LayerMask layerMask,
                                                                                         ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference);

  static inline ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass* New_ctor(::StringW profilerTag, bool opaque, ::UnityEngine::Rendering::Universal::RenderPassEvent evt,
                                                                                         ::UnityEngine::Rendering::RenderQueueRange renderQueueRange, ::UnityEngine::LayerMask layerMask,
                                                                                         ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference);

  static inline ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass* New_ctor(::StringW profilerTag, ::ArrayW<::UnityEngine::Rendering::ShaderTagId> shaderTagIds, bool opaque,
                                                                                         ::UnityEngine::Rendering::Universal::RenderPassEvent evt,
                                                                                         ::UnityEngine::Rendering::RenderQueueRange renderQueueRange, ::UnityEngine::LayerMask layerMask,
                                                                                         ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference);

  /// @brief Method Render, addr 0x6d4b080, size 0x10bc, virtual false, abstract: false, final false
  inline void Render(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, ::UnityEngine::Rendering::ContextContainer* frameData,
                     ::UnityEngine::Rendering::RenderGraphModule::TextureHandle colorTarget, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle depthTarget,
                     ::UnityEngine::Rendering::RenderGraphModule::TextureHandle mainShadowsTexture, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle additionalShadowsTexture,
                     uint32_t batchLayerMask, bool isMainOpaquePass);

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Method Setup, addr 0x6d4a3d8, size 0x4, virtual false, abstract: false, final false
  inline void Setup(::UnityEngine::Rendering::RTHandle* colorAttachment, ::UnityEngine::Rendering::RTHandle* renderingLayersTexture, ::UnityEngine::Rendering::RTHandle* depthAttachment);

  constexpr ::UnityEngine::Rendering::FilteringSettings const& __cordl_internal_get_m_FilteringSettings() const;

  constexpr ::UnityEngine::Rendering::FilteringSettings& __cordl_internal_get_m_FilteringSettings();

  constexpr bool const& __cordl_internal_get_m_IsActiveTargetBackBuffer() const;

  constexpr bool& __cordl_internal_get_m_IsActiveTargetBackBuffer();

  constexpr bool const& __cordl_internal_get_m_IsOpaque() const;

  constexpr bool& __cordl_internal_get_m_IsOpaque();

  constexpr ::UnityEngine::Rendering::RenderStateBlock const& __cordl_internal_get_m_RenderStateBlock() const;

  constexpr ::UnityEngine::Rendering::RenderStateBlock& __cordl_internal_get_m_RenderStateBlock();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* const& __cordl_internal_get_m_ShaderTagIdList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>*& __cordl_internal_get_m_ShaderTagIdList();

  constexpr bool const& __cordl_internal_get_m_ShouldTransparentsReceiveShadows() const;

  constexpr bool& __cordl_internal_get_m_ShouldTransparentsReceiveShadows();

  constexpr void __cordl_internal_set_m_FilteringSettings(::UnityEngine::Rendering::FilteringSettings value);

  constexpr void __cordl_internal_set_m_IsActiveTargetBackBuffer(bool value);

  constexpr void __cordl_internal_set_m_IsOpaque(bool value);

  constexpr void __cordl_internal_set_m_RenderStateBlock(::UnityEngine::Rendering::RenderStateBlock value);

  constexpr void __cordl_internal_set_m_ShaderTagIdList(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* value);

  constexpr void __cordl_internal_set_m_ShouldTransparentsReceiveShadows(bool value);

  /// @brief Method .ctor, addr 0x6d4a800, size 0x10c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::Universal::URPProfileId profileId, bool opaque, ::UnityEngine::Rendering::Universal::RenderPassEvent evt,
                    ::UnityEngine::Rendering::RenderQueueRange renderQueueRange, ::UnityEngine::LayerMask layerMask, ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference);

  /// @brief Method .ctor, addr 0x6d4a7bc, size 0x44, virtual false, abstract: false, final false
  inline void _ctor(::StringW profilerTag, bool opaque, ::UnityEngine::Rendering::Universal::RenderPassEvent evt, ::UnityEngine::Rendering::RenderQueueRange renderQueueRange,
                    ::UnityEngine::LayerMask layerMask, ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference);

  /// @brief Method .ctor, addr 0x6d4a3e4, size 0x12c, virtual false, abstract: false, final false
  inline void _ctor(::StringW profilerTag, ::ArrayW<::UnityEngine::Rendering::ShaderTagId> shaderTagIds, bool opaque, ::UnityEngine::Rendering::Universal::RenderPassEvent evt,
                    ::UnityEngine::Rendering::RenderQueueRange renderQueueRange, ::UnityEngine::LayerMask layerMask, ::UnityEngine::Rendering::StencilState stencilState, int32_t stencilReference);

  static inline int32_t getStaticF_s_DrawObjectPassDataPropID();

  static inline void setStaticF_s_DrawObjectPassDataPropID(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DrawObjectsPass();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DrawObjectsPass", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DrawObjectsPass(DrawObjectsPass&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DrawObjectsPass", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DrawObjectsPass(DrawObjectsPass const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13327 };

  /// [Obsolete("This rendering path is for Compatibility Mode only which has been deprecated and hidden behind URP_COMPATIBILITY_MODE define. This will do nothing.")]
  /// @brief Field m_IsActiveTargetBackBuffer, offset: 0x5c, size: 0x1, def value: None
  bool ___m_IsActiveTargetBackBuffer;

  /// @brief Field m_FilteringSettings, offset: 0x60, size: 0x20, def value: None
  ::UnityEngine::Rendering::FilteringSettings ___m_FilteringSettings;

  /// @brief Field m_RenderStateBlock, offset: 0x80, size: 0x6c, def value: None
  ::UnityEngine::Rendering::RenderStateBlock ___m_RenderStateBlock;

  /// @brief Field m_ShaderTagIdList, offset: 0xf0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* ___m_ShaderTagIdList;

  /// @brief Field m_IsOpaque, offset: 0xf8, size: 0x1, def value: None
  bool ___m_IsOpaque;

  /// @brief Field m_ShouldTransparentsReceiveShadows, offset: 0xf9, size: 0x1, def value: None
  bool ___m_ShouldTransparentsReceiveShadows;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass, ___m_IsActiveTargetBackBuffer) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass, ___m_FilteringSettings) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass, ___m_RenderStateBlock) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass, ___m_ShaderTagIdList) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass, ___m_IsOpaque) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass, ___m_ShouldTransparentsReceiveShadows) == 0xf9, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass) == 0x100, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal::Internal
