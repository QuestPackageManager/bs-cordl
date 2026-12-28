#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/RenderGraphPass.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/Generic/zzzz__List_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__ExtendedFeatureFlags_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__RenderGraphPassType_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__ResourceHandle_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureAccess_def.hpp"
#include "UnityEngine/Rendering/zzzz__ShadingRateCombiner_def.hpp"
#include "UnityEngine/Rendering/zzzz__ShadingRateFragmentSize_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderGraphPass)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T1, typename T2> struct ValueTuple_2;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct AccessFlags;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct DepthAccess;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct ExtendedFeatureFlags;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class InternalRenderGraphContext;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraphObjectPool;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RenderGraphPassType;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RenderGraphPass_RandomWriteResourceInfo;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraphResourceRegistry;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RendererListHandle;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct ResourceHandle;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureAccess;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureHandle;
}
namespace UnityEngine::Rendering {
struct HashFNV1A32;
}
namespace UnityEngine::Rendering {
class ProfilingSampler;
}
namespace UnityEngine::Rendering {
struct ShadingRateCombinerStage;
}
namespace UnityEngine::Rendering {
struct ShadingRateCombiner;
}
namespace UnityEngine::Rendering {
struct ShadingRateFragmentSize;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraphPass;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RenderGraphPass_RandomWriteResourceInfo;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass*);
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass*, "UnityEngine.Rendering.RenderGraphModule", "RenderGraphPass");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo, "UnityEngine.Rendering.RenderGraphModule", "RenderGraphPass/RandomWriteResourceInfo");
// Dependencies UnityEngine.Rendering.RenderGraphModule.ResourceHandle
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.RenderGraphPass/RandomWriteResourceInfo
struct CORDL_TYPE RenderGraphPass_RandomWriteResourceInfo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphPass_RandomWriteResourceInfo();

  // Ctor Parameters [CppParam { name: "h", ty: "::UnityEngine::Rendering::RenderGraphModule::ResourceHandle", modifiers: "", def_value: None, comment: None }, CppParam { name: "preserveCounterValue",
  // ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr RenderGraphPass_RandomWriteResourceInfo(::UnityEngine::Rendering::RenderGraphModule::ResourceHandle h, bool preserveCounterValue) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9345 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field h, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::ResourceHandle h;

  /// @brief Field preserveCounterValue, offset: 0xc, size: 0x1, def value: None
  bool preserveCounterValue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo, h) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo, preserveCounterValue) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
// [DebuggerDisplay("RenderPass: {name} (Index:{index} Async:{enableAsyncCompute})")]
// Dependencies System.Collections.Generic.List`1<T>, System.Object, UnityEngine.Rendering.RenderGraphModule.ExtendedFeatureFlags,
// UnityEngine.Rendering.RenderGraphModule.RenderGraphPass::RandomWriteResourceInfo, UnityEngine.Rendering.RenderGraphModule.RenderGraphPassType,
// UnityEngine.Rendering.RenderGraphModule.ResourceHandle, UnityEngine.Rendering.RenderGraphModule.TextureAccess, UnityEngine.Rendering.ShadingRateCombiner,
// UnityEngine.Rendering.ShadingRateFragmentSize
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.RenderGraphPass
class CORDL_TYPE RenderGraphPass : public ::System::Object {
public:
  // Declarations
  using RandomWriteResourceInfo = ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo;

  /// @brief Field <allowGlobalState>k__BackingField, offset 0x2a, size 0x1
  __declspec(property(get = __cordl_internal_get__allowGlobalState_k__BackingField, put = __cordl_internal_set__allowGlobalState_k__BackingField)) bool _allowGlobalState_k__BackingField;

  /// @brief Field <allowPassCulling>k__BackingField, offset 0x29, size 0x1
  __declspec(property(get = __cordl_internal_get__allowPassCulling_k__BackingField, put = __cordl_internal_set__allowPassCulling_k__BackingField)) bool _allowPassCulling_k__BackingField;

  /// @brief Field <allowRendererListCulling>k__BackingField, offset 0xad, size 0x1
  __declspec(property(get = __cordl_internal_get__allowRendererListCulling_k__BackingField,
                      put = __cordl_internal_set__allowRendererListCulling_k__BackingField)) bool _allowRendererListCulling_k__BackingField;

