#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ProbeReferenceVolume.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "Unity/IO/LowLevel/Unsafe/zzzz__ReadCommandArray_def.hpp"
#include "Unity/IO/LowLevel/Unsafe/zzzz__ReadCommand_def.hpp"
#include "Unity/IO/LowLevel/Unsafe/zzzz__ReadHandle_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureHandle_def.hpp"
#include "UnityEngine/Rendering/zzzz__DebugUI_def.hpp"
#include "UnityEngine/Rendering/zzzz__ProbeBrickIndex_def.hpp"
#include "UnityEngine/Rendering/zzzz__ProbeBrickPool_def.hpp"
#include "UnityEngine/Rendering/zzzz__ProbeVolumeBlendingTextureMemoryBudget_def.hpp"
#include "UnityEngine/Rendering/zzzz__ProbeVolumeSHBands_def.hpp"
#include "UnityEngine/Rendering/zzzz__ProbeVolumeTextureMemoryBudget_def.hpp"
#include "UnityEngine/zzzz__Bounds_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "UnityEngine/zzzz__GUIContent_def.hpp"
#include "UnityEngine/zzzz__GraphicsBuffer_def.hpp"
#include "UnityEngine/zzzz__Plane_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3Int_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ProbeReferenceVolume)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections::Generic {
template <typename T> class Queue_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
}
namespace System {
class AsyncCallback;
}
namespace System {
template <typename TResult> class Func_1;
}
namespace System {
class IAsyncResult;
}
namespace System {
template <typename T> class IComparable_1;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T1, typename T2> struct ValueTuple_2;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace Unity::IO::LowLevel::Unsafe {
struct FileHandle;
}
namespace Unity::IO::LowLevel::Unsafe {
struct ReadStatus;
}
namespace UnityEngine::Events {
template <typename T0> class UnityAction_1;
}
namespace UnityEngine::Rendering::RenderGraphModule {
template <typename PassData, typename ContextType> class BaseRenderFunc_2;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraph;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureHandle;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class UnsafeGraphContext;
}
namespace UnityEngine::Rendering {
struct CellData_ProbeReferenceVolume_PerScenarioData;
}
namespace UnityEngine::Rendering {
class CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate;
}
namespace UnityEngine::Rendering {
struct CellStreamingRequest_ProbeReferenceVolume_State;
}
namespace UnityEngine::Rendering {
class CommandBuffer;
}
namespace UnityEngine::Rendering {
class DebugOverlay;
}
namespace UnityEngine::Rendering {
class DebugUI_EnumField;
}
namespace UnityEngine::Rendering {
template <typename T> class DebugUI_Field_1;
}
namespace UnityEngine::Rendering {
template <typename T> class DynamicArray_1_SortComparer;
}
namespace UnityEngine::Rendering {
template <typename T> class DynamicArray_1;
}
namespace UnityEngine::Rendering {
template <typename T> class ObjectPool_1;
}
namespace UnityEngine::Rendering {
class ProbeBrickBlendingPool;
}
namespace UnityEngine::Rendering {
struct ProbeBrickIndex_Brick;
}
namespace UnityEngine::Rendering {
class ProbeBrickIndex;
}
namespace UnityEngine::Rendering {
struct ProbeBrickPool_BrickChunkAlloc;
}
namespace UnityEngine::Rendering {
struct ProbeBrickPool_DataLocation;
}
namespace UnityEngine::Rendering {
class ProbeBrickPool;
}
namespace UnityEngine::Rendering {
class ProbeGlobalIndirection;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_BufferLayoutBuilder;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellBlendingInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellData;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellDesc;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellIndexInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellInstancedDebugProbes;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellPoolInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellStreamingInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellStreamingRequest;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_CellStreamingScratchBufferLayout;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellStreamingScratchBuffer;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_Cell;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_DiskStreamingRequest;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_ExtraDataActionInput;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_IndirectionEntryInfo;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_RefVolTransform;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_RenderFragmentationOverlayPassData;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_RuntimeResources;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_ShaderIDs;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_Volume;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume___c;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume___c__DisplayClass141_0;
}
namespace UnityEngine::Rendering {
class ProbeSamplingDebugData;
}
namespace UnityEngine::Rendering {
class ProbeVolumeBakingSetWeakReference;
}
namespace UnityEngine::Rendering {
class ProbeVolumeBakingSet_PerScenarioDataInfo;
}
namespace UnityEngine::Rendering {
class ProbeVolumeBakingSet;
}
namespace UnityEngine::Rendering {
class ProbeVolumeDebug;
}
namespace UnityEngine::Rendering {
class ProbeVolumePerSceneData;
}
namespace UnityEngine::Rendering {
struct ProbeVolumeSHBands;
}
namespace UnityEngine::Rendering {
class ProbeVolumeSceneData;
}
namespace UnityEngine::Rendering {
class ProbeVolumeScratchBufferPool;
}
namespace UnityEngine::Rendering {
struct ProbeVolumeShadingParameters;
}
namespace UnityEngine::Rendering {
struct ProbeVolumeSystemParameters;
}
namespace UnityEngine::Rendering {
struct ProbeVolumeTextureMemoryBudget;
}
namespace UnityEngine::Rendering {
class ProbeVolumesOptions;
}
namespace UnityEngine::Rendering {
struct SphericalHarmonicsL2;
}
namespace UnityEngine::SceneManagement {
struct Scene;
}
namespace UnityEngine {
struct Bounds;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class ComputeBuffer;
}
namespace UnityEngine {
class GraphicsBuffer;
}
namespace UnityEngine {
class MaterialPropertyBlock;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
struct Matrix4x4;
}
namespace UnityEngine {
class Mesh;
}
namespace UnityEngine {
struct Plane;
}
namespace UnityEngine {
class RenderTexture;
}
namespace UnityEngine {
class Texture;
}
namespace UnityEngine {
class Transform;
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
namespace UnityEngine::Rendering {
struct CellStreamingRequest_ProbeReferenceVolume_State;
}
namespace UnityEngine::Rendering {
class CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_Cell;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellBlendingInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellData;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellDesc;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellIndexInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellInstancedDebugProbes;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellPoolInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellStreamingInfo;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellStreamingRequest;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_CellStreamingScratchBuffer;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_DiskStreamingRequest;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_RenderFragmentationOverlayPassData;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume_ShaderIDs;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume___c;
}
namespace UnityEngine::Rendering {
class ProbeReferenceVolume___c__DisplayClass141_0;
}
namespace UnityEngine::Rendering {
struct CellData_ProbeReferenceVolume_PerScenarioData;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_BufferLayoutBuilder;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_CellStreamingScratchBufferLayout;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_ExtraDataActionInput;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_IndirectionEntryInfo;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_RefVolTransform;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_RuntimeResources;
}
namespace UnityEngine::Rendering {
struct ProbeReferenceVolume_Volume;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State);
MARK_REF_T(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_Cell*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellData*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume_ShaderIDs*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume___c*);
MARK_REF_T(::UnityEngine::Rendering::ProbeReferenceVolume___c__DisplayClass141_0*);
MARK_VAL_T(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_BufferLayoutBuilder);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources);
MARK_VAL_T(::UnityEngine::Rendering::ProbeReferenceVolume_Volume);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State, "UnityEngine.Rendering", "ProbeReferenceVolume/CellStreamingRequest/State");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate*, "UnityEngine.Rendering",
                    "ProbeReferenceVolume/CellStreamingRequest/OnStreamingCompleteDelegate");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume*, "UnityEngine.Rendering", "ProbeReferenceVolume");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_Cell*, "UnityEngine.Rendering", "ProbeReferenceVolume/Cell");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellBlendingInfo");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellData*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellDesc");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellIndexInfo");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellInstancedDebugProbes");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellPoolInfo");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellStreamingInfo");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellStreamingRequest");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer*, "UnityEngine.Rendering", "ProbeReferenceVolume/CellStreamingScratchBuffer");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*, "UnityEngine.Rendering", "ProbeReferenceVolume/DiskStreamingRequest");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData*, "UnityEngine.Rendering", "ProbeReferenceVolume/RenderFragmentationOverlayPassData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_ShaderIDs*, "UnityEngine.Rendering", "ProbeReferenceVolume/ShaderIDs");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume___c*, "UnityEngine.Rendering", "ProbeReferenceVolume/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume___c__DisplayClass141_0*, "UnityEngine.Rendering", "ProbeReferenceVolume/<>c__DisplayClass141_0");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, "UnityEngine.Rendering", "ProbeReferenceVolume/CellData/PerScenarioData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_BufferLayoutBuilder, "UnityEngine.Rendering", "ProbeReferenceVolume/BufferLayoutBuilder");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, "UnityEngine.Rendering", "ProbeReferenceVolume/CellStreamingScratchBufferLayout");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput, "UnityEngine.Rendering", "ProbeReferenceVolume/ExtraDataActionInput");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, "UnityEngine.Rendering", "ProbeReferenceVolume/IndirectionEntryInfo");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform, "UnityEngine.Rendering", "ProbeReferenceVolume/RefVolTransform");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, "UnityEngine.Rendering", "ProbeReferenceVolume/RuntimeResources");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, "UnityEngine.Rendering", "ProbeReferenceVolume/Volume");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/ShaderIDs
class CORDL_TYPE ProbeReferenceVolume_ShaderIDs : public ::System::Object {
public:
  // Declarations
  /// @brief Field _APVProbeOcclusion, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVProbeOcclusion, put = setStaticF__APVProbeOcclusion)) int32_t _APVProbeOcclusion;

  /// @brief Field _APVResCellIndices, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResCellIndices, put = setStaticF__APVResCellIndices)) int32_t _APVResCellIndices;

  /// @brief Field _APVResIndex, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResIndex, put = setStaticF__APVResIndex)) int32_t _APVResIndex;

  /// @brief Field _APVResL0_L1Rx, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL0_L1Rx, put = setStaticF__APVResL0_L1Rx)) int32_t _APVResL0_L1Rx;

  /// @brief Field _APVResL1B_L1Rz, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL1B_L1Rz, put = setStaticF__APVResL1B_L1Rz)) int32_t _APVResL1B_L1Rz;

  /// @brief Field _APVResL1G_L1Ry, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL1G_L1Ry, put = setStaticF__APVResL1G_L1Ry)) int32_t _APVResL1G_L1Ry;

  /// @brief Field _APVResL2_0, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL2_0, put = setStaticF__APVResL2_0)) int32_t _APVResL2_0;

  /// @brief Field _APVResL2_1, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL2_1, put = setStaticF__APVResL2_1)) int32_t _APVResL2_1;

  /// @brief Field _APVResL2_2, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL2_2, put = setStaticF__APVResL2_2)) int32_t _APVResL2_2;

  /// @brief Field _APVResL2_3, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResL2_3, put = setStaticF__APVResL2_3)) int32_t _APVResL2_3;

  /// @brief Field _APVResValidity, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__APVResValidity, put = setStaticF__APVResValidity)) int32_t _APVResValidity;

  /// @brief Field _AntiLeakData, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__AntiLeakData, put = setStaticF__AntiLeakData)) int32_t _AntiLeakData;

  /// @brief Field _SkyOcclusionTexL0L1, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__SkyOcclusionTexL0L1, put = setStaticF__SkyOcclusionTexL0L1)) int32_t _SkyOcclusionTexL0L1;

  /// @brief Field _SkyPrecomputedDirections, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__SkyPrecomputedDirections, put = setStaticF__SkyPrecomputedDirections)) int32_t _SkyPrecomputedDirections;

  /// @brief Field _SkyShadingDirectionIndicesTex, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__SkyShadingDirectionIndicesTex, put = setStaticF__SkyShadingDirectionIndicesTex)) int32_t _SkyShadingDirectionIndicesTex;

  static inline int32_t getStaticF__APVProbeOcclusion();

  static inline int32_t getStaticF__APVResCellIndices();

  static inline int32_t getStaticF__APVResIndex();

  static inline int32_t getStaticF__APVResL0_L1Rx();

  static inline int32_t getStaticF__APVResL1B_L1Rz();

  static inline int32_t getStaticF__APVResL1G_L1Ry();

  static inline int32_t getStaticF__APVResL2_0();

  static inline int32_t getStaticF__APVResL2_1();

  static inline int32_t getStaticF__APVResL2_2();

  static inline int32_t getStaticF__APVResL2_3();

  static inline int32_t getStaticF__APVResValidity();

  static inline int32_t getStaticF__AntiLeakData();

  static inline int32_t getStaticF__SkyOcclusionTexL0L1();

  static inline int32_t getStaticF__SkyPrecomputedDirections();

  static inline int32_t getStaticF__SkyShadingDirectionIndicesTex();

  static inline void setStaticF__APVProbeOcclusion(int32_t value);

  static inline void setStaticF__APVResCellIndices(int32_t value);

  static inline void setStaticF__APVResIndex(int32_t value);

  static inline void setStaticF__APVResL0_L1Rx(int32_t value);

  static inline void setStaticF__APVResL1B_L1Rz(int32_t value);

  static inline void setStaticF__APVResL1G_L1Ry(int32_t value);

  static inline void setStaticF__APVResL2_0(int32_t value);

  static inline void setStaticF__APVResL2_1(int32_t value);

  static inline void setStaticF__APVResL2_2(int32_t value);

  static inline void setStaticF__APVResL2_3(int32_t value);

  static inline void setStaticF__APVResValidity(int32_t value);

  static inline void setStaticF__AntiLeakData(int32_t value);

  static inline void setStaticF__SkyOcclusionTexL0L1(int32_t value);

  static inline void setStaticF__SkyPrecomputedDirections(int32_t value);

  static inline void setStaticF__SkyShadingDirectionIndicesTex(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_ShaderIDs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_ShaderIDs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_ShaderIDs(ProbeReferenceVolume_ShaderIDs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_ShaderIDs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_ShaderIDs(ProbeReferenceVolume_ShaderIDs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8963 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_ShaderIDs) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellInstancedDebugProbes
class CORDL_TYPE ProbeReferenceVolume_CellInstancedDebugProbes : public ::System::Object {
public:
  // Declarations
  /// @brief Field offsetBuffers, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_offsetBuffers, put = __cordl_internal_set_offsetBuffers)) ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* offsetBuffers;

  /// @brief Field probeBuffers, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_probeBuffers, put = __cordl_internal_set_probeBuffers)) ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* probeBuffers;

  /// @brief Field props, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_props, put = __cordl_internal_set_props)) ::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>* props;

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* New_ctor();

  constexpr ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* const& __cordl_internal_get_offsetBuffers() const;

  constexpr ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>*& __cordl_internal_get_offsetBuffers();

  constexpr ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* const& __cordl_internal_get_probeBuffers() const;

  constexpr ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>*& __cordl_internal_get_probeBuffers();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>* const& __cordl_internal_get_props() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>*& __cordl_internal_get_props();

  constexpr void __cordl_internal_set_offsetBuffers(::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* value);

  constexpr void __cordl_internal_set_probeBuffers(::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* value);

  constexpr void __cordl_internal_set_props(::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>* value);

  /// @brief Method .ctor, addr 0x6bceacc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellInstancedDebugProbes();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellInstancedDebugProbes", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellInstancedDebugProbes(ProbeReferenceVolume_CellInstancedDebugProbes&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellInstancedDebugProbes", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellInstancedDebugProbes(ProbeReferenceVolume_CellInstancedDebugProbes const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8964 };

  /// @brief Field probeBuffers, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* ___probeBuffers;

  /// @brief Field offsetBuffers, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::ArrayW<::UnityEngine::Matrix4x4>>* ___offsetBuffers;

  /// @brief Field props, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>* ___props;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes, ___probeBuffers) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes, ___offsetBuffers) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes, ___props) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, UnityEngine.Rendering.RenderGraphModule.TextureHandle
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/RenderFragmentationOverlayPassData
class CORDL_TYPE ProbeReferenceVolume_RenderFragmentationOverlayPassData : public ::System::Object {
public:
  // Declarations
  /// @brief Field chunkCount, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_chunkCount, put = __cordl_internal_set_chunkCount)) int32_t chunkCount;

  /// @brief Field colorBuffer, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get_colorBuffer, put = __cordl_internal_set_colorBuffer)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle colorBuffer;

  /// @brief Field debugFragmentationData, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_debugFragmentationData, put = __cordl_internal_set_debugFragmentationData)) ::UnityEngine::ComputeBuffer* debugFragmentationData;

  /// @brief Field debugFragmentationMaterial, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_debugFragmentationMaterial, put = __cordl_internal_set_debugFragmentationMaterial)) ::UnityW<::UnityEngine::Material> debugFragmentationMaterial;

  /// @brief Field debugOverlay, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_debugOverlay, put = __cordl_internal_set_debugOverlay)) ::UnityEngine::Rendering::DebugOverlay* debugOverlay;

  /// @brief Field depthBuffer, offset 0x40, size 0x10
  __declspec(property(get = __cordl_internal_get_depthBuffer, put = __cordl_internal_set_depthBuffer)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle depthBuffer;

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData* New_ctor();

  constexpr int32_t const& __cordl_internal_get_chunkCount() const;

  constexpr int32_t& __cordl_internal_get_chunkCount();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_colorBuffer() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_colorBuffer();

  constexpr ::UnityEngine::ComputeBuffer* const& __cordl_internal_get_debugFragmentationData() const;

  constexpr ::UnityEngine::ComputeBuffer*& __cordl_internal_get_debugFragmentationData();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_debugFragmentationMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_debugFragmentationMaterial();

  constexpr ::UnityEngine::Rendering::DebugOverlay* const& __cordl_internal_get_debugOverlay() const;

  constexpr ::UnityEngine::Rendering::DebugOverlay*& __cordl_internal_get_debugOverlay();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_depthBuffer() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_depthBuffer();

  constexpr void __cordl_internal_set_chunkCount(int32_t value);

  constexpr void __cordl_internal_set_colorBuffer(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_debugFragmentationData(::UnityEngine::ComputeBuffer* value);

  constexpr void __cordl_internal_set_debugFragmentationMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_debugOverlay(::UnityEngine::Rendering::DebugOverlay* value);

  constexpr void __cordl_internal_set_depthBuffer(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  /// @brief Method .ctor, addr 0x6bcead0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_RenderFragmentationOverlayPassData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_RenderFragmentationOverlayPassData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_RenderFragmentationOverlayPassData(ProbeReferenceVolume_RenderFragmentationOverlayPassData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_RenderFragmentationOverlayPassData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_RenderFragmentationOverlayPassData(ProbeReferenceVolume_RenderFragmentationOverlayPassData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8965 };

  /// @brief Field debugFragmentationMaterial, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___debugFragmentationMaterial;

  /// @brief Field debugOverlay, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::DebugOverlay* ___debugOverlay;

  /// @brief Field chunkCount, offset: 0x20, size: 0x4, def value: None
  int32_t ___chunkCount;

  /// @brief Field debugFragmentationData, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* ___debugFragmentationData;

  /// @brief Field colorBuffer, offset: 0x30, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___colorBuffer;

  /// @brief Field depthBuffer, offset: 0x40, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___depthBuffer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData, ___debugFragmentationMaterial) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData, ___debugOverlay) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData, ___chunkCount) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData, ___debugFragmentationData) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData, ___colorBuffer) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData, ___depthBuffer) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, Unity.Collections.NativeArray`1<T>, Unity.IO.LowLevel.Unsafe.ReadCommand, Unity.IO.LowLevel.Unsafe.ReadCommandArray, Unity.IO.LowLevel.Unsafe.ReadHandle
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/DiskStreamingRequest
class CORDL_TYPE ProbeReferenceVolume_DiskStreamingRequest : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_BytesWritten, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get_m_BytesWritten, put = __cordl_internal_set_m_BytesWritten)) int32_t m_BytesWritten;

  /// @brief Field m_ReadCommandArray, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get_m_ReadCommandArray, put = __cordl_internal_set_m_ReadCommandArray)) ::Unity::IO::LowLevel::Unsafe::ReadCommandArray m_ReadCommandArray;

  /// @brief Field m_ReadCommandBuffer, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get_m_ReadCommandBuffer, put = __cordl_internal_set_m_ReadCommandBuffer)) ::Unity::Collections::NativeArray_1<::Unity::IO::LowLevel::Unsafe::ReadCommand>
      m_ReadCommandBuffer;

  /// @brief Field m_ReadHandle, offset 0x10, size 0x10
  __declspec(property(get = __cordl_internal_get_m_ReadHandle, put = __cordl_internal_set_m_ReadHandle)) ::Unity::IO::LowLevel::Unsafe::ReadHandle m_ReadHandle;

  /// @brief Method AddReadCommand, addr 0x6bceb50, size 0x3c, virtual false, abstract: false, final false
  inline void AddReadCommand(int32_t offset, int32_t size, uint8_t* dest);

  /// @brief Method Cancel, addr 0x6bcec70, size 0x30, virtual false, abstract: false, final false
  inline void Cancel();

  /// @brief Method Clear, addr 0x6bcebf8, size 0x78, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method Dispose, addr 0x6bced04, size 0x4c, virtual false, abstract: false, final false
  inline void Dispose();

  /// @brief Method GetStatus, addr 0x6bced50, size 0x34, virtual false, abstract: false, final false
  inline ::Unity::IO::LowLevel::Unsafe::ReadStatus GetStatus();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* New_ctor(int32_t maxRequestCount);

  /// @brief Method RunCommands, addr 0x6bceb8c, size 0x6c, virtual false, abstract: false, final false
  inline int32_t RunCommands(::Unity::IO::LowLevel::Unsafe::FileHandle file);

  /// @brief Method Wait, addr 0x6bceca0, size 0x64, virtual false, abstract: false, final false
  inline void Wait();

  constexpr int32_t const& __cordl_internal_get_m_BytesWritten() const;

  constexpr int32_t& __cordl_internal_get_m_BytesWritten();

  constexpr ::Unity::IO::LowLevel::Unsafe::ReadCommandArray const& __cordl_internal_get_m_ReadCommandArray() const;

  constexpr ::Unity::IO::LowLevel::Unsafe::ReadCommandArray& __cordl_internal_get_m_ReadCommandArray();

  constexpr ::Unity::Collections::NativeArray_1<::Unity::IO::LowLevel::Unsafe::ReadCommand> const& __cordl_internal_get_m_ReadCommandBuffer() const;

  constexpr ::Unity::Collections::NativeArray_1<::Unity::IO::LowLevel::Unsafe::ReadCommand>& __cordl_internal_get_m_ReadCommandBuffer();

  constexpr ::Unity::IO::LowLevel::Unsafe::ReadHandle const& __cordl_internal_get_m_ReadHandle() const;

  constexpr ::Unity::IO::LowLevel::Unsafe::ReadHandle& __cordl_internal_get_m_ReadHandle();

  constexpr void __cordl_internal_set_m_BytesWritten(int32_t value);

  constexpr void __cordl_internal_set_m_ReadCommandArray(::Unity::IO::LowLevel::Unsafe::ReadCommandArray value);

  constexpr void __cordl_internal_set_m_ReadCommandBuffer(::Unity::Collections::NativeArray_1<::Unity::IO::LowLevel::Unsafe::ReadCommand> value);

  constexpr void __cordl_internal_set_m_ReadHandle(::Unity::IO::LowLevel::Unsafe::ReadHandle value);

  /// @brief Method .ctor, addr 0x6bcead4, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(int32_t maxRequestCount);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_DiskStreamingRequest();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_DiskStreamingRequest", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_DiskStreamingRequest(ProbeReferenceVolume_DiskStreamingRequest&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_DiskStreamingRequest", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_DiskStreamingRequest(ProbeReferenceVolume_DiskStreamingRequest const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8966 };

  /// @brief Field m_ReadHandle, offset: 0x10, size: 0x10, def value: None
  ::Unity::IO::LowLevel::Unsafe::ReadHandle ___m_ReadHandle;

  /// @brief Field m_ReadCommandArray, offset: 0x20, size: 0x10, def value: None
  ::Unity::IO::LowLevel::Unsafe::ReadCommandArray ___m_ReadCommandArray;

  /// @brief Field m_ReadCommandBuffer, offset: 0x30, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::Unity::IO::LowLevel::Unsafe::ReadCommand> ___m_ReadCommandBuffer;

  /// @brief Field m_BytesWritten, offset: 0x40, size: 0x4, def value: None
  int32_t ___m_BytesWritten;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest, ___m_ReadHandle) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest, ___m_ReadCommandArray) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest, ___m_ReadCommandBuffer) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest, ___m_BytesWritten) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\Lighting\\ProbeVolume\\ProbeReferenceVolume.Streaming.cs", needAccessors = false, generateCBuffer = true)]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellStreamingScratchBufferLayout
struct CORDL_TYPE ProbeReferenceVolume_CellStreamingScratchBufferLayout {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellStreamingScratchBufferLayout();

  // Ctor Parameters [CppParam { name: "_SharedDestChunksOffset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L0L1rxOffset", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_L1GryOffset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L1BrzOffset", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_ValidityOffset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_ProbeOcclusionOffset", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_SkyOcclusionOffset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_SkyShadingDirectionOffset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L2_0Offset", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_L2_1Offset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L2_2Offset", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_L2_3Offset", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L0Size", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_L0ProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L1Size", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_L1ProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_ValiditySize", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_ValidityProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_ProbeOcclusionSize", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "_ProbeOcclusionProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_SkyOcclusionSize", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_SkyOcclusionProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_SkyShadingDirectionSize", ty:
  // "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_SkyShadingDirectionProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_L2Size", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_L2ProbeSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_ProbeCountInChunkLine", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_ProbeCountInChunkSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None
  // }]
  constexpr ProbeReferenceVolume_CellStreamingScratchBufferLayout(int32_t _SharedDestChunksOffset, int32_t _L0L1rxOffset, int32_t _L1GryOffset, int32_t _L1BrzOffset, int32_t _ValidityOffset,
                                                                  int32_t _ProbeOcclusionOffset, int32_t _SkyOcclusionOffset, int32_t _SkyShadingDirectionOffset, int32_t _L2_0Offset,
                                                                  int32_t _L2_1Offset, int32_t _L2_2Offset, int32_t _L2_3Offset, int32_t _L0Size, int32_t _L0ProbeSize, int32_t _L1Size,
                                                                  int32_t _L1ProbeSize, int32_t _ValiditySize, int32_t _ValidityProbeSize, int32_t _ProbeOcclusionSize,
                                                                  int32_t _ProbeOcclusionProbeSize, int32_t _SkyOcclusionSize, int32_t _SkyOcclusionProbeSize, int32_t _SkyShadingDirectionSize,
                                                                  int32_t _SkyShadingDirectionProbeSize, int32_t _L2Size, int32_t _L2ProbeSize, int32_t _ProbeCountInChunkLine,
                                                                  int32_t _ProbeCountInChunkSlice) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8967 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x70 };

  /// @brief Field _SharedDestChunksOffset, offset: 0x0, size: 0x4, def value: None
  int32_t _SharedDestChunksOffset;

  /// @brief Field _L0L1rxOffset, offset: 0x4, size: 0x4, def value: None
  int32_t _L0L1rxOffset;

  /// @brief Field _L1GryOffset, offset: 0x8, size: 0x4, def value: None
  int32_t _L1GryOffset;

  /// @brief Field _L1BrzOffset, offset: 0xc, size: 0x4, def value: None
  int32_t _L1BrzOffset;

  /// @brief Field _ValidityOffset, offset: 0x10, size: 0x4, def value: None
  int32_t _ValidityOffset;

  /// @brief Field _ProbeOcclusionOffset, offset: 0x14, size: 0x4, def value: None
  int32_t _ProbeOcclusionOffset;

  /// @brief Field _SkyOcclusionOffset, offset: 0x18, size: 0x4, def value: None
  int32_t _SkyOcclusionOffset;

  /// @brief Field _SkyShadingDirectionOffset, offset: 0x1c, size: 0x4, def value: None
  int32_t _SkyShadingDirectionOffset;

  /// @brief Field _L2_0Offset, offset: 0x20, size: 0x4, def value: None
  int32_t _L2_0Offset;

  /// @brief Field _L2_1Offset, offset: 0x24, size: 0x4, def value: None
  int32_t _L2_1Offset;

  /// @brief Field _L2_2Offset, offset: 0x28, size: 0x4, def value: None
  int32_t _L2_2Offset;

  /// @brief Field _L2_3Offset, offset: 0x2c, size: 0x4, def value: None
  int32_t _L2_3Offset;

  /// @brief Field _L0Size, offset: 0x30, size: 0x4, def value: None
  int32_t _L0Size;

  /// @brief Field _L0ProbeSize, offset: 0x34, size: 0x4, def value: None
  int32_t _L0ProbeSize;

  /// @brief Field _L1Size, offset: 0x38, size: 0x4, def value: None
  int32_t _L1Size;

  /// @brief Field _L1ProbeSize, offset: 0x3c, size: 0x4, def value: None
  int32_t _L1ProbeSize;

  /// @brief Field _ValiditySize, offset: 0x40, size: 0x4, def value: None
  int32_t _ValiditySize;

  /// @brief Field _ValidityProbeSize, offset: 0x44, size: 0x4, def value: None
  int32_t _ValidityProbeSize;

  /// @brief Field _ProbeOcclusionSize, offset: 0x48, size: 0x4, def value: None
  int32_t _ProbeOcclusionSize;

  /// @brief Field _ProbeOcclusionProbeSize, offset: 0x4c, size: 0x4, def value: None
  int32_t _ProbeOcclusionProbeSize;

  /// @brief Field _SkyOcclusionSize, offset: 0x50, size: 0x4, def value: None
  int32_t _SkyOcclusionSize;

  /// @brief Field _SkyOcclusionProbeSize, offset: 0x54, size: 0x4, def value: None
  int32_t _SkyOcclusionProbeSize;

  /// @brief Field _SkyShadingDirectionSize, offset: 0x58, size: 0x4, def value: None
  int32_t _SkyShadingDirectionSize;

  /// @brief Field _SkyShadingDirectionProbeSize, offset: 0x5c, size: 0x4, def value: None
  int32_t _SkyShadingDirectionProbeSize;

  /// @brief Field _L2Size, offset: 0x60, size: 0x4, def value: None
  int32_t _L2Size;

  /// @brief Field _L2ProbeSize, offset: 0x64, size: 0x4, def value: None
  int32_t _L2ProbeSize;

  /// @brief Field _ProbeCountInChunkLine, offset: 0x68, size: 0x4, def value: None
  int32_t _ProbeCountInChunkLine;

  /// @brief Field _ProbeCountInChunkSlice, offset: 0x6c, size: 0x4, def value: None
  int32_t _ProbeCountInChunkSlice;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SharedDestChunksOffset) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L0L1rxOffset) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L1GryOffset) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L1BrzOffset) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ValidityOffset) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ProbeOcclusionOffset) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SkyOcclusionOffset) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SkyShadingDirectionOffset) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L2_0Offset) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L2_1Offset) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L2_2Offset) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L2_3Offset) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L0Size) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L0ProbeSize) == 0x34, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L1Size) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L1ProbeSize) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ValiditySize) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ValidityProbeSize) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ProbeOcclusionSize) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ProbeOcclusionProbeSize) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SkyOcclusionSize) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SkyOcclusionProbeSize) == 0x54, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SkyShadingDirectionSize) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _SkyShadingDirectionProbeSize) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L2Size) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _L2ProbeSize) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ProbeCountInChunkLine) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout, _ProbeCountInChunkSlice) == 0x6c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/BufferLayoutBuilder
