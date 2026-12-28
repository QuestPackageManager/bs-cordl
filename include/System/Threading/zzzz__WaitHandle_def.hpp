#pragma once
// IWYU pragma private; include "System/Threading/WaitHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__MarshalByRefObject_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(WaitHandle)
namespace Microsoft::Win32::SafeHandles {
class SafeWaitHandle;
}
namespace System::Runtime::InteropServices {
class SafeHandle;
}
namespace System {
class IDisposable;
}
namespace System {
struct IntPtr;
}
namespace System {
struct TimeSpan;
}
// Forward declare root types
namespace System::Threading {
class WaitHandle;
}
// Write type traits
MARK_REF_T(::System::Threading::WaitHandle*);
DEFINE_IL2CPP_CLASS(::System::Threading::WaitHandle*, "System.Threading", "WaitHandle");
// [ComVisible(true)]
// Dependencies System.IntPtr, System.MarshalByRefObject
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.WaitHandle
class CORDL_TYPE WaitHandle : public ::System::MarshalByRefObject {
public:
  // Declarations
  /// @brief [Obsolete("Use the SafeWaitHandle property instead.")]
  __declspec(property(put = set_Handle)) ::System::IntPtr Handle;

  /// @brief Field InvalidHandle, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_InvalidHandle, put = setStaticF_InvalidHandle)) ::System::IntPtr InvalidHandle;

  __declspec(property(get = get_SafeWaitHandle)) ::Microsoft::Win32::SafeHandles::SafeWaitHandle* SafeWaitHandle;

  /// @brief Field hasThreadAffinity, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get_hasThreadAffinity, put = __cordl_internal_set_hasThreadAffinity)) bool hasThreadAffinity;

  /// @brief Field safeWaitHandle, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_safeWaitHandle, put = __cordl_internal_set_safeWaitHandle)) ::Microsoft::Win32::SafeHandles::SafeWaitHandle* safeWaitHandle;

  /// @brief Field waitHandle, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_waitHandle, put = __cordl_internal_set_waitHandle)) ::System::IntPtr waitHandle;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Close, addr 0x60f5b4c, size 0x74, virtual true, abstract: false, final false
  inline void Close();

  /// @brief Method Dispose, addr 0x60f5bf4, size 0x74, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x60f5bc0, size 0x34, virtual true, abstract: false, final false
  inline void Dispose(bool explicitDisposing);

  /// @brief Method Init, addr 0x60f4a88, size 0x70, virtual false, abstract: false, final false
  inline void Init();

  /// @brief Method InternalWaitOne, addr 0x60f4f28, size 0xf0, virtual false, abstract: false, final false
  static inline bool InternalWaitOne(::System::Runtime::InteropServices::SafeHandle* waitableSafeHandle, int64_t millisecondsTimeout, bool hasThreadAffinity, bool exitContext);

  static inline ::System::Threading::WaitHandle* New_ctor();

  /// @brief Method SetHandleInternal, addr 0x60f4cc4, size 0x20, virtual false, abstract: false, final false
  inline void SetHandleInternal(::Microsoft::Win32::SafeHandles::SafeWaitHandle* handle);

  /// @brief Method ThrowAbandonedMutexException, addr 0x60f51f8, size 0x38, virtual false, abstract: false, final false
  static inline void ThrowAbandonedMutexException();

  /// @brief Method ThrowAbandonedMutexException, addr 0x60f59b8, size 0x4c, virtual false, abstract: false, final false
  static inline void ThrowAbandonedMutexException(int32_t location, ::System::Threading::WaitHandle* handle);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method WaitAny, addr 0x60f5230, size 0x2dc, virtual false, abstract: false, final false
  static inline int32_t WaitAny(::ArrayW<::System::Threading::WaitHandle*> waitHandles, int32_t millisecondsTimeout, bool exitContext);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method WaitAny, addr 0x60f5a04, size 0x148, virtual false, abstract: false, final false
  static inline int32_t WaitAny(::ArrayW<::System::Threading::WaitHandle*> waitHandles, ::System::TimeSpan timeout, bool exitContext);

  /// @brief Method WaitMultiple, addr 0x60f550c, size 0x4ac, virtual false, abstract: false, final false
  static inline int32_t WaitMultiple(::ArrayW<::System::Threading::WaitHandle*> waitHandles, int32_t millisecondsTimeout, bool exitContext, bool WaitAll);

  /// @brief Method WaitOne, addr 0x60f4ef4, size 0x14, virtual true, abstract: false, final false
  inline bool WaitOne();

  /// @brief Method WaitOne, addr 0x60f4f08, size 0x10, virtual true, abstract: false, final false
  inline bool WaitOne(int32_t millisecondsTimeout);

  /// @brief Method WaitOne, addr 0x60f4ce4, size 0x78, virtual true, abstract: false, final false
  inline bool WaitOne(int32_t millisecondsTimeout, bool exitContext);

