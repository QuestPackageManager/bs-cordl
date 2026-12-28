#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UIR/Page.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Unity/Collections/zzzz__MemoryLabel_def.hpp"
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "UnityEngine/UIElements/UIR/zzzz__GfxUpdateBufferRange_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Page)
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements::UIR {
class GPUBufferAllocator;
}
namespace UnityEngine::UIElements::UIR {
template <typename T> class Page_DataSet_1;
}
namespace UnityEngine::UIElements::UIR {
struct Utility_GPUBufferType;
}
namespace UnityEngine::UIElements::UIR {
template <typename T> class Utility_GPUBuffer_1;
}
namespace UnityEngine::UIElements {
struct Vertex;
}
// Forward declare root types
namespace UnityEngine::UIElements::UIR {
class Page;
}
namespace UnityEngine::UIElements::UIR {
template <typename T> class Page_DataSet_1;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UIR::Page*);
MARK_GEN_REF_T_PTR(::UnityEngine::UIElements::UIR::Page_DataSet_1);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::Page*, "UnityEngine.UIElements.UIR", "Page");
DEFINE_IL2CPP_GEN_CLASS_PTR(::UnityEngine::UIElements::UIR::Page_DataSet_1, "UnityEngine.UIElements.UIR", "Page/DataSet`1");
// Dependencies System.Object, Unity.Collections.MemoryLabel, Unity.Collections.NativeArray`1<T>, UnityEngine.UIElements.UIR.GfxUpdateBufferRange
namespace UnityEngine::UIElements::UIR {
// cpp template
template <typename T>
// Is value type: false
// CS Name: UnityEngine.UIElements.UIR.Page/DataSet`1<T>
class CORDL_TYPE Page_DataSet_1 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <disposed>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__disposed_k__BackingField, put = __cordl_internal_set__disposed_k__BackingField)) bool _disposed_k__BackingField;

  /// @brief Field allocator, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_allocator, put = __cordl_internal_set_allocator)) ::UnityEngine::UIElements::UIR::GPUBufferAllocator* allocator;

  /// @brief Field cpuData, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get_cpuData, put = __cordl_internal_set_cpuData)) ::Unity::Collections::NativeArray_1<T> cpuData;

  __declspec(property(get = get_disposed, put = set_disposed)) bool disposed;

  /// @brief Field gpuData, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_gpuData, put = __cordl_internal_set_gpuData)) ::UnityEngine::UIElements::UIR::Utility_GPUBuffer_1<T>* gpuData;

  /// @brief Field m_ElemStride, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_ElemStride, put = __cordl_internal_set_m_ElemStride)) uint32_t m_ElemStride;

  /// @brief Field m_UpdateRangeMax, offset 0x54, size 0x4
  __declspec(property(get = __cordl_internal_get_m_UpdateRangeMax, put = __cordl_internal_set_m_UpdateRangeMax)) uint32_t m_UpdateRangeMax;

  /// @brief Field m_UpdateRangeMin, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get_m_UpdateRangeMin, put = __cordl_internal_set_m_UpdateRangeMin)) uint32_t m_UpdateRangeMin;

  /// @brief Field m_UpdateRangePoolSize, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get_m_UpdateRangePoolSize, put = __cordl_internal_set_m_UpdateRangePoolSize)) uint32_t m_UpdateRangePoolSize;

  /// @brief Field m_UpdateRangesBatchStart, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_UpdateRangesBatchStart, put = __cordl_internal_set_m_UpdateRangesBatchStart)) uint32_t m_UpdateRangesBatchStart;

  /// @brief Field m_UpdateRangesEnqueued, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get_m_UpdateRangesEnqueued, put = __cordl_internal_set_m_UpdateRangesEnqueued)) uint32_t m_UpdateRangesEnqueued;

  /// @brief Field m_UpdateRangesSaturated, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get_m_UpdateRangesSaturated, put = __cordl_internal_set_m_UpdateRangesSaturated)) bool m_UpdateRangesSaturated;

  /// @brief Field s_CpuMemoryLabel, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_s_CpuMemoryLabel, put = setStaticF_s_CpuMemoryLabel)) ::Unity::Collections::MemoryLabel s_CpuMemoryLabel;

  /// @brief Field s_RangesMemoryLabel, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_s_RangesMemoryLabel, put = setStaticF_s_RangesMemoryLabel)) ::Unity::Collections::MemoryLabel s_RangesMemoryLabel;

  /// @brief Field updateRanges, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get_updateRanges, put = __cordl_internal_set_updateRanges)) ::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::GfxUpdateBufferRange>
      updateRanges;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method HasMappedBufferRange, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline bool HasMappedBufferRange();

  static inline ::UnityEngine::UIElements::UIR::Page_DataSet_1<T>* New_ctor(::UnityEngine::UIElements::UIR::Utility_GPUBufferType bufferType, uint32_t totalCount, uint32_t maxQueuedFrameCount,
                                                                            uint32_t updateRangePoolSize);

  /// @brief Method RegisterUpdate, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void RegisterUpdate(uint32_t start, uint32_t size);

  /// @brief Method ResetUpdateState, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void ResetUpdateState();

  /// @brief Method SendFullRange, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void SendFullRange();

  /// @brief Method SendPartialRanges, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void SendPartialRanges();

  /// @brief Method SendUpdates, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void SendUpdates();

  constexpr bool const& __cordl_internal_get__disposed_k__BackingField() const;

  constexpr bool& __cordl_internal_get__disposed_k__BackingField();

  constexpr ::UnityEngine::UIElements::UIR::GPUBufferAllocator* const& __cordl_internal_get_allocator() const;

  constexpr ::UnityEngine::UIElements::UIR::GPUBufferAllocator*& __cordl_internal_get_allocator();

  constexpr ::Unity::Collections::NativeArray_1<T> const& __cordl_internal_get_cpuData() const;

  constexpr ::Unity::Collections::NativeArray_1<T>& __cordl_internal_get_cpuData();

  constexpr ::UnityEngine::UIElements::UIR::Utility_GPUBuffer_1<T>* const& __cordl_internal_get_gpuData() const;

  constexpr ::UnityEngine::UIElements::UIR::Utility_GPUBuffer_1<T>*& __cordl_internal_get_gpuData();

  constexpr uint32_t const& __cordl_internal_get_m_ElemStride() const;

  constexpr uint32_t& __cordl_internal_get_m_ElemStride();

  constexpr uint32_t const& __cordl_internal_get_m_UpdateRangeMax() const;

  constexpr uint32_t& __cordl_internal_get_m_UpdateRangeMax();

  constexpr uint32_t const& __cordl_internal_get_m_UpdateRangeMin() const;

  constexpr uint32_t& __cordl_internal_get_m_UpdateRangeMin();

  constexpr uint32_t const& __cordl_internal_get_m_UpdateRangePoolSize() const;

  constexpr uint32_t& __cordl_internal_get_m_UpdateRangePoolSize();

  constexpr uint32_t const& __cordl_internal_get_m_UpdateRangesBatchStart() const;

  constexpr uint32_t& __cordl_internal_get_m_UpdateRangesBatchStart();

  constexpr uint32_t const& __cordl_internal_get_m_UpdateRangesEnqueued() const;

  constexpr uint32_t& __cordl_internal_get_m_UpdateRangesEnqueued();

  constexpr bool const& __cordl_internal_get_m_UpdateRangesSaturated() const;

  constexpr bool& __cordl_internal_get_m_UpdateRangesSaturated();

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::GfxUpdateBufferRange> const& __cordl_internal_get_updateRanges() const;

  constexpr ::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::GfxUpdateBufferRange>& __cordl_internal_get_updateRanges();

  constexpr void __cordl_internal_set__disposed_k__BackingField(bool value);

  constexpr void __cordl_internal_set_allocator(::UnityEngine::UIElements::UIR::GPUBufferAllocator* value);

  constexpr void __cordl_internal_set_cpuData(::Unity::Collections::NativeArray_1<T> value);

  constexpr void __cordl_internal_set_gpuData(::UnityEngine::UIElements::UIR::Utility_GPUBuffer_1<T>* value);

  constexpr void __cordl_internal_set_m_ElemStride(uint32_t value);

  constexpr void __cordl_internal_set_m_UpdateRangeMax(uint32_t value);

  constexpr void __cordl_internal_set_m_UpdateRangeMin(uint32_t value);

  constexpr void __cordl_internal_set_m_UpdateRangePoolSize(uint32_t value);

  constexpr void __cordl_internal_set_m_UpdateRangesBatchStart(uint32_t value);

  constexpr void __cordl_internal_set_m_UpdateRangesEnqueued(uint32_t value);

  constexpr void __cordl_internal_set_m_UpdateRangesSaturated(bool value);

  constexpr void __cordl_internal_set_updateRanges(::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::GfxUpdateBufferRange> value);

  /// @brief Method .ctor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::UIR::Utility_GPUBufferType bufferType, uint32_t totalCount, uint32_t maxQueuedFrameCount, uint32_t updateRangePoolSize);

  static inline ::Unity::Collections::MemoryLabel getStaticF_s_CpuMemoryLabel();

  static inline ::Unity::Collections::MemoryLabel getStaticF_s_RangesMemoryLabel();

  /// [CompilerGenerated]
  /// @brief Method get_disposed, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline bool get_disposed();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF_s_CpuMemoryLabel(::Unity::Collections::MemoryLabel value);

  static inline void setStaticF_s_RangesMemoryLabel(::Unity::Collections::MemoryLabel value);

  /// [CompilerGenerated]
  /// @brief Method set_disposed, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void set_disposed(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Page_DataSet_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Page_DataSet_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Page_DataSet_1(Page_DataSet_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Page_DataSet_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Page_DataSet_1(Page_DataSet_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5498 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <disposed>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____disposed_k__BackingField;

  /// @brief Field gpuData, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::Utility_GPUBuffer_1<T>* ___gpuData;

  /// @brief Field cpuData, offset: 0x20, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<T> ___cpuData;

  /// @brief Field updateRanges, offset: 0x30, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::GfxUpdateBufferRange> ___updateRanges;

  /// @brief Field allocator, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::GPUBufferAllocator* ___allocator;

  /// @brief Field m_UpdateRangePoolSize, offset: 0x48, size: 0x4, def value: None
  uint32_t ___m_UpdateRangePoolSize;

  /// @brief Field m_ElemStride, offset: 0x4c, size: 0x4, def value: None
  uint32_t ___m_ElemStride;

  /// @brief Field m_UpdateRangeMin, offset: 0x50, size: 0x4, def value: None
  uint32_t ___m_UpdateRangeMin;

  /// @brief Field m_UpdateRangeMax, offset: 0x54, size: 0x4, def value: None
  uint32_t ___m_UpdateRangeMax;

  /// @brief Field m_UpdateRangesEnqueued, offset: 0x58, size: 0x4, def value: None
  uint32_t ___m_UpdateRangesEnqueued;

  /// @brief Field m_UpdateRangesBatchStart, offset: 0x5c, size: 0x4, def value: None
  uint32_t ___m_UpdateRangesBatchStart;

  /// @brief Field m_UpdateRangesSaturated, offset: 0x60, size: 0x1, def value: None
  bool ___m_UpdateRangesSaturated;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace UnityEngine::UIElements::UIR