struct CORDL_TYPE ProbeReferenceVolume_BufferLayoutBuilder {
public:
  // Declarations
  /// @brief Method AddBlock, addr 0x6bced8c, size 0x14, virtual false, abstract: false, final false
  inline int32_t AddBlock(int32_t blockSize);

  /// @brief Method .ctor, addr 0x6bced84, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t initialOffset);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_BufferLayoutBuilder();

  // Ctor Parameters [CppParam { name: "_Offset", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ProbeReferenceVolume_BufferLayoutBuilder(int32_t _Offset) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8968 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field _Offset, offset: 0x0, size: 0x4, def value: None
  int32_t _Offset;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_BufferLayoutBuilder, _Offset) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_BufferLayoutBuilder) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, Unity.Collections.NativeArray`1<T>, UnityEngine.GraphicsBuffer
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellStreamingScratchBuffer
class CORDL_TYPE ProbeReferenceVolume_CellStreamingScratchBuffer : public ::System::Object {
public:
  // Declarations
  /// @brief Field <chunkCount>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__chunkCount_k__BackingField, put = __cordl_internal_set__chunkCount_k__BackingField)) int32_t _chunkCount_k__BackingField;

  /// @brief Field <chunkSize>k__BackingField, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__chunkSize_k__BackingField, put = __cordl_internal_set__chunkSize_k__BackingField)) int32_t _chunkSize_k__BackingField;

  __declspec(property(get = get_buffer)) ::UnityEngine::GraphicsBuffer* buffer;

  __declspec(property(get = get_chunkCount)) int32_t chunkCount;

  __declspec(property(get = get_chunkSize)) int32_t chunkSize;

  /// @brief Field m_CurrentBuffer, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_m_CurrentBuffer, put = __cordl_internal_set_m_CurrentBuffer)) int32_t m_CurrentBuffer;

  /// @brief Field m_GraphicsBuffers, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_GraphicsBuffers, put = __cordl_internal_set_m_GraphicsBuffers)) ::ArrayW<::UnityEngine::GraphicsBuffer*> m_GraphicsBuffers;

  /// @brief Field stagingBuffer, offset 0x10, size 0x10
  __declspec(property(get = __cordl_internal_get_stagingBuffer, put = __cordl_internal_set_stagingBuffer)) ::Unity::Collections::NativeArray_1<uint8_t> stagingBuffer;

  /// @brief Method Dispose, addr 0x6bcef0c, size 0x94, virtual false, abstract: false, final false
  inline void Dispose();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* New_ctor(int32_t chunkCount, int32_t chunkSize, bool allocateGraphicsBuffers);

  /// @brief Method Swap, addr 0x6bceef0, size 0x1c, virtual false, abstract: false, final false
  inline void Swap();

  constexpr int32_t const& __cordl_internal_get__chunkCount_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__chunkCount_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__chunkSize_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__chunkSize_k__BackingField();

  constexpr int32_t const& __cordl_internal_get_m_CurrentBuffer() const;

  constexpr int32_t& __cordl_internal_get_m_CurrentBuffer();

  constexpr ::ArrayW<::UnityEngine::GraphicsBuffer*> const& __cordl_internal_get_m_GraphicsBuffers() const;

  constexpr ::ArrayW<::UnityEngine::GraphicsBuffer*>& __cordl_internal_get_m_GraphicsBuffers();

  constexpr ::Unity::Collections::NativeArray_1<uint8_t> const& __cordl_internal_get_stagingBuffer() const;

  constexpr ::Unity::Collections::NativeArray_1<uint8_t>& __cordl_internal_get_stagingBuffer();

  constexpr void __cordl_internal_set__chunkCount_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__chunkSize_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set_m_CurrentBuffer(int32_t value);

  constexpr void __cordl_internal_set_m_GraphicsBuffers(::ArrayW<::UnityEngine::GraphicsBuffer*> value);

  constexpr void __cordl_internal_set_stagingBuffer(::Unity::Collections::NativeArray_1<uint8_t> value);

  /// @brief Method .ctor, addr 0x6bceda0, size 0x150, virtual false, abstract: false, final false
  inline void _ctor(int32_t chunkCount, int32_t chunkSize, bool allocateGraphicsBuffers);

  /// @brief Method get_buffer, addr 0x6bcbc3c, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::GraphicsBuffer* get_buffer();

  /// [CompilerGenerated]
  /// @brief Method get_chunkCount, addr 0x6bcefa0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_chunkCount();

  /// [CompilerGenerated]
  /// @brief Method get_chunkSize, addr 0x6bcefa8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_chunkSize();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellStreamingScratchBuffer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellStreamingScratchBuffer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellStreamingScratchBuffer(ProbeReferenceVolume_CellStreamingScratchBuffer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellStreamingScratchBuffer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellStreamingScratchBuffer(ProbeReferenceVolume_CellStreamingScratchBuffer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8969 };

  /// @brief Field stagingBuffer, offset: 0x10, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> ___stagingBuffer;

  /// [CompilerGenerated]
  /// @brief Field <chunkCount>k__BackingField, offset: 0x20, size: 0x4, def value: None
  int32_t ____chunkCount_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <chunkSize>k__BackingField, offset: 0x24, size: 0x4, def value: None
  int32_t ____chunkSize_k__BackingField;

  /// @brief Field m_CurrentBuffer, offset: 0x28, size: 0x4, def value: None
  int32_t ___m_CurrentBuffer;

  /// @brief Field m_GraphicsBuffers, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::GraphicsBuffer*> ___m_GraphicsBuffers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer, ___stagingBuffer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer, ____chunkCount_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer, ____chunkSize_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer, ___m_CurrentBuffer) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer, ___m_GraphicsBuffers) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellStreamingRequest/State
struct CORDL_TYPE CellStreamingRequest_ProbeReferenceVolume_State {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CellStreamingRequest_ProbeReferenceVolume_State_Unwrapped
  enum struct __CellStreamingRequest_ProbeReferenceVolume_State_Unwrapped : int32_t {
    __E_Pending = static_cast<int32_t>(0x0),
    __E_Active = static_cast<int32_t>(0x1),
    __E_Canceled = static_cast<int32_t>(0x2),
    __E_Invalid = static_cast<int32_t>(0x3),
    __E_Complete = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CellStreamingRequest_ProbeReferenceVolume_State_Unwrapped() const noexcept {
    return static_cast<__CellStreamingRequest_ProbeReferenceVolume_State_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CellStreamingRequest_ProbeReferenceVolume_State();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CellStreamingRequest_ProbeReferenceVolume_State(int32_t value__) noexcept;

  /// @brief Field Active value: I32(1)
  static ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State const Active;

  /// @brief Field Canceled value: I32(2)
  static ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State const Canceled;

  /// @brief Field Complete value: I32(4)
  static ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State const Complete;

  /// @brief Field Invalid value: I32(3)
  static ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State const Invalid;

  /// @brief Field Pending value: I32(0)
  static ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State const Pending;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8970 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.MulticastDelegate
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellStreamingRequest/OnStreamingCompleteDelegate
class CORDL_TYPE CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x6bcf5e8, size 0x28, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* request, ::UnityEngine::Rendering::CommandBuffer* cmd,
                                             ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x6bcf610, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x6bcf5d4, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* request, ::UnityEngine::Rendering::CommandBuffer* cmd);

  static inline ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6bcf48c, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate(CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate(CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8971 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [DebuggerDisplay("Index = {cell.desc.index} State = {state}")]
// Dependencies System.Object, UnityEngine.Rendering.ProbeReferenceVolume::CellStreamingRequest::State, UnityEngine.Rendering.ProbeReferenceVolume::CellStreamingScratchBufferLayout
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellStreamingRequest
class CORDL_TYPE ProbeReferenceVolume_CellStreamingRequest : public ::System::Object {
public:
  // Declarations
  using OnStreamingCompleteDelegate = ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate;

  using State = ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State;

  /// @brief Field <cell>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__cell_k__BackingField, put = __cordl_internal_set__cell_k__BackingField)) ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* _cell_k__BackingField;

  /// @brief Field <poolIndex>k__BackingField, offset 0xa0, size 0x4
  __declspec(property(get = __cordl_internal_get__poolIndex_k__BackingField, put = __cordl_internal_set__poolIndex_k__BackingField)) int32_t _poolIndex_k__BackingField;

  /// @brief Field <scenarioData>k__BackingField, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__scenarioData_k__BackingField,
                      put = __cordl_internal_set__scenarioData_k__BackingField)) ::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* _scenarioData_k__BackingField;

  /// @brief Field <scratchBufferLayout>k__BackingField, offset 0x28, size 0x70
  __declspec(property(
      get = __cordl_internal_get__scratchBufferLayout_k__BackingField,
      put = __cordl_internal_set__scratchBufferLayout_k__BackingField)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout _scratchBufferLayout_k__BackingField;

  /// @brief Field <scratchBuffer>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__scratchBuffer_k__BackingField,
                      put = __cordl_internal_set__scratchBuffer_k__BackingField)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* _scratchBuffer_k__BackingField;

  /// @brief Field <state>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__state_k__BackingField,
                      put = __cordl_internal_set__state_k__BackingField)) ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State _state_k__BackingField;

  /// @brief Field <streamSharedData>k__BackingField, offset 0xa4, size 0x1
  __declspec(property(get = __cordl_internal_get__streamSharedData_k__BackingField, put = __cordl_internal_set__streamSharedData_k__BackingField)) bool _streamSharedData_k__BackingField;

  /// @brief Field brickStreamingRequest, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get_brickStreamingRequest,
                      put = __cordl_internal_set_brickStreamingRequest)) ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* brickStreamingRequest;

  /// @brief Field bytesWritten, offset 0xe0, size 0x4
  __declspec(property(get = __cordl_internal_get_bytesWritten, put = __cordl_internal_set_bytesWritten)) int32_t bytesWritten;

  __declspec(property(get = get_cell, put = set_cell)) ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell;

  /// @brief Field cellDataStreamingRequest, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_cellDataStreamingRequest,
                      put = __cordl_internal_set_cellDataStreamingRequest)) ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* cellDataStreamingRequest;

  /// @brief Field cellOptionalDataStreamingRequest, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get_cellOptionalDataStreamingRequest,
                      put = __cordl_internal_set_cellOptionalDataStreamingRequest)) ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* cellOptionalDataStreamingRequest;

  /// @brief Field cellProbeOcclusionDataStreamingRequest, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_cellProbeOcclusionDataStreamingRequest,
                      put = __cordl_internal_set_cellProbeOcclusionDataStreamingRequest)) ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* cellProbeOcclusionDataStreamingRequest;

  /// @brief Field cellSharedDataStreamingRequest, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get_cellSharedDataStreamingRequest,
                      put = __cordl_internal_set_cellSharedDataStreamingRequest)) ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* cellSharedDataStreamingRequest;

  /// @brief Field onStreamingComplete, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_onStreamingComplete,
                      put = __cordl_internal_set_onStreamingComplete)) ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* onStreamingComplete;

  __declspec(property(get = get_poolIndex, put = set_poolIndex)) int32_t poolIndex;

  __declspec(property(get = get_scenarioData, put = set_scenarioData)) ::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* scenarioData;

  __declspec(property(get = get_scratchBuffer, put = set_scratchBuffer)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* scratchBuffer;

  __declspec(property(get = get_scratchBufferLayout, put = set_scratchBufferLayout)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout scratchBufferLayout;

  __declspec(property(get = get_state, put = set_state)) ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State state;

  __declspec(property(get = get_streamSharedData, put = set_streamSharedData)) bool streamSharedData;

  /// @brief Field supportStreamingRequest, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get_supportStreamingRequest,
                      put = __cordl_internal_set_supportStreamingRequest)) ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* supportStreamingRequest;

  /// @brief Method Cancel, addr 0x6bcf03c, size 0x108, virtual false, abstract: false, final false
  inline void Cancel();

  /// @brief Method Clear, addr 0x6bcf2f0, size 0x8, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method Dispose, addr 0x6bcf360, size 0x58, virtual false, abstract: false, final false
  inline void Dispose();

  /// @brief Method IsStreaming, addr 0x6bcf02c, size 0x10, virtual false, abstract: false, final false
  inline bool IsStreaming();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* New_ctor();

  /// @brief Method Reset, addr 0x6bcf2f8, size 0x68, virtual false, abstract: false, final false
  inline void Reset();

  /// @brief Method UpdateRequestState, addr 0x6bcf1b0, size 0x74, virtual false, abstract: false, final false
  inline bool UpdateRequestState(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* request, ::by_ref<bool> isComplete);

  /// @brief Method UpdateState, addr 0x6bcf224, size 0xcc, virtual false, abstract: false, final false
  inline void UpdateState();

  /// @brief Method WaitAll, addr 0x6bcf144, size 0x6c, virtual false, abstract: false, final false
  inline void WaitAll();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* const& __cordl_internal_get__cell_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*& __cordl_internal_get__cell_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__poolIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__poolIndex_k__BackingField();

  constexpr ::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* const& __cordl_internal_get__scenarioData_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo*& __cordl_internal_get__scenarioData_k__BackingField();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout const& __cordl_internal_get__scratchBufferLayout_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout& __cordl_internal_get__scratchBufferLayout_k__BackingField();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* const& __cordl_internal_get__scratchBuffer_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer*& __cordl_internal_get__scratchBuffer_k__BackingField();

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State const& __cordl_internal_get__state_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State& __cordl_internal_get__state_k__BackingField();

  constexpr bool const& __cordl_internal_get__streamSharedData_k__BackingField() const;

  constexpr bool& __cordl_internal_get__streamSharedData_k__BackingField();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* const& __cordl_internal_get_brickStreamingRequest() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*& __cordl_internal_get_brickStreamingRequest();

  constexpr int32_t const& __cordl_internal_get_bytesWritten() const;

  constexpr int32_t& __cordl_internal_get_bytesWritten();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* const& __cordl_internal_get_cellDataStreamingRequest() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*& __cordl_internal_get_cellDataStreamingRequest();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* const& __cordl_internal_get_cellOptionalDataStreamingRequest() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*& __cordl_internal_get_cellOptionalDataStreamingRequest();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* const& __cordl_internal_get_cellProbeOcclusionDataStreamingRequest() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*& __cordl_internal_get_cellProbeOcclusionDataStreamingRequest();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* const& __cordl_internal_get_cellSharedDataStreamingRequest() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*& __cordl_internal_get_cellSharedDataStreamingRequest();

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* const& __cordl_internal_get_onStreamingComplete() const;

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate*& __cordl_internal_get_onStreamingComplete();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* const& __cordl_internal_get_supportStreamingRequest() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest*& __cordl_internal_get_supportStreamingRequest();

  constexpr void __cordl_internal_set__cell_k__BackingField(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* value);

  constexpr void __cordl_internal_set__poolIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__scenarioData_k__BackingField(::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* value);

  constexpr void __cordl_internal_set__scratchBufferLayout_k__BackingField(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout value);

  constexpr void __cordl_internal_set__scratchBuffer_k__BackingField(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* value);

  constexpr void __cordl_internal_set__state_k__BackingField(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State value);

  constexpr void __cordl_internal_set__streamSharedData_k__BackingField(bool value);

  constexpr void __cordl_internal_set_brickStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* value);

  constexpr void __cordl_internal_set_bytesWritten(int32_t value);

  constexpr void __cordl_internal_set_cellDataStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* value);

  constexpr void __cordl_internal_set_cellOptionalDataStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* value);

  constexpr void __cordl_internal_set_cellProbeOcclusionDataStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* value);

  constexpr void __cordl_internal_set_cellSharedDataStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* value);

  constexpr void __cordl_internal_set_onStreamingComplete(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* value);

  constexpr void __cordl_internal_set_supportStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* value);

  /// @brief Method .ctor, addr 0x6bcf3b8, size 0xd4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_cell, addr 0x6bcefb0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* get_cell();

  /// [CompilerGenerated]
  /// @brief Method get_poolIndex, addr 0x6bcf00c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_poolIndex();

  /// [CompilerGenerated]
  /// @brief Method get_scenarioData, addr 0x6bceffc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* get_scenarioData();

  /// [CompilerGenerated]
  /// @brief Method get_scratchBuffer, addr 0x6bcefd0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* get_scratchBuffer();

  /// [CompilerGenerated]
  /// @brief Method get_scratchBufferLayout, addr 0x6bcefe0, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout get_scratchBufferLayout();

  /// [CompilerGenerated]
  /// @brief Method get_state, addr 0x6bcefc0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State get_state();

  /// [CompilerGenerated]
  /// @brief Method get_streamSharedData, addr 0x6bcf01c, size 0x8, virtual false, abstract: false, final false
  inline bool get_streamSharedData();

  /// [CompilerGenerated]
  /// @brief Method set_cell, addr 0x6bcefb8, size 0x8, virtual false, abstract: false, final false
  inline void set_cell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* value);

  /// [CompilerGenerated]
  /// @brief Method set_poolIndex, addr 0x6bcf014, size 0x8, virtual false, abstract: false, final false
  inline void set_poolIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_scenarioData, addr 0x6bcf004, size 0x8, virtual false, abstract: false, final false
  inline void set_scenarioData(::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* value);

  /// [CompilerGenerated]
  /// @brief Method set_scratchBuffer, addr 0x6bcefd8, size 0x8, virtual false, abstract: false, final false
  inline void set_scratchBuffer(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* value);

  /// [CompilerGenerated]
  /// @brief Method set_scratchBufferLayout, addr 0x6bceff0, size 0xc, virtual false, abstract: false, final false
  inline void set_scratchBufferLayout(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout value);

  /// [CompilerGenerated]
  /// @brief Method set_state, addr 0x6bcefc8, size 0x8, virtual false, abstract: false, final false
  inline void set_state(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State value);

  /// [CompilerGenerated]
  /// @brief Method set_streamSharedData, addr 0x6bcf024, size 0x8, virtual false, abstract: false, final false
  inline void set_streamSharedData(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellStreamingRequest();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellStreamingRequest", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellStreamingRequest(ProbeReferenceVolume_CellStreamingRequest&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellStreamingRequest", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellStreamingRequest(ProbeReferenceVolume_CellStreamingRequest const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8972 };

  /// [CompilerGenerated]
  /// @brief Field <cell>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* ____cell_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <state>k__BackingField, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_State ____state_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <scratchBuffer>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* ____scratchBuffer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <scratchBufferLayout>k__BackingField, offset: 0x28, size: 0x70, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout ____scratchBufferLayout_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <scenarioData>k__BackingField, offset: 0x98, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeVolumeBakingSet_PerScenarioDataInfo* ____scenarioData_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <poolIndex>k__BackingField, offset: 0xa0, size: 0x4, def value: None
  int32_t ____poolIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <streamSharedData>k__BackingField, offset: 0xa4, size: 0x1, def value: None
  bool ____streamSharedData_k__BackingField;

  /// @brief Field onStreamingComplete, offset: 0xa8, size: 0x8, def value: None
  ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* ___onStreamingComplete;

  /// @brief Field cellDataStreamingRequest, offset: 0xb0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* ___cellDataStreamingRequest;

  /// @brief Field cellOptionalDataStreamingRequest, offset: 0xb8, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* ___cellOptionalDataStreamingRequest;

  /// @brief Field cellSharedDataStreamingRequest, offset: 0xc0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* ___cellSharedDataStreamingRequest;

  /// @brief Field cellProbeOcclusionDataStreamingRequest, offset: 0xc8, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* ___cellProbeOcclusionDataStreamingRequest;

  /// @brief Field brickStreamingRequest, offset: 0xd0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* ___brickStreamingRequest;

  /// @brief Field supportStreamingRequest, offset: 0xd8, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest* ___supportStreamingRequest;

  /// @brief Field bytesWritten, offset: 0xe0, size: 0x4, def value: None
  int32_t ___bytesWritten;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____cell_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____state_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____scratchBuffer_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____scratchBufferLayout_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____scenarioData_k__BackingField) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____poolIndex_k__BackingField) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ____streamSharedData_k__BackingField) == 0xa4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___onStreamingComplete) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___cellDataStreamingRequest) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___cellOptionalDataStreamingRequest) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___cellSharedDataStreamingRequest) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___cellProbeOcclusionDataStreamingRequest) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___brickStreamingRequest) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___supportStreamingRequest) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest, ___bytesWritten) == 0xe0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest) == 0xe8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies UnityEngine.Vector3Int
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/IndirectionEntryInfo
struct CORDL_TYPE ProbeReferenceVolume_IndirectionEntryInfo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_IndirectionEntryInfo();

  // Ctor Parameters [CppParam { name: "positionInBricks", ty: "::UnityEngine::Vector3Int", modifiers: "", def_value: None, comment: None }, CppParam { name: "minSubdiv", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "minBrickPos", ty: "::UnityEngine::Vector3Int", modifiers: "", def_value: None, comment: None }, CppParam { name: "maxBrickPosPlusOne", ty:
  // "::UnityEngine::Vector3Int", modifiers: "", def_value: None, comment: None }, CppParam { name: "hasMinMax", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "hasOnlyBiggerBricks", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr ProbeReferenceVolume_IndirectionEntryInfo(::UnityEngine::Vector3Int positionInBricks, int32_t minSubdiv, ::UnityEngine::Vector3Int minBrickPos,
                                                      ::UnityEngine::Vector3Int maxBrickPosPlusOne, bool hasMinMax, bool hasOnlyBiggerBricks) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8973 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x2c };

  /// @brief Field positionInBricks, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3Int positionInBricks;

  /// @brief Field minSubdiv, offset: 0xc, size: 0x4, def value: None
  int32_t minSubdiv;

  /// @brief Field minBrickPos, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Vector3Int minBrickPos;

  /// @brief Field maxBrickPosPlusOne, offset: 0x1c, size: 0xc, def value: None
  ::UnityEngine::Vector3Int maxBrickPosPlusOne;

  /// @brief Field hasMinMax, offset: 0x28, size: 0x1, def value: None
  bool hasMinMax;

  /// @brief Field hasOnlyBiggerBricks, offset: 0x29, size: 0x1, def value: None
  bool hasOnlyBiggerBricks;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, positionInBricks) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, minSubdiv) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, minBrickPos) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, maxBrickPosPlusOne) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, hasMinMax) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo, hasOnlyBiggerBricks) == 0x29, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo) == 0x2c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, UnityEngine.Rendering.ProbeReferenceVolume::IndirectionEntryInfo, UnityEngine.Vector3Int
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellDesc
class CORDL_TYPE ProbeReferenceVolume_CellDesc : public ::System::Object {
public:
  // Declarations
  /// @brief Field bricksCount, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_bricksCount, put = __cordl_internal_set_bricksCount)) int32_t bricksCount;

  /// @brief Field index, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_index, put = __cordl_internal_set_index)) int32_t index;

  /// @brief Field indexChunkCount, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_indexChunkCount, put = __cordl_internal_set_indexChunkCount)) int32_t indexChunkCount;

  /// @brief Field indirectionEntryInfo, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_indirectionEntryInfo, put = __cordl_internal_set_indirectionEntryInfo)) ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo>
      indirectionEntryInfo;

  /// @brief Field minSubdiv, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_minSubdiv, put = __cordl_internal_set_minSubdiv)) int32_t minSubdiv;

  /// @brief Field position, offset 0x10, size 0xc
  __declspec(property(get = __cordl_internal_get_position, put = __cordl_internal_set_position)) ::UnityEngine::Vector3Int position;

  /// @brief Field probeCount, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_probeCount, put = __cordl_internal_set_probeCount)) int32_t probeCount;

  /// @brief Field shChunkCount, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get_shChunkCount, put = __cordl_internal_set_shChunkCount)) int32_t shChunkCount;

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc* New_ctor();

  /// @brief Method ToString, addr 0x6bcf61c, size 0xd4, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr int32_t const& __cordl_internal_get_bricksCount() const;

  constexpr int32_t& __cordl_internal_get_bricksCount();

  constexpr int32_t const& __cordl_internal_get_index() const;

  constexpr int32_t& __cordl_internal_get_index();

  constexpr int32_t const& __cordl_internal_get_indexChunkCount() const;

  constexpr int32_t& __cordl_internal_get_indexChunkCount();

  constexpr ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> const& __cordl_internal_get_indirectionEntryInfo() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo>& __cordl_internal_get_indirectionEntryInfo();

  constexpr int32_t const& __cordl_internal_get_minSubdiv() const;

  constexpr int32_t& __cordl_internal_get_minSubdiv();

  constexpr ::UnityEngine::Vector3Int const& __cordl_internal_get_position() const;

  constexpr ::UnityEngine::Vector3Int& __cordl_internal_get_position();

  constexpr int32_t const& __cordl_internal_get_probeCount() const;

  constexpr int32_t& __cordl_internal_get_probeCount();

  constexpr int32_t const& __cordl_internal_get_shChunkCount() const;

  constexpr int32_t& __cordl_internal_get_shChunkCount();

  constexpr void __cordl_internal_set_bricksCount(int32_t value);

  constexpr void __cordl_internal_set_index(int32_t value);

  constexpr void __cordl_internal_set_indexChunkCount(int32_t value);

  constexpr void __cordl_internal_set_indirectionEntryInfo(::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> value);

  constexpr void __cordl_internal_set_minSubdiv(int32_t value);

  constexpr void __cordl_internal_set_position(::UnityEngine::Vector3Int value);

  constexpr void __cordl_internal_set_probeCount(int32_t value);

  constexpr void __cordl_internal_set_shChunkCount(int32_t value);

  /// @brief Method .ctor, addr 0x6bcf6f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellDesc();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellDesc", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellDesc(ProbeReferenceVolume_CellDesc&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellDesc", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellDesc(ProbeReferenceVolume_CellDesc const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8974 };

  /// @brief Field position, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Vector3Int ___position;

  /// @brief Field index, offset: 0x1c, size: 0x4, def value: None
  int32_t ___index;

  /// @brief Field probeCount, offset: 0x20, size: 0x4, def value: None
  int32_t ___probeCount;

  /// @brief Field minSubdiv, offset: 0x24, size: 0x4, def value: None
  int32_t ___minSubdiv;

  /// @brief Field indexChunkCount, offset: 0x28, size: 0x4, def value: None
  int32_t ___indexChunkCount;

  /// @brief Field shChunkCount, offset: 0x2c, size: 0x4, def value: None
  int32_t ___shChunkCount;

  /// @brief Field bricksCount, offset: 0x30, size: 0x4, def value: None
  int32_t ___bricksCount;

  /// @brief Field indirectionEntryInfo, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> ___indirectionEntryInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___position) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___index) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___probeCount) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___minSubdiv) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___indexChunkCount) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___shChunkCount) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___bricksCount) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc, ___indirectionEntryInfo) == 0x38, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies Unity.Collections.NativeArray`1<T>
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellData/PerScenarioData
struct CORDL_TYPE CellData_ProbeReferenceVolume_PerScenarioData {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr CellData_ProbeReferenceVolume_PerScenarioData();