  /// @brief Method WaitOne, addr 0x60f4f18, size 0x10, virtual true, abstract: false, final false
  inline bool WaitOne(::System::TimeSpan timeout);

  /// @brief Method WaitOne, addr 0x60f4dd4, size 0x120, virtual true, abstract: false, final false
  inline bool WaitOne(::System::TimeSpan timeout, bool exitContext);

  /// @brief Method WaitOne, addr 0x60f4d5c, size 0x78, virtual false, abstract: false, final false
  inline bool WaitOne(int64_t timeout, bool exitContext);

  /// @brief Method WaitOneNative, addr 0x60f5018, size 0x1e0, virtual false, abstract: false, final false
  static inline int32_t WaitOneNative(::System::Runtime::InteropServices::SafeHandle* waitableSafeHandle, uint32_t millisecondsTimeout, bool hasThreadAffinity, bool exitContext);

  /// @brief Method Wait_internal, addr 0x60f5c68, size 0x4, virtual false, abstract: false, final false
  static inline int32_t Wait_internal(::System::IntPtr* handles, int32_t numHandles, bool waitAll, int32_t ms);

  constexpr bool const& __cordl_internal_get_hasThreadAffinity() const;

  constexpr bool& __cordl_internal_get_hasThreadAffinity();

  constexpr ::Microsoft::Win32::SafeHandles::SafeWaitHandle* const& __cordl_internal_get_safeWaitHandle() const;

  constexpr ::Microsoft::Win32::SafeHandles::SafeWaitHandle*& __cordl_internal_get_safeWaitHandle();

  constexpr ::System::IntPtr const& __cordl_internal_get_waitHandle() const;

  constexpr ::System::IntPtr& __cordl_internal_get_waitHandle();

  constexpr void __cordl_internal_set_hasThreadAffinity(bool value);

  constexpr void __cordl_internal_set_safeWaitHandle(::Microsoft::Win32::SafeHandles::SafeWaitHandle* value);

  constexpr void __cordl_internal_set_waitHandle(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x60f4a84, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::IntPtr getStaticF_InvalidHandle();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method get_SafeWaitHandle, addr 0x60f4c08, size 0xbc, virtual false, abstract: false, final false
  inline ::Microsoft::Win32::SafeHandles::SafeWaitHandle* get_SafeWaitHandle();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF_InvalidHandle(::System::IntPtr value);

  /// @brief Method set_Handle, addr 0x60f4af8, size 0x110, virtual true, abstract: false, final false
  inline void set_Handle(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WaitHandle();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WaitHandle", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WaitHandle(WaitHandle&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WaitHandle", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WaitHandle(WaitHandle const&) = delete;

  /// @brief Field ERROR_NOT_OWNED_BY_CALLER offset 0xffffffff size 0x4
  static constexpr int32_t ERROR_NOT_OWNED_BY_CALLER{ static_cast<int32_t>(0x12b) };

  /// @brief Field ERROR_TOO_MANY_POSTS offset 0xffffffff size 0x4
  static constexpr int32_t ERROR_TOO_MANY_POSTS{ static_cast<int32_t>(0x12a) };

  /// @brief Field MAX_WAITHANDLES offset 0xffffffff size 0x4
  static constexpr int32_t MAX_WAITHANDLES{ static_cast<int32_t>(0x40) };

  /// @brief Field MaxWaitHandles offset 0xffffffff size 0x4
  static constexpr int32_t MaxWaitHandles{ static_cast<int32_t>(0x40) };

  /// @brief Field WAIT_ABANDONED offset 0xffffffff size 0x4
  static constexpr int32_t WAIT_ABANDONED{ static_cast<int32_t>(0x80) };

  /// @brief Field WAIT_FAILED offset 0xffffffff size 0x4
  static constexpr int32_t WAIT_FAILED{ static_cast<int32_t>(0x7fffffff) };

  /// @brief Field WAIT_OBJECT_0 offset 0xffffffff size 0x4
  static constexpr int32_t WAIT_OBJECT_0{ static_cast<int32_t>(0x0) };

  /// @brief Field WaitTimeout offset 0xffffffff size 0x4
  static constexpr int32_t WaitTimeout{ static_cast<int32_t>(0x102) };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2754 };

  /// @brief Field waitHandle, offset: 0x18, size: 0x8, def value: None
  ::System::IntPtr ___waitHandle;

  /// @brief Field safeWaitHandle, offset: 0x20, size: 0x8, def value: None
  ::Microsoft::Win32::SafeHandles::SafeWaitHandle* ___safeWaitHandle;

  /// @brief Field hasThreadAffinity, offset: 0x28, size: 0x1, def value: None
  bool ___hasThreadAffinity;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::WaitHandle, ___waitHandle) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Threading::WaitHandle, ___safeWaitHandle) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Threading::WaitHandle, ___hasThreadAffinity) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Threading::WaitHandle) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
