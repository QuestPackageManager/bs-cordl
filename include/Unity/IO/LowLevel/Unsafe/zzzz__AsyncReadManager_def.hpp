#pragma once
// IWYU pragma private; include "Unity/IO/LowLevel/Unsafe/AsyncReadManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AsyncReadManager)
namespace Unity::IO::LowLevel::Unsafe {
struct FileHandle;
}
namespace Unity::IO::LowLevel::Unsafe {
struct FileInfoResult;
}
namespace Unity::IO::LowLevel::Unsafe {
struct ReadCommandArray;
}
namespace Unity::IO::LowLevel::Unsafe {
struct ReadHandle;
}
namespace Unity::Jobs {
struct JobHandle;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
// Forward declare root types
namespace Unity::IO::LowLevel::Unsafe {
class AsyncReadManager;
}
// Write type traits
MARK_REF_T(::Unity::IO::LowLevel::Unsafe::AsyncReadManager*);
DEFINE_IL2CPP_CLASS(::Unity::IO::LowLevel::Unsafe::AsyncReadManager*, "Unity.IO.LowLevel.Unsafe", "AsyncReadManager");
// [NativeHeader("Runtime/File/AsyncReadManagerManagedApi.h")]
// Dependencies System.Object
namespace Unity::IO::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.IO.LowLevel.Unsafe.AsyncReadManager
class CORDL_TYPE AsyncReadManager : public ::System::Object {
public:
  // Declarations
  /// [ThreadAndSerializationSafe]
  /// [FreeFunction("AsyncReadManagerManaged::ScheduleCloseRequest", IsThreadSafe = true)]
  /// @brief Method CloseFileAsync, addr 0x6ed5ba8, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle CloseFileAsync(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> fileHandle, ::Unity::Jobs::JobHandle dependency);

  /// @brief Method CloseFileAsync_Injected, addr 0x6ed6768, size 0x54, virtual false, abstract: false, final false
  static inline void CloseFileAsync_Injected(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> fileHandle, ::by_ref<::Unity::Jobs::JobHandle const> dependency,
                                             ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// @brief Method GetFileInfo, addr 0x6ed63e4, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::ReadHandle GetFileInfo(::StringW filename, ::Unity::IO::LowLevel::Unsafe::FileInfoResult* result);

  /// [FreeFunction("AsyncReadManagerManaged::GetFileInfo", IsThreadSafe = true)]
  /// [ThreadAndSerializationSafe]
  /// @brief Method GetFileInfoInternal, addr 0x6ed624c, size 0x144, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::ReadHandle GetFileInfoInternal(::StringW filename, void* cmd);

  /// @brief Method GetFileInfoInternal_Injected, addr 0x6ed6390, size 0x54, virtual false, abstract: false, final false
  static inline void GetFileInfoInternal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> filename, void* cmd, ::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle> ret);

  /// @brief Method OpenFileAsync, addr 0x6ed6704, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::FileHandle OpenFileAsync(::StringW fileName);

  /// [ThreadAndSerializationSafe]
  /// [FreeFunction("AsyncReadManagerManaged::ScheduleOpenRequest", IsThreadSafe = true)]
  /// @brief Method OpenFileAsync_Internal, addr 0x6ed658c, size 0x134, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::FileHandle OpenFileAsync_Internal(::StringW fileName);

  /// @brief Method OpenFileAsync_Internal_Injected, addr 0x6ed66c0, size 0x44, virtual false, abstract: false, final false
  static inline void OpenFileAsync_Internal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> fileName, ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle> ret);

  /// @brief Method Read, addr 0x6ed64e8, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::ReadHandle Read(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> fileHandle,
                                                               ::Unity::IO::LowLevel::Unsafe::ReadCommandArray readCmdArray);

  /// [FreeFunction("AsyncReadManagerManaged::ReadWithHandles_NativeCopy", IsThreadSafe = true)]
  /// [ThreadAndSerializationSafe]
  /// @brief Method ReadWithHandlesInternal_NativeCopy, addr 0x6ed6438, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::IO::LowLevel::Unsafe::ReadHandle ReadWithHandlesInternal_NativeCopy(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> fileHandle,
                                                                                             void* readCmdArray);

  /// @brief Method ReadWithHandlesInternal_NativeCopy_Injected, addr 0x6ed6494, size 0x54, virtual false, abstract: false, final false
  static inline void ReadWithHandlesInternal_NativeCopy_Injected(/* [IsReadOnly] */ ::by_ref<::Unity::IO::LowLevel::Unsafe::FileHandle const> fileHandle, void* readCmdArray,
                                                                 ::by_ref<::Unity::IO::LowLevel::Unsafe::ReadHandle> ret);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AsyncReadManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AsyncReadManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AsyncReadManager(AsyncReadManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AsyncReadManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AsyncReadManager(AsyncReadManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9551 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::IO::LowLevel::Unsafe::AsyncReadManager) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::IO::LowLevel::Unsafe