  // Ctor Parameters [CppParam { name: "shL0L1RxData", ty: "::Unity::Collections::NativeArray_1<uint16_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "shL1GL1RyData", ty:
  // "::Unity::Collections::NativeArray_1<uint8_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "shL1BL1RzData", ty: "::Unity::Collections::NativeArray_1<uint8_t>", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "shL2Data_0", ty: "::Unity::Collections::NativeArray_1<uint8_t>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "shL2Data_1", ty: "::Unity::Collections::NativeArray_1<uint8_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "shL2Data_2", ty:
  // "::Unity::Collections::NativeArray_1<uint8_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "shL2Data_3", ty: "::Unity::Collections::NativeArray_1<uint8_t>", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "probeOcclusion", ty: "::Unity::Collections::NativeArray_1<uint8_t>", modifiers: "", def_value: None, comment: None }]
  constexpr CellData_ProbeReferenceVolume_PerScenarioData(::Unity::Collections::NativeArray_1<uint16_t> shL0L1RxData, ::Unity::Collections::NativeArray_1<uint8_t> shL1GL1RyData,
                                                          ::Unity::Collections::NativeArray_1<uint8_t> shL1BL1RzData, ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_0,
                                                          ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_1, ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_2,
                                                          ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_3, ::Unity::Collections::NativeArray_1<uint8_t> probeOcclusion) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8975 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x80 };

  /// @brief Field shL0L1RxData, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint16_t> shL0L1RxData;

  /// @brief Field shL1GL1RyData, offset: 0x10, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> shL1GL1RyData;

  /// @brief Field shL1BL1RzData, offset: 0x20, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> shL1BL1RzData;

  /// @brief Field shL2Data_0, offset: 0x30, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_0;

  /// @brief Field shL2Data_1, offset: 0x40, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_1;

  /// @brief Field shL2Data_2, offset: 0x50, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_2;

  /// @brief Field shL2Data_3, offset: 0x60, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> shL2Data_3;

  /// @brief Field probeOcclusion, offset: 0x70, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> probeOcclusion;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL0L1RxData) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL1GL1RyData) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL1BL1RzData) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL2Data_0) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL2Data_1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL2Data_2) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, shL2Data_3) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData, probeOcclusion) == 0x70, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, Unity.Collections.NativeArray`1<T>, UnityEngine.Rendering.ProbeBrickIndex::Brick, UnityEngine.Vector3
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellData
class CORDL_TYPE ProbeReferenceVolume_CellData : public ::System::Object {
public:
  // Declarations
  using PerScenarioData = ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData;

  /// @brief Field <bricks>k__BackingField, offset 0x48, size 0x10
  __declspec(property(get = __cordl_internal_get__bricks_k__BackingField,
                      put = __cordl_internal_set__bricks_k__BackingField)) ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick>
      _bricks_k__BackingField;

  /// @brief Field <layer>k__BackingField, offset 0x98, size 0x10
  __declspec(property(get = __cordl_internal_get__layer_k__BackingField, put = __cordl_internal_set__layer_k__BackingField)) ::Unity::Collections::NativeArray_1<uint8_t> _layer_k__BackingField;

  /// @brief Field <offsetVectors>k__BackingField, offset 0x78, size 0x10
  __declspec(property(get = __cordl_internal_get__offsetVectors_k__BackingField, put = __cordl_internal_set__offsetVectors_k__BackingField)) ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>
      _offsetVectors_k__BackingField;

  /// @brief Field <probePositions>k__BackingField, offset 0x58, size 0x10
  __declspec(property(get = __cordl_internal_get__probePositions_k__BackingField,
                      put = __cordl_internal_set__probePositions_k__BackingField)) ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>
      _probePositions_k__BackingField;

  /// @brief Field <skyOcclusionDataL0L1>k__BackingField, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get__skyOcclusionDataL0L1_k__BackingField, put = __cordl_internal_set__skyOcclusionDataL0L1_k__BackingField)) ::Unity::Collections::NativeArray_1<uint16_t>
      _skyOcclusionDataL0L1_k__BackingField;

  /// @brief Field <skyShadingDirectionIndices>k__BackingField, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get__skyShadingDirectionIndices_k__BackingField,
                      put = __cordl_internal_set__skyShadingDirectionIndices_k__BackingField)) ::Unity::Collections::NativeArray_1<uint8_t>
      _skyShadingDirectionIndices_k__BackingField;

  /// @brief Field <touchupVolumeInteraction>k__BackingField, offset 0x68, size 0x10
  __declspec(property(get = __cordl_internal_get__touchupVolumeInteraction_k__BackingField,
                      put = __cordl_internal_set__touchupVolumeInteraction_k__BackingField)) ::Unity::Collections::NativeArray_1<float_t>
      _touchupVolumeInteraction_k__BackingField;

  /// @brief Field <validity>k__BackingField, offset 0x88, size 0x10
  __declspec(property(get = __cordl_internal_get__validity_k__BackingField, put = __cordl_internal_set__validity_k__BackingField)) ::Unity::Collections::NativeArray_1<float_t>
      _validity_k__BackingField;

  __declspec(property(get = get_bricks, put = set_bricks)) ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> bricks;

  __declspec(property(get = get_layer, put = set_layer)) ::Unity::Collections::NativeArray_1<uint8_t> layer;

  __declspec(property(get = get_offsetVectors, put = set_offsetVectors)) ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> offsetVectors;

  __declspec(property(get = get_probePositions, put = set_probePositions)) ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> probePositions;

  /// @brief Field scenarios, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_scenarios,
                      put =
                          __cordl_internal_set_scenarios)) ::System::Collections::Generic::Dictionary_2<::StringW, ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData>* scenarios;

  __declspec(property(get = get_skyOcclusionDataL0L1, put = set_skyOcclusionDataL0L1)) ::Unity::Collections::NativeArray_1<uint16_t> skyOcclusionDataL0L1;

  __declspec(property(get = get_skyShadingDirectionIndices, put = set_skyShadingDirectionIndices)) ::Unity::Collections::NativeArray_1<uint8_t> skyShadingDirectionIndices;

  __declspec(property(get = get_touchupVolumeInteraction, put = set_touchupVolumeInteraction)) ::Unity::Collections::NativeArray_1<float_t> touchupVolumeInteraction;

  __declspec(property(get = get_validity, put = set_validity)) ::Unity::Collections::NativeArray_1<float_t> validity;

  /// @brief Field validityNeighMaskData, offset 0x10, size 0x10
  __declspec(property(get = __cordl_internal_get_validityNeighMaskData, put = __cordl_internal_set_validityNeighMaskData)) ::Unity::Collections::NativeArray_1<uint8_t> validityNeighMaskData;

  /// @brief Method Cleanup, addr 0x6bcf8d8, size 0x3d0, virtual false, abstract: false, final false
  inline void Cleanup(bool cleanScenarioList);

  /// @brief Method CleanupPerScenarioData, addr 0x6bcf794, size 0x144, virtual false, abstract: false, final false
  inline void CleanupPerScenarioData(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData const> data);

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellData* New_ctor();

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> const& __cordl_internal_get__bricks_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick>& __cordl_internal_get__bricks_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<uint8_t> const& __cordl_internal_get__layer_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<uint8_t>& __cordl_internal_get__layer_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> const& __cordl_internal_get__offsetVectors_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>& __cordl_internal_get__offsetVectors_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> const& __cordl_internal_get__probePositions_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>& __cordl_internal_get__probePositions_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<uint16_t> const& __cordl_internal_get__skyOcclusionDataL0L1_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<uint16_t>& __cordl_internal_get__skyOcclusionDataL0L1_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<uint8_t> const& __cordl_internal_get__skyShadingDirectionIndices_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<uint8_t>& __cordl_internal_get__skyShadingDirectionIndices_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<float_t> const& __cordl_internal_get__touchupVolumeInteraction_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<float_t>& __cordl_internal_get__touchupVolumeInteraction_k__BackingField();

  constexpr ::Unity::Collections::NativeArray_1<float_t> const& __cordl_internal_get__validity_k__BackingField() const;

  constexpr ::Unity::Collections::NativeArray_1<float_t>& __cordl_internal_get__validity_k__BackingField();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData>* const& __cordl_internal_get_scenarios() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData>*& __cordl_internal_get_scenarios();

  constexpr ::Unity::Collections::NativeArray_1<uint8_t> const& __cordl_internal_get_validityNeighMaskData() const;

  constexpr ::Unity::Collections::NativeArray_1<uint8_t>& __cordl_internal_get_validityNeighMaskData();

  constexpr void __cordl_internal_set__bricks_k__BackingField(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> value);

  constexpr void __cordl_internal_set__layer_k__BackingField(::Unity::Collections::NativeArray_1<uint8_t> value);

  constexpr void __cordl_internal_set__offsetVectors_k__BackingField(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> value);

  constexpr void __cordl_internal_set__probePositions_k__BackingField(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> value);

  constexpr void __cordl_internal_set__skyOcclusionDataL0L1_k__BackingField(::Unity::Collections::NativeArray_1<uint16_t> value);

  constexpr void __cordl_internal_set__skyShadingDirectionIndices_k__BackingField(::Unity::Collections::NativeArray_1<uint8_t> value);

  constexpr void __cordl_internal_set__touchupVolumeInteraction_k__BackingField(::Unity::Collections::NativeArray_1<float_t> value);

  constexpr void __cordl_internal_set__validity_k__BackingField(::Unity::Collections::NativeArray_1<float_t> value);

  constexpr void __cordl_internal_set_scenarios(::System::Collections::Generic::Dictionary_2<::StringW, ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData>* value);

  constexpr void __cordl_internal_set_validityNeighMaskData(::Unity::Collections::NativeArray_1<uint8_t> value);

  /// @brief Method .ctor, addr 0x6bcfca8, size 0x98, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_bricks, addr 0x6bcf71c, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> get_bricks();

  /// [CompilerGenerated]
  /// @brief Method get_layer, addr 0x6bcf780, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<uint8_t> get_layer();

  /// [CompilerGenerated]
  /// @brief Method get_offsetVectors, addr 0x6bcf758, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> get_offsetVectors();

  /// [CompilerGenerated]
  /// @brief Method get_probePositions, addr 0x6bcf730, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> get_probePositions();

  /// [CompilerGenerated]
  /// @brief Method get_skyOcclusionDataL0L1, addr 0x6bcf6f4, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<uint16_t> get_skyOcclusionDataL0L1();

  /// [CompilerGenerated]
  /// @brief Method get_skyShadingDirectionIndices, addr 0x6bcf708, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<uint8_t> get_skyShadingDirectionIndices();

  /// [CompilerGenerated]
  /// @brief Method get_touchupVolumeInteraction, addr 0x6bcf744, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<float_t> get_touchupVolumeInteraction();

  /// [CompilerGenerated]
  /// @brief Method get_validity, addr 0x6bcf76c, size 0xc, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<float_t> get_validity();

  /// [CompilerGenerated]
  /// @brief Method set_bricks, addr 0x6bcf728, size 0x8, virtual false, abstract: false, final false
  inline void set_bricks(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> value);

  /// [CompilerGenerated]
  /// @brief Method set_layer, addr 0x6bcf78c, size 0x8, virtual false, abstract: false, final false
  inline void set_layer(::Unity::Collections::NativeArray_1<uint8_t> value);

  /// [CompilerGenerated]
  /// @brief Method set_offsetVectors, addr 0x6bcf764, size 0x8, virtual false, abstract: false, final false
  inline void set_offsetVectors(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> value);

  /// [CompilerGenerated]
  /// @brief Method set_probePositions, addr 0x6bcf73c, size 0x8, virtual false, abstract: false, final false
  inline void set_probePositions(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> value);

  /// [CompilerGenerated]
  /// @brief Method set_skyOcclusionDataL0L1, addr 0x6bcf700, size 0x8, virtual false, abstract: false, final false
  inline void set_skyOcclusionDataL0L1(::Unity::Collections::NativeArray_1<uint16_t> value);

  /// [CompilerGenerated]
  /// @brief Method set_skyShadingDirectionIndices, addr 0x6bcf714, size 0x8, virtual false, abstract: false, final false
  inline void set_skyShadingDirectionIndices(::Unity::Collections::NativeArray_1<uint8_t> value);

  /// [CompilerGenerated]
  /// @brief Method set_touchupVolumeInteraction, addr 0x6bcf750, size 0x8, virtual false, abstract: false, final false
  inline void set_touchupVolumeInteraction(::Unity::Collections::NativeArray_1<float_t> value);

  /// [CompilerGenerated]
  /// @brief Method set_validity, addr 0x6bcf778, size 0x8, virtual false, abstract: false, final false
  inline void set_validity(::Unity::Collections::NativeArray_1<float_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellData(ProbeReferenceVolume_CellData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellData(ProbeReferenceVolume_CellData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8976 };

  /// @brief Field validityNeighMaskData, offset: 0x10, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> ___validityNeighMaskData;

  /// [CompilerGenerated]
  /// @brief Field <skyOcclusionDataL0L1>k__BackingField, offset: 0x20, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint16_t> ____skyOcclusionDataL0L1_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <skyShadingDirectionIndices>k__BackingField, offset: 0x30, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> ____skyShadingDirectionIndices_k__BackingField;

  /// @brief Field scenarios, offset: 0x40, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData>* ___scenarios;

  /// [CompilerGenerated]
  /// @brief Field <bricks>k__BackingField, offset: 0x48, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> ____bricks_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <probePositions>k__BackingField, offset: 0x58, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> ____probePositions_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <touchupVolumeInteraction>k__BackingField, offset: 0x68, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<float_t> ____touchupVolumeInteraction_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <offsetVectors>k__BackingField, offset: 0x78, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> ____offsetVectors_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <validity>k__BackingField, offset: 0x88, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<float_t> ____validity_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <layer>k__BackingField, offset: 0x98, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> ____layer_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ___validityNeighMaskData) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____skyOcclusionDataL0L1_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____skyShadingDirectionIndices_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ___scenarios) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____bricks_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____probePositions_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____touchupVolumeInteraction_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____offsetVectors_k__BackingField) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____validity_k__BackingField) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData, ____layer_k__BackingField) == 0x98, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellData) == 0xa8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellPoolInfo
class CORDL_TYPE ProbeReferenceVolume_CellPoolInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field chunkList, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_chunkList,
                      put = __cordl_internal_set_chunkList)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList;

  /// @brief Field shChunkCount, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_shChunkCount, put = __cordl_internal_set_shChunkCount)) int32_t shChunkCount;

  /// @brief Method Clear, addr 0x6bcfd40, size 0x58, virtual false, abstract: false, final false
  inline void Clear();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo* New_ctor();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* const& __cordl_internal_get_chunkList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>*& __cordl_internal_get_chunkList();

  constexpr int32_t const& __cordl_internal_get_shChunkCount() const;

  constexpr int32_t& __cordl_internal_get_shChunkCount();

  constexpr void __cordl_internal_set_chunkList(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* value);

  constexpr void __cordl_internal_set_shChunkCount(int32_t value);

  /// @brief Method .ctor, addr 0x6bcfd98, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellPoolInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellPoolInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellPoolInfo(ProbeReferenceVolume_CellPoolInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellPoolInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellPoolInfo(ProbeReferenceVolume_CellPoolInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8977 };

  /// @brief Field chunkList, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* ___chunkList;

  /// @brief Field shChunkCount, offset: 0x18, size: 0x4, def value: None
  int32_t ___shChunkCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo, ___chunkList) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo, ___shChunkCount) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, UnityEngine.Rendering.ProbeBrickIndex::CellIndexUpdateInfo, UnityEngine.Rendering.ProbeReferenceVolume::IndirectionEntryInfo
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellIndexInfo
class CORDL_TYPE ProbeReferenceVolume_CellIndexInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field flatIndicesInGlobalIndirection, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_flatIndicesInGlobalIndirection, put = __cordl_internal_set_flatIndicesInGlobalIndirection)) ::ArrayW<int32_t> flatIndicesInGlobalIndirection;

  /// @brief Field indexChunkCount, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_indexChunkCount, put = __cordl_internal_set_indexChunkCount)) int32_t indexChunkCount;

  /// @brief Field indexUpdated, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_indexUpdated, put = __cordl_internal_set_indexUpdated)) bool indexUpdated;

  /// @brief Field indirectionEntryInfo, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_indirectionEntryInfo, put = __cordl_internal_set_indirectionEntryInfo)) ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo>
      indirectionEntryInfo;

  /// @brief Field updateInfo, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_updateInfo, put = __cordl_internal_set_updateInfo)) ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo updateInfo;

  /// @brief Method Clear, addr 0x6bcfe0c, size 0x10, virtual false, abstract: false, final false
  inline void Clear();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo* New_ctor();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get_flatIndicesInGlobalIndirection() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get_flatIndicesInGlobalIndirection();

  constexpr int32_t const& __cordl_internal_get_indexChunkCount() const;

  constexpr int32_t& __cordl_internal_get_indexChunkCount();

  constexpr bool const& __cordl_internal_get_indexUpdated() const;

  constexpr bool& __cordl_internal_get_indexUpdated();

  constexpr ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> const& __cordl_internal_get_indirectionEntryInfo() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo>& __cordl_internal_get_indirectionEntryInfo();

  constexpr ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo const& __cordl_internal_get_updateInfo() const;

  constexpr ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo& __cordl_internal_get_updateInfo();

  constexpr void __cordl_internal_set_flatIndicesInGlobalIndirection(::ArrayW<int32_t> value);

  constexpr void __cordl_internal_set_indexChunkCount(int32_t value);

  constexpr void __cordl_internal_set_indexUpdated(bool value);

  constexpr void __cordl_internal_set_indirectionEntryInfo(::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> value);

  constexpr void __cordl_internal_set_updateInfo(::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo value);

  /// @brief Method .ctor, addr 0x6bcfe1c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellIndexInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellIndexInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellIndexInfo(ProbeReferenceVolume_CellIndexInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellIndexInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellIndexInfo(ProbeReferenceVolume_CellIndexInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8978 };

  /// @brief Field flatIndicesInGlobalIndirection, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<int32_t> ___flatIndicesInGlobalIndirection;

  /// @brief Field updateInfo, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo ___updateInfo;

  /// @brief Field indexUpdated, offset: 0x20, size: 0x1, def value: None
  bool ___indexUpdated;

  /// @brief Field indirectionEntryInfo, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> ___indirectionEntryInfo;

  /// @brief Field indexChunkCount, offset: 0x30, size: 0x4, def value: None
  int32_t ___indexChunkCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo, ___flatIndicesInGlobalIndirection) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo, ___updateInfo) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo, ___indexUpdated) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo, ___indirectionEntryInfo) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo, ___indexChunkCount) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellBlendingInfo
class CORDL_TYPE ProbeReferenceVolume_CellBlendingInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field blending, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_blending, put = __cordl_internal_set_blending)) bool blending;

  /// @brief Field blendingFactor, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_blendingFactor, put = __cordl_internal_set_blendingFactor)) float_t blendingFactor;

  /// @brief Field blendingScore, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_blendingScore, put = __cordl_internal_set_blendingScore)) float_t blendingScore;

  /// @brief Field chunkList, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_chunkList,
                      put = __cordl_internal_set_chunkList)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList;

  /// @brief Method Clear, addr 0x6bcfe84, size 0x60, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method ForceReupload, addr 0x6bcfe44, size 0xc, virtual false, abstract: false, final false
  inline void ForceReupload();

  /// @brief Method IsUpToDate, addr 0x6bcfe2c, size 0x18, virtual false, abstract: false, final false
  inline bool IsUpToDate();

  /// @brief Method MarkUpToDate, addr 0x6bcfe20, size 0xc, virtual false, abstract: false, final false
  inline void MarkUpToDate();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo* New_ctor();

  /// @brief Method Prioritize, addr 0x6bcfe64, size 0xc, virtual false, abstract: false, final false
  inline void Prioritize();

  /// @brief Method ShouldPrioritize, addr 0x6bcfe70, size 0x14, virtual false, abstract: false, final false
  inline bool ShouldPrioritize();

  /// @brief Method ShouldReupload, addr 0x6bcfe50, size 0x14, virtual false, abstract: false, final false
  inline bool ShouldReupload();

  constexpr bool const& __cordl_internal_get_blending() const;

  constexpr bool& __cordl_internal_get_blending();

  constexpr float_t const& __cordl_internal_get_blendingFactor() const;

  constexpr float_t& __cordl_internal_get_blendingFactor();

  constexpr float_t const& __cordl_internal_get_blendingScore() const;

  constexpr float_t& __cordl_internal_get_blendingScore();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* const& __cordl_internal_get_chunkList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>*& __cordl_internal_get_chunkList();

  constexpr void __cordl_internal_set_blending(bool value);

  constexpr void __cordl_internal_set_blendingFactor(float_t value);

  constexpr void __cordl_internal_set_blendingScore(float_t value);

  constexpr void __cordl_internal_set_chunkList(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* value);

  /// @brief Method .ctor, addr 0x6bcfee4, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellBlendingInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellBlendingInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellBlendingInfo(ProbeReferenceVolume_CellBlendingInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellBlendingInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellBlendingInfo(ProbeReferenceVolume_CellBlendingInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8979 };

  /// @brief Field chunkList, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* ___chunkList;

  /// @brief Field blendingScore, offset: 0x18, size: 0x4, def value: None
  float_t ___blendingScore;

  /// @brief Field blendingFactor, offset: 0x1c, size: 0x4, def value: None
  float_t ___blendingFactor;

  /// @brief Field blending, offset: 0x20, size: 0x1, def value: None
  bool ___blending;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo, ___chunkList) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo, ___blendingScore) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo, ___blendingFactor) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo, ___blending) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/CellStreamingInfo
class CORDL_TYPE ProbeReferenceVolume_CellStreamingInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field blendingRequest0, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_blendingRequest0, put = __cordl_internal_set_blendingRequest0)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* blendingRequest0;

  /// @brief Field blendingRequest1, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_blendingRequest1, put = __cordl_internal_set_blendingRequest1)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* blendingRequest1;

  /// @brief Field request, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_request, put = __cordl_internal_set_request)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* request;

  /// @brief Field streamingScore, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_streamingScore, put = __cordl_internal_set_streamingScore)) float_t streamingScore;

  /// @brief Method Clear, addr 0x6bcffb4, size 0x10, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method IsBlendingStreaming, addr 0x6bcff78, size 0x3c, virtual false, abstract: false, final false
  inline bool IsBlendingStreaming();

  /// @brief Method IsStreaming, addr 0x6bcff58, size 0x20, virtual false, abstract: false, final false
  inline bool IsStreaming();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo* New_ctor();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* const& __cordl_internal_get_blendingRequest0() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*& __cordl_internal_get_blendingRequest0();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* const& __cordl_internal_get_blendingRequest1() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*& __cordl_internal_get_blendingRequest1();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* const& __cordl_internal_get_request() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*& __cordl_internal_get_request();

  constexpr float_t const& __cordl_internal_get_streamingScore() const;

  constexpr float_t& __cordl_internal_get_streamingScore();

  constexpr void __cordl_internal_set_blendingRequest0(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* value);

  constexpr void __cordl_internal_set_blendingRequest1(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* value);

  constexpr void __cordl_internal_set_request(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* value);

  constexpr void __cordl_internal_set_streamingScore(float_t value);

  /// @brief Method .ctor, addr 0x6bcffc4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_CellStreamingInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellStreamingInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_CellStreamingInfo(ProbeReferenceVolume_CellStreamingInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_CellStreamingInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_CellStreamingInfo(ProbeReferenceVolume_CellStreamingInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8980 };

  /// @brief Field request, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* ___request;

  /// @brief Field blendingRequest0, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* ___blendingRequest0;

  /// @brief Field blendingRequest1, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* ___blendingRequest1;

  /// @brief Field streamingScore, offset: 0x28, size: 0x4, def value: None
  float_t ___streamingScore;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo, ___request) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo, ___blendingRequest0) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo, ___blendingRequest1) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo, ___streamingScore) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [DebuggerDisplay("Index = {desc.index} Loaded = {loaded}")]
// Dependencies System.Object, UnityEngine.Rendering.ProbeReferenceVolume::CellData::PerScenarioData
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/Cell
class CORDL_TYPE ProbeReferenceVolume_Cell : public ::System::Object {
public:
  // Declarations
  /// @brief Field blendingInfo, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_blendingInfo, put = __cordl_internal_set_blendingInfo)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo* blendingInfo;

  /// @brief Field data, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_data, put = __cordl_internal_set_data)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellData* data;

