#pragma once
// IWYU pragma private; include "System/IO/UnmanagedMemoryStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__FileAccess_def.hpp"
#include "System/IO/zzzz__Stream_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnmanagedMemoryStream)
namespace System::IO {
struct FileAccess;
}
namespace System::IO {
struct SeekOrigin;
}
namespace System::Runtime::InteropServices {
class SafeBuffer;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading::Tasks {
template <typename TResult> struct ValueTask_1;
}
namespace System::Threading::Tasks {
struct ValueTask;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
template <typename T> struct Memory_1;
}
namespace System {
template <typename T> struct ReadOnlyMemory_1;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T> struct Span_1;
}
// Forward declare root types
namespace System::IO {
class UnmanagedMemoryStream;
}
// Write type traits
MARK_REF_T(::System::IO::UnmanagedMemoryStream*);
DEFINE_IL2CPP_CLASS(::System::IO::UnmanagedMemoryStream*, "System.IO", "UnmanagedMemoryStream");
// Dependencies System.IO.FileAccess, System.IO.Stream
namespace System::IO {
// Is value type: false
// CS Name: System.IO.UnmanagedMemoryStream
class CORDL_TYPE UnmanagedMemoryStream : public ::System::IO::Stream {
public:
  // Declarations
  __declspec(property(get = get_CanRead)) bool CanRead;

  __declspec(property(get = get_CanSeek)) bool CanSeek;

  __declspec(property(get = get_CanWrite)) bool CanWrite;

  __declspec(property(get = get_Length)) int64_t Length;

  __declspec(property(get = get_Position, put = set_Position)) int64_t Position;

  /// @brief [CLSCompliant(false)]
  __declspec(property(get = get_PositionPointer)) uint8_t* PositionPointer;

  /// @brief Field _access, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__access, put = __cordl_internal_set__access)) ::System::IO::FileAccess _access;

  /// @brief Field _buffer, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__buffer, put = __cordl_internal_set__buffer)) ::System::Runtime::InteropServices::SafeBuffer* _buffer;

  /// @brief Field _capacity, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__capacity, put = __cordl_internal_set__capacity)) int64_t _capacity;

  /// @brief Field _isOpen, offset 0x5c, size 0x1
  __declspec(property(get = __cordl_internal_get__isOpen, put = __cordl_internal_set__isOpen)) bool _isOpen;

  /// @brief Field _lastReadTask, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__lastReadTask, put = __cordl_internal_set__lastReadTask)) ::System::Threading::Tasks::Task_1<int32_t>* _lastReadTask;

  /// @brief Field _length, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__length, put = __cordl_internal_set__length)) int64_t _length;

  /// @brief Field _mem, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__mem, put = __cordl_internal_set__mem)) uint8_t* _mem;

  /// @brief Field _offset, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__offset, put = __cordl_internal_set__offset)) int64_t _offset;

  /// @brief Field _position, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__position, put = __cordl_internal_set__position)) int64_t _position;

  /// @brief Method Dispose, addr 0x6037040, size 0xc, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method EnsureNotClosed, addr 0x6040f1c, size 0x30, virtual false, abstract: false, final false
  inline void EnsureNotClosed();

  /// @brief Method EnsureReadable, addr 0x6040f4c, size 0x3c, virtual false, abstract: false, final false
  inline void EnsureReadable();

  /// @brief Method EnsureWriteable, addr 0x6040f88, size 0x3c, virtual false, abstract: false, final false
  inline void EnsureWriteable();

  /// @brief Method Flush, addr 0x6040fc4, size 0x4, virtual true, abstract: false, final false
  inline void Flush();

  /// @brief Method FlushAsync, addr 0x6040fc8, size 0x1d4, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken cancellationToken);

  /// [CLSCompliant(false)]
  /// @brief Method Initialize, addr 0x60368f4, size 0x1ec, virtual false, abstract: false, final false
  inline void Initialize(uint8_t* pointer, int64_t length, int64_t capacity, ::System::IO::FileAccess access);