  /// @brief Field <colorBufferAccess>k__BackingField, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__colorBufferAccess_k__BackingField,
                      put = __cordl_internal_set__colorBufferAccess_k__BackingField)) ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess>
      _colorBufferAccess_k__BackingField;

  /// @brief Field <colorBufferMaxIndex>k__BackingField, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__colorBufferMaxIndex_k__BackingField, put = __cordl_internal_set__colorBufferMaxIndex_k__BackingField)) int32_t _colorBufferMaxIndex_k__BackingField;

  /// @brief Field <customSampler>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__customSampler_k__BackingField,
                      put = __cordl_internal_set__customSampler_k__BackingField)) ::UnityEngine::Rendering::ProfilingSampler* _customSampler_k__BackingField;

  /// @brief Field <depthAccess>k__BackingField, offset 0x30, size 0x1c
  __declspec(property(get = __cordl_internal_get__depthAccess_k__BackingField,
                      put = __cordl_internal_set__depthAccess_k__BackingField)) ::UnityEngine::Rendering::RenderGraphModule::TextureAccess _depthAccess_k__BackingField;

  /// @brief Field <enableAsyncCompute>k__BackingField, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get__enableAsyncCompute_k__BackingField, put = __cordl_internal_set__enableAsyncCompute_k__BackingField)) bool _enableAsyncCompute_k__BackingField;

  /// @brief Field <enableFoveatedRasterization>k__BackingField, offset 0x2b, size 0x1
  __declspec(property(get = __cordl_internal_get__enableFoveatedRasterization_k__BackingField,
                      put = __cordl_internal_set__enableFoveatedRasterization_k__BackingField)) bool _enableFoveatedRasterization_k__BackingField;

  /// @brief Field <extendedFeatureFlags>k__BackingField, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__extendedFeatureFlags_k__BackingField,
                      put = __cordl_internal_set__extendedFeatureFlags_k__BackingField)) ::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags _extendedFeatureFlags_k__BackingField;

  /// @brief Field <fragmentInputAccess>k__BackingField, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__fragmentInputAccess_k__BackingField,
                      put = __cordl_internal_set__fragmentInputAccess_k__BackingField)) ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess>
      _fragmentInputAccess_k__BackingField;

  /// @brief Field <fragmentInputMaxIndex>k__BackingField, offset 0x98, size 0x4
  __declspec(property(get = __cordl_internal_get__fragmentInputMaxIndex_k__BackingField,
                      put = __cordl_internal_set__fragmentInputMaxIndex_k__BackingField)) int32_t _fragmentInputMaxIndex_k__BackingField;

  /// @brief Field <fragmentShadingRateCombiner>k__BackingField, offset 0x88, size 0x4
  __declspec(property(get = __cordl_internal_get__fragmentShadingRateCombiner_k__BackingField,
                      put = __cordl_internal_set__fragmentShadingRateCombiner_k__BackingField)) ::UnityEngine::Rendering::ShadingRateCombiner _fragmentShadingRateCombiner_k__BackingField;

  /// @brief Field <generateDebugData>k__BackingField, offset 0xac, size 0x1
  __declspec(property(get = __cordl_internal_get__generateDebugData_k__BackingField, put = __cordl_internal_set__generateDebugData_k__BackingField)) bool _generateDebugData_k__BackingField;

  /// @brief Field <hasShadingRateImage>k__BackingField, offset 0x5c, size 0x1
  __declspec(property(get = __cordl_internal_get__hasShadingRateImage_k__BackingField, put = __cordl_internal_set__hasShadingRateImage_k__BackingField)) bool _hasShadingRateImage_k__BackingField;

  /// @brief Field <hasShadingRateStates>k__BackingField, offset 0x7c, size 0x1
  __declspec(property(get = __cordl_internal_get__hasShadingRateStates_k__BackingField, put = __cordl_internal_set__hasShadingRateStates_k__BackingField)) bool _hasShadingRateStates_k__BackingField;

  /// @brief Field <index>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__index_k__BackingField, put = __cordl_internal_set__index_k__BackingField)) int32_t _index_k__BackingField;

  /// @brief Field <name>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__name_k__BackingField, put = __cordl_internal_set__name_k__BackingField)) ::StringW _name_k__BackingField;

  /// @brief Field <primitiveShadingRateCombiner>k__BackingField, offset 0x84, size 0x4
  __declspec(property(get = __cordl_internal_get__primitiveShadingRateCombiner_k__BackingField,
                      put = __cordl_internal_set__primitiveShadingRateCombiner_k__BackingField)) ::UnityEngine::Rendering::ShadingRateCombiner _primitiveShadingRateCombiner_k__BackingField;

  /// @brief Field <randomAccessResourceMaxIndex>k__BackingField, offset 0xa8, size 0x4
  __declspec(property(get = __cordl_internal_get__randomAccessResourceMaxIndex_k__BackingField,
                      put = __cordl_internal_set__randomAccessResourceMaxIndex_k__BackingField)) int32_t _randomAccessResourceMaxIndex_k__BackingField;

  /// @brief Field <randomAccessResource>k__BackingField, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__randomAccessResource_k__BackingField,
                      put = __cordl_internal_set__randomAccessResource_k__BackingField)) ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo>
      _randomAccessResource_k__BackingField;

  /// @brief Field <shadingRateAccess>k__BackingField, offset 0x60, size 0x1c
  __declspec(property(get = __cordl_internal_get__shadingRateAccess_k__BackingField,
                      put = __cordl_internal_set__shadingRateAccess_k__BackingField)) ::UnityEngine::Rendering::RenderGraphModule::TextureAccess _shadingRateAccess_k__BackingField;

  /// @brief Field <shadingRateFragmentSize>k__BackingField, offset 0x80, size 0x4
  __declspec(property(get = __cordl_internal_get__shadingRateFragmentSize_k__BackingField,
                      put = __cordl_internal_set__shadingRateFragmentSize_k__BackingField)) ::UnityEngine::Rendering::ShadingRateFragmentSize _shadingRateFragmentSize_k__BackingField;

  /// @brief Field <type>k__BackingField, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__type_k__BackingField,
                      put = __cordl_internal_set__type_k__BackingField)) ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType _type_k__BackingField;

  __declspec(property(get = get_allowGlobalState, put = set_allowGlobalState)) bool allowGlobalState;

  __declspec(property(get = get_allowPassCulling, put = set_allowPassCulling)) bool allowPassCulling;

  __declspec(property(get = get_allowRendererListCulling, put = set_allowRendererListCulling)) bool allowRendererListCulling;

  __declspec(property(get = get_colorBufferAccess, put = set_colorBufferAccess)) ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> colorBufferAccess;

  __declspec(property(get = get_colorBufferMaxIndex, put = set_colorBufferMaxIndex)) int32_t colorBufferMaxIndex;

  __declspec(property(get = get_customSampler, put = set_customSampler)) ::UnityEngine::Rendering::ProfilingSampler* customSampler;

  __declspec(property(get = get_depthAccess, put = set_depthAccess)) ::UnityEngine::Rendering::RenderGraphModule::TextureAccess depthAccess;

  __declspec(property(get = get_enableAsyncCompute, put = set_enableAsyncCompute)) bool enableAsyncCompute;

  __declspec(property(get = get_enableFoveatedRasterization, put = set_enableFoveatedRasterization)) bool enableFoveatedRasterization;

  __declspec(property(get = get_extendedFeatureFlags, put = set_extendedFeatureFlags)) ::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags extendedFeatureFlags;

  __declspec(property(get = get_fragmentInputAccess, put = set_fragmentInputAccess)) ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> fragmentInputAccess;

  __declspec(property(get = get_fragmentInputMaxIndex, put = set_fragmentInputMaxIndex)) int32_t fragmentInputMaxIndex;

  __declspec(property(get = get_fragmentShadingRateCombiner, put = set_fragmentShadingRateCombiner)) ::UnityEngine::Rendering::ShadingRateCombiner fragmentShadingRateCombiner;

  __declspec(property(get = get_generateDebugData, put = set_generateDebugData)) bool generateDebugData;

  __declspec(property(get = get_hasShadingRateImage, put = set_hasShadingRateImage)) bool hasShadingRateImage;

  __declspec(property(get = get_hasShadingRateStates, put = set_hasShadingRateStates)) bool hasShadingRateStates;

  /// @brief Field implicitReadsList, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_implicitReadsList,
                      put = __cordl_internal_set_implicitReadsList)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>* implicitReadsList;

  __declspec(property(get = get_index, put = set_index)) int32_t index;

  __declspec(property(get = get_name, put = set_name)) ::StringW name;

  __declspec(property(get = get_primitiveShadingRateCombiner, put = set_primitiveShadingRateCombiner)) ::UnityEngine::Rendering::ShadingRateCombiner primitiveShadingRateCombiner;

  __declspec(property(get = get_randomAccessResource, put = set_randomAccessResource)) ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo>
      randomAccessResource;

  __declspec(property(get = get_randomAccessResourceMaxIndex, put = set_randomAccessResourceMaxIndex)) int32_t randomAccessResourceMaxIndex;

  /// @brief Field resourceReadLists, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_resourceReadLists,
                      put = __cordl_internal_set_resourceReadLists)) ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*>
      resourceReadLists;

  /// @brief Field resourceWriteLists, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get_resourceWriteLists,
                      put = __cordl_internal_set_resourceWriteLists)) ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*>
      resourceWriteLists;

  /// @brief Field setGlobalsList, offset 0xd0, size 0x8
  __declspec(property(
      get = __cordl_internal_get_setGlobalsList,
      put = __cordl_internal_set_setGlobalsList)) ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Rendering::RenderGraphModule::TextureHandle, int32_t>>* setGlobalsList;

  __declspec(property(get = get_shadingRateAccess, put = set_shadingRateAccess)) ::UnityEngine::Rendering::RenderGraphModule::TextureAccess shadingRateAccess;

  __declspec(property(get = get_shadingRateFragmentSize, put = set_shadingRateFragmentSize)) ::UnityEngine::Rendering::ShadingRateFragmentSize shadingRateFragmentSize;

  /// @brief Field transientResourceList, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get_transientResourceList,
                      put = __cordl_internal_set_transientResourceList)) ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*>
      transientResourceList;

  __declspec(property(get = get_type, put = set_type)) ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType type;

  /// @brief Field useAllGlobalTextures, offset 0xd8, size 0x1
  __declspec(property(get = __cordl_internal_get_useAllGlobalTextures, put = __cordl_internal_set_useAllGlobalTextures)) bool useAllGlobalTextures;

  /// @brief Field usedRendererListList, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_usedRendererListList,
                      put = __cordl_internal_set_usedRendererListList)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::RendererListHandle>* usedRendererListList;

  /// @brief Method AddResourceRead, addr 0x6c2f5bc, size 0x144, virtual false, abstract: false, final false
  inline void AddResourceRead(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> res);

  /// @brief Method AddResourceWrite, addr 0x6c2f478, size 0x144, virtual false, abstract: false, final false
  inline void AddResourceWrite(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> res);

  /// @brief Method AddTransientResource, addr 0x6c2f700, size 0x144, virtual false, abstract: false, final false
  inline void AddTransientResource(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> res);

  /// @brief Method AllowGlobalState, addr 0x6c2f928, size 0x8, virtual false, abstract: false, final false
  inline void AllowGlobalState(bool value);

  /// @brief Method AllowPassCulling, addr 0x6c2f910, size 0x8, virtual false, abstract: false, final false
  inline void AllowPassCulling(bool value);

  /// @brief Method AllowRendererListCulling, addr 0x6c2f920, size 0x8, virtual false, abstract: false, final false
  inline void AllowRendererListCulling(bool value);

  /// @brief Method Clear, addr 0x6c2e874, size 0x1ac, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method ComputeHash, addr 0x6c30d5c, size 0xab4, virtual false, abstract: false, final false
  inline void ComputeHash(::by_ref<::UnityEngine::Rendering::HashFNV1A32> generator, ::UnityEngine::Rendering::RenderGraphModule::RenderGraphResourceRegistry* resources);

  /// @brief Method ComputeHashForTextureAccess, addr 0x6c30cb0, size 0xac, virtual false, abstract: false, final false
  static inline void ComputeHashForTextureAccess(::by_ref<::UnityEngine::Rendering::HashFNV1A32> generator,
                                                 /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> handle,
                                                 /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureAccess const> textureAccess);

  /// @brief Method ComputeTextureHash, addr 0x6c3043c, size 0x4ec, virtual false, abstract: false, final false
  inline void ComputeTextureHash(::by_ref<::UnityEngine::Rendering::HashFNV1A32> generator, /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> handle,
                                 ::UnityEngine::Rendering::RenderGraphModule::RenderGraphResourceRegistry* resources);

  /// @brief Method EnableAsyncCompute, addr 0x6c2f908, size 0x8, virtual false, abstract: false, final false
  inline void EnableAsyncCompute(bool value);

  /// @brief Method EnableFoveatedRasterization, addr 0x6c2f918, size 0x8, virtual false, abstract: false, final false
  inline void EnableFoveatedRasterization(bool value);

  /// @brief Method Execute, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Execute(::UnityEngine::Rendering::RenderGraphModule::InternalRenderGraphContext* renderGraphContext);

  /// @brief Method GenerateDebugData, addr 0x6c2f930, size 0x8, virtual false, abstract: false, final false
  inline void GenerateDebugData(bool value);

  /// @brief Method GetRenderFuncHash, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetRenderFuncHash();

  /// @brief Method HasRenderAttachments, addr 0x6c2ea20, size 0x1fc, virtual false, abstract: false, final false
  inline bool HasRenderAttachments();

  /// @brief Method HasRenderFunc, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool HasRenderFunc();

  /// @brief Method IsAttachment, addr 0x6c2f1d8, size 0x2a0, virtual false, abstract: false, final false
  inline bool IsAttachment(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> res);

  /// @brief Method IsRead, addr 0x6c2ef6c, size 0x26c, virtual false, abstract: false, final false
  inline bool IsRead(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> res);

  /// @brief Method IsTransient, addr 0x6c2ec1c, size 0x1a8, virtual false, abstract: false, final false
  inline bool IsTransient(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> res);

  /// @brief Method IsWritten, addr 0x6c2edc4, size 0x1a8, virtual false, abstract: false, final false
  inline bool IsWritten(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> res);

  static inline ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass* New_ctor();

  /// @brief Method Release, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Release(::UnityEngine::Rendering::RenderGraphModule::RenderGraphObjectPool* pool);

  /// @brief Method SetColorBuffer, addr 0x6c2f938, size 0xac, virtual false, abstract: false, final false
  inline void SetColorBuffer(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> resource, int32_t index);

  /// @brief Method SetColorBufferRaw, addr 0x6c2fa00, size 0x27c, virtual false, abstract: false, final false
  inline void SetColorBufferRaw(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> resource, int32_t index,
                                ::UnityEngine::Rendering::RenderGraphModule::AccessFlags accessFlags, int32_t mipLevel, int32_t depthSlice);

  /// @brief Method SetDepthBuffer, addr 0x6c301f0, size 0x60, virtual false, abstract: false, final false
  inline void SetDepthBuffer(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> resource, ::UnityEngine::Rendering::RenderGraphModule::DepthAccess flags);

  /// @brief Method SetDepthBufferRaw, addr 0x6c30250, size 0x1ec, virtual false, abstract: false, final false
  inline void SetDepthBufferRaw(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> resource,
                                ::UnityEngine::Rendering::RenderGraphModule::AccessFlags accessFlags, int32_t mipLevel, int32_t depthSlice);

  /// @brief Method SetExtendedFeatureFlags, addr 0x6c319cc, size 0x10, virtual false, abstract: false, final false
  inline void SetExtendedFeatureFlags(::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags value);

  /// @brief Method SetFragmentInputRaw, addr 0x6c2fc90, size 0x27c, virtual false, abstract: false, final false
  inline void SetFragmentInputRaw(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> resource, int32_t index,
                                  ::UnityEngine::Rendering::RenderGraphModule::AccessFlags accessFlags, int32_t mipLevel, int32_t depthSlice);

  /// @brief Method SetRandomWriteResourceRaw, addr 0x6c2ff0c, size 0x2e4, virtual false, abstract: false, final false
  inline void SetRandomWriteResourceRaw(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> resource, int32_t index, bool preserveCounterValue,
                                        ::UnityEngine::Rendering::RenderGraphModule::AccessFlags accessFlags);

  /// @brief Method SetShadingRateCombiner, addr 0x6c31958, size 0x74, virtual false, abstract: false, final false
  inline void SetShadingRateCombiner(::UnityEngine::Rendering::ShadingRateCombinerStage stage, ::UnityEngine::Rendering::ShadingRateCombiner combiner);

  /// @brief Method SetShadingRateFragmentSize, addr 0x6c31908, size 0x50, virtual false, abstract: false, final false
  inline void SetShadingRateFragmentSize(::UnityEngine::Rendering::ShadingRateFragmentSize shadingRateFragmentSize);

  /// @brief Method SetShadingRateImage, addr 0x6c3186c, size 0x9c, virtual false, abstract: false, final false
  inline void SetShadingRateImage(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> shadingRateImage,
                                  ::UnityEngine::Rendering::RenderGraphModule::AccessFlags accessFlags, int32_t mipLevel, int32_t depthSlice);

  /// @brief Method SetShadingRateImageRaw, addr 0x6c31810, size 0x5c, virtual false, abstract: false, final false
  inline void SetShadingRateImageRaw(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> shadingRateImage);

  /// @brief Method UseRendererList, addr 0x6c2f844, size 0xc4, virtual false, abstract: false, final false
  inline void UseRendererList(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::RendererListHandle const> rendererList);

  constexpr bool const& __cordl_internal_get__allowGlobalState_k__BackingField() const;

  constexpr bool& __cordl_internal_get__allowGlobalState_k__BackingField();

  constexpr bool const& __cordl_internal_get__allowPassCulling_k__BackingField() const;

  constexpr bool& __cordl_internal_get__allowPassCulling_k__BackingField();

  constexpr bool const& __cordl_internal_get__allowRendererListCulling_k__BackingField() const;

  constexpr bool& __cordl_internal_get__allowRendererListCulling_k__BackingField();

  constexpr ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> const& __cordl_internal_get__colorBufferAccess_k__BackingField() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess>& __cordl_internal_get__colorBufferAccess_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__colorBufferMaxIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__colorBufferMaxIndex_k__BackingField();

  constexpr ::UnityEngine::Rendering::ProfilingSampler* const& __cordl_internal_get__customSampler_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ProfilingSampler*& __cordl_internal_get__customSampler_k__BackingField();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureAccess const& __cordl_internal_get__depthAccess_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureAccess& __cordl_internal_get__depthAccess_k__BackingField();

  constexpr bool const& __cordl_internal_get__enableAsyncCompute_k__BackingField() const;

  constexpr bool& __cordl_internal_get__enableAsyncCompute_k__BackingField();

  constexpr bool const& __cordl_internal_get__enableFoveatedRasterization_k__BackingField() const;

  constexpr bool& __cordl_internal_get__enableFoveatedRasterization_k__BackingField();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags const& __cordl_internal_get__extendedFeatureFlags_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags& __cordl_internal_get__extendedFeatureFlags_k__BackingField();

  constexpr ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> const& __cordl_internal_get__fragmentInputAccess_k__BackingField() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess>& __cordl_internal_get__fragmentInputAccess_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__fragmentInputMaxIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__fragmentInputMaxIndex_k__BackingField();

  constexpr ::UnityEngine::Rendering::ShadingRateCombiner const& __cordl_internal_get__fragmentShadingRateCombiner_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ShadingRateCombiner& __cordl_internal_get__fragmentShadingRateCombiner_k__BackingField();

  constexpr bool const& __cordl_internal_get__generateDebugData_k__BackingField() const;

  constexpr bool& __cordl_internal_get__generateDebugData_k__BackingField();

  constexpr bool const& __cordl_internal_get__hasShadingRateImage_k__BackingField() const;

  constexpr bool& __cordl_internal_get__hasShadingRateImage_k__BackingField();

  constexpr bool const& __cordl_internal_get__hasShadingRateStates_k__BackingField() const;

  constexpr bool& __cordl_internal_get__hasShadingRateStates_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__index_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__index_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__name_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__name_k__BackingField();

  constexpr ::UnityEngine::Rendering::ShadingRateCombiner const& __cordl_internal_get__primitiveShadingRateCombiner_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ShadingRateCombiner& __cordl_internal_get__primitiveShadingRateCombiner_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__randomAccessResourceMaxIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__randomAccessResourceMaxIndex_k__BackingField();

  constexpr ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo> const& __cordl_internal_get__randomAccessResource_k__BackingField() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo>& __cordl_internal_get__randomAccessResource_k__BackingField();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureAccess const& __cordl_internal_get__shadingRateAccess_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureAccess& __cordl_internal_get__shadingRateAccess_k__BackingField();

  constexpr ::UnityEngine::Rendering::ShadingRateFragmentSize const& __cordl_internal_get__shadingRateFragmentSize_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ShadingRateFragmentSize& __cordl_internal_get__shadingRateFragmentSize_k__BackingField();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType const& __cordl_internal_get__type_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType& __cordl_internal_get__type_k__BackingField();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>* const& __cordl_internal_get_implicitReadsList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*& __cordl_internal_get_implicitReadsList();

  constexpr ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> const& __cordl_internal_get_resourceReadLists() const;

  constexpr ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*>& __cordl_internal_get_resourceReadLists();

  constexpr ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> const& __cordl_internal_get_resourceWriteLists() const;

  constexpr ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*>& __cordl_internal_get_resourceWriteLists();

  constexpr ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Rendering::RenderGraphModule::TextureHandle, int32_t>>* const& __cordl_internal_get_setGlobalsList() const;

  constexpr ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Rendering::RenderGraphModule::TextureHandle, int32_t>>*& __cordl_internal_get_setGlobalsList();

  constexpr ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> const& __cordl_internal_get_transientResourceList() const;

  constexpr ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*>& __cordl_internal_get_transientResourceList();

  constexpr bool const& __cordl_internal_get_useAllGlobalTextures() const;

  constexpr bool& __cordl_internal_get_useAllGlobalTextures();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::RendererListHandle>* const& __cordl_internal_get_usedRendererListList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::RendererListHandle>*& __cordl_internal_get_usedRendererListList();

  constexpr void __cordl_internal_set__allowGlobalState_k__BackingField(bool value);

  constexpr void __cordl_internal_set__allowPassCulling_k__BackingField(bool value);

  constexpr void __cordl_internal_set__allowRendererListCulling_k__BackingField(bool value);

  constexpr void __cordl_internal_set__colorBufferAccess_k__BackingField(::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> value);

  constexpr void __cordl_internal_set__colorBufferMaxIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__customSampler_k__BackingField(::UnityEngine::Rendering::ProfilingSampler* value);

  constexpr void __cordl_internal_set__depthAccess_k__BackingField(::UnityEngine::Rendering::RenderGraphModule::TextureAccess value);

  constexpr void __cordl_internal_set__enableAsyncCompute_k__BackingField(bool value);

  constexpr void __cordl_internal_set__enableFoveatedRasterization_k__BackingField(bool value);

  constexpr void __cordl_internal_set__extendedFeatureFlags_k__BackingField(::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags value);

  constexpr void __cordl_internal_set__fragmentInputAccess_k__BackingField(::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> value);

  constexpr void __cordl_internal_set__fragmentInputMaxIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__fragmentShadingRateCombiner_k__BackingField(::UnityEngine::Rendering::ShadingRateCombiner value);

  constexpr void __cordl_internal_set__generateDebugData_k__BackingField(bool value);

  constexpr void __cordl_internal_set__hasShadingRateImage_k__BackingField(bool value);

  constexpr void __cordl_internal_set__hasShadingRateStates_k__BackingField(bool value);

  constexpr void __cordl_internal_set__index_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__name_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__primitiveShadingRateCombiner_k__BackingField(::UnityEngine::Rendering::ShadingRateCombiner value);

  constexpr void __cordl_internal_set__randomAccessResourceMaxIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__randomAccessResource_k__BackingField(::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo> value);

  constexpr void __cordl_internal_set__shadingRateAccess_k__BackingField(::UnityEngine::Rendering::RenderGraphModule::TextureAccess value);

  constexpr void __cordl_internal_set__shadingRateFragmentSize_k__BackingField(::UnityEngine::Rendering::ShadingRateFragmentSize value);

  constexpr void __cordl_internal_set__type_k__BackingField(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType value);

  constexpr void __cordl_internal_set_implicitReadsList(::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>* value);

  constexpr void __cordl_internal_set_resourceReadLists(::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> value);

  constexpr void __cordl_internal_set_resourceWriteLists(::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> value);

  constexpr void __cordl_internal_set_setGlobalsList(::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Rendering::RenderGraphModule::TextureHandle, int32_t>>* value);

  constexpr void __cordl_internal_set_transientResourceList(::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> value);

  constexpr void __cordl_internal_set_useAllGlobalTextures(bool value);

  constexpr void __cordl_internal_set_usedRendererListList(::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::RendererListHandle>* value);

  /// @brief Method .ctor, addr 0x6c2e568, size 0x30c, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_allowGlobalState, addr 0x6c2e408, size 0x8, virtual false, abstract: false, final false
  inline bool get_allowGlobalState();

  /// [CompilerGenerated]
  /// @brief Method get_allowPassCulling, addr 0x6c2e3f8, size 0x8, virtual false, abstract: false, final false
  inline bool get_allowPassCulling();

  /// [CompilerGenerated]
  /// @brief Method get_allowRendererListCulling, addr 0x6c2e558, size 0x8, virtual false, abstract: false, final false
  inline bool get_allowRendererListCulling();

  /// [CompilerGenerated]
  /// @brief Method get_colorBufferAccess, addr 0x6c2e468, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> get_colorBufferAccess();

  /// [CompilerGenerated]
  /// @brief Method get_colorBufferMaxIndex, addr 0x6c2e478, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_colorBufferMaxIndex();

  /// [CompilerGenerated]
  /// @brief Method get_customSampler, addr 0x6c2e3d8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProfilingSampler* get_customSampler();

  /// [CompilerGenerated]
  /// @brief Method get_depthAccess, addr 0x6c2e438, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RenderGraphModule::TextureAccess get_depthAccess();

  /// [CompilerGenerated]
  /// @brief Method get_enableAsyncCompute, addr 0x6c2e3e8, size 0x8, virtual false, abstract: false, final false
  inline bool get_enableAsyncCompute();

  /// [CompilerGenerated]
  /// @brief Method get_enableFoveatedRasterization, addr 0x6c2e418, size 0x8, virtual false, abstract: false, final false
  inline bool get_enableFoveatedRasterization();

  /// [CompilerGenerated]
  /// @brief Method get_extendedFeatureFlags, addr 0x6c2e428, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags get_extendedFeatureFlags();

  /// [CompilerGenerated]
  /// @brief Method get_fragmentInputAccess, addr 0x6c2e508, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> get_fragmentInputAccess();

  /// [CompilerGenerated]
  /// @brief Method get_fragmentInputMaxIndex, addr 0x6c2e518, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_fragmentInputMaxIndex();

  /// [CompilerGenerated]
  /// @brief Method get_fragmentShadingRateCombiner, addr 0x6c2e4f8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ShadingRateCombiner get_fragmentShadingRateCombiner();

  /// [CompilerGenerated]
  /// @brief Method get_generateDebugData, addr 0x6c2e548, size 0x8, virtual false, abstract: false, final false
  inline bool get_generateDebugData();

  /// [CompilerGenerated]
  /// @brief Method get_hasShadingRateImage, addr 0x6c2e488, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasShadingRateImage();

  /// [CompilerGenerated]
  /// @brief Method get_hasShadingRateStates, addr 0x6c2e4c8, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasShadingRateStates();

  /// [CompilerGenerated]
  /// @brief Method get_index, addr 0x6c2e3b8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_index();

  /// [CompilerGenerated]
  /// @brief Method get_name, addr 0x6c2e3a8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// [CompilerGenerated]
  /// @brief Method get_primitiveShadingRateCombiner, addr 0x6c2e4e8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ShadingRateCombiner get_primitiveShadingRateCombiner();

  /// [CompilerGenerated]
  /// @brief Method get_randomAccessResource, addr 0x6c2e528, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo> get_randomAccessResource();

  /// [CompilerGenerated]
  /// @brief Method get_randomAccessResourceMaxIndex, addr 0x6c2e538, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_randomAccessResourceMaxIndex();

  /// [CompilerGenerated]
  /// @brief Method get_shadingRateAccess, addr 0x6c2e498, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RenderGraphModule::TextureAccess get_shadingRateAccess();

  /// [CompilerGenerated]
  /// @brief Method get_shadingRateFragmentSize, addr 0x6c2e4d8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ShadingRateFragmentSize get_shadingRateFragmentSize();

  /// [CompilerGenerated]
  /// @brief Method get_type, addr 0x6c2e3c8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType get_type();

  /// [CompilerGenerated]
  /// @brief Method set_allowGlobalState, addr 0x6c2e410, size 0x8, virtual false, abstract: false, final false
  inline void set_allowGlobalState(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_allowPassCulling, addr 0x6c2e400, size 0x8, virtual false, abstract: false, final false
  inline void set_allowPassCulling(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_allowRendererListCulling, addr 0x6c2e560, size 0x8, virtual false, abstract: false, final false
  inline void set_allowRendererListCulling(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_colorBufferAccess, addr 0x6c2e470, size 0x8, virtual false, abstract: false, final false
  inline void set_colorBufferAccess(::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> value);

  /// [CompilerGenerated]
  /// @brief Method set_colorBufferMaxIndex, addr 0x6c2e480, size 0x8, virtual false, abstract: false, final false
  inline void set_colorBufferMaxIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_customSampler, addr 0x6c2e3e0, size 0x8, virtual false, abstract: false, final false
  inline void set_customSampler(::UnityEngine::Rendering::ProfilingSampler* value);

  /// [CompilerGenerated]
  /// @brief Method set_depthAccess, addr 0x6c2e44c, size 0x1c, virtual false, abstract: false, final false
  inline void set_depthAccess(::UnityEngine::Rendering::RenderGraphModule::TextureAccess value);

  /// [CompilerGenerated]
  /// @brief Method set_enableAsyncCompute, addr 0x6c2e3f0, size 0x8, virtual false, abstract: false, final false
  inline void set_enableAsyncCompute(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_enableFoveatedRasterization, addr 0x6c2e420, size 0x8, virtual false, abstract: false, final false
  inline void set_enableFoveatedRasterization(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_extendedFeatureFlags, addr 0x6c2e430, size 0x8, virtual false, abstract: false, final false
  inline void set_extendedFeatureFlags(::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags value);

  /// [CompilerGenerated]
  /// @brief Method set_fragmentInputAccess, addr 0x6c2e510, size 0x8, virtual false, abstract: false, final false
  inline void set_fragmentInputAccess(::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> value);

  /// [CompilerGenerated]
  /// @brief Method set_fragmentInputMaxIndex, addr 0x6c2e520, size 0x8, virtual false, abstract: false, final false
  inline void set_fragmentInputMaxIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_fragmentShadingRateCombiner, addr 0x6c2e500, size 0x8, virtual false, abstract: false, final false
  inline void set_fragmentShadingRateCombiner(::UnityEngine::Rendering::ShadingRateCombiner value);

  /// [CompilerGenerated]
  /// @brief Method set_generateDebugData, addr 0x6c2e550, size 0x8, virtual false, abstract: false, final false
  inline void set_generateDebugData(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_hasShadingRateImage, addr 0x6c2e490, size 0x8, virtual false, abstract: false, final false
  inline void set_hasShadingRateImage(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_hasShadingRateStates, addr 0x6c2e4d0, size 0x8, virtual false, abstract: false, final false
  inline void set_hasShadingRateStates(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_index, addr 0x6c2e3c0, size 0x8, virtual false, abstract: false, final false
  inline void set_index(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_name, addr 0x6c2e3b0, size 0x8, virtual false, abstract: false, final false
  inline void set_name(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_primitiveShadingRateCombiner, addr 0x6c2e4f0, size 0x8, virtual false, abstract: false, final false
  inline void set_primitiveShadingRateCombiner(::UnityEngine::Rendering::ShadingRateCombiner value);

  /// [CompilerGenerated]
  /// @brief Method set_randomAccessResource, addr 0x6c2e530, size 0x8, virtual false, abstract: false, final false
  inline void set_randomAccessResource(::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo> value);

  /// [CompilerGenerated]
  /// @brief Method set_randomAccessResourceMaxIndex, addr 0x6c2e540, size 0x8, virtual false, abstract: false, final false
  inline void set_randomAccessResourceMaxIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_shadingRateAccess, addr 0x6c2e4ac, size 0x1c, virtual false, abstract: false, final false
  inline void set_shadingRateAccess(::UnityEngine::Rendering::RenderGraphModule::TextureAccess value);

  /// [CompilerGenerated]
  /// @brief Method set_shadingRateFragmentSize, addr 0x6c2e4e0, size 0x8, virtual false, abstract: false, final false
  inline void set_shadingRateFragmentSize(::UnityEngine::Rendering::ShadingRateFragmentSize value);

  /// [CompilerGenerated]
  /// @brief Method set_type, addr 0x6c2e3d0, size 0x8, virtual false, abstract: false, final false
  inline void set_type(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphPass();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphPass", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphPass(RenderGraphPass&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphPass", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphPass(RenderGraphPass const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9346 };

  /// [CompilerGenerated]
  /// @brief Field <name>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____name_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <index>k__BackingField, offset: 0x18, size: 0x4, def value: None
  int32_t ____index_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <type>k__BackingField, offset: 0x1c, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::RenderGraphPassType ____type_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <customSampler>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProfilingSampler* ____customSampler_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <enableAsyncCompute>k__BackingField, offset: 0x28, size: 0x1, def value: None
  bool ____enableAsyncCompute_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <allowPassCulling>k__BackingField, offset: 0x29, size: 0x1, def value: None
  bool ____allowPassCulling_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <allowGlobalState>k__BackingField, offset: 0x2a, size: 0x1, def value: None
  bool ____allowGlobalState_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <enableFoveatedRasterization>k__BackingField, offset: 0x2b, size: 0x1, def value: None
  bool ____enableFoveatedRasterization_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <extendedFeatureFlags>k__BackingField, offset: 0x2c, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::ExtendedFeatureFlags ____extendedFeatureFlags_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <depthAccess>k__BackingField, offset: 0x30, size: 0x1c, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureAccess ____depthAccess_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <colorBufferAccess>k__BackingField, offset: 0x50, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> ____colorBufferAccess_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <colorBufferMaxIndex>k__BackingField, offset: 0x58, size: 0x4, def value: None
  int32_t ____colorBufferMaxIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hasShadingRateImage>k__BackingField, offset: 0x5c, size: 0x1, def value: None
  bool ____hasShadingRateImage_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <shadingRateAccess>k__BackingField, offset: 0x60, size: 0x1c, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureAccess ____shadingRateAccess_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hasShadingRateStates>k__BackingField, offset: 0x7c, size: 0x1, def value: None
  bool ____hasShadingRateStates_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <shadingRateFragmentSize>k__BackingField, offset: 0x80, size: 0x4, def value: None
  ::UnityEngine::Rendering::ShadingRateFragmentSize ____shadingRateFragmentSize_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <primitiveShadingRateCombiner>k__BackingField, offset: 0x84, size: 0x4, def value: None
  ::UnityEngine::Rendering::ShadingRateCombiner ____primitiveShadingRateCombiner_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <fragmentShadingRateCombiner>k__BackingField, offset: 0x88, size: 0x4, def value: None
  ::UnityEngine::Rendering::ShadingRateCombiner ____fragmentShadingRateCombiner_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <fragmentInputAccess>k__BackingField, offset: 0x90, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::TextureAccess> ____fragmentInputAccess_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <fragmentInputMaxIndex>k__BackingField, offset: 0x98, size: 0x4, def value: None
  int32_t ____fragmentInputMaxIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <randomAccessResource>k__BackingField, offset: 0xa0, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass_RandomWriteResourceInfo> ____randomAccessResource_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <randomAccessResourceMaxIndex>k__BackingField, offset: 0xa8, size: 0x4, def value: None
  int32_t ____randomAccessResourceMaxIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <generateDebugData>k__BackingField, offset: 0xac, size: 0x1, def value: None
  bool ____generateDebugData_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <allowRendererListCulling>k__BackingField, offset: 0xad, size: 0x1, def value: None
  bool ____allowRendererListCulling_k__BackingField;

  /// @brief Field resourceReadLists, offset: 0xb0, size: 0x8, def value: None
  ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> ___resourceReadLists;

  /// @brief Field resourceWriteLists, offset: 0xb8, size: 0x8, def value: None
  ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> ___resourceWriteLists;

  /// @brief Field transientResourceList, offset: 0xc0, size: 0x8, def value: None
  ::ArrayW<::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>*> ___transientResourceList;

  /// @brief Field usedRendererListList, offset: 0xc8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::RendererListHandle>* ___usedRendererListList;

  /// @brief Field setGlobalsList, offset: 0xd0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Rendering::RenderGraphModule::TextureHandle, int32_t>>* ___setGlobalsList;

  /// @brief Field useAllGlobalTextures, offset: 0xd8, size: 0x1, def value: None
  bool ___useAllGlobalTextures;

  /// @brief Field implicitReadsList, offset: 0xe0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle>* ___implicitReadsList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____name_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____index_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____type_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____customSampler_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____enableAsyncCompute_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____allowPassCulling_k__BackingField) == 0x29, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____allowGlobalState_k__BackingField) == 0x2a, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____enableFoveatedRasterization_k__BackingField) == 0x2b, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____extendedFeatureFlags_k__BackingField) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____depthAccess_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____colorBufferAccess_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____colorBufferMaxIndex_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____hasShadingRateImage_k__BackingField) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____shadingRateAccess_k__BackingField) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____hasShadingRateStates_k__BackingField) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____shadingRateFragmentSize_k__BackingField) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____primitiveShadingRateCombiner_k__BackingField) == 0x84, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____fragmentShadingRateCombiner_k__BackingField) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____fragmentInputAccess_k__BackingField) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____fragmentInputMaxIndex_k__BackingField) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____randomAccessResource_k__BackingField) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____randomAccessResourceMaxIndex_k__BackingField) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____generateDebugData_k__BackingField) == 0xac, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ____allowRendererListCulling_k__BackingField) == 0xad, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___resourceReadLists) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___resourceWriteLists) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___transientResourceList) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___usedRendererListList) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___setGlobalsList) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___useAllGlobalTextures) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass, ___implicitReadsList) == 0xe0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphPass) == 0xe8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