  /// @brief Field debugProbes, offset 0x150, size 0x8
  __declspec(property(get = __cordl_internal_get_debugProbes, put = __cordl_internal_set_debugProbes)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* debugProbes;

  /// @brief Field desc, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_desc, put = __cordl_internal_set_desc)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc* desc;

  /// @brief Field hasTwoScenarios, offset 0x148, size 0x1
  __declspec(property(get = __cordl_internal_get_hasTwoScenarios, put = __cordl_internal_set_hasTwoScenarios)) bool hasTwoScenarios;

  /// @brief Field indexInfo, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_indexInfo, put = __cordl_internal_set_indexInfo)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo* indexInfo;

  /// @brief Field loaded, offset 0x44, size 0x1
  __declspec(property(get = __cordl_internal_get_loaded, put = __cordl_internal_set_loaded)) bool loaded;

  /// @brief Field poolInfo, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_poolInfo, put = __cordl_internal_set_poolInfo)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo* poolInfo;

  /// @brief Field referenceCount, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get_referenceCount, put = __cordl_internal_set_referenceCount)) int32_t referenceCount;

  /// @brief Field scenario0, offset 0x48, size 0x80
  __declspec(property(get = __cordl_internal_get_scenario0, put = __cordl_internal_set_scenario0)) ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData scenario0;

  /// @brief Field scenario1, offset 0xc8, size 0x80
  __declspec(property(get = __cordl_internal_get_scenario1, put = __cordl_internal_set_scenario1)) ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData scenario1;

  /// @brief Field streamingInfo, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_streamingInfo, put = __cordl_internal_set_streamingInfo)) ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo* streamingInfo;

  /// @brief Convert operator to "::System::IComparable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>"
  constexpr operator ::System::IComparable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*() noexcept;

  /// @brief Method Clear, addr 0x6bd00d4, size 0x70, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method CompareTo, addr 0x6bcffc8, size 0x4c, virtual true, abstract: false, final true
  inline int32_t CompareTo(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* other);

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* New_ctor();

  /// @brief Method UpdateCellScenarioData, addr 0x6bd0014, size 0xc0, virtual false, abstract: false, final false
  inline bool UpdateCellScenarioData(::StringW scenario0, ::StringW scenario1);

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo* const& __cordl_internal_get_blendingInfo() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo*& __cordl_internal_get_blendingInfo();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellData* const& __cordl_internal_get_data() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellData*& __cordl_internal_get_data();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* const& __cordl_internal_get_debugProbes() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes*& __cordl_internal_get_debugProbes();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc* const& __cordl_internal_get_desc() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc*& __cordl_internal_get_desc();

  constexpr bool const& __cordl_internal_get_hasTwoScenarios() const;

  constexpr bool& __cordl_internal_get_hasTwoScenarios();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo* const& __cordl_internal_get_indexInfo() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo*& __cordl_internal_get_indexInfo();

  constexpr bool const& __cordl_internal_get_loaded() const;

  constexpr bool& __cordl_internal_get_loaded();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo* const& __cordl_internal_get_poolInfo() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo*& __cordl_internal_get_poolInfo();

  constexpr int32_t const& __cordl_internal_get_referenceCount() const;

  constexpr int32_t& __cordl_internal_get_referenceCount();

  constexpr ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData const& __cordl_internal_get_scenario0() const;

  constexpr ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData& __cordl_internal_get_scenario0();

  constexpr ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData const& __cordl_internal_get_scenario1() const;

  constexpr ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData& __cordl_internal_get_scenario1();

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo* const& __cordl_internal_get_streamingInfo() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo*& __cordl_internal_get_streamingInfo();

  constexpr void __cordl_internal_set_blendingInfo(::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo* value);

  constexpr void __cordl_internal_set_data(::UnityEngine::Rendering::ProbeReferenceVolume_CellData* value);

  constexpr void __cordl_internal_set_debugProbes(::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* value);

  constexpr void __cordl_internal_set_desc(::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc* value);

  constexpr void __cordl_internal_set_hasTwoScenarios(bool value);

  constexpr void __cordl_internal_set_indexInfo(::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo* value);

  constexpr void __cordl_internal_set_loaded(bool value);

  constexpr void __cordl_internal_set_poolInfo(::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo* value);

  constexpr void __cordl_internal_set_referenceCount(int32_t value);

  constexpr void __cordl_internal_set_scenario0(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData value);

  constexpr void __cordl_internal_set_scenario1(::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData value);

  constexpr void __cordl_internal_set_streamingInfo(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo* value);

  /// @brief Method .ctor, addr 0x6bd0144, size 0xd0, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::IComparable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>"
  constexpr ::System::IComparable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* i___System__IComparable_1___UnityEngine__Rendering__ProbeReferenceVolume_Cell__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_Cell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_Cell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume_Cell(ProbeReferenceVolume_Cell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume_Cell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume_Cell(ProbeReferenceVolume_Cell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8981 };

  /// @brief Field desc, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc* ___desc;

  /// @brief Field data, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellData* ___data;

  /// @brief Field poolInfo, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo* ___poolInfo;

  /// @brief Field indexInfo, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo* ___indexInfo;

  /// @brief Field blendingInfo, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo* ___blendingInfo;

  /// @brief Field streamingInfo, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo* ___streamingInfo;

  /// @brief Field referenceCount, offset: 0x40, size: 0x4, def value: None
  int32_t ___referenceCount;

  /// @brief Field loaded, offset: 0x44, size: 0x1, def value: None
  bool ___loaded;

  /// @brief Field scenario0, offset: 0x48, size: 0x80, def value: None
  ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData ___scenario0;

  /// @brief Field scenario1, offset: 0xc8, size: 0x80, def value: None
  ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData ___scenario1;

  /// @brief Field hasTwoScenarios, offset: 0x148, size: 0x1, def value: None
  bool ___hasTwoScenarios;

  /// @brief Field debugProbes, offset: 0x150, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* ___debugProbes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___desc) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___data) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___poolInfo) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___indexInfo) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___blendingInfo) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___streamingInfo) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___referenceCount) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___loaded) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___scenario0) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___scenario1) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___hasTwoScenarios) == 0x148, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell, ___debugProbes) == 0x150, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_Cell) == 0x158, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies UnityEngine.Vector3
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/Volume
struct CORDL_TYPE ProbeReferenceVolume_Volume {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Volume>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Volume>*();

  /// @brief Method CalculateAABB, addr 0x6bd03c8, size 0x10c, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds CalculateAABB();

  /// @brief Method CalculateCenterAndSize, addr 0x6bd04d4, size 0x1c4, virtual false, abstract: false, final false
  inline void CalculateCenterAndSize(::by_ref<::UnityEngine::Vector3> center, ::by_ref<::UnityEngine::Vector3> size);

  /// @brief Method Equals, addr 0x6bd0a2c, size 0xf4, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Rendering::ProbeReferenceVolume_Volume other);

  /// @brief Method ToString, addr 0x6bd0814, size 0x218, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method Transform, addr 0x6bd0698, size 0x17c, virtual false, abstract: false, final false
  inline void Transform(::UnityEngine::Matrix4x4 trs);

  /// @brief Method .ctor, addr 0x6bd0368, size 0x60, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Bounds bounds);

  /// @brief Method .ctor, addr 0x6bd02d4, size 0x94, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::ProbeReferenceVolume_Volume copy);

  /// @brief Method .ctor, addr 0x6bd0294, size 0x40, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector3 corner, ::UnityEngine::Vector3 X, ::UnityEngine::Vector3 Y, ::UnityEngine::Vector3 Z, float_t maxSubdivision, float_t minSubdivision);

  /// @brief Method .ctor, addr 0x6bd0214, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Matrix4x4 trs, float_t maxSubdivision, float_t minSubdivision);

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Volume>"
  constexpr ::System::IEquatable_1<::UnityEngine::Rendering::ProbeReferenceVolume_Volume>* i___System__IEquatable_1___UnityEngine__Rendering__ProbeReferenceVolume_Volume_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_Volume();

  // Ctor Parameters [CppParam { name: "corner", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "X", ty: "::UnityEngine::Vector3", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "Y", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "Z", ty: "::UnityEngine::Vector3",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "maxSubdivisionMultiplier", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "minSubdivisionMultiplier", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr ProbeReferenceVolume_Volume(::UnityEngine::Vector3 corner, ::UnityEngine::Vector3 X, ::UnityEngine::Vector3 Y, ::UnityEngine::Vector3 Z, float_t maxSubdivisionMultiplier,
                                        float_t minSubdivisionMultiplier) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8982 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field corner, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 corner;

  /// @brief Field X, offset: 0xc, size: 0xc, def value: None
  ::UnityEngine::Vector3 X;

  /// @brief Field Y, offset: 0x18, size: 0xc, def value: None
  ::UnityEngine::Vector3 Y;

  /// @brief Field Z, offset: 0x24, size: 0xc, def value: None
  ::UnityEngine::Vector3 Z;

  /// @brief Field maxSubdivisionMultiplier, offset: 0x30, size: 0x4, def value: None
  float_t maxSubdivisionMultiplier;

  /// @brief Field minSubdivisionMultiplier, offset: 0x34, size: 0x4, def value: None
  float_t minSubdivisionMultiplier;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, corner) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, X) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, Y) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, Z) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, maxSubdivisionMultiplier) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume, minSubdivisionMultiplier) == 0x34, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_Volume) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies UnityEngine.Quaternion, UnityEngine.Vector3
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/RefVolTransform
struct CORDL_TYPE ProbeReferenceVolume_RefVolTransform {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_RefVolTransform();

  // Ctor Parameters [CppParam { name: "posWS", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "rot", ty: "::UnityEngine::Quaternion", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "scale", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr ProbeReferenceVolume_RefVolTransform(::UnityEngine::Vector3 posWS, ::UnityEngine::Quaternion rot, float_t scale) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8983 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field posWS, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 posWS;

  /// @brief Field rot, offset: 0xc, size: 0x10, def value: None
  ::UnityEngine::Quaternion rot;

  /// @brief Field scale, offset: 0x1c, size: 0x4, def value: None
  float_t scale;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform, posWS) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform, rot) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform, scale) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/RuntimeResources
struct CORDL_TYPE ProbeReferenceVolume_RuntimeResources {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_RuntimeResources();

  // Ctor Parameters [CppParam { name: "index", ty: "::UnityEngine::ComputeBuffer*", modifiers: "", def_value: None, comment: None }, CppParam { name: "cellIndices", ty:
  // "::UnityEngine::ComputeBuffer*", modifiers: "", def_value: None, comment: None }, CppParam { name: "L0_L1rx", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "L1_G_ry", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "L1_B_rz", ty:
  // "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "L2_0", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "L2_1", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "L2_2", ty:
  // "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "L2_3", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "ProbeOcclusion", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "Validity", ty:
  // "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name: "SkyOcclusionL0L1", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "SkyShadingDirectionIndices", ty: "::UnityW<::UnityEngine::RenderTexture>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "SkyPrecomputedDirections", ty: "::UnityEngine::ComputeBuffer*", modifiers: "", def_value: None, comment: None }, CppParam { name: "QualityLeakReductionData", ty: "::UnityEngine::ComputeBuffer*",
  // modifiers: "", def_value: None, comment: None }]
  constexpr ProbeReferenceVolume_RuntimeResources(::UnityEngine::ComputeBuffer* index, ::UnityEngine::ComputeBuffer* cellIndices, ::UnityW<::UnityEngine::RenderTexture> L0_L1rx,
                                                  ::UnityW<::UnityEngine::RenderTexture> L1_G_ry, ::UnityW<::UnityEngine::RenderTexture> L1_B_rz, ::UnityW<::UnityEngine::RenderTexture> L2_0,
                                                  ::UnityW<::UnityEngine::RenderTexture> L2_1, ::UnityW<::UnityEngine::RenderTexture> L2_2, ::UnityW<::UnityEngine::RenderTexture> L2_3,
                                                  ::UnityW<::UnityEngine::RenderTexture> ProbeOcclusion, ::UnityW<::UnityEngine::RenderTexture> Validity,
                                                  ::UnityW<::UnityEngine::RenderTexture> SkyOcclusionL0L1, ::UnityW<::UnityEngine::RenderTexture> SkyShadingDirectionIndices,
                                                  ::UnityEngine::ComputeBuffer* SkyPrecomputedDirections, ::UnityEngine::ComputeBuffer* QualityLeakReductionData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8984 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x78 };

  /// @brief Field index, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* index;

  /// @brief Field cellIndices, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* cellIndices;

  /// @brief Field L0_L1rx, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L0_L1rx;

  /// @brief Field L1_G_ry, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L1_G_ry;

  /// @brief Field L1_B_rz, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L1_B_rz;

  /// @brief Field L2_0, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L2_0;

  /// @brief Field L2_1, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L2_1;

  /// @brief Field L2_2, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L2_2;

  /// @brief Field L2_3, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> L2_3;

  /// @brief Field ProbeOcclusion, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> ProbeOcclusion;

  /// @brief Field Validity, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> Validity;

  /// @brief Field SkyOcclusionL0L1, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> SkyOcclusionL0L1;

  /// @brief Field SkyShadingDirectionIndices, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RenderTexture> SkyShadingDirectionIndices;

  /// @brief Field SkyPrecomputedDirections, offset: 0x68, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* SkyPrecomputedDirections;

  /// @brief Field QualityLeakReductionData, offset: 0x70, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* QualityLeakReductionData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, index) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, cellIndices) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L0_L1rx) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L1_G_ry) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L1_B_rz) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L2_0) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L2_1) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L2_2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, L2_3) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, ProbeOcclusion) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, Validity) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, SkyOcclusionL0L1) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, SkyShadingDirectionIndices) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, SkyPrecomputedDirections) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources, QualityLeakReductionData) == 0x70, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/ExtraDataActionInput
#pragma pack(push, 0)
struct CORDL_TYPE ProbeReferenceVolume_ExtraDataActionInput {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume_ExtraDataActionInput();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8985 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/<>c
class CORDL_TYPE ProbeReferenceVolume___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::Rendering::ProbeReferenceVolume___c* __9;

  /// @brief Field <>9__110_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__110_0, put = setStaticF___9__110_0)) ::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* __9__110_0;

  /// @brief Field <>9__297_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__297_0, put = setStaticF___9__297_0)) ::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* __9__297_0;

  /// @brief Field <>9__297_1, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__297_1, put = setStaticF___9__297_1)) ::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* __9__297_1;

  /// @brief Field <>9__42_1, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_1, put = setStaticF___9__42_1)) ::System::Func_1<bool>* __9__42_1;

  /// @brief Field <>9__42_18, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_18, put = setStaticF___9__42_18)) ::System::Func_1<float_t>* __9__42_18;

  /// @brief Field <>9__42_19, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_19, put = setStaticF___9__42_19)) ::System::Func_1<float_t>* __9__42_19;

  /// @brief Field <>9__42_25, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_25, put = setStaticF___9__42_25)) ::System::Func_1<int32_t>* __9__42_25;

  /// @brief Field <>9__42_29, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_29, put = setStaticF___9__42_29)) ::System::Func_1<int32_t>* __9__42_29;

  /// @brief Field <>9__42_36, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_36, put = setStaticF___9__42_36)) ::System::Func_1<float_t>* __9__42_36;

  /// @brief Field <>9__42_37, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_37, put = setStaticF___9__42_37)) ::System::Func_1<float_t>* __9__42_37;

  /// @brief Field <>9__42_45, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_45, put = setStaticF___9__42_45)) ::System::Func_1<float_t>* __9__42_45;

  /// @brief Field <>9__42_46, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_46, put = setStaticF___9__42_46)) ::System::Func_1<float_t>* __9__42_46;

  /// @brief Field <>9__42_50, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_50, put = setStaticF___9__42_50)) ::System::Func_1<float_t>* __9__42_50;

  /// @brief Field <>9__42_60, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_60, put = setStaticF___9__42_60)) ::System::Func_1<bool>* __9__42_60;

  /// @brief Field <>9__42_61, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_61, put = setStaticF___9__42_61)) ::System::Action_1<bool>* __9__42_61;

  /// @brief Field <>9__42_62, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_62, put = setStaticF___9__42_62)) ::System::Func_1<bool>* __9__42_62;

  /// @brief Field <>9__42_63, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_63, put = setStaticF___9__42_63)) ::System::Func_1<int32_t>* __9__42_63;

  /// @brief Field <>9__42_64, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_64, put = setStaticF___9__42_64)) ::System::Action_1<int32_t>* __9__42_64;

  /// @brief Field <>9__42_65, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_65, put = setStaticF___9__42_65)) ::System::Func_1<int32_t>* __9__42_65;

  /// @brief Field <>9__42_66, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_66, put = setStaticF___9__42_66)) ::System::Func_1<int32_t>* __9__42_66;

  /// @brief Field <>9__42_70, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_70, put = setStaticF___9__42_70)) ::System::Func_1<::System::Object*>* __9__42_70;

  /// @brief Field <>9__42_76, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_76, put = setStaticF___9__42_76)) ::System::Func_1<int32_t>* __9__42_76;

  /// @brief Field <>9__42_77, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_77, put = setStaticF___9__42_77)) ::System::Action_1<int32_t>* __9__42_77;

  /// @brief Field <>9__42_78, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_78, put = setStaticF___9__42_78)) ::System::Func_1<int32_t>* __9__42_78;

  /// @brief Field <>9__42_79, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_79, put = setStaticF___9__42_79)) ::System::Func_1<float_t>* __9__42_79;

  /// @brief Field <>9__42_8, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_8, put = setStaticF___9__42_8)) ::System::Func_1<float_t>* __9__42_8;

  /// @brief Field <>9__42_80, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_80, put = setStaticF___9__42_80)) ::System::Action_1<float_t>* __9__42_80;

  /// @brief Field <>9__42_81, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_81, put = setStaticF___9__42_81)) ::System::Func_1<float_t>* __9__42_81;

  /// @brief Field <>9__42_82, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_82, put = setStaticF___9__42_82)) ::System::Func_1<float_t>* __9__42_82;

  /// @brief Field <>9__42_87, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_87, put = setStaticF___9__42_87)) ::System::Func_1<float_t>* __9__42_87;

  /// @brief Field <>9__42_88, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_88, put = setStaticF___9__42_88)) ::System::Action_1<float_t>* __9__42_88;

  /// @brief Field <>9__42_89, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_89, put = setStaticF___9__42_89)) ::System::Func_1<float_t>* __9__42_89;

  /// @brief Field <>9__42_90, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_90, put = setStaticF___9__42_90)) ::System::Func_1<float_t>* __9__42_90;

