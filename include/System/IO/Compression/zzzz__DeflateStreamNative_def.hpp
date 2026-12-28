#pragma once
// IWYU pragma private; include "System/IO/Compression/DeflateStreamNative.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/InteropServices/zzzz__GCHandle_def.hpp"
#include "System/Runtime/InteropServices/zzzz__SafeHandle_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DeflateStreamNative)
namespace System::IO::Compression {
struct CompressionMode;
}
namespace System::IO::Compression {
class DeflateStreamNative_SafeDeflateStreamHandle;
}
namespace System::IO::Compression {
class DeflateStreamNative_UnmanagedReadOrWrite;
}
namespace System::IO {
class Stream;
}
namespace System {
class Exception;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::IO::Compression {
class DeflateStreamNative;
}
namespace System::IO::Compression {
class DeflateStreamNative_SafeDeflateStreamHandle;
}
namespace System::IO::Compression {
class DeflateStreamNative_UnmanagedReadOrWrite;
}
// Write type traits
MARK_REF_T(::System::IO::Compression::DeflateStreamNative*);
MARK_REF_T(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle*);
MARK_REF_T(::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite*);
DEFINE_IL2CPP_CLASS(::System::IO::Compression::DeflateStreamNative*, "System.IO.Compression", "DeflateStreamNative");
DEFINE_IL2CPP_CLASS(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle*, "System.IO.Compression", "DeflateStreamNative/SafeDeflateStreamHandle");
DEFINE_IL2CPP_CLASS(::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite*, "System.IO.Compression", "DeflateStreamNative/UnmanagedReadOrWrite");
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace System::IO::Compression {
// Is value type: false
// CS Name: System.IO.Compression.DeflateStreamNative/UnmanagedReadOrWrite
class CORDL_TYPE DeflateStreamNative_UnmanagedReadOrWrite : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6843398, size 0x14, virtual true, abstract: false, final false
  inline int32_t Invoke(::System::IntPtr buffer, int32_t length, ::System::IntPtr data);

  static inline ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6842c04, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DeflateStreamNative_UnmanagedReadOrWrite();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DeflateStreamNative_UnmanagedReadOrWrite", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DeflateStreamNative_UnmanagedReadOrWrite(DeflateStreamNative_UnmanagedReadOrWrite&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DeflateStreamNative_UnmanagedReadOrWrite", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DeflateStreamNative_UnmanagedReadOrWrite(DeflateStreamNative_UnmanagedReadOrWrite const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12378 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO::Compression
// Dependencies System.Runtime.InteropServices.SafeHandle
namespace System::IO::Compression {
// Is value type: false
// CS Name: System.IO.Compression.DeflateStreamNative/SafeDeflateStreamHandle
class CORDL_TYPE DeflateStreamNative_SafeDeflateStreamHandle : public ::System::Runtime::InteropServices::SafeHandle {
public:
  // Declarations
  __declspec(property(get = get_IsInvalid)) bool IsInvalid;

  static inline ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* New_ctor();

  /// @brief Method ReleaseHandle, addr 0x68433bc, size 0x84, virtual true, abstract: false, final false
  inline bool ReleaseHandle();

  /// @brief Method .ctor, addr 0x6843340, size 0x54, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsInvalid, addr 0x68433ac, size 0x10, virtual true, abstract: false, final false
  inline bool get_IsInvalid();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DeflateStreamNative_SafeDeflateStreamHandle();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DeflateStreamNative_SafeDeflateStreamHandle", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DeflateStreamNative_SafeDeflateStreamHandle(DeflateStreamNative_SafeDeflateStreamHandle&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DeflateStreamNative_SafeDeflateStreamHandle", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DeflateStreamNative_SafeDeflateStreamHandle(DeflateStreamNative_SafeDeflateStreamHandle const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12379 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO::Compression
// Dependencies System.Object, System.Runtime.InteropServices.GCHandle
namespace System::IO::Compression {
// Is value type: false
// CS Name: System.IO.Compression.DeflateStreamNative
class CORDL_TYPE DeflateStreamNative : public ::System::Object {
public:
  // Declarations
  using SafeDeflateStreamHandle = ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle;

  using UnmanagedReadOrWrite = ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite;

  /// @brief Field base_stream, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_base_stream, put = __cordl_internal_set_base_stream)) ::System::IO::Stream* base_stream;

  /// @brief Field data, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_data, put = __cordl_internal_set_data)) ::System::Runtime::InteropServices::GCHandle data;

  /// @brief Field disposed, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get_disposed, put = __cordl_internal_set_disposed)) bool disposed;

  /// @brief Field feeder, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_feeder, put = __cordl_internal_set_feeder)) ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite* feeder;

  /// @brief Field io_buffer, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_io_buffer, put = __cordl_internal_set_io_buffer)) ::ArrayW<uint8_t> io_buffer;

  /// @brief Field last_error, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_last_error, put = __cordl_internal_set_last_error)) ::System::Exception* last_error;

  /// @brief Field z_stream, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_z_stream, put = __cordl_internal_set_z_stream)) ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* z_stream;

  /// @brief Method CheckResult, addr 0x6842dec, size 0xd8, virtual false, abstract: false, final false
  inline void CheckResult(int32_t result, ::StringW where);

  /// @brief Method CloseZStream, addr 0x6843394, size 0x4, virtual false, abstract: false, final false
  static inline int32_t CloseZStream(::System::IntPtr stream);

  /// @brief Method Create, addr 0x6841510, size 0x140, virtual false, abstract: false, final false
  static inline ::System::IO::Compression::DeflateStreamNative* Create(::System::IO::Stream* compressedStream, ::System::IO::Compression::CompressionMode mode, bool gzip);

  /// @brief Method CreateZStream, addr 0x6842c70, size 0xd0, virtual false, abstract: false, final false
  static inline ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle*
  CreateZStream(::System::IO::Compression::CompressionMode compress, bool gzip, ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite* feeder, ::System::IntPtr data);

  /// @brief Method Dispose, addr 0x6841764, size 0x114, virtual false, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method Finalize, addr 0x6842d40, size 0x48, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method Flush, addr 0x6842d88, size 0x64, virtual false, abstract: false, final false
  static inline int32_t Flush(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* stream);

  /// @brief Method Flush, addr 0x6841e3c, size 0x58, virtual false, abstract: false, final false
  inline void Flush();

  static inline ::System::IO::Compression::DeflateStreamNative* New_ctor();

  /// @brief Method ReadZStream, addr 0x68418b8, size 0x7c, virtual false, abstract: false, final false
  inline int32_t ReadZStream(::System::IntPtr buffer, int32_t length);

  /// @brief Method ReadZStream, addr 0x6842ec4, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t ReadZStream(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* stream, ::System::IntPtr buffer, int32_t length);

  /// @brief Method UnmanagedRead, addr 0x6842fbc, size 0x1a8, virtual false, abstract: false, final false
  inline int32_t UnmanagedRead(::System::IntPtr buffer, int32_t length);

  /// [MonoPInvokeCallback(typeof(System.IO.Compression.DeflateStreamNative::UnmanagedReadOrWrite))]
  /// @brief Method UnmanagedRead, addr 0x68429e8, size 0x10c, virtual false, abstract: false, final false
  static inline int32_t UnmanagedRead(::System::IntPtr buffer, int32_t length, ::System::IntPtr data);

  /// @brief Method UnmanagedWrite, addr 0x6843164, size 0x1dc, virtual false, abstract: false, final false
  inline int32_t UnmanagedWrite(::System::IntPtr buffer, int32_t length);

  /// [MonoPInvokeCallback(typeof(System.IO.Compression.DeflateStreamNative::UnmanagedReadOrWrite))]
  /// @brief Method UnmanagedWrite, addr 0x6842af4, size 0x10c, virtual false, abstract: false, final false
  static inline int32_t UnmanagedWrite(::System::IntPtr buffer, int32_t length, ::System::IntPtr data);

  /// @brief Method WriteZStream, addr 0x6842f40, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t WriteZStream(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* stream, ::System::IntPtr buffer, int32_t length);

  /// @brief Method WriteZStream, addr 0x6841b40, size 0x70, virtual false, abstract: false, final false
  inline void WriteZStream(::System::IntPtr buffer, int32_t length);

  constexpr ::System::IO::Stream* const& __cordl_internal_get_base_stream() const;

  constexpr ::System::IO::Stream*& __cordl_internal_get_base_stream();

  constexpr ::System::Runtime::InteropServices::GCHandle const& __cordl_internal_get_data() const;

  constexpr ::System::Runtime::InteropServices::GCHandle& __cordl_internal_get_data();

  constexpr bool const& __cordl_internal_get_disposed() const;

  constexpr bool& __cordl_internal_get_disposed();

  constexpr ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite* const& __cordl_internal_get_feeder() const;

  constexpr ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite*& __cordl_internal_get_feeder();

  constexpr ::ArrayW<uint8_t> const& __cordl_internal_get_io_buffer() const;

  constexpr ::ArrayW<uint8_t>& __cordl_internal_get_io_buffer();

  constexpr ::System::Exception* const& __cordl_internal_get_last_error() const;

  constexpr ::System::Exception*& __cordl_internal_get_last_error();

  constexpr ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* const& __cordl_internal_get_z_stream() const;

  constexpr ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle*& __cordl_internal_get_z_stream();

  constexpr void __cordl_internal_set_base_stream(::System::IO::Stream* value);

  constexpr void __cordl_internal_set_data(::System::Runtime::InteropServices::GCHandle value);

  constexpr void __cordl_internal_set_disposed(bool value);

  constexpr void __cordl_internal_set_feeder(::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite* value);

  constexpr void __cordl_internal_set_io_buffer(::ArrayW<uint8_t> value);

  constexpr void __cordl_internal_set_last_error(::System::Exception* value);

  constexpr void __cordl_internal_set_z_stream(::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* value);

  /// @brief Method .ctor, addr 0x6842c00, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DeflateStreamNative();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DeflateStreamNative", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DeflateStreamNative(DeflateStreamNative&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DeflateStreamNative", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DeflateStreamNative(DeflateStreamNative const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12380 };

  /// @brief Field feeder, offset: 0x10, size: 0x8, def value: None
  ::System::IO::Compression::DeflateStreamNative_UnmanagedReadOrWrite* ___feeder;

  /// @brief Field base_stream, offset: 0x18, size: 0x8, def value: None
  ::System::IO::Stream* ___base_stream;

  /// @brief Field z_stream, offset: 0x20, size: 0x8, def value: None
  ::System::IO::Compression::DeflateStreamNative_SafeDeflateStreamHandle* ___z_stream;

  /// @brief Field data, offset: 0x28, size: 0x8, def value: None
  ::System::Runtime::InteropServices::GCHandle ___data;

  /// @brief Field disposed, offset: 0x30, size: 0x1, def value: None
  bool ___disposed;

  /// @brief Field io_buffer, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<uint8_t> ___io_buffer;

  /// @brief Field last_error, offset: 0x40, size: 0x8, def value: None
  ::System::Exception* ___last_error;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___feeder) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___base_stream) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___z_stream) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___data) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___disposed) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___io_buffer) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::IO::Compression::DeflateStreamNative, ___last_error) == 0x40, "Offset mismatch!");

static_assert(sizeof(::System::IO::Compression::DeflateStreamNative) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO::Compression