// Dependencies System.Object
namespace UnityEngine::UIElements::UIR {
// Is value type: false
// CS Name: UnityEngine.UIElements.UIR.Page
class CORDL_TYPE Page : public ::System::Object {
public:
  // Declarations
  template <typename T> using DataSet_1 = ::UnityEngine::UIElements::UIR::Page_DataSet_1<T>;

  /// @brief Field <disposed>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__disposed_k__BackingField, put = __cordl_internal_set__disposed_k__BackingField)) bool _disposed_k__BackingField;

  __declspec(property(get = get_disposed, put = set_disposed)) bool disposed;

  /// @brief Field framesEmpty, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_framesEmpty, put = __cordl_internal_set_framesEmpty)) int32_t framesEmpty;

  /// @brief Field indices, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_indices, put = __cordl_internal_set_indices)) ::UnityEngine::UIElements::UIR::Page_DataSet_1<uint16_t>* indices;

  __declspec(property(get = get_isEmpty)) bool isEmpty;

  /// @brief Field next, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_next, put = __cordl_internal_set_next)) ::UnityEngine::UIElements::UIR::Page* next;

  /// @brief Field vertices, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_vertices, put = __cordl_internal_set_vertices)) ::UnityEngine::UIElements::UIR::Page_DataSet_1<::UnityEngine::UIElements::Vertex>* vertices;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x71b6bf4, size 0x70, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x71b78e8, size 0xa0, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  static inline ::UnityEngine::UIElements::UIR::Page* New_ctor(uint32_t vertexMaxCount, uint32_t indexMaxCount, uint32_t maxQueuedFrameCount);