  /// @brief Field <>9__45_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__45_0,
                      put = setStaticF___9__45_0)) ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData*,
                                                                                                                 ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>* __9__45_0;

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume___c* New_ctor();

  /// @brief Method <CleanupStreaming>b__110_0, addr 0x6bd15e8, size 0x18, virtual false, abstract: false, final false
  inline void _CleanupStreaming_b__110_0(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* val);

  /// @brief Method <RegisterDebug>b__42_1, addr 0x6bd0b78, size 0x8, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_1();

  /// @brief Method <RegisterDebug>b__42_18, addr 0x6bd0b88, size 0xc, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_18();

  /// @brief Method <RegisterDebug>b__42_19, addr 0x6bd0b94, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_19();

  /// @brief Method <RegisterDebug>b__42_25, addr 0x6bd0b9c, size 0x8, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_25();

  /// @brief Method <RegisterDebug>b__42_29, addr 0x6bd0ba4, size 0x8, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_29();

  /// @brief Method <RegisterDebug>b__42_36, addr 0x6bd0bac, size 0xc, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_36();

  /// @brief Method <RegisterDebug>b__42_37, addr 0x6bd0bb8, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_37();

  /// @brief Method <RegisterDebug>b__42_45, addr 0x6bd0bc0, size 0xc, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_45();

  /// @brief Method <RegisterDebug>b__42_46, addr 0x6bd0bcc, size 0xc, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_46();

  /// @brief Method <RegisterDebug>b__42_50, addr 0x6bd0bd8, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_50();

  /// @brief Method <RegisterDebug>b__42_60, addr 0x6bd0be0, size 0xa0, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_60();

  /// @brief Method <RegisterDebug>b__42_61, addr 0x6bd0c80, size 0xb0, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_61(bool value);

  /// @brief Method <RegisterDebug>b__42_62, addr 0x6bd0d30, size 0xa0, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_62();

  /// @brief Method <RegisterDebug>b__42_63, addr 0x6bd0dd0, size 0xa0, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_63();

  /// @brief Method <RegisterDebug>b__42_64, addr 0x6bd0e70, size 0xc0, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_64(int32_t value);

  /// @brief Method <RegisterDebug>b__42_65, addr 0x6bd0f30, size 0x8, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_65();

  /// @brief Method <RegisterDebug>b__42_66, addr 0x6bd0f38, size 0x8, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_66();

  /// @brief Method <RegisterDebug>b__42_70, addr 0x6bd0f40, size 0xd4, virtual false, abstract: false, final false
  inline ::System::Object* _RegisterDebug_b__42_70();

  /// @brief Method <RegisterDebug>b__42_76, addr 0x6bd1014, size 0xa0, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_76();

  /// @brief Method <RegisterDebug>b__42_77, addr 0x6bd10b4, size 0xb4, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_77(int32_t value);

  /// @brief Method <RegisterDebug>b__42_78, addr 0x6bd1168, size 0x8, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_78();

  /// @brief Method <RegisterDebug>b__42_79, addr 0x6bd1170, size 0xa0, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_79();

  /// @brief Method <RegisterDebug>b__42_8, addr 0x6bd0b80, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_8();

  /// @brief Method <RegisterDebug>b__42_80, addr 0x6bd1210, size 0xc4, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_80(float_t value);

  /// @brief Method <RegisterDebug>b__42_81, addr 0x6bd12d4, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_81();

  /// @brief Method <RegisterDebug>b__42_82, addr 0x6bd12dc, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_82();

  /// @brief Method <RegisterDebug>b__42_87, addr 0x6bd12e4, size 0xa0, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_87();

  /// @brief Method <RegisterDebug>b__42_88, addr 0x6bd1384, size 0xb0, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_88(float_t value);

  /// @brief Method <RegisterDebug>b__42_89, addr 0x6bd1434, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_89();

  /// @brief Method <RegisterDebug>b__42_90, addr 0x6bd143c, size 0x8, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_90();

  /// @brief Method <RenderFragmentationOverlay>b__45_0, addr 0x6bd1444, size 0x1a4, virtual false, abstract: false, final false
  inline void _RenderFragmentationOverlay_b__45_0(::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData* data,
                                                  ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext* ctx);

  /// @brief Method <.ctor>b__297_0, addr 0x6bd1600, size 0x18, virtual false, abstract: false, final false
  inline void __ctor_b__297_0(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* val);

  /// @brief Method <.ctor>b__297_1, addr 0x6bd1618, size 0x14, virtual false, abstract: false, final false
  inline void __ctor_b__297_1(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* x);

  /// @brief Method .ctor, addr 0x6bd0b74, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume___c* getStaticF___9();

  static inline ::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* getStaticF___9__110_0();

  static inline ::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* getStaticF___9__297_0();

  static inline ::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* getStaticF___9__297_1();

  static inline ::System::Func_1<bool>* getStaticF___9__42_1();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_18();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_19();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_25();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_29();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_36();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_37();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_45();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_46();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_50();

  static inline ::System::Func_1<bool>* getStaticF___9__42_60();

  static inline ::System::Action_1<bool>* getStaticF___9__42_61();

  static inline ::System::Func_1<bool>* getStaticF___9__42_62();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_63();

  static inline ::System::Action_1<int32_t>* getStaticF___9__42_64();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_65();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_66();

  static inline ::System::Func_1<::System::Object*>* getStaticF___9__42_70();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_76();

  static inline ::System::Action_1<int32_t>* getStaticF___9__42_77();

  static inline ::System::Func_1<int32_t>* getStaticF___9__42_78();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_79();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_8();

  static inline ::System::Action_1<float_t>* getStaticF___9__42_80();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_81();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_82();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_87();

  static inline ::System::Action_1<float_t>* getStaticF___9__42_88();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_89();

  static inline ::System::Func_1<float_t>* getStaticF___9__42_90();

  static inline ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData*,
                                                                              ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>*
  getStaticF___9__45_0();

  static inline void setStaticF___9(::UnityEngine::Rendering::ProbeReferenceVolume___c* value);

  static inline void setStaticF___9__110_0(::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* value);

  static inline void setStaticF___9__297_0(::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* value);

  static inline void setStaticF___9__297_1(::UnityEngine::Events::UnityAction_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  static inline void setStaticF___9__42_1(::System::Func_1<bool>* value);

  static inline void setStaticF___9__42_18(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_19(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_25(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_29(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_36(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_37(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_45(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_46(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_50(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_60(::System::Func_1<bool>* value);

  static inline void setStaticF___9__42_61(::System::Action_1<bool>* value);

  static inline void setStaticF___9__42_62(::System::Func_1<bool>* value);

  static inline void setStaticF___9__42_63(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_64(::System::Action_1<int32_t>* value);

  static inline void setStaticF___9__42_65(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_66(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_70(::System::Func_1<::System::Object*>* value);

  static inline void setStaticF___9__42_76(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_77(::System::Action_1<int32_t>* value);

  static inline void setStaticF___9__42_78(::System::Func_1<int32_t>* value);

  static inline void setStaticF___9__42_79(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_8(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_80(::System::Action_1<float_t>* value);

  static inline void setStaticF___9__42_81(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_82(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_87(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_88(::System::Action_1<float_t>* value);

  static inline void setStaticF___9__42_89(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__42_90(::System::Func_1<float_t>* value);

  static inline void setStaticF___9__45_0(::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData*,
                                                                                                        ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume___c(ProbeReferenceVolume___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume___c(ProbeReferenceVolume___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8986 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume/<>c__DisplayClass141_0
class CORDL_TYPE ProbeReferenceVolume___c__DisplayClass141_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field cell, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_cell, put = __cordl_internal_set_cell)) ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell;

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume___c__DisplayClass141_0* New_ctor();

  /// @brief Method <HasActiveStreamingRequest>b__0, addr 0x6bd1630, size 0x20, virtual false, abstract: false, final false
  inline bool _HasActiveStreamingRequest_b__0(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* x);

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* const& __cordl_internal_get_cell() const;

  constexpr ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*& __cordl_internal_get_cell();

  constexpr void __cordl_internal_set_cell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* value);

  /// @brief Method .ctor, addr 0x6bd162c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume___c__DisplayClass141_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume___c__DisplayClass141_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume___c__DisplayClass141_0(ProbeReferenceVolume___c__DisplayClass141_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume___c__DisplayClass141_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume___c__DisplayClass141_0(ProbeReferenceVolume___c__DisplayClass141_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8987 };

  /// @brief Field cell, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* ___cell;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume___c__DisplayClass141_0, ___cell) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume___c__DisplayClass141_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.Object, UnityEngine.Bounds, UnityEngine.Color, UnityEngine.GUIContent, UnityEngine.Plane, UnityEngine.Rendering.DebugUI::Widget,
// UnityEngine.Rendering.ProbeBrickPool::DataLocation, UnityEngine.Rendering.ProbeVolumeBlendingTextureMemoryBudget, UnityEngine.Rendering.ProbeVolumeSHBands,
// UnityEngine.Rendering.ProbeVolumeTextureMemoryBudget, UnityEngine.Vector3, UnityEngine.Vector3Int, UnityEngine.Vector4
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ProbeReferenceVolume
class CORDL_TYPE ProbeReferenceVolume : public ::System::Object {
public:
  // Declarations
  using BufferLayoutBuilder = ::UnityEngine::Rendering::ProbeReferenceVolume_BufferLayoutBuilder;

  using Cell = ::UnityEngine::Rendering::ProbeReferenceVolume_Cell;

  using CellBlendingInfo = ::UnityEngine::Rendering::ProbeReferenceVolume_CellBlendingInfo;

  using CellData = ::UnityEngine::Rendering::ProbeReferenceVolume_CellData;

  using CellDesc = ::UnityEngine::Rendering::ProbeReferenceVolume_CellDesc;

  using CellIndexInfo = ::UnityEngine::Rendering::ProbeReferenceVolume_CellIndexInfo;

  using CellInstancedDebugProbes = ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes;

  using CellPoolInfo = ::UnityEngine::Rendering::ProbeReferenceVolume_CellPoolInfo;

  using CellStreamingInfo = ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingInfo;

  using CellStreamingRequest = ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest;

  using CellStreamingScratchBuffer = ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer;

  using CellStreamingScratchBufferLayout = ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout;

  using DiskStreamingRequest = ::UnityEngine::Rendering::ProbeReferenceVolume_DiskStreamingRequest;

  using ExtraDataActionInput = ::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput;

  using IndirectionEntryInfo = ::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo;

  using RefVolTransform = ::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform;

  using RenderFragmentationOverlayPassData = ::UnityEngine::Rendering::ProbeReferenceVolume_RenderFragmentationOverlayPassData;

  using RuntimeResources = ::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources;

  using ShaderIDs = ::UnityEngine::Rendering::ProbeReferenceVolume_ShaderIDs;

  using Volume = ::UnityEngine::Rendering::ProbeReferenceVolume_Volume;

  using __c = ::UnityEngine::Rendering::ProbeReferenceVolume___c;

  using __c__DisplayClass141_0 = ::UnityEngine::Rendering::ProbeReferenceVolume___c__DisplayClass141_0;

  /// @brief Field _instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__instance, put = setStaticF__instance)) ::UnityEngine::Rendering::ProbeReferenceVolume* _instance;

  /// @brief Field <perSceneDataList>k__BackingField, offset 0x2f0, size 0x8
  __declspec(property(get = __cordl_internal_get__perSceneDataList_k__BackingField,
                      put = __cordl_internal_set__perSceneDataList_k__BackingField)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>*
      _perSceneDataList_k__BackingField;

  /// @brief Field <probeVolumeDebug>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__probeVolumeDebug_k__BackingField,
                      put = __cordl_internal_set__probeVolumeDebug_k__BackingField)) ::UnityEngine::Rendering::ProbeVolumeDebug* _probeVolumeDebug_k__BackingField;

  /// @brief Field <subdivisionDebugColors>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__subdivisionDebugColors_k__BackingField, put = __cordl_internal_set__subdivisionDebugColors_k__BackingField)) ::ArrayW<::UnityEngine::Color>
      _subdivisionDebugColors_k__BackingField;

  /// @brief Field cells, offset 0x1f8, size 0x8
  __declspec(property(get = __cordl_internal_get_cells,
                      put = __cordl_internal_set_cells)) ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* cells;

  /// @brief Field checksDuringBakeAction, offset 0x2a0, size 0x8
  __declspec(property(get = __cordl_internal_get_checksDuringBakeAction, put = __cordl_internal_set_checksDuringBakeAction)) ::System::Action* checksDuringBakeAction;

  /// @brief Field clearAssetsOnVolumeClear, offset 0x2e8, size 0x1
  __declspec(property(get = __cordl_internal_get_clearAssetsOnVolumeClear, put = __cordl_internal_set_clearAssetsOnVolumeClear)) bool clearAssetsOnVolumeClear;

  __declspec(property(get = get_currentBakingSet)) ::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet> currentBakingSet;

  __declspec(property(get = get_debugMesh)) ::UnityW<::UnityEngine::Mesh> debugMesh;

  /// @brief Field defaultLightingScenario, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_defaultLightingScenario, put = setStaticF_defaultLightingScenario)) ::StringW defaultLightingScenario;

  __declspec(property(get = get_diskStreamingEnabled)) bool diskStreamingEnabled;

  __declspec(property(get = get_enabledBySRP)) bool enabledBySRP;

  __declspec(property(get = get_globalBounds, put = set_globalBounds)) ::UnityEngine::Bounds globalBounds;

  __declspec(property(get = get_gpuStreamingEnabled)) bool gpuStreamingEnabled;

  __declspec(property(get = get_hasUnloadedCells)) bool hasUnloadedCells;

  __declspec(property(get = get_indexFragmentationRate)) float_t indexFragmentationRate;

  __declspec(property(get = get_isInitialized)) bool isInitialized;

  /// @brief Field k_DebugPanelName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_DebugPanelName, put = setStaticF_k_DebugPanelName)) ::StringW k_DebugPanelName;

  __declspec(property(get = get_lightingScenario, put = set_lightingScenario)) ::StringW lightingScenario;

  __declspec(property(get = get_loadMaxCellsPerFrame, put = set_loadMaxCellsPerFrame)) bool loadMaxCellsPerFrame;

  /// @brief Field m_ActiveScenes, offset 0x2b8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ActiveScenes, put = __cordl_internal_set_m_ActiveScenes)) ::System::Collections::Generic::List_1<::StringW>* m_ActiveScenes;

  /// @brief Field m_ActiveStreamingRequests, offset 0x160, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_ActiveStreamingRequests,
      put = __cordl_internal_set_m_ActiveStreamingRequests)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* m_ActiveStreamingRequests;

  /// @brief Field m_BestToBeLoadedCells, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_BestToBeLoadedCells,
                      put = __cordl_internal_set_m_BestToBeLoadedCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_BestToBeLoadedCells;

  /// @brief Field m_BlendingMemoryBudget, offset 0x2e0, size 0x4
  __declspec(property(get = __cordl_internal_get_m_BlendingMemoryBudget,
                      put = __cordl_internal_set_m_BlendingMemoryBudget)) ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget m_BlendingMemoryBudget;

  /// @brief Field m_BlendingPool, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_BlendingPool, put = __cordl_internal_set_m_BlendingPool)) ::UnityEngine::Rendering::ProbeBrickBlendingPool* m_BlendingPool;

  /// @brief Field m_CBShaderID, offset 0x2d8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_CBShaderID, put = __cordl_internal_set_m_CBShaderID)) int32_t m_CBShaderID;

  /// @brief Field m_CellIndices, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CellIndices, put = __cordl_internal_set_m_CellIndices)) ::UnityEngine::Rendering::ProbeGlobalIndirection* m_CellIndices;

  /// @brief Field m_CellPool, offset 0x200, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CellPool,
                      put = __cordl_internal_set_m_CellPool)) ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_CellPool;

  /// @brief Field m_CurrGlobalBounds, offset 0x1e0, size 0x18
  __declspec(property(get = __cordl_internal_get_m_CurrGlobalBounds, put = __cordl_internal_set_m_CurrGlobalBounds)) ::UnityEngine::Bounds m_CurrGlobalBounds;

  __declspec(property(get = get_m_CurrentBakingSet, put = set_m_CurrentBakingSet)) ::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet> m_CurrentBakingSet;

  /// @brief Field m_CurrentBakingSetReference, offset 0x2c0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CurrentBakingSetReference,
                      put = __cordl_internal_set_m_CurrentBakingSetReference)) ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* m_CurrentBakingSetReference;

  /// @brief Field m_DebugActiveScenario, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugActiveScenario, put = __cordl_internal_set_m_DebugActiveScenario)) ::StringW m_DebugActiveScenario;

  /// @brief Field m_DebugActiveSceneGUID, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugActiveSceneGUID, put = __cordl_internal_set_m_DebugActiveSceneGUID)) ::StringW m_DebugActiveSceneGUID;

  /// @brief Field m_DebugFragmentationMaterial, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugFragmentationMaterial, put = __cordl_internal_set_m_DebugFragmentationMaterial)) ::UnityW<::UnityEngine::Material> m_DebugFragmentationMaterial;

  /// @brief Field m_DebugFrustumPlanes, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugFrustumPlanes, put = __cordl_internal_set_m_DebugFrustumPlanes)) ::ArrayW<::UnityEngine::Plane> m_DebugFrustumPlanes;

  /// @brief Field m_DebugItems, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugItems, put = __cordl_internal_set_m_DebugItems)) ::ArrayW<::UnityEngine::Rendering::DebugUI_Widget*> m_DebugItems;

  /// @brief Field m_DebugMaterial, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugMaterial, put = __cordl_internal_set_m_DebugMaterial)) ::UnityW<::UnityEngine::Material> m_DebugMaterial;

  /// @brief Field m_DebugMesh, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugMesh, put = __cordl_internal_set_m_DebugMesh)) ::UnityW<::UnityEngine::Mesh> m_DebugMesh;

  /// @brief Field m_DebugOffsetMaterial, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugOffsetMaterial, put = __cordl_internal_set_m_DebugOffsetMaterial)) ::UnityW<::UnityEngine::Material> m_DebugOffsetMaterial;

  /// @brief Field m_DebugOffsetMesh, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugOffsetMesh, put = __cordl_internal_set_m_DebugOffsetMesh)) ::UnityW<::UnityEngine::Mesh> m_DebugOffsetMesh;

  /// @brief Field m_DebugProbeSamplingMesh, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugProbeSamplingMesh, put = __cordl_internal_set_m_DebugProbeSamplingMesh)) ::UnityW<::UnityEngine::Mesh> m_DebugProbeSamplingMesh;

  /// @brief Field m_DebugScenarioField, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugScenarioField, put = __cordl_internal_set_m_DebugScenarioField)) ::UnityEngine::Rendering::DebugUI_EnumField* m_DebugScenarioField;

  /// @brief Field m_DebugScenarioNames, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugScenarioNames, put = __cordl_internal_set_m_DebugScenarioNames)) ::ArrayW<::UnityEngine::GUIContent*> m_DebugScenarioNames;

  /// @brief Field m_DebugScenarioValues, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DebugScenarioValues, put = __cordl_internal_set_m_DebugScenarioValues)) ::ArrayW<int32_t> m_DebugScenarioValues;

  /// @brief Field m_DefragCellIndices, offset 0x138, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DefragCellIndices, put = __cordl_internal_set_m_DefragCellIndices)) ::UnityEngine::Rendering::ProbeGlobalIndirection* m_DefragCellIndices;

  /// @brief Field m_DefragIndex, offset 0x130, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DefragIndex, put = __cordl_internal_set_m_DefragIndex)) ::UnityEngine::Rendering::ProbeBrickIndex* m_DefragIndex;

  /// @brief Field m_DiskStreamingUseCompute, offset 0x170, size 0x1
  __declspec(property(get = __cordl_internal_get_m_DiskStreamingUseCompute, put = __cordl_internal_set_m_DiskStreamingUseCompute)) bool m_DiskStreamingUseCompute;

  /// @brief Field m_DisplayNumbersTexture, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DisplayNumbersTexture, put = __cordl_internal_set_m_DisplayNumbersTexture)) ::UnityW<::UnityEngine::Texture> m_DisplayNumbersTexture;

  /// @brief Field m_EmptyIndexBuffer, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_EmptyIndexBuffer, put = __cordl_internal_set_m_EmptyIndexBuffer)) ::UnityEngine::ComputeBuffer* m_EmptyIndexBuffer;

  /// @brief Field m_EnabledBySRP, offset 0x2d2, size 0x1
  __declspec(property(get = __cordl_internal_get_m_EnabledBySRP, put = __cordl_internal_set_m_EnabledBySRP)) bool m_EnabledBySRP;

  /// @brief Field m_ForceNoDiskStreaming, offset 0x193, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ForceNoDiskStreaming, put = __cordl_internal_set_m_ForceNoDiskStreaming)) bool m_ForceNoDiskStreaming;

  /// @brief Field m_FrozenCameraDirection, offset 0x11c, size 0xc
  __declspec(property(get = __cordl_internal_get_m_FrozenCameraDirection, put = __cordl_internal_set_m_FrozenCameraDirection)) ::UnityEngine::Vector3 m_FrozenCameraDirection;

  /// @brief Field m_FrozenCameraPosition, offset 0x110, size 0xc
  __declspec(property(get = __cordl_internal_get_m_FrozenCameraPosition, put = __cordl_internal_set_m_FrozenCameraPosition)) ::UnityEngine::Vector3 m_FrozenCameraPosition;

  /// @brief Field m_HasChangedIndex, offset 0x2d5, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasChangedIndex, put = __cordl_internal_set_m_HasChangedIndex)) bool m_HasChangedIndex;

  /// @brief Field m_Index, offset 0x1b8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Index, put = __cordl_internal_set_m_Index)) ::UnityEngine::Rendering::ProbeBrickIndex* m_Index;

  /// @brief Field m_IndexDefragCells, offset 0x140, size 0x8
  __declspec(property(get = __cordl_internal_get_m_IndexDefragCells,
                      put = __cordl_internal_set_m_IndexDefragCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_IndexDefragCells;

  /// @brief Field m_IndexDefragmentationInProgress, offset 0x128, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IndexDefragmentationInProgress, put = __cordl_internal_set_m_IndexDefragmentationInProgress)) bool m_IndexDefragmentationInProgress;

  /// @brief Field m_IsInitialized, offset 0x190, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IsInitialized, put = __cordl_internal_set_m_IsInitialized)) bool m_IsInitialized;

  __declspec(property(get = get_m_LazyBakingSet, put = set_m_LazyBakingSet)) ::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet> m_LazyBakingSet;

  /// @brief Field m_LazyBakingSetReference, offset 0x2c8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LazyBakingSetReference,
                      put = __cordl_internal_set_m_LazyBakingSetReference)) ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* m_LazyBakingSetReference;

  /// @brief Field m_LoadMaxCellsPerFrame, offset 0xb1, size 0x1
  __declspec(property(get = __cordl_internal_get_m_LoadMaxCellsPerFrame, put = __cordl_internal_set_m_LoadMaxCellsPerFrame)) bool m_LoadMaxCellsPerFrame;

  /// @brief Field m_LoadedBlendingCells, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LoadedBlendingCells,
                      put = __cordl_internal_set_m_LoadedBlendingCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_LoadedBlendingCells;

  /// @brief Field m_LoadedCells, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LoadedCells,
                      put = __cordl_internal_set_m_LoadedCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_LoadedCells;

  /// @brief Field m_MaxSubdivVisualizedIsMaxAvailable, offset 0xb0, size 0x1
  __declspec(property(get = __cordl_internal_get_m_MaxSubdivVisualizedIsMaxAvailable, put = __cordl_internal_set_m_MaxSubdivVisualizedIsMaxAvailable)) bool m_MaxSubdivVisualizedIsMaxAvailable;

  /// @brief Field m_MaxSubdivision, offset 0x19c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_MaxSubdivision, put = __cordl_internal_set_m_MaxSubdivision)) int32_t m_MaxSubdivision;

  /// @brief Field m_MemoryBudget, offset 0x2dc, size 0x4
  __declspec(property(get = __cordl_internal_get_m_MemoryBudget, put = __cordl_internal_set_m_MemoryBudget)) ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget m_MemoryBudget;

  /// @brief Field m_MinBrickSize, offset 0x198, size 0x4
  __declspec(property(get = __cordl_internal_get_m_MinBrickSize, put = __cordl_internal_set_m_MinBrickSize)) float_t m_MinBrickSize;

  /// @brief Field m_NeedLoadAsset, offset 0x2d0, size 0x1
  __declspec(property(get = __cordl_internal_get_m_NeedLoadAsset, put = __cordl_internal_set_m_NeedLoadAsset)) bool m_NeedLoadAsset;

  /// @brief Field m_NeedsIndexRebuild, offset 0x2d4, size 0x1
  __declspec(property(get = __cordl_internal_get_m_NeedsIndexRebuild, put = __cordl_internal_set_m_NeedsIndexRebuild)) bool m_NeedsIndexRebuild;

  /// @brief Field m_NumberOfCellsBlendedPerFrame, offset 0xb8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NumberOfCellsBlendedPerFrame, put = __cordl_internal_set_m_NumberOfCellsBlendedPerFrame)) int32_t m_NumberOfCellsBlendedPerFrame;

  /// @brief Field m_NumberOfCellsLoadedPerFrame, offset 0xb4, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NumberOfCellsLoadedPerFrame, put = __cordl_internal_set_m_NumberOfCellsLoadedPerFrame)) int32_t m_NumberOfCellsLoadedPerFrame;

  /// @brief Field m_OnBlendingStreamingComplete, offset 0x188, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_OnBlendingStreamingComplete,
      put = __cordl_internal_set_m_OnBlendingStreamingComplete)) ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* m_OnBlendingStreamingComplete;

  /// @brief Field m_OnStreamingComplete, offset 0x180, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OnStreamingComplete,
                      put = __cordl_internal_set_m_OnStreamingComplete)) ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* m_OnStreamingComplete;

  /// @brief Field m_PendingScenesToBeLoaded, offset 0x2a8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PendingScenesToBeLoaded, put = __cordl_internal_set_m_PendingScenesToBeLoaded)) ::System::Collections::Generic::Dictionary_2<
      ::StringW, ::System::ValueTuple_2<::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet>, ::System::Collections::Generic::List_1<int32_t>*>>* m_PendingScenesToBeLoaded;

  /// @brief Field m_PendingScenesToBeUnloaded, offset 0x2b0, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_PendingScenesToBeUnloaded,
      put = __cordl_internal_set_m_PendingScenesToBeUnloaded)) ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<int32_t>*>* m_PendingScenesToBeUnloaded;

  /// @brief Field m_Pool, offset 0x1b0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Pool, put = __cordl_internal_set_m_Pool)) ::UnityEngine::Rendering::ProbeBrickPool* m_Pool;

  /// @brief Field m_PositionOffsets, offset 0x1d8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PositionOffsets, put = __cordl_internal_set_m_PositionOffsets)) ::ArrayW<float_t> m_PositionOffsets;

  /// @brief Field m_ProbeOffset, offset 0x1a0, size 0xc
  __declspec(property(get = __cordl_internal_get_m_ProbeOffset, put = __cordl_internal_set_m_ProbeOffset)) ::UnityEngine::Vector3 m_ProbeOffset;

  /// @brief Field m_ProbeReferenceVolumeInit, offset 0x2d1, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ProbeReferenceVolumeInit, put = __cordl_internal_set_m_ProbeReferenceVolumeInit)) bool m_ProbeReferenceVolumeInit;

  /// @brief Field m_ProbeSamplingDebugMaterial, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ProbeSamplingDebugMaterial, put = __cordl_internal_set_m_ProbeSamplingDebugMaterial)) ::UnityW<::UnityEngine::Material> m_ProbeSamplingDebugMaterial;

  /// @brief Field m_ProbeSamplingDebugMaterial02, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ProbeSamplingDebugMaterial02, put = __cordl_internal_set_m_ProbeSamplingDebugMaterial02)) ::UnityW<::UnityEngine::Material>
      m_ProbeSamplingDebugMaterial02;

  /// @brief Field m_SHBands, offset 0x2e4, size 0x4
  __declspec(property(get = __cordl_internal_get_m_SHBands, put = __cordl_internal_set_m_SHBands)) ::UnityEngine::Rendering::ProbeVolumeSHBands m_SHBands;

  /// @brief Field m_ScratchBufferPool, offset 0x178, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ScratchBufferPool, put = __cordl_internal_set_m_ScratchBufferPool)) ::UnityEngine::Rendering::ProbeVolumeScratchBufferPool* m_ScratchBufferPool;

  /// @brief Field m_StreamingQueue, offset 0x158, size 0x8
  __declspec(property(get = __cordl_internal_get_m_StreamingQueue,
                      put = __cordl_internal_set_m_StreamingQueue)) ::System::Collections::Generic::Queue_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* m_StreamingQueue;

  /// @brief Field m_StreamingRequestsPool, offset 0x168, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_StreamingRequestsPool,
      put = __cordl_internal_set_m_StreamingRequestsPool)) ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* m_StreamingRequestsPool;

  /// @brief Field m_SupportDiskStreaming, offset 0x194, size 0x1
  __declspec(property(get = __cordl_internal_get_m_SupportDiskStreaming, put = __cordl_internal_set_m_SupportDiskStreaming)) bool m_SupportDiskStreaming;

  /// @brief Field m_SupportGPUStreaming, offset 0x195, size 0x1
  __declspec(property(get = __cordl_internal_get_m_SupportGPUStreaming, put = __cordl_internal_set_m_SupportGPUStreaming)) bool m_SupportGPUStreaming;

  /// @brief Field m_SupportScenarioBlending, offset 0x192, size 0x1
  __declspec(property(get = __cordl_internal_get_m_SupportScenarioBlending, put = __cordl_internal_set_m_SupportScenarioBlending)) bool m_SupportScenarioBlending;

  /// @brief Field m_SupportScenarios, offset 0x191, size 0x1
  __declspec(property(get = __cordl_internal_get_m_SupportScenarios, put = __cordl_internal_set_m_SupportScenarios)) bool m_SupportScenarios;

  /// @brief Field m_TempBlendingCellToLoadList, offset 0x100, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_TempBlendingCellToLoadList,
      put = __cordl_internal_set_m_TempBlendingCellToLoadList)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_TempBlendingCellToLoadList;

  /// @brief Field m_TempBlendingCellToUnloadList, offset 0x108, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_TempBlendingCellToUnloadList,
      put = __cordl_internal_set_m_TempBlendingCellToUnloadList)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_TempBlendingCellToUnloadList;

  /// @brief Field m_TempCellToLoadList, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TempCellToLoadList,
                      put = __cordl_internal_set_m_TempCellToLoadList)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_TempCellToLoadList;

  /// @brief Field m_TempCellToUnloadList, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TempCellToUnloadList,
                      put = __cordl_internal_set_m_TempCellToUnloadList)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_TempCellToUnloadList;

  /// @brief Field m_TempIndexDefragCells, offset 0x148, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TempIndexDefragCells,
                      put = __cordl_internal_set_m_TempIndexDefragCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_TempIndexDefragCells;

  /// @brief Field m_TemporaryDataLocation, offset 0x208, size 0x68
  __declspec(property(get = __cordl_internal_get_m_TemporaryDataLocation,
                      put = __cordl_internal_set_m_TemporaryDataLocation)) ::UnityEngine::Rendering::ProbeBrickPool_DataLocation m_TemporaryDataLocation;

  /// @brief Field m_TemporaryDataLocationMemCost, offset 0x270, size 0x4
  __declspec(property(get = __cordl_internal_get_m_TemporaryDataLocationMemCost, put = __cordl_internal_set_m_TemporaryDataLocationMemCost)) int32_t m_TemporaryDataLocationMemCost;

  /// @brief Field m_TmpSrcChunks, offset 0x1d0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TmpSrcChunks,
                      put = __cordl_internal_set_m_TmpSrcChunks)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* m_TmpSrcChunks;

  /// @brief Field m_ToBeLoadedBlendingCells, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ToBeLoadedBlendingCells,
                      put = __cordl_internal_set_m_ToBeLoadedBlendingCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_ToBeLoadedBlendingCells;

  /// @brief Field m_ToBeLoadedCells, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ToBeLoadedCells,
                      put = __cordl_internal_set_m_ToBeLoadedCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_ToBeLoadedCells;

  /// @brief Field m_TurnoverRate, offset 0xbc, size 0x4
  __declspec(property(get = __cordl_internal_get_m_TurnoverRate, put = __cordl_internal_set_m_TurnoverRate)) float_t m_TurnoverRate;

  /// @brief Field m_UseStreamingAssets, offset 0x196, size 0x1
  __declspec(property(get = __cordl_internal_get_m_UseStreamingAssets, put = __cordl_internal_set_m_UseStreamingAssets)) bool m_UseStreamingAssets;

  /// @brief Field m_VertexSampling, offset 0x2d3, size 0x1
  __declspec(property(get = __cordl_internal_get_m_VertexSampling, put = __cordl_internal_set_m_VertexSampling)) bool m_VertexSampling;

  /// @brief Field m_WorseLoadedCells, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_WorseLoadedCells,
                      put = __cordl_internal_set_m_WorseLoadedCells)) ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* m_WorseLoadedCells;

  /// @brief Field maxLoadedCellPos, offset 0x28c, size 0xc
  __declspec(property(get = __cordl_internal_get_maxLoadedCellPos, put = __cordl_internal_set_maxLoadedCellPos)) ::UnityEngine::Vector3Int maxLoadedCellPos;

  /// @brief Field maxStreamingScore, offset 0x154, size 0x4
  __declspec(property(get = __cordl_internal_get_maxStreamingScore, put = __cordl_internal_set_maxStreamingScore)) float_t maxStreamingScore;

  __declspec(property(get = get_memoryBudget)) ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget memoryBudget;

  /// @brief Field minLoadedCellPos, offset 0x280, size 0xc
  __declspec(property(get = __cordl_internal_get_minLoadedCellPos, put = __cordl_internal_set_minLoadedCellPos)) ::UnityEngine::Vector3Int minLoadedCellPos;

  /// @brief Field minStreamingScore, offset 0x150, size 0x4
  __declspec(property(get = __cordl_internal_get_minStreamingScore, put = __cordl_internal_set_minStreamingScore)) float_t minStreamingScore;

  __declspec(property(get = get_numberOfCellsBlendedPerFrame, put = set_numberOfCellsBlendedPerFrame)) int32_t numberOfCellsBlendedPerFrame;

  __declspec(property(get = get_numberOfCellsLoadedPerFrame)) int32_t numberOfCellsLoadedPerFrame;

  __declspec(property(get = get_otherScenario)) ::StringW otherScenario;

  __declspec(property(get = get_perSceneDataList, put = set_perSceneDataList)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>* perSceneDataList;

  __declspec(property(get = get_probeOcclusion)) bool probeOcclusion;

  /// @brief Field probeSamplingDebugData, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_probeSamplingDebugData, put = setStaticF_probeSamplingDebugData)) ::UnityEngine::Rendering::ProbeSamplingDebugData* probeSamplingDebugData;

  __declspec(property(get = get_probeVolumeDebug)) ::UnityEngine::Rendering::ProbeVolumeDebug* probeVolumeDebug;

  /// @brief Field realtimeSubdivisionInfo, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_realtimeSubdivisionInfo, put = __cordl_internal_set_realtimeSubdivisionInfo)) ::System::Collections::Generic::Dictionary_2<
      ::UnityEngine::Bounds, ::ArrayW<::UnityEngine::Rendering::ProbeBrickIndex_Brick>>* realtimeSubdivisionInfo;

  /// @brief Field retrieveExtraDataAction, offset 0x298, size 0x8
  __declspec(property(get = __cordl_internal_get_retrieveExtraDataAction,
                      put = __cordl_internal_set_retrieveExtraDataAction)) ::System::Action_1<::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput>* retrieveExtraDataAction;

  /// @brief Field s_BlendingComparer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_BlendingComparer,
                      put = setStaticF_s_BlendingComparer)) ::UnityEngine::Rendering::DynamicArray_1_SortComparer<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* s_BlendingComparer;

  /// @brief Field s_BoundsArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_BoundsArray, put = setStaticF_s_BoundsArray)) ::ArrayW<::UnityEngine::Vector4> s_BoundsArray;

  /// @brief Field s_DefragComparer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_DefragComparer,
                      put = setStaticF_s_DefragComparer)) ::UnityEngine::Rendering::DynamicArray_1_SortComparer<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* s_DefragComparer;

  __declspec(property(get = get_scenarioBlendingFactor, put = set_scenarioBlendingFactor)) float_t scenarioBlendingFactor;

  /// @brief Field sceneData, offset 0x278, size 0x8
  __declspec(property(get = __cordl_internal_get_sceneData, put = __cordl_internal_set_sceneData)) ::UnityEngine::Rendering::ProbeVolumeSceneData* sceneData;

  __declspec(property(get = get_shBands)) ::UnityEngine::Rendering::ProbeVolumeSHBands shBands;

  __declspec(property(get = get_skyOcclusion)) bool skyOcclusion;

  __declspec(property(get = get_skyOcclusionShadingDirection)) bool skyOcclusionShadingDirection;

  __declspec(property(get = get_subdivisionDebugColors)) ::ArrayW<::UnityEngine::Color> subdivisionDebugColors;

  __declspec(property(get = get_supportLightingScenarios)) bool supportLightingScenarios;

  __declspec(property(get = get_supportScenarioBlending)) bool supportScenarioBlending;

  __declspec(property(get = get_turnoverRate, put = set_turnoverRate)) float_t turnoverRate;

  __declspec(property(get = get_useRenderingLayers)) bool useRenderingLayers;

  __declspec(property(get = get_vertexSampling)) bool vertexSampling;

  /// @brief Method AddBlendingBricks, addr 0x6bb87d4, size 0x578, virtual false, abstract: false, final false
  inline bool AddBlendingBricks(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method AddBricks, addr 0x6bbf2dc, size 0x298, virtual false, abstract: false, final false
  inline bool AddBricks(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method AddCell, addr 0x6bbeb9c, size 0x21c, virtual false, abstract: false, final false
  inline void AddCell(int32_t cellIndex);

  /// @brief Method AddPendingSceneLoading, addr 0x6bbf740, size 0x474, virtual false, abstract: false, final false
  inline void AddPendingSceneLoading(::StringW sceneGUID, ::UnityEngine::Rendering::ProbeVolumeBakingSet* bakingSet);

  /// @brief Method AddPendingSceneRemoval, addr 0x6bbfbb4, size 0x198, virtual false, abstract: false, final false
  inline void AddPendingSceneRemoval(::StringW sceneGUID);

  /// @brief Method AllocateScratchBufferPoolIfNeeded, addr 0x6bbc78c, size 0x138, virtual false, abstract: false, final false
  inline void AllocateScratchBufferPoolIfNeeded();

  /// @brief Method BindAPVRuntimeResources, addr 0x6baca84, size 0xd28, virtual false, abstract: false, final false
  inline void BindAPVRuntimeResources(::UnityEngine::Rendering::CommandBuffer* cmdBuffer, bool isProbeVolumeEnabled);

  /// @brief Method BlendLightingScenario, addr 0x6bbcec4, size 0xd0, virtual false, abstract: false, final false
  inline void BlendLightingScenario(::StringW otherScenario, float_t blendingFactor);

  /// @brief Method BlendingComparer, addr 0x6bbae3c, size 0x50, virtual false, abstract: false, final false
  static inline int32_t BlendingComparer(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* a, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* b);

  /// @brief Method BrickSize, addr 0x6bc1150, size 0x44, virtual false, abstract: false, final false
  inline float_t BrickSize(int32_t subdivisionLevel);

  /// @brief Method CancelBlendingStreamingRequest, addr 0x6bbb9c0, size 0x4c, virtual false, abstract: false, final false
  inline void CancelBlendingStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method CancelStreamingRequest, addr 0x6bbb94c, size 0x74, virtual false, abstract: false, final false
  inline void CancelStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method CellSize, addr 0x6bbf1e0, size 0x30, virtual false, abstract: false, final false
  static inline int32_t CellSize(int32_t subdivisionLevel);

  /// @brief Method Cleanup, addr 0x6bbe764, size 0x118, virtual false, abstract: false, final false
  inline void Cleanup();

  /// @brief Method CleanupDebug, addr 0x6bb337c, size 0x10c, virtual false, abstract: false, final false
  inline void CleanupDebug();

  /// @brief Method CleanupLoadedData, addr 0x6bbe87c, size 0x4, virtual false, abstract: false, final false
  inline void CleanupLoadedData();

  /// @brief Method CleanupStreaming, addr 0x6bb6acc, size 0x22c, virtual false, abstract: false, final false
  inline void CleanupStreaming();

  /// @brief Method Clear, addr 0x6bc12f4, size 0x138, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method ClearDebugData, addr 0x6bb5098, size 0x54, virtual false, abstract: false, final false
  inline void ClearDebugData();

  /// @brief Method ComputeBestToBeLoadedCells, addr 0x6bb75a8, size 0x36c, virtual false, abstract: false, final false
  inline void ComputeBestToBeLoadedCells(::UnityEngine::Vector3 cameraPosition, ::UnityEngine::Vector3 cameraDirection);

  /// @brief Method ComputeBlendingScore, addr 0x6bb7cbc, size 0xf0, virtual false, abstract: false, final false
  inline void ComputeBlendingScore(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* cells, float_t worstScore);

  /// @brief Method ComputeCellGlobalInfo, addr 0x6bba09c, size 0x1d4, virtual false, abstract: false, final false
  inline void ComputeCellGlobalInfo();

  /// @brief Method ComputeCellStreamingScore, addr 0x6bb7278, size 0x214, virtual false, abstract: false, final false
  static inline void ComputeCellStreamingScore(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell, ::UnityEngine::Vector3 cameraPosition, ::UnityEngine::Vector3 cameraDirection);

  /// @brief Method ComputeEntryMinMax, addr 0x6bbee78, size 0x350, virtual false, abstract: false, final false
  inline void ComputeEntryMinMax(::by_ref<::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo> entryInfo,
                                 ::System::ReadOnlySpan_1<::UnityEngine::Rendering::ProbeBrickIndex_Brick> bricks);

  /// @brief Method ComputeMinMaxStreamingScore, addr 0x6bb8d4c, size 0x164, virtual false, abstract: false, final false
  inline void ComputeMinMaxStreamingScore();

  /// @brief Method ComputeStreamingScore, addr 0x6bb748c, size 0x11c, virtual false, abstract: false, final false
  inline void ComputeStreamingScore(::UnityEngine::Vector3 cameraPosition, ::UnityEngine::Vector3 cameraDirection,
                                    ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* cells);

  /// @brief Method ComputeStreamingScoreAndWorseLoadedCells, addr 0x6bb7914, size 0x3a8, virtual false, abstract: false, final false
  inline void ComputeStreamingScoreAndWorseLoadedCells(::UnityEngine::Vector3 cameraPosition, ::UnityEngine::Vector3 cameraDirection);

  /// @brief Method CreateInstancedProbes, addr 0x6bb4198, size 0xed8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* CreateInstancedProbes(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method DataHasBeenLoaded, addr 0x6badc28, size 0x58, virtual false, abstract: false, final false
  inline bool DataHasBeenLoaded();

  /// @brief Method DebugCellIndexChanged, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> inline void DebugCellIndexChanged(::UnityEngine::Rendering::DebugUI_Field_1<T>* field, T value);

  /// @brief Method DecodeSkyShadingDirection, addr 0x6bb52d8, size 0xe0, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 DecodeSkyShadingDirection(uint32_t directionIndex);

  /// @brief Method DecompressSH, addr 0x6bb50ec, size 0x1ec, virtual false, abstract: false, final false
  static inline void DecompressSH(::by_ref<::UnityEngine::Rendering::SphericalHarmonicsL2> shv);

  /// @brief Method DefragComparer, addr 0x6bbae8c, size 0x98, virtual false, abstract: false, final false
  static inline int32_t DefragComparer(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* a, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell* b);

  /// @brief Method DeinitProbeReferenceVolume, addr 0x6bbe51c, size 0x240, virtual false, abstract: false, final false
  inline void DeinitProbeReferenceVolume();

  /// @brief Method DrawProbeDebug, addr 0x6bae330, size 0x119c, virtual false, abstract: false, final false
  inline void DrawProbeDebug(::UnityEngine::Camera* camera, ::UnityEngine::Texture* exposureTexture);

  /// @brief Method EnableMaxCellStreaming, addr 0x6bb693c, size 0x8, virtual false, abstract: false, final false
  inline void EnableMaxCellStreaming(bool value);

  /// @brief Method FindWorstBlendingCellToBeLoaded, addr 0x6bbad3c, size 0x100, virtual false, abstract: false, final false
  inline int32_t FindWorstBlendingCellToBeLoaded();

  /// @brief Method ForceMemoryBudget, addr 0x6bbe3f0, size 0x8, virtual false, abstract: false, final false
  inline void ForceMemoryBudget(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget budget);

  /// @brief Method ForceNoDiskStreaming, addr 0x6bbe75c, size 0x8, virtual false, abstract: false, final false
  inline void ForceNoDiskStreaming(bool state);

  /// @brief Method ForceSHBand, addr 0x6bbe3f8, size 0x124, virtual false, abstract: false, final false
  inline void ForceSHBand(::UnityEngine::Rendering::ProbeVolumeSHBands shBands);

  /// @brief Method GetCellBounds, addr 0x6bb3c98, size 0x178, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds GetCellBounds(::UnityEngine::Vector3 cellPosition);

  /// @brief Method GetDistanceBetweenProbes, addr 0x6bc1238, size 0x4c, virtual false, abstract: false, final false
  inline float_t GetDistanceBetweenProbes(int32_t subdivisionLevel);

  /// @brief Method GetEntrySize, addr 0x6bc129c, size 0x58, virtual false, abstract: false, final false
  inline float_t GetEntrySize();

  /// @brief Method GetEntrySubdivLevel, addr 0x6bbf1c8, size 0x18, virtual false, abstract: false, final false
  inline int32_t GetEntrySubdivLevel();

  /// @brief Method GetFlattenedProbeData, addr 0x6bb53b8, size 0x147c, virtual false, abstract: false, final false
  inline bool GetFlattenedProbeData(::StringW scenario, ::by_ref<::ArrayW<::UnityEngine::Vector3>> positions, ::by_ref<::ArrayW<::UnityEngine::Rendering::SphericalHarmonicsL2>> irradiance,
                                    ::by_ref<::ArrayW<float_t>> validity, ::by_ref<::ArrayW<::UnityEngine::Vector4>> occlusion, ::by_ref<::ArrayW<::UnityEngine::Vector4>> skyOcclusion,
                                    ::by_ref<::ArrayW<::UnityEngine::Vector3>> skyOcclusionDirections, ::by_ref<::ArrayW<::UnityEngine::Vector3>> virtualOffset);

  /// @brief Method GetGlobalIndirectionEntryMaxSubdiv, addr 0x6bc1294, size 0x8, virtual false, abstract: false, final false
  inline int32_t GetGlobalIndirectionEntryMaxSubdiv();

  /// @brief Method GetMaxSubdivision, addr 0x6bc11ac, size 0x8, virtual false, abstract: false, final false
  inline int32_t GetMaxSubdivision();

  /// @brief Method GetMaxSubdivision, addr 0x6bc11b4, size 0x84, virtual false, abstract: false, final false
  inline int32_t GetMaxSubdivision(float_t multiplier);

  /// @brief Method GetNumberOfBricksAtSubdiv, addr 0x6bbf210, size 0xcc, virtual false, abstract: false, final false
  static inline int32_t GetNumberOfBricksAtSubdiv(::UnityEngine::Rendering::ProbeReferenceVolume_IndirectionEntryInfo entryInfo);

  /// @brief Method GetProbeSamplingDebugResources, addr 0x6baf53c, size 0x130, virtual false, abstract: false, final false
  inline bool GetProbeSamplingDebugResources(::UnityEngine::Camera* camera, ::by_ref<::UnityEngine::GraphicsBuffer*> resultBuffer, ::by_ref<::UnityEngine::Vector2> coords);

  /// @brief Method GetRuntimeResources, addr 0x6bad7ac, size 0x148, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources GetRuntimeResources();

  /// @brief Method GetSceneGUID, addr 0x6bbce68, size 0x5c, virtual false, abstract: false, final false
  static inline ::StringW GetSceneGUID(::UnityEngine::SceneManagement::Scene scene);

  /// @brief Method GetSourceLocations, addr 0x6bc142c, size 0x190, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* GetSourceLocations(int32_t count, int32_t chunkSize,
                                                                                                                              ::UnityEngine::Rendering::ProbeBrickPool_DataLocation dataLoc);

  /// @brief Method GetVideoMemoryCost, addr 0x6bbe880, size 0x7c, virtual false, abstract: false, final false
  inline int32_t GetVideoMemoryCost();

  /// @brief Method HasActiveStreamingRequest, addr 0x6bb6834, size 0x104, virtual false, abstract: false, final false
  inline bool HasActiveStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method InitProbeReferenceVolume, addr 0x6bbd830, size 0x4dc, virtual false, abstract: false, final false
  inline void InitProbeReferenceVolume();

  /// @brief Method InitStreaming, addr 0x6bb6a18, size 0xb4, virtual false, abstract: false, final false
  inline void InitStreaming();

  /// @brief Method Initialize, addr 0x6bbdf3c, size 0x4a4, virtual false, abstract: false, final false
  inline void Initialize(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::ProbeVolumeSystemParameters const> parameters);

  /// @brief Method InitializeDebug, addr 0x6bafc20, size 0x24, virtual false, abstract: false, final false
  inline void InitializeDebug();

  /// @brief Method InitializeGlobalIndirection, addr 0x6bbfef0, size 0x288, virtual false, abstract: false, final false
  inline void InitializeGlobalIndirection();

  /// @brief Method IsProbeSamplingDebugEnabled, addr 0x6baf4cc, size 0x70, virtual false, abstract: false, final false
  inline bool IsProbeSamplingDebugEnabled();

  /// @brief Method LoadAllCells, addr 0x6bbf5e8, size 0x158, virtual false, abstract: false, final false
  inline void LoadAllCells();

  /// @brief Method LoadCell, addr 0x6bb7f5c, size 0x598, virtual false, abstract: false, final false
  inline bool LoadCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell, bool ignoreErrorLog);

  /// @brief Method LoadCells, addr 0x6bc0240, size 0xdc, virtual false, abstract: false, final false
  inline bool LoadCells(::System::Collections::Generic::List_1<int32_t>* cellIndices);

  /// [Conditional("UNITY_EDITOR")]
  /// [Conditional("DEVELOPMENT_BUILD")]
  /// @brief Method LogStreaming, addr 0x6bbca70, size 0x5c, virtual false, abstract: false, final false
  inline void LogStreaming(::StringW log);

  /// @brief Method MaxBrickSize, addr 0x6bb3e10, size 0x4c, virtual false, abstract: false, final false
  inline float_t MaxBrickSize();

  /// @brief Method MinBrickSize, addr 0x6bc1194, size 0x8, virtual false, abstract: false, final false
  inline float_t MinBrickSize();

  /// @brief Method MinDistanceBetweenProbes, addr 0x6bc1284, size 0x10, virtual false, abstract: false, final false
  inline float_t MinDistanceBetweenProbes();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume* New_ctor();

  /// @brief Method OnBlendingStreamingComplete, addr 0x6bbb440, size 0xe8, virtual false, abstract: false, final false
  inline void OnBlendingStreamingComplete(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* request, ::UnityEngine::Rendering::CommandBuffer* cmd);

  /// @brief Method OnClearLightingdata, addr 0x6bb6938, size 0x4, virtual false, abstract: false, final false
  inline void OnClearLightingdata();

  /// @brief Method OnStreamingComplete, addr 0x6bbaf24, size 0x7c, virtual false, abstract: false, final false
  inline void OnStreamingComplete(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* request, ::UnityEngine::Rendering::CommandBuffer* cmd);

  /// @brief Method PerformPendingDeletion, addr 0x6bc0768, size 0x158, virtual false, abstract: false, final false
  inline void PerformPendingDeletion();

  /// @brief Method PerformPendingIndexChangeAndInit, addr 0x6bbfebc, size 0x34, virtual false, abstract: false, final false
  inline void PerformPendingIndexChangeAndInit();

  /// @brief Method PerformPendingLoading, addr 0x6bc031c, size 0x44c, virtual false, abstract: false, final false
  inline void PerformPendingLoading();

  /// @brief Method PerformPendingOperations, addr 0x6bbddf8, size 0x20, virtual false, abstract: false, final false
  inline void PerformPendingOperations();

  /// @brief Method ProbeOffset, addr 0x6bc119c, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 ProbeOffset();

  /// @brief Method ProcessDiskStreamingRequest, addr 0x6bbba0c, size 0xd80, virtual false, abstract: false, final false
  inline bool ProcessDiskStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest* request);

  /// @brief Method ProcessNewRequests, addr 0x6bb6cf8, size 0xf0, virtual false, abstract: false, final false
  inline void ProcessNewRequests();

  /// @brief Method ProcessScheduledBakingSet, addr 0x6bbd0dc, size 0xc0, virtual false, abstract: false, final false
  inline bool ProcessScheduledBakingSet();

  /// @brief Method PushDiskStreamingRequest, addr 0x6bbb7e4, size 0x168, virtual false, abstract: false, final false
  inline void PushDiskStreamingRequest(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell, ::StringW scenario, int32_t poolIndex,
                                       ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* onStreamingComplete);

  /// @brief Method RegisterBakingSet, addr 0x6bbdd4c, size 0xac, virtual false, abstract: false, final false
  inline void RegisterBakingSet(::UnityEngine::Rendering::ProbeVolumePerSceneData* data);

  /// @brief Method RegisterDebug, addr 0x6bafc44, size 0x3738, virtual false, abstract: false, final false
  inline void RegisterDebug();

  /// @brief Method RegisterPerSceneData, addr 0x6bbcfac, size 0x100, virtual false, abstract: false, final false
  inline void RegisterPerSceneData(::UnityEngine::Rendering::ProbeVolumePerSceneData* data);

  /// @brief Method ReleaseBricks, addr 0x6bbea6c, size 0x130, virtual false, abstract: false, final false
  inline void ReleaseBricks(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method ReleasePoolChunks, addr 0x6bbf574, size 0x74, virtual false, abstract: false, final false
  inline void ReleasePoolChunks(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList);

  /// @brief Method RemoveCell, addr 0x6bbe8fc, size 0x170, virtual false, abstract: false, final false
  inline void RemoveCell(int32_t cellIndex);

  /// @brief Method RemovePendingScene, addr 0x6bbfd4c, size 0x170, virtual false, abstract: false, final false
  inline void RemovePendingScene(::StringW sceneGUID, ::System::Collections::Generic::List_1<int32_t>* cellList);

  /// [Obsolete("Use the other override to support sampling offset in debug modes. #from(6000.0)")]
  /// @brief Method RenderDebug, addr 0x6bae20c, size 0xc, virtual false, abstract: false, final false
  inline void RenderDebug(::UnityEngine::Camera* camera, ::UnityEngine::Texture* exposureTexture);

  /// @brief Method RenderDebug, addr 0x6bae218, size 0x118, virtual false, abstract: false, final false
  inline void RenderDebug(::UnityEngine::Camera* camera, ::UnityEngine::Rendering::ProbeVolumesOptions* options, ::UnityEngine::Texture* exposureTexture);

  /// @brief Method RenderFragmentationOverlay, addr 0x6bb35d0, size 0x46c, virtual false, abstract: false, final false
  inline void RenderFragmentationOverlay(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle colorBuffer,
                                         ::UnityEngine::Rendering::RenderGraphModule::TextureHandle depthBuffer, ::UnityEngine::Rendering::DebugOverlay* debugOverlay);

  /// @brief Method ReservePoolChunks, addr 0x6bbedb8, size 0xc0, virtual false, abstract: false, final false
  inline bool ReservePoolChunks(int32_t brickCount, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList, bool ignoreErrorLog);

  /// @brief Method ResetDebugViewToMaxSubdiv, addr 0x6bb5070, size 0x28, virtual false, abstract: false, final false
  inline void ResetDebugViewToMaxSubdiv();

  /// @brief Method ScenarioBlendingChanged, addr 0x6bb70c8, size 0xc4, virtual false, abstract: false, final false
  inline void ScenarioBlendingChanged(bool scenarioChanged);

  /// @brief Method ScheduleBakingSet, addr 0x6bbd0ac, size 0x30, virtual false, abstract: false, final false
  inline bool ScheduleBakingSet(::UnityEngine::Rendering::ProbeVolumeBakingSet* bakingSet);

  /// @brief Method SetActiveBakingSet, addr 0x6bbd19c, size 0x230, virtual false, abstract: false, final false
  inline void SetActiveBakingSet(::UnityEngine::Rendering::ProbeVolumeBakingSet* bakingSet);

  /// @brief Method SetActiveScenario, addr 0x6bbccc4, size 0xc4, virtual false, abstract: false, final false
  inline void SetActiveScenario(::StringW scenario, bool verbose);

  /// @brief Method SetActiveScene, addr 0x6bbd3cc, size 0xa4, virtual false, abstract: false, final false
  inline void SetActiveScene(::UnityEngine::SceneManagement::Scene scene);

  /// @brief Method SetBakingSetAsCurrent, addr 0x6bbd6ec, size 0x144, virtual false, abstract: false, final false
  inline void SetBakingSetAsCurrent(::UnityEngine::Rendering::ProbeVolumeBakingSet* bakingSet);

  /// @brief Method SetEnableStateFromSRP, addr 0x6bbe3e0, size 0x8, virtual false, abstract: false, final false
  inline void SetEnableStateFromSRP(bool srpEnablesPV);

  /// @brief Method SetMaxSubdivision, addr 0x6bc0178, size 0xc8, virtual false, abstract: false, final false
  inline void SetMaxSubdivision(int32_t maxSubdivision);

  /// @brief Method SetNumberOfCellsLoadedPerFrame, addr 0x6bb6944, size 0x1c, virtual false, abstract: false, final false
  inline void SetNumberOfCellsLoadedPerFrame(int32_t numberOfCells);

  /// @brief Method SetSubdivisionDimensions, addr 0x6bbdd0c, size 0x40, virtual false, abstract: false, final false
  inline void SetSubdivisionDimensions(float_t minBrickSize, int32_t maxSubdiv, ::UnityEngine::Vector3 offset);

  /// @brief Method SetVertexSamplingEnabled, addr 0x6bbe3e8, size 0x8, virtual false, abstract: false, final false
  inline void SetVertexSamplingEnabled(bool value);

  /// @brief Method ShouldCullCell, addr 0x6bb3e98, size 0x300, virtual false, abstract: false, final false
  inline bool ShouldCullCell(::UnityEngine::Vector3 cellPosition, ::ArrayW<::UnityEngine::Vector4> adjustmentVolumeBounds, int32_t adjustmentVolumeCount);

  /// @brief Method ShouldCullCell, addr 0x6bb3a3c, size 0x25c, virtual false, abstract: false, final false
  inline bool ShouldCullCell(::UnityEngine::Vector3 cellPosition, ::UnityEngine::Transform* cameraTransform, ::ArrayW<::UnityEngine::Plane> frustumPlanes);

  /// @brief Method StartIndexDefragmentation, addr 0x6bb9fa4, size 0xf8, virtual false, abstract: false, final false
  inline void StartIndexDefragmentation();

  /// @brief Method TryCreateDebugRenderData, addr 0x6baf66c, size 0x5b4, virtual false, abstract: false, final false
  inline bool TryCreateDebugRenderData();

  /// @brief Method TryGetPerSceneData, addr 0x6bbd470, size 0x1a4, virtual false, abstract: false, final false
  inline bool TryGetPerSceneData(::StringW sceneGUID, ::by_ref<::UnityEngine::Rendering::ProbeVolumePerSceneData*> perSceneData);

  /// @brief Method TryLoadBlendingCell, addr 0x6bb8660, size 0xd4, virtual false, abstract: false, final false
  inline bool TryLoadBlendingCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell,
                                  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* loadedCells);

  /// @brief Method TryLoadCell, addr 0x6bb7e48, size 0x114, virtual false, abstract: false, final false
  inline bool TryLoadCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell, ::by_ref<int32_t> shBudget, ::by_ref<int32_t> indexBudget,
                          ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* loadedCells);

  /// @brief Method UnloadAllBlendingCells, addr 0x6bb718c, size 0xec, virtual false, abstract: false, final false
  inline void UnloadAllBlendingCells();

  /// @brief Method UnloadAllCells, addr 0x6bbc984, size 0xec, virtual false, abstract: false, final false
  inline void UnloadAllCells();

  /// @brief Method UnloadBakingSet, addr 0x6bbd614, size 0xd8, virtual false, abstract: false, final false
  inline void UnloadBakingSet();

  /// @brief Method UnloadBlendingCell, addr 0x6bb8578, size 0xe8, virtual false, abstract: false, final false
  inline void UnloadBlendingCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method UnloadBlendingCell, addr 0x6bb84f4, size 0x84, virtual false, abstract: false, final false
  inline void UnloadBlendingCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell,
                                 ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* unloadedCells);

  /// @brief Method UnloadCell, addr 0x6bb9e38, size 0x16c, virtual false, abstract: false, final false
  inline void UnloadCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method UnregisterDebug, addr 0x6bb3488, size 0x148, virtual false, abstract: false, final false
  inline void UnregisterDebug(bool destroyPanel);

  /// @brief Method UnregisterPerSceneData, addr 0x6bbde18, size 0xa0, virtual false, abstract: false, final false
  inline void UnregisterPerSceneData(::UnityEngine::Rendering::ProbeVolumePerSceneData* data);

  /// @brief Method UpdateActiveRequests, addr 0x6bb6de8, size 0x2e0, virtual false, abstract: false, final false
  inline void UpdateActiveRequests(::UnityEngine::Rendering::CommandBuffer* cmd);

  /// @brief Method UpdateBlendingCellStreaming, addr 0x6bba690, size 0x6ac, virtual false, abstract: false, final false
  inline void UpdateBlendingCellStreaming(::UnityEngine::Rendering::CommandBuffer* cmd);

  /// @brief Method UpdateCellIndex, addr 0x6bbb700, size 0xe4, virtual false, abstract: false, final false
  inline void UpdateCellIndex(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell);

  /// @brief Method UpdateCellStreaming, addr 0x6bb8eb0, size 0x8, virtual false, abstract: false, final false
  inline void UpdateCellStreaming(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::Camera* camera);

  /// @brief Method UpdateCellStreaming, addr 0x6bb8eb8, size 0xb9c, virtual false, abstract: false, final false
  inline void UpdateCellStreaming(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::Camera* camera, ::UnityEngine::Rendering::ProbeVolumesOptions* options);

  /// @brief Method UpdateConstantBuffer, addr 0x6badde8, size 0x29c, virtual false, abstract: false, final false
  inline void UpdateConstantBuffer(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::Rendering::ProbeVolumeShadingParameters parameters);

  /// @brief Method UpdateDataLocationTexture, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline void UpdateDataLocationTexture(::UnityEngine::Texture* output, ::Unity::Collections::NativeArray_1<T> input);

  /// @brief Method UpdateDebugFromSelection, addr 0x6bb3e5c, size 0x3c, virtual false, abstract: false, final false
  static inline void UpdateDebugFromSelection(::by_ref<::ArrayW<::UnityEngine::Vector4>> _AdjustmentVolumeBounds, ::by_ref<int32_t> _AdjustmentVolumeCount);

  /// @brief Method UpdateDiskStreaming, addr 0x6bba270, size 0x420, virtual false, abstract: false, final false
  inline void UpdateDiskStreaming(::UnityEngine::Rendering::CommandBuffer* cmd);

  /// @brief Method UpdateIndexDefragmentation, addr 0x6bb9a54, size 0x3e4, virtual false, abstract: false, final false
  inline void UpdateIndexDefragmentation();

  /// @brief Method UpdatePool, addr 0x6bc1768, size 0x52c, virtual false, abstract: false, final false
  inline void UpdatePool(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList,
                         ::UnityEngine::Rendering::CellData_ProbeReferenceVolume_PerScenarioData data, ::Unity::Collections::NativeArray_1<uint8_t> validityNeighMaskData,
                         ::Unity::Collections::NativeArray_1<uint16_t> skyOcclusionL0L1Data, ::Unity::Collections::NativeArray_1<uint8_t> skyShadingDirectionIndices, int32_t chunkIndex,
                         int32_t poolIndex);

  /// @brief Method UpdatePool, addr 0x6bbb528, size 0x1d8, virtual false, abstract: false, final false
  inline void UpdatePool(::UnityEngine::Rendering::CommandBuffer* cmd, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList,
                         ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* dataBuffer, ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout layout,
                         int32_t poolIndex);

  /// @brief Method UpdatePoolAndIndex, addr 0x6bbafa0, size 0x4a0, virtual false, abstract: false, final false
  inline void UpdatePoolAndIndex(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell, ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBuffer* dataBuffer,
                                 ::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingScratchBufferLayout layout, int32_t poolIndex, ::UnityEngine::Rendering::CommandBuffer* cmd);

  /// @brief Method UpdateShaderVariablesProbeVolumes, addr 0x6bad8f4, size 0x334, virtual false, abstract: false, final false
  inline bool UpdateShaderVariablesProbeVolumes(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::Rendering::ProbeVolumesOptions* probeVolumeOptions, int32_t taaFrameIndex,
                                                bool supportRenderingLayers);

  /// @brief Method UpdateSharedData, addr 0x6bc1c94, size 0x2d4, virtual false, abstract: false, final false
  inline void UpdateSharedData(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* chunkList,
                               ::Unity::Collections::NativeArray_1<uint8_t> validityNeighMaskData, ::Unity::Collections::NativeArray_1<uint16_t> skyOcclusionData,
                               ::Unity::Collections::NativeArray_1<uint8_t> skyShadingDirectionIndices, int32_t chunkIndex);

  /// @brief Method UpdateValidityTextureWithoutMask, addr 0x6bc15bc, size 0x1ac, virtual false, abstract: false, final false
  inline void UpdateValidityTextureWithoutMask(::UnityEngine::Texture* output, ::Unity::Collections::NativeArray_1<uint8_t> input);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_10, addr 0x6bc21b8, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_10(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_11, addr 0x6bc21d4, size 0x20, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_11();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_12, addr 0x6bc21f4, size 0x18, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_12();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_13, addr 0x6bc220c, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_13(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_14, addr 0x6bc2224, size 0x18, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_14();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_15, addr 0x6bc223c, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_15(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_16, addr 0x6bc2254, size 0x18, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_16();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_17, addr 0x6bc226c, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_17(float_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_2, addr 0x6bc2108, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_2();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_20, addr 0x6bc2284, size 0x18, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_20();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_21, addr 0x6bc229c, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_21(float_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_22, addr 0x6bc22b4, size 0x30, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_22();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_23, addr 0x6bc22e4, size 0x18, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_23();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_24, addr 0x6bc22fc, size 0x38, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_24(int32_t v);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_26, addr 0x6bc2334, size 0x10, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_26();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_27, addr 0x6bc2344, size 0x18, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_27();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_28, addr 0x6bc235c, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_28(int32_t v);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_3, addr 0x6bc2120, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_3(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_30, addr 0x6bc2378, size 0x10, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_30();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_31, addr 0x6bc2388, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_31();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_32, addr 0x6bc23a0, size 0x90, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_32(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_33, addr 0x6bc2430, size 0x20, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_33();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_34, addr 0x6bc2450, size 0x18, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_34();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_35, addr 0x6bc2468, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_35(float_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_38, addr 0x6bc2480, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_38();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_39, addr 0x6bc2498, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_39(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_4, addr 0x6bc213c, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_4();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_40, addr 0x6bc24b4, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_40();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_41, addr 0x6bc24cc, size 0x158, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_41(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_42, addr 0x6bc2624, size 0x20, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_42();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_43, addr 0x6bc2644, size 0x18, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_43();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_44, addr 0x6bc265c, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_44(float_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_47, addr 0x6bc2674, size 0x20, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_47();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_48, addr 0x6bc2694, size 0x18, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_48();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_49, addr 0x6bc26ac, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_49(float_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_5, addr 0x6bc2154, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_5(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_51, addr 0x6bc26c4, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_51();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_52, addr 0x6bc26dc, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_52(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_53, addr 0x6bc26f8, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_53();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_54, addr 0x6bc2710, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_54(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_55, addr 0x6bc272c, size 0x30, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_55();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_56, addr 0x6bc275c, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_56();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_57, addr 0x6bc2774, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_57(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_58, addr 0x6bc2790, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_58();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_59, addr 0x6bc27a8, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_59(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_6, addr 0x6bc2170, size 0x18, virtual false, abstract: false, final false
  inline float_t _RegisterDebug_b__42_6();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_67, addr 0x6bc27c4, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_67();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_68, addr 0x6bc27dc, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_68(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_69, addr 0x6bc27f8, size 0x20, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_69();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_7, addr 0x6bc2188, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_7(float_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_71, addr 0x6bc2818, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_71();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_72, addr 0x6bc2830, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_72(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_73, addr 0x6bc284c, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_73();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_74, addr 0x6bc2864, size 0x1c, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_74(bool value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_83, addr 0x6bc2ff4, size 0x1a8, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_83();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_84, addr 0x6bc319c, size 0xac, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_84(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_85, addr 0x6bc3248, size 0x18, virtual false, abstract: false, final false
  inline int32_t _RegisterDebug_b__42_85();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_86, addr 0x6bc3260, size 0x18, virtual false, abstract: false, final false
  inline void _RegisterDebug_b__42_86(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>b__42_9, addr 0x6bc21a0, size 0x18, virtual false, abstract: false, final false
  inline bool _RegisterDebug_b__42_9();

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>g__RefreshDebug|42_0, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> inline void _RegisterDebug_g__RefreshDebug_42_0(::UnityEngine::Rendering::DebugUI_Field_1<T>* field, T value);

  /// [CompilerGenerated]
  /// @brief Method <RegisterDebug>g__RefreshScenarioNames|42_75, addr 0x6bc2880, size 0x774, virtual false, abstract: false, final false
  inline void _RegisterDebug_g__RefreshScenarioNames_42_75(::StringW guid);

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>* const& __cordl_internal_get__perSceneDataList_k__BackingField() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>*& __cordl_internal_get__perSceneDataList_k__BackingField();

  constexpr ::UnityEngine::Rendering::ProbeVolumeDebug* const& __cordl_internal_get__probeVolumeDebug_k__BackingField() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeDebug*& __cordl_internal_get__probeVolumeDebug_k__BackingField();

  constexpr ::ArrayW<::UnityEngine::Color> const& __cordl_internal_get__subdivisionDebugColors_k__BackingField() const;

  constexpr ::ArrayW<::UnityEngine::Color>& __cordl_internal_get__subdivisionDebugColors_k__BackingField();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_cells() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_cells();

  constexpr ::System::Action* const& __cordl_internal_get_checksDuringBakeAction() const;

  constexpr ::System::Action*& __cordl_internal_get_checksDuringBakeAction();

  constexpr bool const& __cordl_internal_get_clearAssetsOnVolumeClear() const;

  constexpr bool& __cordl_internal_get_clearAssetsOnVolumeClear();

  constexpr ::System::Collections::Generic::List_1<::StringW>* const& __cordl_internal_get_m_ActiveScenes() const;

  constexpr ::System::Collections::Generic::List_1<::StringW>*& __cordl_internal_get_m_ActiveScenes();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* const& __cordl_internal_get_m_ActiveStreamingRequests() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>*& __cordl_internal_get_m_ActiveStreamingRequests();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_BestToBeLoadedCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_BestToBeLoadedCells();

  constexpr ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget const& __cordl_internal_get_m_BlendingMemoryBudget() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget& __cordl_internal_get_m_BlendingMemoryBudget();

  constexpr ::UnityEngine::Rendering::ProbeBrickBlendingPool* const& __cordl_internal_get_m_BlendingPool() const;

  constexpr ::UnityEngine::Rendering::ProbeBrickBlendingPool*& __cordl_internal_get_m_BlendingPool();

  constexpr int32_t const& __cordl_internal_get_m_CBShaderID() const;

  constexpr int32_t& __cordl_internal_get_m_CBShaderID();

  constexpr ::UnityEngine::Rendering::ProbeGlobalIndirection* const& __cordl_internal_get_m_CellIndices() const;

  constexpr ::UnityEngine::Rendering::ProbeGlobalIndirection*& __cordl_internal_get_m_CellIndices();

  constexpr ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_CellPool() const;

  constexpr ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_CellPool();

  constexpr ::UnityEngine::Bounds const& __cordl_internal_get_m_CurrGlobalBounds() const;

  constexpr ::UnityEngine::Bounds& __cordl_internal_get_m_CurrGlobalBounds();

  constexpr ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* const& __cordl_internal_get_m_CurrentBakingSetReference() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference*& __cordl_internal_get_m_CurrentBakingSetReference();

  constexpr ::StringW const& __cordl_internal_get_m_DebugActiveScenario() const;

  constexpr ::StringW& __cordl_internal_get_m_DebugActiveScenario();

  constexpr ::StringW const& __cordl_internal_get_m_DebugActiveSceneGUID() const;

  constexpr ::StringW& __cordl_internal_get_m_DebugActiveSceneGUID();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_m_DebugFragmentationMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_m_DebugFragmentationMaterial();

  constexpr ::ArrayW<::UnityEngine::Plane> const& __cordl_internal_get_m_DebugFrustumPlanes() const;

  constexpr ::ArrayW<::UnityEngine::Plane>& __cordl_internal_get_m_DebugFrustumPlanes();

  constexpr ::ArrayW<::UnityEngine::Rendering::DebugUI_Widget*> const& __cordl_internal_get_m_DebugItems() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::DebugUI_Widget*>& __cordl_internal_get_m_DebugItems();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_m_DebugMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_m_DebugMaterial();

  constexpr ::UnityW<::UnityEngine::Mesh> const& __cordl_internal_get_m_DebugMesh() const;

  constexpr ::UnityW<::UnityEngine::Mesh>& __cordl_internal_get_m_DebugMesh();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_m_DebugOffsetMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_m_DebugOffsetMaterial();

  constexpr ::UnityW<::UnityEngine::Mesh> const& __cordl_internal_get_m_DebugOffsetMesh() const;

  constexpr ::UnityW<::UnityEngine::Mesh>& __cordl_internal_get_m_DebugOffsetMesh();

  constexpr ::UnityW<::UnityEngine::Mesh> const& __cordl_internal_get_m_DebugProbeSamplingMesh() const;

  constexpr ::UnityW<::UnityEngine::Mesh>& __cordl_internal_get_m_DebugProbeSamplingMesh();

  constexpr ::UnityEngine::Rendering::DebugUI_EnumField* const& __cordl_internal_get_m_DebugScenarioField() const;

  constexpr ::UnityEngine::Rendering::DebugUI_EnumField*& __cordl_internal_get_m_DebugScenarioField();

  constexpr ::ArrayW<::UnityEngine::GUIContent*> const& __cordl_internal_get_m_DebugScenarioNames() const;

  constexpr ::ArrayW<::UnityEngine::GUIContent*>& __cordl_internal_get_m_DebugScenarioNames();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get_m_DebugScenarioValues() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get_m_DebugScenarioValues();

  constexpr ::UnityEngine::Rendering::ProbeGlobalIndirection* const& __cordl_internal_get_m_DefragCellIndices() const;

  constexpr ::UnityEngine::Rendering::ProbeGlobalIndirection*& __cordl_internal_get_m_DefragCellIndices();

  constexpr ::UnityEngine::Rendering::ProbeBrickIndex* const& __cordl_internal_get_m_DefragIndex() const;

  constexpr ::UnityEngine::Rendering::ProbeBrickIndex*& __cordl_internal_get_m_DefragIndex();

  constexpr bool const& __cordl_internal_get_m_DiskStreamingUseCompute() const;

  constexpr bool& __cordl_internal_get_m_DiskStreamingUseCompute();

  constexpr ::UnityW<::UnityEngine::Texture> const& __cordl_internal_get_m_DisplayNumbersTexture() const;

  constexpr ::UnityW<::UnityEngine::Texture>& __cordl_internal_get_m_DisplayNumbersTexture();

  constexpr ::UnityEngine::ComputeBuffer* const& __cordl_internal_get_m_EmptyIndexBuffer() const;

  constexpr ::UnityEngine::ComputeBuffer*& __cordl_internal_get_m_EmptyIndexBuffer();

  constexpr bool const& __cordl_internal_get_m_EnabledBySRP() const;

  constexpr bool& __cordl_internal_get_m_EnabledBySRP();

  constexpr bool const& __cordl_internal_get_m_ForceNoDiskStreaming() const;

  constexpr bool& __cordl_internal_get_m_ForceNoDiskStreaming();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_FrozenCameraDirection() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_FrozenCameraDirection();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_FrozenCameraPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_FrozenCameraPosition();

  constexpr bool const& __cordl_internal_get_m_HasChangedIndex() const;

  constexpr bool& __cordl_internal_get_m_HasChangedIndex();

  constexpr ::UnityEngine::Rendering::ProbeBrickIndex* const& __cordl_internal_get_m_Index() const;

  constexpr ::UnityEngine::Rendering::ProbeBrickIndex*& __cordl_internal_get_m_Index();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_IndexDefragCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_IndexDefragCells();

  constexpr bool const& __cordl_internal_get_m_IndexDefragmentationInProgress() const;

  constexpr bool& __cordl_internal_get_m_IndexDefragmentationInProgress();

  constexpr bool const& __cordl_internal_get_m_IsInitialized() const;

  constexpr bool& __cordl_internal_get_m_IsInitialized();

  constexpr ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* const& __cordl_internal_get_m_LazyBakingSetReference() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference*& __cordl_internal_get_m_LazyBakingSetReference();

  constexpr bool const& __cordl_internal_get_m_LoadMaxCellsPerFrame() const;

  constexpr bool& __cordl_internal_get_m_LoadMaxCellsPerFrame();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_LoadedBlendingCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_LoadedBlendingCells();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_LoadedCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_LoadedCells();

  constexpr bool const& __cordl_internal_get_m_MaxSubdivVisualizedIsMaxAvailable() const;

  constexpr bool& __cordl_internal_get_m_MaxSubdivVisualizedIsMaxAvailable();

  constexpr int32_t const& __cordl_internal_get_m_MaxSubdivision() const;

  constexpr int32_t& __cordl_internal_get_m_MaxSubdivision();

  constexpr ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget const& __cordl_internal_get_m_MemoryBudget() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget& __cordl_internal_get_m_MemoryBudget();

  constexpr float_t const& __cordl_internal_get_m_MinBrickSize() const;

  constexpr float_t& __cordl_internal_get_m_MinBrickSize();

  constexpr bool const& __cordl_internal_get_m_NeedLoadAsset() const;

  constexpr bool& __cordl_internal_get_m_NeedLoadAsset();

  constexpr bool const& __cordl_internal_get_m_NeedsIndexRebuild() const;

  constexpr bool& __cordl_internal_get_m_NeedsIndexRebuild();

  constexpr int32_t const& __cordl_internal_get_m_NumberOfCellsBlendedPerFrame() const;

  constexpr int32_t& __cordl_internal_get_m_NumberOfCellsBlendedPerFrame();

  constexpr int32_t const& __cordl_internal_get_m_NumberOfCellsLoadedPerFrame() const;

  constexpr int32_t& __cordl_internal_get_m_NumberOfCellsLoadedPerFrame();

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* const& __cordl_internal_get_m_OnBlendingStreamingComplete() const;

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate*& __cordl_internal_get_m_OnBlendingStreamingComplete();

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* const& __cordl_internal_get_m_OnStreamingComplete() const;

  constexpr ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate*& __cordl_internal_get_m_OnStreamingComplete();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW,
                                                         ::System::ValueTuple_2<::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet>, ::System::Collections::Generic::List_1<int32_t>*>>* const&
  __cordl_internal_get_m_PendingScenesToBeLoaded() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW,
                                                         ::System::ValueTuple_2<::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet>, ::System::Collections::Generic::List_1<int32_t>*>>*&
  __cordl_internal_get_m_PendingScenesToBeLoaded();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<int32_t>*>* const& __cordl_internal_get_m_PendingScenesToBeUnloaded() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<int32_t>*>*& __cordl_internal_get_m_PendingScenesToBeUnloaded();

  constexpr ::UnityEngine::Rendering::ProbeBrickPool* const& __cordl_internal_get_m_Pool() const;

  constexpr ::UnityEngine::Rendering::ProbeBrickPool*& __cordl_internal_get_m_Pool();

  constexpr ::ArrayW<float_t> const& __cordl_internal_get_m_PositionOffsets() const;

  constexpr ::ArrayW<float_t>& __cordl_internal_get_m_PositionOffsets();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_ProbeOffset() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_ProbeOffset();

  constexpr bool const& __cordl_internal_get_m_ProbeReferenceVolumeInit() const;

  constexpr bool& __cordl_internal_get_m_ProbeReferenceVolumeInit();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_m_ProbeSamplingDebugMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_m_ProbeSamplingDebugMaterial();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_m_ProbeSamplingDebugMaterial02() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_m_ProbeSamplingDebugMaterial02();

  constexpr ::UnityEngine::Rendering::ProbeVolumeSHBands const& __cordl_internal_get_m_SHBands() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeSHBands& __cordl_internal_get_m_SHBands();

  constexpr ::UnityEngine::Rendering::ProbeVolumeScratchBufferPool* const& __cordl_internal_get_m_ScratchBufferPool() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeScratchBufferPool*& __cordl_internal_get_m_ScratchBufferPool();

  constexpr ::System::Collections::Generic::Queue_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* const& __cordl_internal_get_m_StreamingQueue() const;

  constexpr ::System::Collections::Generic::Queue_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>*& __cordl_internal_get_m_StreamingQueue();

  constexpr ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* const& __cordl_internal_get_m_StreamingRequestsPool() const;

  constexpr ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>*& __cordl_internal_get_m_StreamingRequestsPool();

  constexpr bool const& __cordl_internal_get_m_SupportDiskStreaming() const;

  constexpr bool& __cordl_internal_get_m_SupportDiskStreaming();

  constexpr bool const& __cordl_internal_get_m_SupportGPUStreaming() const;

  constexpr bool& __cordl_internal_get_m_SupportGPUStreaming();

  constexpr bool const& __cordl_internal_get_m_SupportScenarioBlending() const;

  constexpr bool& __cordl_internal_get_m_SupportScenarioBlending();

  constexpr bool const& __cordl_internal_get_m_SupportScenarios() const;

  constexpr bool& __cordl_internal_get_m_SupportScenarios();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_TempBlendingCellToLoadList() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_TempBlendingCellToLoadList();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_TempBlendingCellToUnloadList() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_TempBlendingCellToUnloadList();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_TempCellToLoadList() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_TempCellToLoadList();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_TempCellToUnloadList() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_TempCellToUnloadList();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_TempIndexDefragCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_TempIndexDefragCells();

  constexpr ::UnityEngine::Rendering::ProbeBrickPool_DataLocation const& __cordl_internal_get_m_TemporaryDataLocation() const;

  constexpr ::UnityEngine::Rendering::ProbeBrickPool_DataLocation& __cordl_internal_get_m_TemporaryDataLocation();

  constexpr int32_t const& __cordl_internal_get_m_TemporaryDataLocationMemCost() const;

  constexpr int32_t& __cordl_internal_get_m_TemporaryDataLocationMemCost();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* const& __cordl_internal_get_m_TmpSrcChunks() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>*& __cordl_internal_get_m_TmpSrcChunks();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_ToBeLoadedBlendingCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_ToBeLoadedBlendingCells();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_ToBeLoadedCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_ToBeLoadedCells();

  constexpr float_t const& __cordl_internal_get_m_TurnoverRate() const;

  constexpr float_t& __cordl_internal_get_m_TurnoverRate();

  constexpr bool const& __cordl_internal_get_m_UseStreamingAssets() const;

  constexpr bool& __cordl_internal_get_m_UseStreamingAssets();

  constexpr bool const& __cordl_internal_get_m_VertexSampling() const;

  constexpr bool& __cordl_internal_get_m_VertexSampling();

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* const& __cordl_internal_get_m_WorseLoadedCells() const;

  constexpr ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>*& __cordl_internal_get_m_WorseLoadedCells();

  constexpr ::UnityEngine::Vector3Int const& __cordl_internal_get_maxLoadedCellPos() const;

  constexpr ::UnityEngine::Vector3Int& __cordl_internal_get_maxLoadedCellPos();

  constexpr float_t const& __cordl_internal_get_maxStreamingScore() const;

  constexpr float_t& __cordl_internal_get_maxStreamingScore();

  constexpr ::UnityEngine::Vector3Int const& __cordl_internal_get_minLoadedCellPos() const;

  constexpr ::UnityEngine::Vector3Int& __cordl_internal_get_minLoadedCellPos();

  constexpr float_t const& __cordl_internal_get_minStreamingScore() const;

  constexpr float_t& __cordl_internal_get_minStreamingScore();

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityEngine::Bounds, ::ArrayW<::UnityEngine::Rendering::ProbeBrickIndex_Brick>>* const& __cordl_internal_get_realtimeSubdivisionInfo() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityEngine::Bounds, ::ArrayW<::UnityEngine::Rendering::ProbeBrickIndex_Brick>>*& __cordl_internal_get_realtimeSubdivisionInfo();

  constexpr ::System::Action_1<::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput>* const& __cordl_internal_get_retrieveExtraDataAction() const;

  constexpr ::System::Action_1<::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput>*& __cordl_internal_get_retrieveExtraDataAction();

  constexpr ::UnityEngine::Rendering::ProbeVolumeSceneData* const& __cordl_internal_get_sceneData() const;

  constexpr ::UnityEngine::Rendering::ProbeVolumeSceneData*& __cordl_internal_get_sceneData();

  constexpr void __cordl_internal_set__perSceneDataList_k__BackingField(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>* value);

  constexpr void __cordl_internal_set__probeVolumeDebug_k__BackingField(::UnityEngine::Rendering::ProbeVolumeDebug* value);

  constexpr void __cordl_internal_set__subdivisionDebugColors_k__BackingField(::ArrayW<::UnityEngine::Color> value);

  constexpr void __cordl_internal_set_cells(::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_checksDuringBakeAction(::System::Action* value);

  constexpr void __cordl_internal_set_clearAssetsOnVolumeClear(bool value);

  constexpr void __cordl_internal_set_m_ActiveScenes(::System::Collections::Generic::List_1<::StringW>* value);

  constexpr void __cordl_internal_set_m_ActiveStreamingRequests(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* value);

  constexpr void __cordl_internal_set_m_BestToBeLoadedCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_BlendingMemoryBudget(::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget value);

  constexpr void __cordl_internal_set_m_BlendingPool(::UnityEngine::Rendering::ProbeBrickBlendingPool* value);

  constexpr void __cordl_internal_set_m_CBShaderID(int32_t value);

  constexpr void __cordl_internal_set_m_CellIndices(::UnityEngine::Rendering::ProbeGlobalIndirection* value);

  constexpr void __cordl_internal_set_m_CellPool(::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_CurrGlobalBounds(::UnityEngine::Bounds value);

  constexpr void __cordl_internal_set_m_CurrentBakingSetReference(::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* value);

  constexpr void __cordl_internal_set_m_DebugActiveScenario(::StringW value);

  constexpr void __cordl_internal_set_m_DebugActiveSceneGUID(::StringW value);

  constexpr void __cordl_internal_set_m_DebugFragmentationMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_m_DebugFrustumPlanes(::ArrayW<::UnityEngine::Plane> value);

  constexpr void __cordl_internal_set_m_DebugItems(::ArrayW<::UnityEngine::Rendering::DebugUI_Widget*> value);

  constexpr void __cordl_internal_set_m_DebugMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_m_DebugMesh(::UnityW<::UnityEngine::Mesh> value);

  constexpr void __cordl_internal_set_m_DebugOffsetMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_m_DebugOffsetMesh(::UnityW<::UnityEngine::Mesh> value);

  constexpr void __cordl_internal_set_m_DebugProbeSamplingMesh(::UnityW<::UnityEngine::Mesh> value);

  constexpr void __cordl_internal_set_m_DebugScenarioField(::UnityEngine::Rendering::DebugUI_EnumField* value);

  constexpr void __cordl_internal_set_m_DebugScenarioNames(::ArrayW<::UnityEngine::GUIContent*> value);

  constexpr void __cordl_internal_set_m_DebugScenarioValues(::ArrayW<int32_t> value);

  constexpr void __cordl_internal_set_m_DefragCellIndices(::UnityEngine::Rendering::ProbeGlobalIndirection* value);

  constexpr void __cordl_internal_set_m_DefragIndex(::UnityEngine::Rendering::ProbeBrickIndex* value);

  constexpr void __cordl_internal_set_m_DiskStreamingUseCompute(bool value);

  constexpr void __cordl_internal_set_m_DisplayNumbersTexture(::UnityW<::UnityEngine::Texture> value);

  constexpr void __cordl_internal_set_m_EmptyIndexBuffer(::UnityEngine::ComputeBuffer* value);

  constexpr void __cordl_internal_set_m_EnabledBySRP(bool value);

  constexpr void __cordl_internal_set_m_ForceNoDiskStreaming(bool value);

  constexpr void __cordl_internal_set_m_FrozenCameraDirection(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_m_FrozenCameraPosition(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_m_HasChangedIndex(bool value);

  constexpr void __cordl_internal_set_m_Index(::UnityEngine::Rendering::ProbeBrickIndex* value);

  constexpr void __cordl_internal_set_m_IndexDefragCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_IndexDefragmentationInProgress(bool value);

  constexpr void __cordl_internal_set_m_IsInitialized(bool value);

  constexpr void __cordl_internal_set_m_LazyBakingSetReference(::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* value);

  constexpr void __cordl_internal_set_m_LoadMaxCellsPerFrame(bool value);

  constexpr void __cordl_internal_set_m_LoadedBlendingCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_LoadedCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_MaxSubdivVisualizedIsMaxAvailable(bool value);

  constexpr void __cordl_internal_set_m_MaxSubdivision(int32_t value);

  constexpr void __cordl_internal_set_m_MemoryBudget(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget value);

  constexpr void __cordl_internal_set_m_MinBrickSize(float_t value);

  constexpr void __cordl_internal_set_m_NeedLoadAsset(bool value);

  constexpr void __cordl_internal_set_m_NeedsIndexRebuild(bool value);

  constexpr void __cordl_internal_set_m_NumberOfCellsBlendedPerFrame(int32_t value);

  constexpr void __cordl_internal_set_m_NumberOfCellsLoadedPerFrame(int32_t value);

  constexpr void __cordl_internal_set_m_OnBlendingStreamingComplete(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* value);

  constexpr void __cordl_internal_set_m_OnStreamingComplete(::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* value);

  constexpr void __cordl_internal_set_m_PendingScenesToBeLoaded(
      ::System::Collections::Generic::Dictionary_2<::StringW, ::System::ValueTuple_2<::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet>, ::System::Collections::Generic::List_1<int32_t>*>>*
          value);

  constexpr void __cordl_internal_set_m_PendingScenesToBeUnloaded(::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<int32_t>*>* value);

  constexpr void __cordl_internal_set_m_Pool(::UnityEngine::Rendering::ProbeBrickPool* value);

  constexpr void __cordl_internal_set_m_PositionOffsets(::ArrayW<float_t> value);

  constexpr void __cordl_internal_set_m_ProbeOffset(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_m_ProbeReferenceVolumeInit(bool value);

  constexpr void __cordl_internal_set_m_ProbeSamplingDebugMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_m_ProbeSamplingDebugMaterial02(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_m_SHBands(::UnityEngine::Rendering::ProbeVolumeSHBands value);

  constexpr void __cordl_internal_set_m_ScratchBufferPool(::UnityEngine::Rendering::ProbeVolumeScratchBufferPool* value);

  constexpr void __cordl_internal_set_m_StreamingQueue(::System::Collections::Generic::Queue_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* value);

  constexpr void __cordl_internal_set_m_StreamingRequestsPool(::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* value);

  constexpr void __cordl_internal_set_m_SupportDiskStreaming(bool value);

  constexpr void __cordl_internal_set_m_SupportGPUStreaming(bool value);

  constexpr void __cordl_internal_set_m_SupportScenarioBlending(bool value);

  constexpr void __cordl_internal_set_m_SupportScenarios(bool value);

  constexpr void __cordl_internal_set_m_TempBlendingCellToLoadList(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_TempBlendingCellToUnloadList(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_TempCellToLoadList(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_TempCellToUnloadList(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_TempIndexDefragCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_TemporaryDataLocation(::UnityEngine::Rendering::ProbeBrickPool_DataLocation value);

  constexpr void __cordl_internal_set_m_TemporaryDataLocationMemCost(int32_t value);

  constexpr void __cordl_internal_set_m_TmpSrcChunks(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* value);

  constexpr void __cordl_internal_set_m_ToBeLoadedBlendingCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_ToBeLoadedCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_m_TurnoverRate(float_t value);

  constexpr void __cordl_internal_set_m_UseStreamingAssets(bool value);

  constexpr void __cordl_internal_set_m_VertexSampling(bool value);

  constexpr void __cordl_internal_set_m_WorseLoadedCells(::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  constexpr void __cordl_internal_set_maxLoadedCellPos(::UnityEngine::Vector3Int value);

  constexpr void __cordl_internal_set_maxStreamingScore(float_t value);

  constexpr void __cordl_internal_set_minLoadedCellPos(::UnityEngine::Vector3Int value);

  constexpr void __cordl_internal_set_minStreamingScore(float_t value);

  constexpr void __cordl_internal_set_realtimeSubdivisionInfo(::System::Collections::Generic::Dictionary_2<::UnityEngine::Bounds, ::ArrayW<::UnityEngine::Rendering::ProbeBrickIndex_Brick>>* value);

  constexpr void __cordl_internal_set_retrieveExtraDataAction(::System::Action_1<::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput>* value);

  constexpr void __cordl_internal_set_sceneData(::UnityEngine::Rendering::ProbeVolumeSceneData* value);

  /// @brief Method .ctor, addr 0x6bc08c0, size 0x890, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::Rendering::ProbeReferenceVolume* getStaticF__instance();

  static inline ::StringW getStaticF_defaultLightingScenario();

  static inline ::StringW getStaticF_k_DebugPanelName();

  static inline ::UnityEngine::Rendering::ProbeSamplingDebugData* getStaticF_probeSamplingDebugData();

  static inline ::UnityEngine::Rendering::DynamicArray_1_SortComparer<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* getStaticF_s_BlendingComparer();

  static inline ::ArrayW<::UnityEngine::Vector4> getStaticF_s_BoundsArray();

  static inline ::UnityEngine::Rendering::DynamicArray_1_SortComparer<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* getStaticF_s_DefragComparer();

  /// @brief Method get_currentBakingSet, addr 0x6bbcca4, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet> get_currentBakingSet();

  /// @brief Method get_debugMesh, addr 0x6bae094, size 0x178, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Mesh> get_debugMesh();

  /// @brief Method get_diskStreamingEnabled, addr 0x6bbc8c4, size 0x20, virtual false, abstract: false, final false
  inline bool get_diskStreamingEnabled();

  /// @brief Method get_enabledBySRP, addr 0x6bbcb44, size 0x8, virtual false, abstract: false, final false
  inline bool get_enabledBySRP();

  /// @brief Method get_globalBounds, addr 0x6bbcacc, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds get_globalBounds();

  /// @brief Method get_gpuStreamingEnabled, addr 0x6bbcbbc, size 0x8, virtual false, abstract: false, final false
  inline bool get_gpuStreamingEnabled();

  /// @brief Method get_hasUnloadedCells, addr 0x6bbcb54, size 0x58, virtual false, abstract: false, final false
  inline bool get_hasUnloadedCells();

  /// @brief Method get_indexFragmentationRate, addr 0x6bbdeb8, size 0x28, virtual false, abstract: false, final false
  inline float_t get_indexFragmentationRate();

  /// @brief Method get_instance, addr 0x6bbdee0, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::ProbeReferenceVolume* get_instance();

  /// @brief Method get_isInitialized, addr 0x6bbcb3c, size 0x8, virtual false, abstract: false, final false
  inline bool get_isInitialized();

  /// @brief Method get_lightingScenario, addr 0x6bb8734, size 0xa0, virtual false, abstract: false, final false
  inline ::StringW get_lightingScenario();

  /// @brief Method get_loadMaxCellsPerFrame, addr 0x6bb6960, size 0x8, virtual false, abstract: false, final false
  inline bool get_loadMaxCellsPerFrame();

  /// @brief Method get_m_CurrentBakingSet, addr 0x6baddd0, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet> get_m_CurrentBakingSet();

  /// @brief Method get_m_LazyBakingSet, addr 0x6bbcb0c, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet> get_m_LazyBakingSet();

  /// @brief Method get_memoryBudget, addr 0x6bbcf94, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget get_memoryBudget();

  /// @brief Method get_numberOfCellsBlendedPerFrame, addr 0x6bb69d8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_numberOfCellsBlendedPerFrame();

  /// @brief Method get_numberOfCellsLoadedPerFrame, addr 0x6bb6970, size 0x68, virtual false, abstract: false, final false
  inline int32_t get_numberOfCellsLoadedPerFrame();

  /// @brief Method get_otherScenario, addr 0x6bbc8e4, size 0xa0, virtual false, abstract: false, final false
  inline ::StringW get_otherScenario();

  /// [CompilerGenerated]
  /// @brief Method get_perSceneDataList, addr 0x6bbcf9c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>* get_perSceneDataList();

  /// @brief Method get_probeOcclusion, addr 0x6bbcbc4, size 0xa8, virtual false, abstract: false, final false
  inline bool get_probeOcclusion();

  /// [CompilerGenerated]
  /// @brief Method get_probeVolumeDebug, addr 0x6bae084, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeVolumeDebug* get_probeVolumeDebug();

  /// @brief Method get_scenarioBlendingFactor, addr 0x6bb7dac, size 0x9c, virtual false, abstract: false, final false
  inline float_t get_scenarioBlendingFactor();

  /// @brief Method get_shBands, addr 0x6bbcc9c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ProbeVolumeSHBands get_shBands();

  /// @brief Method get_skyOcclusion, addr 0x6badc80, size 0xa8, virtual false, abstract: false, final false
  inline bool get_skyOcclusion();

  /// @brief Method get_skyOcclusionShadingDirection, addr 0x6badd28, size 0xa8, virtual false, abstract: false, final false
  inline bool get_skyOcclusionShadingDirection();

  /// [CompilerGenerated]
  /// @brief Method get_subdivisionDebugColors, addr 0x6bae08c, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::Color> get_subdivisionDebugColors();

  /// @brief Method get_supportLightingScenarios, addr 0x6bbcbac, size 0x8, virtual false, abstract: false, final false
  inline bool get_supportLightingScenarios();

  /// @brief Method get_supportScenarioBlending, addr 0x6bbcbb4, size 0x8, virtual false, abstract: false, final false
  inline bool get_supportScenarioBlending();

  /// @brief Method get_turnoverRate, addr 0x6bb69f0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_turnoverRate();

  /// @brief Method get_useRenderingLayers, addr 0x6bbcc6c, size 0x30, virtual false, abstract: false, final false
  inline bool get_useRenderingLayers();

  /// @brief Method get_vertexSampling, addr 0x6bbcb4c, size 0x8, virtual false, abstract: false, final false
  inline bool get_vertexSampling();

  static inline void setStaticF__instance(::UnityEngine::Rendering::ProbeReferenceVolume* value);

  static inline void setStaticF_defaultLightingScenario(::StringW value);

  static inline void setStaticF_k_DebugPanelName(::StringW value);

  static inline void setStaticF_probeSamplingDebugData(::UnityEngine::Rendering::ProbeSamplingDebugData* value);

  static inline void setStaticF_s_BlendingComparer(::UnityEngine::Rendering::DynamicArray_1_SortComparer<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  static inline void setStaticF_s_BoundsArray(::ArrayW<::UnityEngine::Vector4> value);

  static inline void setStaticF_s_DefragComparer(::UnityEngine::Rendering::DynamicArray_1_SortComparer<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* value);

  /// @brief Method set_globalBounds, addr 0x6bbcae0, size 0x14, virtual false, abstract: false, final false
  inline void set_globalBounds(::UnityEngine::Bounds value);

  /// @brief Method set_lightingScenario, addr 0x6bbccbc, size 0x8, virtual false, abstract: false, final false
  inline void set_lightingScenario(::StringW value);

  /// @brief Method set_loadMaxCellsPerFrame, addr 0x6bb6968, size 0x8, virtual false, abstract: false, final false
  inline void set_loadMaxCellsPerFrame(bool value);

  /// @brief Method set_m_CurrentBakingSet, addr 0x6bbcaf4, size 0x18, virtual false, abstract: false, final false
  inline void set_m_CurrentBakingSet(::UnityEngine::Rendering::ProbeVolumeBakingSet* value);

  /// @brief Method set_m_LazyBakingSet, addr 0x6bbcb24, size 0x18, virtual false, abstract: false, final false
  inline void set_m_LazyBakingSet(::UnityEngine::Rendering::ProbeVolumeBakingSet* value);

  /// @brief Method set_numberOfCellsBlendedPerFrame, addr 0x6bb69e0, size 0x10, virtual false, abstract: false, final false
  inline void set_numberOfCellsBlendedPerFrame(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_perSceneDataList, addr 0x6bbcfa4, size 0x8, virtual false, abstract: false, final false
  inline void set_perSceneDataList(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>* value);

  /// @brief Method set_scenarioBlendingFactor, addr 0x6bbcd88, size 0xe0, virtual false, abstract: false, final false
  inline void set_scenarioBlendingFactor(float_t value);

  /// @brief Method set_turnoverRate, addr 0x6bb69f8, size 0x20, virtual false, abstract: false, final false
  inline void set_turnoverRate(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProbeReferenceVolume();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProbeReferenceVolume(ProbeReferenceVolume&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProbeReferenceVolume", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProbeReferenceVolume(ProbeReferenceVolume const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8988 };

  /// @brief Field kIndexFragmentationThreshold offset 0xffffffff size 0x4
  static constexpr float_t kIndexFragmentationThreshold{ static_cast<float_t>(0.2f) };

  /// @brief Field kMaxCellLoadedPerFrame offset 0xffffffff size 0x4
  static constexpr int32_t kMaxCellLoadedPerFrame{ static_cast<int32_t>(0xa) };

  /// @brief Field kProbesPerBatch offset 0xffffffff size 0x4
  static constexpr int32_t kProbesPerBatch{ static_cast<int32_t>(0x1ff) };

  /// @brief Field m_EmptyIndexBuffer, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* ___m_EmptyIndexBuffer;

  /// [CompilerGenerated]
  /// @brief Field <probeVolumeDebug>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeVolumeDebug* ____probeVolumeDebug_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <subdivisionDebugColors>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Color> ____subdivisionDebugColors_k__BackingField;

  /// @brief Field m_DebugMesh, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> ___m_DebugMesh;

  /// @brief Field m_DebugItems, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::DebugUI_Widget*> ___m_DebugItems;

  /// @brief Field m_DebugMaterial, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___m_DebugMaterial;

  /// @brief Field m_DebugProbeSamplingMesh, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> ___m_DebugProbeSamplingMesh;

  /// @brief Field m_ProbeSamplingDebugMaterial, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___m_ProbeSamplingDebugMaterial;

  /// @brief Field m_ProbeSamplingDebugMaterial02, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___m_ProbeSamplingDebugMaterial02;

  /// @brief Field m_DisplayNumbersTexture, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture> ___m_DisplayNumbersTexture;

  /// @brief Field m_DebugOffsetMesh, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> ___m_DebugOffsetMesh;

  /// @brief Field m_DebugOffsetMaterial, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___m_DebugOffsetMaterial;

  /// @brief Field m_DebugFragmentationMaterial, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___m_DebugFragmentationMaterial;

  /// @brief Field m_DebugFrustumPlanes, offset: 0x78, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Plane> ___m_DebugFrustumPlanes;

  /// @brief Field m_DebugScenarioNames, offset: 0x80, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::GUIContent*> ___m_DebugScenarioNames;

  /// @brief Field m_DebugScenarioValues, offset: 0x88, size: 0x8, def value: None
  ::ArrayW<int32_t> ___m_DebugScenarioValues;

  /// @brief Field m_DebugActiveSceneGUID, offset: 0x90, size: 0x8, def value: None
  ::StringW ___m_DebugActiveSceneGUID;

  /// @brief Field m_DebugActiveScenario, offset: 0x98, size: 0x8, def value: None
  ::StringW ___m_DebugActiveScenario;

  /// @brief Field m_DebugScenarioField, offset: 0xa0, size: 0x8, def value: None
  ::UnityEngine::Rendering::DebugUI_EnumField* ___m_DebugScenarioField;

  /// @brief Field realtimeSubdivisionInfo, offset: 0xa8, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityEngine::Bounds, ::ArrayW<::UnityEngine::Rendering::ProbeBrickIndex_Brick>>* ___realtimeSubdivisionInfo;

  /// @brief Field m_MaxSubdivVisualizedIsMaxAvailable, offset: 0xb0, size: 0x1, def value: None
  bool ___m_MaxSubdivVisualizedIsMaxAvailable;

  /// @brief Field m_LoadMaxCellsPerFrame, offset: 0xb1, size: 0x1, def value: None
  bool ___m_LoadMaxCellsPerFrame;

  /// @brief Field m_NumberOfCellsLoadedPerFrame, offset: 0xb4, size: 0x4, def value: None
  int32_t ___m_NumberOfCellsLoadedPerFrame;

  /// @brief Field m_NumberOfCellsBlendedPerFrame, offset: 0xb8, size: 0x4, def value: None
  int32_t ___m_NumberOfCellsBlendedPerFrame;

  /// @brief Field m_TurnoverRate, offset: 0xbc, size: 0x4, def value: None
  float_t ___m_TurnoverRate;

  /// @brief Field m_LoadedCells, offset: 0xc0, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_LoadedCells;

  /// @brief Field m_ToBeLoadedCells, offset: 0xc8, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_ToBeLoadedCells;

  /// @brief Field m_WorseLoadedCells, offset: 0xd0, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_WorseLoadedCells;

  /// @brief Field m_BestToBeLoadedCells, offset: 0xd8, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_BestToBeLoadedCells;

  /// @brief Field m_TempCellToLoadList, offset: 0xe0, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_TempCellToLoadList;

  /// @brief Field m_TempCellToUnloadList, offset: 0xe8, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_TempCellToUnloadList;

  /// @brief Field m_LoadedBlendingCells, offset: 0xf0, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_LoadedBlendingCells;

  /// @brief Field m_ToBeLoadedBlendingCells, offset: 0xf8, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_ToBeLoadedBlendingCells;

  /// @brief Field m_TempBlendingCellToLoadList, offset: 0x100, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_TempBlendingCellToLoadList;

  /// @brief Field m_TempBlendingCellToUnloadList, offset: 0x108, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_TempBlendingCellToUnloadList;

  /// @brief Field m_FrozenCameraPosition, offset: 0x110, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_FrozenCameraPosition;

  /// @brief Field m_FrozenCameraDirection, offset: 0x11c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_FrozenCameraDirection;

  /// @brief Field m_IndexDefragmentationInProgress, offset: 0x128, size: 0x1, def value: None
  bool ___m_IndexDefragmentationInProgress;

  /// @brief Field m_DefragIndex, offset: 0x130, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeBrickIndex* ___m_DefragIndex;

  /// @brief Field m_DefragCellIndices, offset: 0x138, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeGlobalIndirection* ___m_DefragCellIndices;

  /// @brief Field m_IndexDefragCells, offset: 0x140, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_IndexDefragCells;

  /// @brief Field m_TempIndexDefragCells, offset: 0x148, size: 0x8, def value: None
  ::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_TempIndexDefragCells;

  /// @brief Field minStreamingScore, offset: 0x150, size: 0x4, def value: None
  float_t ___minStreamingScore;

  /// @brief Field maxStreamingScore, offset: 0x154, size: 0x4, def value: None
  float_t ___maxStreamingScore;

  /// @brief Field m_StreamingQueue, offset: 0x158, size: 0x8, def value: None
  ::System::Collections::Generic::Queue_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* ___m_StreamingQueue;

  /// @brief Field m_ActiveStreamingRequests, offset: 0x160, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* ___m_ActiveStreamingRequests;

  /// @brief Field m_StreamingRequestsPool, offset: 0x168, size: 0x8, def value: None
  ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_CellStreamingRequest*>* ___m_StreamingRequestsPool;

  /// @brief Field m_DiskStreamingUseCompute, offset: 0x170, size: 0x1, def value: None
  bool ___m_DiskStreamingUseCompute;

  /// @brief Field m_ScratchBufferPool, offset: 0x178, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeVolumeScratchBufferPool* ___m_ScratchBufferPool;

  /// @brief Field m_OnStreamingComplete, offset: 0x180, size: 0x8, def value: None
  ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* ___m_OnStreamingComplete;

  /// @brief Field m_OnBlendingStreamingComplete, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::Rendering::CellStreamingRequest_ProbeReferenceVolume_OnStreamingCompleteDelegate* ___m_OnBlendingStreamingComplete;

  /// @brief Field m_IsInitialized, offset: 0x190, size: 0x1, def value: None
  bool ___m_IsInitialized;

  /// @brief Field m_SupportScenarios, offset: 0x191, size: 0x1, def value: None
  bool ___m_SupportScenarios;

  /// @brief Field m_SupportScenarioBlending, offset: 0x192, size: 0x1, def value: None
  bool ___m_SupportScenarioBlending;

  /// @brief Field m_ForceNoDiskStreaming, offset: 0x193, size: 0x1, def value: None
  bool ___m_ForceNoDiskStreaming;

  /// @brief Field m_SupportDiskStreaming, offset: 0x194, size: 0x1, def value: None
  bool ___m_SupportDiskStreaming;

  /// @brief Field m_SupportGPUStreaming, offset: 0x195, size: 0x1, def value: None
  bool ___m_SupportGPUStreaming;

  /// @brief Field m_UseStreamingAssets, offset: 0x196, size: 0x1, def value: None
  bool ___m_UseStreamingAssets;

  /// @brief Field m_MinBrickSize, offset: 0x198, size: 0x4, def value: None
  float_t ___m_MinBrickSize;

  /// @brief Field m_MaxSubdivision, offset: 0x19c, size: 0x4, def value: None
  int32_t ___m_MaxSubdivision;

  /// @brief Field m_ProbeOffset, offset: 0x1a0, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_ProbeOffset;

  /// @brief Field m_Pool, offset: 0x1b0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeBrickPool* ___m_Pool;

  /// @brief Field m_Index, offset: 0x1b8, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeBrickIndex* ___m_Index;

  /// @brief Field m_CellIndices, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeGlobalIndirection* ___m_CellIndices;

  /// @brief Field m_BlendingPool, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeBrickBlendingPool* ___m_BlendingPool;

  /// @brief Field m_TmpSrcChunks, offset: 0x1d0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc>* ___m_TmpSrcChunks;

  /// @brief Field m_PositionOffsets, offset: 0x1d8, size: 0x8, def value: None
  ::ArrayW<float_t> ___m_PositionOffsets;

  /// @brief Field m_CurrGlobalBounds, offset: 0x1e0, size: 0x18, def value: None
  ::UnityEngine::Bounds ___m_CurrGlobalBounds;

  /// @brief Field cells, offset: 0x1f8, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___cells;

  /// @brief Field m_CellPool, offset: 0x200, size: 0x8, def value: None
  ::UnityEngine::Rendering::ObjectPool_1<::UnityEngine::Rendering::ProbeReferenceVolume_Cell*>* ___m_CellPool;

  /// @brief Field m_TemporaryDataLocation, offset: 0x208, size: 0x68, def value: None
  ::UnityEngine::Rendering::ProbeBrickPool_DataLocation ___m_TemporaryDataLocation;

  /// @brief Field m_TemporaryDataLocationMemCost, offset: 0x270, size: 0x4, def value: None
  int32_t ___m_TemporaryDataLocationMemCost;

  /// [Obsolete("This field is only kept for migration purpose. #from(2023.3)")]
  /// @brief Field sceneData, offset: 0x278, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeVolumeSceneData* ___sceneData;

  /// @brief Field minLoadedCellPos, offset: 0x280, size: 0xc, def value: None
  ::UnityEngine::Vector3Int ___minLoadedCellPos;

  /// @brief Field maxLoadedCellPos, offset: 0x28c, size: 0xc, def value: None
  ::UnityEngine::Vector3Int ___maxLoadedCellPos;

  /// @brief Field retrieveExtraDataAction, offset: 0x298, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::Rendering::ProbeReferenceVolume_ExtraDataActionInput>* ___retrieveExtraDataAction;

  /// @brief Field checksDuringBakeAction, offset: 0x2a0, size: 0x8, def value: None
  ::System::Action* ___checksDuringBakeAction;

  /// @brief Field m_PendingScenesToBeLoaded, offset: 0x2a8, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::System::ValueTuple_2<::UnityW<::UnityEngine::Rendering::ProbeVolumeBakingSet>, ::System::Collections::Generic::List_1<int32_t>*>>*
      ___m_PendingScenesToBeLoaded;

  /// @brief Field m_PendingScenesToBeUnloaded, offset: 0x2b0, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<int32_t>*>* ___m_PendingScenesToBeUnloaded;

  /// @brief Field m_ActiveScenes, offset: 0x2b8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::StringW>* ___m_ActiveScenes;

  /// @brief Field m_CurrentBakingSetReference, offset: 0x2c0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* ___m_CurrentBakingSetReference;

  /// @brief Field m_LazyBakingSetReference, offset: 0x2c8, size: 0x8, def value: None
  ::UnityEngine::Rendering::ProbeVolumeBakingSetWeakReference* ___m_LazyBakingSetReference;

  /// @brief Field m_NeedLoadAsset, offset: 0x2d0, size: 0x1, def value: None
  bool ___m_NeedLoadAsset;

  /// @brief Field m_ProbeReferenceVolumeInit, offset: 0x2d1, size: 0x1, def value: None
  bool ___m_ProbeReferenceVolumeInit;

  /// @brief Field m_EnabledBySRP, offset: 0x2d2, size: 0x1, def value: None
  bool ___m_EnabledBySRP;

  /// @brief Field m_VertexSampling, offset: 0x2d3, size: 0x1, def value: None
  bool ___m_VertexSampling;

  /// @brief Field m_NeedsIndexRebuild, offset: 0x2d4, size: 0x1, def value: None
  bool ___m_NeedsIndexRebuild;

  /// @brief Field m_HasChangedIndex, offset: 0x2d5, size: 0x1, def value: None
  bool ___m_HasChangedIndex;

  /// @brief Field m_CBShaderID, offset: 0x2d8, size: 0x4, def value: None
  int32_t ___m_CBShaderID;

  /// @brief Field m_MemoryBudget, offset: 0x2dc, size: 0x4, def value: None
  ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget ___m_MemoryBudget;

  /// @brief Field m_BlendingMemoryBudget, offset: 0x2e0, size: 0x4, def value: None
  ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget ___m_BlendingMemoryBudget;

  /// @brief Field m_SHBands, offset: 0x2e4, size: 0x4, def value: None
  ::UnityEngine::Rendering::ProbeVolumeSHBands ___m_SHBands;

  /// @brief Field clearAssetsOnVolumeClear, offset: 0x2e8, size: 0x1, def value: None
  bool ___clearAssetsOnVolumeClear;

  /// [CompilerGenerated]
  /// @brief Field <perSceneDataList>k__BackingField, offset: 0x2f0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::ProbeVolumePerSceneData>>* ____perSceneDataList_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_EmptyIndexBuffer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ____probeVolumeDebug_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ____subdivisionDebugColors_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugMesh) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugItems) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugMaterial) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugProbeSamplingMesh) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ProbeSamplingDebugMaterial) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ProbeSamplingDebugMaterial02) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DisplayNumbersTexture) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugOffsetMesh) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugOffsetMaterial) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugFragmentationMaterial) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugFrustumPlanes) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugScenarioNames) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugScenarioValues) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugActiveSceneGUID) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugActiveScenario) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DebugScenarioField) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___realtimeSubdivisionInfo) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_MaxSubdivVisualizedIsMaxAvailable) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_LoadMaxCellsPerFrame) == 0xb1, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_NumberOfCellsLoadedPerFrame) == 0xb4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_NumberOfCellsBlendedPerFrame) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TurnoverRate) == 0xbc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_LoadedCells) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ToBeLoadedCells) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_WorseLoadedCells) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_BestToBeLoadedCells) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TempCellToLoadList) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TempCellToUnloadList) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_LoadedBlendingCells) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ToBeLoadedBlendingCells) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TempBlendingCellToLoadList) == 0x100, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TempBlendingCellToUnloadList) == 0x108, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_FrozenCameraPosition) == 0x110, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_FrozenCameraDirection) == 0x11c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_IndexDefragmentationInProgress) == 0x128, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DefragIndex) == 0x130, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DefragCellIndices) == 0x138, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_IndexDefragCells) == 0x140, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TempIndexDefragCells) == 0x148, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___minStreamingScore) == 0x150, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___maxStreamingScore) == 0x154, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_StreamingQueue) == 0x158, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ActiveStreamingRequests) == 0x160, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_StreamingRequestsPool) == 0x168, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_DiskStreamingUseCompute) == 0x170, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ScratchBufferPool) == 0x178, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_OnStreamingComplete) == 0x180, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_OnBlendingStreamingComplete) == 0x188, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_IsInitialized) == 0x190, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_SupportScenarios) == 0x191, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_SupportScenarioBlending) == 0x192, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ForceNoDiskStreaming) == 0x193, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_SupportDiskStreaming) == 0x194, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_SupportGPUStreaming) == 0x195, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_UseStreamingAssets) == 0x196, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_MinBrickSize) == 0x198, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_MaxSubdivision) == 0x19c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ProbeOffset) == 0x1a0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_Pool) == 0x1b0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_Index) == 0x1b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_CellIndices) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_BlendingPool) == 0x1c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TmpSrcChunks) == 0x1d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_PositionOffsets) == 0x1d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_CurrGlobalBounds) == 0x1e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___cells) == 0x1f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_CellPool) == 0x200, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TemporaryDataLocation) == 0x208, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_TemporaryDataLocationMemCost) == 0x270, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___sceneData) == 0x278, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___minLoadedCellPos) == 0x280, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___maxLoadedCellPos) == 0x28c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___retrieveExtraDataAction) == 0x298, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___checksDuringBakeAction) == 0x2a0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_PendingScenesToBeLoaded) == 0x2a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_PendingScenesToBeUnloaded) == 0x2b0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ActiveScenes) == 0x2b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_CurrentBakingSetReference) == 0x2c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_LazyBakingSetReference) == 0x2c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_NeedLoadAsset) == 0x2d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_ProbeReferenceVolumeInit) == 0x2d1, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_EnabledBySRP) == 0x2d2, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_VertexSampling) == 0x2d3, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_NeedsIndexRebuild) == 0x2d4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_HasChangedIndex) == 0x2d5, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_CBShaderID) == 0x2d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_MemoryBudget) == 0x2dc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_BlendingMemoryBudget) == 0x2e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___m_SHBands) == 0x2e4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ___clearAssetsOnVolumeClear) == 0x2e8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ProbeReferenceVolume, ____perSceneDataList_k__BackingField) == 0x2f0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ProbeReferenceVolume) == 0x2f8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
