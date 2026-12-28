#pragma once
// IWYU pragma private; include "Unity/IO/LowLevel/Unsafe/FileHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FileHandle)
namespace Unity::Jobs {
struct JobHandle;
}
// Forward declare root types
namespace Unity::IO::LowLevel::Unsafe {
struct FileHandle;
}
// Write type traits
MARK_VAL_T(::Unity::IO::LowLevel::Unsafe::FileHandle);
DEFINE_IL2CPP_CLASS(::Unity::IO::LowLevel::Unsafe::FileHandle, "Unity.IO.LowLevel.Unsafe", "FileHandle");
// [IsReadOnly]
// Dependencies System.IntPtr
namespace Unity::IO::LowLevel::Unsafe {
// Is value type: true
// CS Name: Unity.IO.LowLevel.Unsafe.FileHandle
struct CORDL_TYPE FileHandle {
public:
  // Declarations
  __declspec(property(get = get_JobHandle)) ::Unity::Jobs::JobHandle JobHandle;

  /// @brief Method Close, addr 0x6ed5b00, size 0xa8, virtual false, abstract: false, final false
  inline ::Unity::Jobs::JobHandle Close(::Unity::Jobs::JobHandle dependency);

  /// [FreeFunction("AsyncReadManagerManaged::GetJobFenceFromManagedHandle")]
  /// @brief Method GetJobHandle_Internal, addr 0x6ed5a70, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle GetJobHandle_Internal(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> handle);

  /// @brief Method GetJobHandle_Internal_Injected, addr 0x6ed5c04, size 0x44, virtual false, abstract: false, final false
  static inline void GetJobHandle_Internal_Injected(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> handle, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// [FreeFunction("AsyncReadManagerManaged::IsFileHandleValid")]
  /// @brief Method IsFileHandleValid, addr 0x6ed5a34, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsFileHandleValid(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> handle);

  /// @brief Method IsValid, addr 0x6ed5ac4, size 0x3c, virtual false, abstract: false, final false
  inline bool IsValid();

  /// @brief Method get_JobHandle, addr 0x6ed59a4, size 0x90, virtual false, abstract: false, final false
  inline ::Unity::Jobs::JobHandle get_JobHandle();

  // Ctor Parameters []
  // @brief default ctor
  constexpr FileHandle();

  // Ctor Parameters [CppParam { name: "fileCommandPtr", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "version", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr FileHandle(::System::IntPtr fileCommandPtr, int32_t version) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9549 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [NativeDisableUnsafePtrRestriction]
  /// @brief Field fileCommandPtr, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr fileCommandPtr;

  /// @brief Field version, offset: 0x8, size: 0x4, def value: None
  int32_t version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::IO::LowLevel::Unsafe::FileHandle, fileCommandPtr) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::IO::LowLevel::Unsafe::FileHandle, version) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Unity::IO::LowLevel::Unsafe::FileHandle) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::IO::LowLevel::Unsafe