  constexpr bool const& __cordl_internal_get__disposed_k__BackingField() const;

  constexpr bool& __cordl_internal_get__disposed_k__BackingField();

  constexpr int32_t const& __cordl_internal_get_framesEmpty() const;

  constexpr int32_t& __cordl_internal_get_framesEmpty();

  constexpr ::UnityEngine::UIElements::UIR::Page_DataSet_1<uint16_t>* const& __cordl_internal_get_indices() const;

  constexpr ::UnityEngine::UIElements::UIR::Page_DataSet_1<uint16_t>*& __cordl_internal_get_indices();

  constexpr ::UnityEngine::UIElements::UIR::Page* const& __cordl_internal_get_next() const;

  constexpr ::UnityEngine::UIElements::UIR::Page*& __cordl_internal_get_next();

  constexpr ::UnityEngine::UIElements::UIR::Page_DataSet_1<::UnityEngine::UIElements::Vertex>* const& __cordl_internal_get_vertices() const;

  constexpr ::UnityEngine::UIElements::UIR::Page_DataSet_1<::UnityEngine::UIElements::Vertex>*& __cordl_internal_get_vertices();

  constexpr void __cordl_internal_set__disposed_k__BackingField(bool value);

  constexpr void __cordl_internal_set_framesEmpty(int32_t value);