  static inline ::System::IO::UnmanagedMemoryStream* New_ctor();

  /// @brief [CLSCompliant(false)]
  static inline ::System::IO::UnmanagedMemoryStream* New_ctor(uint8_t* pointer, int64_t length);

  /// @brief [CLSCompliant(false)]
  static inline ::System::IO::UnmanagedMemoryStream* New_ctor(uint8_t* pointer, int64_t length, int64_t capacity, ::System::IO::FileAccess access);

  /// @brief Method Read, addr 0x6041374, size 0x190, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method Read, addr 0x6041504, size 0xc0, virtual true, abstract: false, final false
  inline int32_t Read(::System::Span_1<uint8_t> buffer);

  /// @brief Method ReadAsync, addr 0x60415c4, size 0x384, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<int32_t>* ReadAsync(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method ReadAsync, addr 0x6041948, size 0x328, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::ValueTask_1<int32_t> ReadAsync(::System::Memory_1<uint8_t> buffer, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method ReadByte, addr 0x6041c70, size 0x14c, virtual true, abstract: false, final false
  inline int32_t ReadByte();

  /// @brief Method ReadCore, addr 0x6036ae4, size 0x200, virtual false, abstract: false, final false
  inline int32_t ReadCore(::System::Span_1<uint8_t> buffer);

  /// @brief Method Seek, addr 0x6041dbc, size 0xfc, virtual true, abstract: false, final false
  inline int64_t Seek(int64_t offset, ::System::IO::SeekOrigin loc);

  /// @brief Method SetLength, addr 0x6041eb8, size 0x180, virtual true, abstract: false, final false
  inline void SetLength(int64_t value);

