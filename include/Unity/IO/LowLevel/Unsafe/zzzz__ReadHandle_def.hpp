#pragma once
// IWYU pragma private; include "Unity/IO/LowLevel/Unsafe/ReadHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ReadHandle)
namespace System {
class IDisposable;
}
namespace Unity::IO::LowLevel::Unsafe {
struct ReadStatus;
}
namespace Unity::Jobs {
struct JobHandle;
}
// Forward declare root types
namespace Unity::IO::LowLevel::Unsafe {
struct ReadHandle;
}
// Write type traits
MARK_VAL_T(::Unity::IO::LowLevel::Unsafe::ReadHandle);
DEFINE_IL2CPP_CLASS(::Unity::IO::LowLevel::Unsafe::ReadHandle, "Unity.IO.LowLevel.Unsafe", "ReadHandle");
// Dependencies System.IntPtr
namespace Unity::IO::LowLevel::Unsafe {
// Is value type: true
// CS Name: Unity.IO.LowLevel.Unsafe.ReadHandle
struct CORDL_TYPE ReadHandle {
public:
  // Declarations
  __declspec(property(get = get_JobHandle)) ::Unity::Jobs::JobHandle JobHandle;

  __declspec(property(get = get_Status)) ::Unity::IO::LowLevel::Unsafe::ReadStatus Status;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Cancel, addr 0x6ed5edc, size 0xcc, virtual false, abstract: false, final false
  inline void Cancel();

  /// [FreeFunction("AsyncReadManagerManaged::CancelReadRequest")]
  /// @brief Method CancelInternal, addr 0x6ed5fa8, size 0x40, virtual false, abstract: false, final false
  static inline void CancelInternal(::Unity::IO::LowLevel::Unsafe::ReadHandle handle);

  /// @brief Method CancelInternal_Injected, addr 0x6ed5fe8, size 0x3c, virtual false, abstract: false, final false
  static inline void CancelInternal_Injected(::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle const> handle);

  /// @brief Method Dispose, addr 0x6ed5cd4, size 0xfc, virtual true, abstract: false, final true
  inline void Dispose();

  /// [FreeFunction("AsyncReadManagerManaged::GetJobHandle", IsThreadSafe = true)]
  /// [ThreadAndSerializationSafe]
  /// @brief Method GetJobHandle, addr 0x6ed60c8, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle GetJobHandle(::Unity::IO::LowLevel::Unsafe::ReadHandle handle);

  /// @brief Method GetJobHandle_Injected, addr 0x6ed6208, size 0x44, virtual false, abstract: false, final false
  static inline void GetJobHandle_Injected(::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle const> handle, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// [ThreadAndSerializationSafe]
  /// [FreeFunction("AsyncReadManagerManaged::GetReadStatus", IsThreadSafe = true)]
  /// @brief Method GetReadStatus, addr 0x6ed6114, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::ReadStatus GetReadStatus(::Unity::IO::LowLevel::Unsafe::ReadHandle handle);

  /// @brief Method GetReadStatus_Injected, addr 0x6ed6154, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::ReadStatus GetReadStatus_Injected(::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle const> handle);

  /// [ThreadAndSerializationSafe]
  /// [FreeFunction("AsyncReadManagerManaged::IsReadHandleValid", IsThreadSafe = true)]
  /// @brief Method IsReadHandleValid, addr 0x6ed5c90, size 0x44, virtual false, abstract: false, final false
  static inline bool IsReadHandleValid(::Unity::IO::LowLevel::Unsafe::ReadHandle handle);

  /// @brief Method IsReadHandleValid_Injected, addr 0x6ed61cc, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsReadHandleValid_Injected(::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle const> handle);

  /// @brief Method IsValid, addr 0x6ed5c48, size 0x48, virtual false, abstract: false, final false
  inline bool IsValid();

  /// [FreeFunction("AsyncReadManagerManaged::ReleaseReadHandle", IsThreadSafe = true)]
  /// [ThreadAndSerializationSafe]
  /// @brief Method ReleaseReadHandle, addr 0x6ed5e9c, size 0x40, virtual false, abstract: false, final false
  static inline void ReleaseReadHandle(::Unity::IO::LowLevel::Unsafe::ReadHandle handle);

  /// @brief Method ReleaseReadHandle_Injected, addr 0x6ed6190, size 0x3c, virtual false, abstract: false, final false
  static inline void ReleaseReadHandle_Injected(::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle const> handle);

  /// @brief Method get_JobHandle, addr 0x6ed6024, size 0xa4, virtual false, abstract: false, final false
  inline ::Unity::Jobs::JobHandle get_JobHandle();

  /// @brief Method get_Status, addr 0x6ed5dd0, size 0xcc, virtual false, abstract: false, final false
  inline ::Unity::IO::LowLevel::Unsafe::ReadStatus get_Status();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ReadHandle();

  // Ctor Parameters [CppParam { name: "ptr", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "version", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }]
  constexpr ReadHandle(::System::IntPtr ptr, int32_t version) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9550 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [NativeDisableUnsafePtrRestriction]
  /// @brief Field ptr, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr ptr;

  /// @brief Field version, offset: 0x8, size: 0x4, def value: None
  int32_t version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::IO::LowLevel::Unsafe::ReadHandle, ptr) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::IO::LowLevel::Unsafe::ReadHandle, version) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Unity::IO::LowLevel::Unsafe::ReadHandle) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::IO::LowLevel::Unsafe