  constexpr void __cordl_internal_set_indices(::UnityEngine::UIElements::UIR::Page_DataSet_1<uint16_t>* value);

  constexpr void __cordl_internal_set_next(::UnityEngine::UIElements::UIR::Page* value);

  constexpr void __cordl_internal_set_vertices(::UnityEngine::UIElements::UIR::Page_DataSet_1<::UnityEngine::UIElements::Vertex>* value);

  /// @brief Method .ctor, addr 0x71b28d0, size 0x12c, virtual false, abstract: false, final false
  inline void _ctor(uint32_t vertexMaxCount, uint32_t indexMaxCount, uint32_t maxQueuedFrameCount);

  /// [CompilerGenerated]
  /// @brief Method get_disposed, addr 0x71b78d8, size 0x8, virtual false, abstract: false, final false
  inline bool get_disposed();

  /// @brief Method get_isEmpty, addr 0x71b29fc, size 0x48, virtual false, abstract: false, final false
  inline bool get_isEmpty();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_disposed, addr 0x71b78e0, size 0x8, virtual false, abstract: false, final false
  inline void set_disposed(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Page();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Page", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Page(Page&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Page", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Page(Page const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5499 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <disposed>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____disposed_k__BackingField;

  /// @brief Field vertices, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::Page_DataSet_1<::UnityEngine::UIElements::Vertex>* ___vertices;

  /// @brief Field indices, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::Page_DataSet_1<uint16_t>* ___indices;

  /// @brief Field next, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::Page* ___next;

  /// @brief Field framesEmpty, offset: 0x30, size: 0x4, def value: None
  int32_t ___framesEmpty;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::Page, ____disposed_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::Page, ___vertices) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::Page, ___indices) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::Page, ___next) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::Page, ___framesEmpty) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::Page) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
