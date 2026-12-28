#pragma once
// IWYU pragma private; include "UnityEngine/ComputeBuffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ComputeBuffer)
namespace System {
class Array;
}
namespace System {
class IDisposable;
}
namespace System {
struct IntPtr;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace UnityEngine {
struct ComputeBufferMode;
}
namespace UnityEngine {
struct ComputeBufferType;
}
namespace UnityEngine {
class ComputeBuffer_BindingsMarshaller;
}
// Forward declare root types
namespace UnityEngine {
class ComputeBuffer;
}
namespace UnityEngine {
class ComputeBuffer_BindingsMarshaller;
}
// Write type traits
MARK_REF_T(::UnityEngine::ComputeBuffer*);
MARK_REF_T(::UnityEngine::ComputeBuffer_BindingsMarshaller*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ComputeBuffer*, "UnityEngine", "ComputeBuffer");
DEFINE_IL2CPP_CLASS(::UnityEngine::ComputeBuffer_BindingsMarshaller*, "UnityEngine", "ComputeBuffer/BindingsMarshaller");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ComputeBuffer/BindingsMarshaller
class CORDL_TYPE ComputeBuffer_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToNative, addr 0x6f6cc50, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(::UnityEngine::ComputeBuffer* computeBuffer);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComputeBuffer_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComputeBuffer_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComputeBuffer_BindingsMarshaller(ComputeBuffer_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComputeBuffer_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComputeBuffer_BindingsMarshaller(ComputeBuffer_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9988 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ComputeBuffer_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [NativeClass("GraphicsBuffer")]
// [NativeHeader("Runtime/Shaders/GraphicsBuffer.h")]
// [NativeHeader("Runtime/Export/Graphics/GraphicsBuffer.bindings.h")]
// [UsedByNativeCode]
// Dependencies System.IntPtr, System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ComputeBuffer
class CORDL_TYPE ComputeBuffer : public ::System::Object {
public:
  // Declarations
  using BindingsMarshaller = ::UnityEngine::ComputeBuffer_BindingsMarshaller;

  __declspec(property(get = get_count)) int32_t count;

  /// @brief Field m_Ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ptr, put = __cordl_internal_set_m_Ptr)) ::System::IntPtr m_Ptr;

  __declspec(property(get = get_stride)) int32_t stride;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// [FreeFunction("GraphicsBuffer_Bindings::DestroyComputeBuffer")]
  /// @brief Method DestroyBuffer, addr 0x6f6c434, size 0x48, virtual false, abstract: false, final false
  static inline void DestroyBuffer(::UnityEngine::ComputeBuffer* buf);

  /// @brief Method DestroyBuffer_Injected, addr 0x6f6c4d8, size 0x3c, virtual false, abstract: false, final false
  static inline void DestroyBuffer_Injected(::System::IntPtr buf);

  /// @brief Method Dispose, addr 0x6f6c3cc, size 0x68, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x6f6c2fc, size 0xd0, virtual false, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method Finalize, addr 0x6f6c2b4, size 0x48, virtual true, abstract: false, final false
  inline void Finalize();

  /// [FreeFunction("GraphicsBuffer_Bindings::InitComputeBuffer")]
  /// @brief Method InitBuffer, addr 0x6f6c47c, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::IntPtr InitBuffer(int32_t count, int32_t stride, ::UnityEngine::ComputeBufferType type, ::UnityEngine::ComputeBufferMode usage);

  /// [FreeFunction(Name = "GraphicsBuffer_Bindings::InternalSetData", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method InternalSetData, addr 0x6f6ca60, size 0x84, virtual false, abstract: false, final false
  inline void InternalSetData(::System::Array* data, int32_t managedBufferStartIndex, int32_t computeBufferStartIndex, int32_t count, int32_t elemSize);

  /// @brief Method InternalSetData_Injected, addr 0x6f6cbdc, size 0x74, virtual false, abstract: false, final false
  static inline void InternalSetData_Injected(::System::IntPtr _unity_self, ::System::Array* data, int32_t managedBufferStartIndex, int32_t computeBufferStartIndex, int32_t count, int32_t elemSize);

  /// [FreeFunction(Name = "GraphicsBuffer_Bindings::InternalSetNativeData", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method InternalSetNativeData, addr 0x6f6cae4, size 0x84, virtual false, abstract: false, final false
  inline void InternalSetNativeData(::System::IntPtr data, int32_t nativeBufferStartIndex, int32_t computeBufferStartIndex, int32_t count, int32_t elemSize);

  /// @brief Method InternalSetNativeData_Injected, addr 0x6f6cb68, size 0x74, virtual false, abstract: false, final false
  static inline void InternalSetNativeData_Injected(::System::IntPtr _unity_self, ::System::IntPtr data, int32_t nativeBufferStartIndex, int32_t computeBufferStartIndex, int32_t count,
                                                    int32_t elemSize);

  /// @brief Method IsValid, addr 0x6f6c7a4, size 0x50, virtual false, abstract: false, final false
  inline bool IsValid();

  /// [FreeFunction("GraphicsBuffer_Bindings::IsValidBuffer")]
  /// @brief Method IsValidBuffer, addr 0x6f6c720, size 0x48, virtual false, abstract: false, final false
  static inline bool IsValidBuffer(::UnityEngine::ComputeBuffer* buf);

  /// @brief Method IsValidBuffer_Injected, addr 0x6f6c768, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsValidBuffer_Injected(::System::IntPtr buf);

  static inline ::UnityEngine::ComputeBuffer* New_ctor(int32_t count, int32_t stride);

  static inline ::UnityEngine::ComputeBuffer* New_ctor(int32_t count, int32_t stride, ::UnityEngine::ComputeBufferType type);

  static inline ::UnityEngine::ComputeBuffer* New_ctor(int32_t count, int32_t stride, ::UnityEngine::ComputeBufferType type, ::UnityEngine::ComputeBufferMode usage, int32_t stackDepth);

  /// @brief Method Release, addr 0x6f6c71c, size 0x4, virtual false, abstract: false, final false
  inline void Release();

  /// @brief Method SetData, addr 0x6f6c904, size 0x15c, virtual false, abstract: false, final false
  inline void SetData(::System::Array* data);

  /// @brief Method SetData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline void SetData(::Unity::Collections::NativeArray_1<T> data);

  /// @brief Method SetData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline void SetData(::Unity::Collections::NativeArray_1<T> data, int32_t nativeBufferStartIndex, int32_t computeBufferStartIndex, int32_t count);

  constexpr ::System::IntPtr const& __cordl_internal_get_m_Ptr() const;

  constexpr ::System::IntPtr& __cordl_internal_get_m_Ptr();

  constexpr void __cordl_internal_set_m_Ptr(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x6f6c514, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t count, int32_t stride);

  /// @brief Method .ctor, addr 0x6f6c6ec, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t count, int32_t stride, ::UnityEngine::ComputeBufferType type);

  /// @brief Method .ctor, addr 0x6f6c520, size 0x1cc, virtual false, abstract: false, final false
  inline void _ctor(int32_t count, int32_t stride, ::UnityEngine::ComputeBufferType type, ::UnityEngine::ComputeBufferMode usage, int32_t stackDepth);

  /// @brief Method get_count, addr 0x6f6c7f4, size 0x4c, virtual false, abstract: false, final false
  inline int32_t get_count();

  /// @brief Method get_count_Injected, addr 0x6f6c840, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_count_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_stride, addr 0x6f6c87c, size 0x4c, virtual false, abstract: false, final false
  inline int32_t get_stride();

  /// @brief Method get_stride_Injected, addr 0x6f6c8c8, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_stride_Injected(::System::IntPtr _unity_self);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComputeBuffer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComputeBuffer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComputeBuffer(ComputeBuffer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComputeBuffer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComputeBuffer(ComputeBuffer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9989 };

  /// @brief Field m_Ptr, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___m_Ptr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ComputeBuffer, ___m_Ptr) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ComputeBuffer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
