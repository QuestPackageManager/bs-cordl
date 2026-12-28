#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/InstanceCullingBatcherBurst.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(InstanceCullingBatcherBurst)
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace Unity::Collections {
template <typename T> struct NativeList_1;
}
namespace Unity::Collections {
template <typename TKey, typename TValue> struct NativeParallelHashMap_2;
}
namespace UnityEngine::Rendering {
struct BatchMaterialID;
}
namespace UnityEngine::Rendering {
struct BatchMeshID;
}
namespace UnityEngine::Rendering {
struct DrawBatch;
}
namespace UnityEngine::Rendering {
struct DrawInstance;
}
namespace UnityEngine::Rendering {
struct DrawKey;
}
namespace UnityEngine::Rendering {
struct DrawRange;
}
namespace UnityEngine::Rendering {
struct GPUDrivenPackedMaterialData;
}
namespace UnityEngine::Rendering {
struct GPUDrivenRendererGroupData;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate;
}
namespace UnityEngine::Rendering {
struct InstanceHandle;
}
namespace UnityEngine::Rendering {
struct RangeKey;
}
namespace UnityEngine::Rendering {
struct SubMeshDescriptor;
}
namespace UnityEngine {
struct EntityId;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall;
}
namespace UnityEngine::Rendering {
class InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::InstanceCullingBatcherBurst*);
MARK_REF_T(::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall*);
MARK_REF_T(::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate*);
MARK_REF_T(::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall*);
MARK_REF_T(::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceCullingBatcherBurst*, "UnityEngine.Rendering", "InstanceCullingBatcherBurst");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall*, "UnityEngine.Rendering",
                    "InstanceCullingBatcherBurst/CreateDrawBatches_0000018C$BurstDirectCall");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate*, "UnityEngine.Rendering",
                    "InstanceCullingBatcherBurst/CreateDrawBatches_0000018C$PostfixBurstDelegate");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall*, "UnityEngine.Rendering",
                    "InstanceCullingBatcherBurst/RemoveDrawInstanceIndices_00000188$BurstDirectCall");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate*, "UnityEngine.Rendering",
                    "InstanceCullingBatcherBurst/RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate");
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.InstanceCullingBatcherBurst/RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate
class CORDL_TYPE InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x6c78f2c, size 0x190, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(/* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<int32_t> const> drawInstanceIndices,
                                             ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances,
                                             ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                                             ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
                                             ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
                                             ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches, ::System::AsyncCallback* _cordl_fixed_empty_name_whitespace,
                                             ::System::Object* _cordl_fixed_empty_name_whitespace_param_7);

  /// @brief Method EndInvoke, addr 0x6c790bc, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x6c78f18, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(/* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<int32_t> const> drawInstanceIndices,
                     ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances,
                     ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                     ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
                     ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
                     ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches);

  static inline ::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate* New_ctor(::System::Object* _cordl_fixed_empty_name_whitespace,
                                                                                                                                        ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method .ctor, addr 0x6c78e98, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* _cordl_fixed_empty_name_whitespace, ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate(InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate(InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18235 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.IntPtr, System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.InstanceCullingBatcherBurst/RemoveDrawInstanceIndices_00000188$BurstDirectCall
class CORDL_TYPE InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall : public ::System::Object {
public:
  // Declarations
  /// @brief Field Pointer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Pointer, put = setStaticF_Pointer)) ::System::IntPtr Pointer;

  /// @brief Method GetFunctionPointer, addr 0x6c791d4, size 0x18, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetFunctionPointer();

  /// [BurstDiscard]
  /// @brief Method GetFunctionPointerDiscard, addr 0x6c790c8, size 0x10c, virtual false, abstract: false, final false
  static inline void GetFunctionPointerDiscard(::by_ref<::System::IntPtr> _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x6c77e98, size 0xec, virtual false, abstract: false, final false
  static inline void Invoke(/* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<int32_t> const> drawInstanceIndices,
                            ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances,
                            ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                            ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
                            ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
                            ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches);

  static inline ::System::IntPtr getStaticF_Pointer();

  static inline void setStaticF_Pointer(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall(InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall(InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18236 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.InstanceCullingBatcherBurst/CreateDrawBatches_0000018C$PostfixBurstDelegate
class CORDL_TYPE InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x6c79280, size 0x260, virtual true, abstract: false, final false
  inline ::System::IAsyncResult*
  BeginInvoke(bool implicitInstanceIndices, /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> const> instances,
              /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupData const> rendererData,
              /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMeshID> const> batchMeshHash,
              /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> const> batchMaterialHash,
              /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> const> packedMaterialDataHash,
              ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
              ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
              ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
              ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches,
              ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances, ::System::AsyncCallback* _cordl_fixed_empty_name_whitespace,
              ::System::Object* _cordl_fixed_empty_name_whitespace_param_12);

  /// @brief Method EndInvoke, addr 0x6c794e0, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x6c79258, size 0x28, virtual true, abstract: false, final false
  inline void
  Invoke(bool implicitInstanceIndices, /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> const> instances,
         /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupData const> rendererData,
         /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMeshID> const> batchMeshHash,
         /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> const> batchMaterialHash,
         /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> const> packedMaterialDataHash,
         ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
         ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
         ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
         ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches,
         ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances);

  static inline ::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate* New_ctor(::System::Object* _cordl_fixed_empty_name_whitespace,
                                                                                                                                ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method .ctor, addr 0x6c791ec, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* _cordl_fixed_empty_name_whitespace, ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate(InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate(InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18237 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies System.IntPtr, System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.InstanceCullingBatcherBurst/CreateDrawBatches_0000018C$BurstDirectCall
class CORDL_TYPE InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall : public ::System::Object {
public:
  // Declarations
  /// @brief Field Pointer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Pointer, put = setStaticF_Pointer)) ::System::IntPtr Pointer;

  /// @brief Method GetFunctionPointer, addr 0x6c795f8, size 0x18, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetFunctionPointer();

  /// [BurstDiscard]
  /// @brief Method GetFunctionPointerDiscard, addr 0x6c794ec, size 0x10c, virtual false, abstract: false, final false
  static inline void GetFunctionPointerDiscard(::by_ref<::System::IntPtr> _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x6c78a1c, size 0x1b4, virtual false, abstract: false, final false
  static inline void
  Invoke(bool implicitInstanceIndices, /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> const> instances,
         /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupData const> rendererData,
         /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMeshID> const> batchMeshHash,
         /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> const> batchMaterialHash,
         /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> const> packedMaterialDataHash,
         ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
         ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
         ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
         ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches,
         ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances);

  static inline ::System::IntPtr getStaticF_Pointer();

  static inline void setStaticF_Pointer(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall(InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall(InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18238 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// [BurstCompile]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.InstanceCullingBatcherBurst
class CORDL_TYPE InstanceCullingBatcherBurst : public ::System::Object {
public:
  // Declarations
  using CreateDrawBatches_0000018C$BurstDirectCall = ::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$BurstDirectCall;

  using CreateDrawBatches_0000018C$PostfixBurstDelegate = ::UnityEngine::Rendering::InstanceCullingBatcherBurst_CreateDrawBatches_0000018C$PostfixBurstDelegate;

  using RemoveDrawInstanceIndices_00000188$BurstDirectCall = ::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$BurstDirectCall;

  using RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate = ::UnityEngine::Rendering::InstanceCullingBatcherBurst_RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate;

  /// [BurstCompile(DisableSafetyChecks = true, OptimizeFor = (Unity.Burst.OptimizeFor)1)]
  /// [MonoPInvokeCallback(typeof(UnityEngine.Rendering.UnityEngine.Rendering.InstanceCullingBatcherBurst::CreateDrawBatches_0000018C$PostfixBurstDelegate))]
  /// @brief Method CreateDrawBatches, addr 0x6c778e8, size 0x14, virtual false, abstract: false, final false
  static inline void CreateDrawBatches(
      bool implicitInstanceIndices, /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> const> instances,
      /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupData const> rendererData,
      /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMeshID> const> batchMeshHash,
      /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> const> batchMaterialHash,
      /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> const> packedMaterialDataHash,
      ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
      ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
      ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
      ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches,
      ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances);

  /// [BurstCompile(DisableSafetyChecks = true, OptimizeFor = (Unity.Burst.OptimizeFor)1)]
  /// @brief Method CreateDrawBatches$BurstManaged, addr 0x6c78dc0, size 0xd8, virtual false, abstract: false, final false
  static inline void CreateDrawBatches$BurstManaged(
      bool implicitInstanceIndices, /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> const> instances,
      /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupData const> rendererData,
      /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMeshID> const> batchMeshHash,
      /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> const> batchMaterialHash,
      /* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> const> packedMaterialDataHash,
      ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
      ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
      ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
      ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches,
      ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances);

  /// @brief Method EditDrawBatch, addr 0x6c780fc, size 0x1b4, virtual false, abstract: false, final false
  static inline ::by_ref<::UnityEngine::Rendering::DrawBatch> EditDrawBatch(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::DrawKey const> key,
                                                                            /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::SubMeshDescriptor const> subMeshDescriptor,
                                                                            ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t> batchHash,
                                                                            ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch> drawBatches);

  /// @brief Method EditDrawRange, addr 0x6c77f84, size 0x178, virtual false, abstract: false, final false
  static inline ::by_ref<::UnityEngine::Rendering::DrawRange> EditDrawRange(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RangeKey const> key,
                                                                            ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t> rangeHash,
                                                                            ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange> drawRanges);

  /// @brief Method ProcessRenderer, addr 0x6c782b0, size 0x76c, virtual false, abstract: false, final false
  static inline void ProcessRenderer(int32_t i, bool implicitInstanceIndices, /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupData const> rendererData,
                                     ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMeshID> batchMeshHash,
                                     ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::GPUDrivenPackedMaterialData> packedMaterialDataHash,
                                     ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::EntityId, ::UnityEngine::Rendering::BatchMaterialID> batchMaterialHash,
                                     ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> instances,
                                     ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance> drawInstances,
                                     ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t> rangeHash,
                                     ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange> drawRanges,
                                     ::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t> batchHash,
                                     ::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch> drawBatches);

  /// @brief Method RemoveDrawBatch, addr 0x6c77c2c, size 0x26c, virtual false, abstract: false, final false
  static inline void RemoveDrawBatch(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::DrawKey const> key,
                                     ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
                                     ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                                     ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
                                     ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches);

  /// [BurstCompile(DisableSafetyChecks = true, OptimizeFor = (Unity.Burst.OptimizeFor)1)]
  /// [MonoPInvokeCallback(typeof(UnityEngine.Rendering.UnityEngine.Rendering.InstanceCullingBatcherBurst::RemoveDrawInstanceIndices_00000188$PostfixBurstDelegate))]
  /// @brief Method RemoveDrawInstanceIndices, addr 0x6c753c0, size 0x4, virtual false, abstract: false, final false
  static inline void RemoveDrawInstanceIndices(/* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<int32_t> const> drawInstanceIndices,
                                               ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances,
                                               ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                                               ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
                                               ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
                                               ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches);

  /// [BurstCompile(DisableSafetyChecks = true, OptimizeFor = (Unity.Burst.OptimizeFor)1)]
  /// @brief Method RemoveDrawInstanceIndices$BurstManaged, addr 0x6c78bd0, size 0x1f0, virtual false, abstract: false, final false
  static inline void RemoveDrawInstanceIndices$BurstManaged(/* [IsReadOnly] */ ::by_ref<::Unity::Collections::NativeArray_1<int32_t> const> drawInstanceIndices,
                                                            ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawInstance>> drawInstances,
                                                            ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                                                            ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::DrawKey, int32_t>> batchHash,
                                                            ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges,
                                                            ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawBatch>> drawBatches);

  /// @brief Method RemoveDrawRange, addr 0x6c77a88, size 0x1a4, virtual false, abstract: false, final false
  static inline void RemoveDrawRange(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RangeKey const> key,
                                     ::by_ref<::Unity::Collections::NativeParallelHashMap_2<::UnityEngine::Rendering::RangeKey, int32_t>> rangeHash,
                                     ::by_ref<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::DrawRange>> drawRanges);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceCullingBatcherBurst();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InstanceCullingBatcherBurst(InstanceCullingBatcherBurst&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InstanceCullingBatcherBurst", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InstanceCullingBatcherBurst(InstanceCullingBatcherBurst const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18239 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::InstanceCullingBatcherBurst) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
