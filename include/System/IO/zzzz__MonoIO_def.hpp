#pragma once
// IWYU pragma private; include "System/IO/MonoIO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MonoIO)
namespace System::IO {
struct FileAccess;
}
namespace System::IO {
struct FileMode;
}
namespace System::IO {
struct FileOptions;
}
namespace System::IO {
struct FileShare;
}
namespace System::IO {
struct MonoFileType;
}
namespace System::IO {
struct MonoIOError;
}
namespace System::IO {
struct SeekOrigin;
}
namespace System::Runtime::InteropServices {
class SafeHandle;
}
namespace System {
class Exception;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace System::IO {
class MonoIO;
}
// Write type traits
MARK_REF_T(::System::IO::MonoIO*);
DEFINE_IL2CPP_CLASS(::System::IO::MonoIO*, "System.IO", "MonoIO");
// Dependencies System.IntPtr, System.Object
namespace System::IO {
// Is value type: false
// CS Name: System.IO.MonoIO
class CORDL_TYPE MonoIO : public ::System::Object {
public:
  // Declarations
  /// @brief Field InvalidHandle, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_InvalidHandle, put = setStaticF_InvalidHandle)) ::System::IntPtr InvalidHandle;

  /// @brief Field dump_handles, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF_dump_handles, put = setStaticF_dump_handles)) bool dump_handles;