  /// @brief Method Write, addr 0x6042038, size 0x1c0, virtual true, abstract: false, final false
  inline void Write(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method Write, addr 0x60421f8, size 0xc0, virtual true, abstract: false, final false
  inline void Write(::System::ReadOnlySpan_1<uint8_t> buffer);

  /// @brief Method WriteAsync, addr 0x60422b8, size 0x310, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* WriteAsync(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method WriteAsync, addr 0x60425c8, size 0x29c, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::ValueTask WriteAsync(::System::ReadOnlyMemory_1<uint8_t> buffer, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method WriteByte, addr 0x6042864, size 0x21c, virtual true, abstract: false, final false
  inline void WriteByte(uint8_t value);

  /// @brief Method WriteCore, addr 0x6036ce8, size 0x2dc, virtual false, abstract: false, final false
  inline void WriteCore(::System::ReadOnlySpan_1<uint8_t> buffer);

  constexpr ::System::IO::FileAccess const& __cordl_internal_get__access() const;

  constexpr ::System::IO::FileAccess& __cordl_internal_get__access();

  constexpr ::System::Runtime::InteropServices::SafeBuffer* const& __cordl_internal_get__buffer() const;

  constexpr ::System::Runtime::InteropServices::SafeBuffer*& __cordl_internal_get__buffer();

  constexpr int64_t const& __cordl_internal_get__capacity() const;

  constexpr int64_t& __cordl_internal_get__capacity();

  constexpr bool const& __cordl_internal_get__isOpen() const;

  constexpr bool& __cordl_internal_get__isOpen();

  constexpr ::System::Threading::Tasks::Task_1<int32_t>* const& __cordl_internal_get__lastReadTask() const;

  constexpr ::System::Threading::Tasks::Task_1<int32_t>*& __cordl_internal_get__lastReadTask();

  constexpr int64_t const& __cordl_internal_get__length() const;

  constexpr int64_t& __cordl_internal_get__length();

  constexpr uint8_t* const& __cordl_internal_get__mem() const;

  constexpr uint8_t*& __cordl_internal_get__mem();

  constexpr int64_t const& __cordl_internal_get__offset() const;

  constexpr int64_t& __cordl_internal_get__offset();

  constexpr int64_t const& __cordl_internal_get__position() const;

  constexpr int64_t& __cordl_internal_get__position();

  constexpr void __cordl_internal_set__access(::System::IO::FileAccess value);

  constexpr void __cordl_internal_set__buffer(::System::Runtime::InteropServices::SafeBuffer* value);

  constexpr void __cordl_internal_set__capacity(int64_t value);

  constexpr void __cordl_internal_set__isOpen(bool value);

  constexpr void __cordl_internal_set__lastReadTask(::System::Threading::Tasks::Task_1<int32_t>* value);

  constexpr void __cordl_internal_set__length(int64_t value);

  constexpr void __cordl_internal_set__mem(uint8_t* value);

  constexpr void __cordl_internal_set__offset(int64_t value);

  constexpr void __cordl_internal_set__position(int64_t value);

  /// @brief Method .ctor, addr 0x6036898, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CLSCompliant(false)]
  /// @brief Method .ctor, addr 0x6040ddc, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(uint8_t* pointer, int64_t length);

  /// [CLSCompliant(false)]
  /// @brief Method .ctor, addr 0x6040e54, size 0x88, virtual false, abstract: false, final false
  inline void _ctor(uint8_t* pointer, int64_t length, int64_t capacity, ::System::IO::FileAccess access);

  /// @brief Method get_CanRead, addr 0x6040edc, size 0x1c, virtual true, abstract: false, final false
  inline bool get_CanRead();

  /// @brief Method get_CanSeek, addr 0x6040ef8, size 0x8, virtual true, abstract: false, final false
  inline bool get_CanSeek();

  /// @brief Method get_CanWrite, addr 0x6040f00, size 0x1c, virtual true, abstract: false, final false
  inline bool get_CanWrite();

  /// @brief Method get_Length, addr 0x604119c, size 0x24, virtual true, abstract: false, final false
  inline int64_t get_Length();

  /// @brief Method get_Position, addr 0x60411c0, size 0x50, virtual true, abstract: false, final false
  inline int64_t get_Position();

  /// @brief Method get_PositionPointer, addr 0x60412b8, size 0xbc, virtual false, abstract: false, final false
  inline uint8_t* get_PositionPointer();

  /// @brief Method set_Position, addr 0x6041210, size 0xa8, virtual true, abstract: false, final false
  inline void set_Position(int64_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnmanagedMemoryStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnmanagedMemoryStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnmanagedMemoryStream(UnmanagedMemoryStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnmanagedMemoryStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnmanagedMemoryStream(UnmanagedMemoryStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3868 };

  /// @brief Field _buffer, offset: 0x28, size: 0x8, def value: None
  ::System::Runtime::InteropServices::SafeBuffer* ____buffer;

  /// @brief Field _mem, offset: 0x30, size: 0x8, def value: None
  uint8_t* ____mem;

  /// @brief Field _length, offset: 0x38, size: 0x8, def value: None
  int64_t ____length;

  /// @brief Field _capacity, offset: 0x40, size: 0x8, def value: None
  int64_t ____capacity;

  /// @brief Field _position, offset: 0x48, size: 0x8, def value: None
  int64_t ____position;

  /// @brief Field _offset, offset: 0x50, size: 0x8, def value: None
  int64_t ____offset;

  /// @brief Field _access, offset: 0x58, size: 0x4, def value: None
  ::System::IO::FileAccess ____access;

  /// @brief Field _isOpen, offset: 0x5c, size: 0x1, def value: None
  bool ____isOpen;

  /// @brief Field _lastReadTask, offset: 0x60, size: 0x8, def value: None
  ::System::Threading::Tasks::Task_1<int32_t>* ____lastReadTask;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____buffer) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____mem) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____length) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____capacity) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____position) == 0x48, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____offset) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____access) == 0x58, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____isOpen) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::System::IO::UnmanagedMemoryStream, ____lastReadTask) == 0x60, "Offset mismatch!");

static_assert(sizeof(::System::IO::UnmanagedMemoryStream) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