  /// @brief Method Cancel, addr 0x605ac88, size 0x118, virtual false, abstract: false, final false
  static inline bool Cancel(::System::Runtime::InteropServices::SafeHandle* safeHandle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Cancel_internal, addr 0x605ac80, size 0x8, virtual false, abstract: false, final false
  static inline bool Cancel_internal(::System::IntPtr handle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Close, addr 0x605a810, size 0x4, virtual false, abstract: false, final false
  static inline bool Close(::System::IntPtr handle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method CreatePipe, addr 0x605adc0, size 0x4, virtual false, abstract: false, final false
  static inline bool CreatePipe(::by_ref<::System::IntPtr> read_handle, ::by_ref<::System::IntPtr> write_handle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method DumpHandles, addr 0x605ac70, size 0x4, virtual false, abstract: false, final false
  static inline void DumpHandles();

  /// @brief Method DuplicateHandle, addr 0x605adc4, size 0x4, virtual false, abstract: false, final false
  static inline bool DuplicateHandle(::System::IntPtr source_process_handle, ::System::IntPtr source_handle, ::System::IntPtr target_process_handle, ::by_ref<::System::IntPtr> target_handle,
                                     int32_t access, int32_t inherit, int32_t options, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method GetCurrentDirectory, addr 0x605ac70, size 0x4, virtual false, abstract: false, final false
  static inline ::StringW GetCurrentDirectory(::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method GetException, addr 0x605ab3c, size 0x134, virtual false, abstract: false, final false
  static inline ::System::Exception* GetException(::System::IO::MonoIOError error);

  /// @brief Method GetException, addr 0x6057050, size 0x988, virtual false, abstract: false, final false
  static inline ::System::Exception* GetException(::StringW path, ::System::IO::MonoIOError error);

  /// @brief Method GetFileType, addr 0x605ac74, size 0x8, virtual false, abstract: false, final false
  static inline ::System::IO::MonoFileType GetFileType(::System::IntPtr handle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method GetFileType, addr 0x60579d8, size 0x124, virtual false, abstract: false, final false
  static inline ::System::IO::MonoFileType GetFileType(::System::Runtime::InteropServices::SafeHandle* safeHandle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method GetLength, addr 0x605adac, size 0x4, virtual false, abstract: false, final false
  static inline int64_t GetLength(::System::IntPtr handle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method GetLength, addr 0x60580b8, size 0x13c, virtual false, abstract: false, final false
  static inline int64_t GetLength(::System::Runtime::InteropServices::SafeHandle* safeHandle, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Open, addr 0x6056f28, size 0xa0, virtual false, abstract: false, final false
  static inline ::System::IntPtr Open(::StringW filename, ::System::IO::FileMode mode, ::System::IO::FileAccess access, ::System::IO::FileShare share, ::System::IO::FileOptions options,
                                      ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Open, addr 0x605ac7c, size 0x4, virtual false, abstract: false, final false
  static inline ::System::IntPtr Open(char16_t* filename, ::System::IO::FileMode mode, ::System::IO::FileAccess access, ::System::IO::FileShare share, ::System::IO::FileOptions options,
                                      ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Read, addr 0x605ada0, size 0x4, virtual false, abstract: false, final false
  static inline int32_t Read(::System::IntPtr handle, ::ArrayW<uint8_t> dest, int32_t dest_offset, int32_t count, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Read, addr 0x605a884, size 0x160, virtual false, abstract: false, final false
  static inline int32_t Read(::System::Runtime::InteropServices::SafeHandle* safeHandle, ::ArrayW<uint8_t> dest, int32_t dest_offset, int32_t count, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method RemapPath, addr 0x605ade8, size 0xc, virtual false, abstract: false, final false
  static inline bool RemapPath(::StringW path, ::by_ref<::StringW> newPath);

  /// @brief Method Seek, addr 0x605ada8, size 0x4, virtual false, abstract: false, final false
  static inline int64_t Seek(::System::IntPtr handle, int64_t offset, ::System::IO::SeekOrigin origin, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Seek, addr 0x6057db8, size 0x154, virtual false, abstract: false, final false
  static inline int64_t Seek(::System::Runtime::InteropServices::SafeHandle* safeHandle, int64_t offset, ::System::IO::SeekOrigin origin, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method SetLength, addr 0x605adb0, size 0x4, virtual false, abstract: false, final false
  static inline bool SetLength(::System::IntPtr handle, int64_t length, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method SetLength, addr 0x605a2d4, size 0x148, virtual false, abstract: false, final false
  static inline bool SetLength(::System::Runtime::InteropServices::SafeHandle* safeHandle, int64_t length, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Write, addr 0x605ada4, size 0x4, virtual false, abstract: false, final false
  static inline int32_t Write(::System::IntPtr handle, ::ArrayW<uint8_t> src, int32_t src_offset, int32_t count, ::by_ref<::System::IO::MonoIOError> error);

  /// @brief Method Write, addr 0x6059668, size 0x160, virtual false, abstract: false, final false
  static inline int32_t Write(::System::Runtime::InteropServices::SafeHandle* safeHandle, ::ArrayW<uint8_t> src, int32_t src_offset, int32_t count, ::by_ref<::System::IO::MonoIOError> error);

  static inline ::System::IntPtr getStaticF_InvalidHandle();

  static inline bool getStaticF_dump_handles();

  /// @brief Method get_AltDirectorySeparatorChar, addr 0x605add8, size 0x8, virtual false, abstract: false, final false
  static inline char16_t get_AltDirectorySeparatorChar();

  /// @brief Method get_ConsoleError, addr 0x605adbc, size 0x4, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_ConsoleError();

  /// @brief Method get_ConsoleInput, addr 0x605adb8, size 0x4, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_ConsoleInput();

  /// @brief Method get_ConsoleOutput, addr 0x605adb4, size 0x4, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_ConsoleOutput();

  /// @brief Method get_DirectorySeparatorChar, addr 0x605add0, size 0x8, virtual false, abstract: false, final false
  static inline char16_t get_DirectorySeparatorChar();

  /// @brief Method get_PathSeparator, addr 0x605ade0, size 0x8, virtual false, abstract: false, final false
  static inline char16_t get_PathSeparator();

  /// @brief Method get_VolumeSeparatorChar, addr 0x605adc8, size 0x8, virtual false, abstract: false, final false
  static inline char16_t get_VolumeSeparatorChar();

  static inline void setStaticF_InvalidHandle(::System::IntPtr value);

  static inline void setStaticF_dump_handles(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MonoIO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MonoIO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MonoIO(MonoIO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MonoIO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MonoIO(MonoIO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3912 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IO::MonoIO) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
