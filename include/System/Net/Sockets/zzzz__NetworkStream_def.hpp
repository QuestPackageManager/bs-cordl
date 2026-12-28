#pragma once
// IWYU pragma private; include "System/Net/Sockets/NetworkStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__Stream_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NetworkStream)
namespace System::IO {
struct FileAccess;
}
namespace System::IO {
struct SeekOrigin;
}
namespace System::Net::Sockets {
struct SocketShutdown;
}
namespace System::Net::Sockets {
class Socket;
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
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
template <typename T> struct Memory_1;
}
namespace System {
class Object;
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
namespace System::Net::Sockets {
class NetworkStream;
}
// Write type traits
MARK_REF_T(::System::Net::Sockets::NetworkStream*);
DEFINE_IL2CPP_CLASS(::System::Net::Sockets::NetworkStream*, "System.Net.Sockets", "NetworkStream");
// Dependencies System.IO.Stream
namespace System::Net::Sockets {
// Is value type: false
// CS Name: System.Net.Sockets.NetworkStream
class CORDL_TYPE NetworkStream : public ::System::IO::Stream {
public:
  // Declarations
  __declspec(property(get = get_CanRead)) bool CanRead;

  __declspec(property(get = get_CanSeek)) bool CanSeek;

  __declspec(property(get = get_CanTimeout)) bool CanTimeout;

  __declspec(property(get = get_CanWrite)) bool CanWrite;

  __declspec(property(get = get_DataAvailable)) bool DataAvailable;

  __declspec(property(get = get_InternalSocket)) ::System::Net::Sockets::Socket* InternalSocket;

  __declspec(property(get = get_Length)) int64_t Length;

  __declspec(property(get = get_Position, put = set_Position)) int64_t Position;

  __declspec(property(get = get_ReadTimeout, put = set_ReadTimeout)) int32_t ReadTimeout;

  __declspec(property(get = get_WriteTimeout, put = set_WriteTimeout)) int32_t WriteTimeout;

  /// @brief Field _cleanedUp, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__cleanedUp, put = __cordl_internal_set__cleanedUp)) bool _cleanedUp;

  /// @brief Field _closeTimeout, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__closeTimeout, put = __cordl_internal_set__closeTimeout)) int32_t _closeTimeout;

  /// @brief Field _currentReadTimeout, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__currentReadTimeout, put = __cordl_internal_set__currentReadTimeout)) int32_t _currentReadTimeout;

  /// @brief Field _currentWriteTimeout, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__currentWriteTimeout, put = __cordl_internal_set__currentWriteTimeout)) int32_t _currentWriteTimeout;

  /// @brief Field _ownsSocket, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__ownsSocket, put = __cordl_internal_set__ownsSocket)) bool _ownsSocket;

  /// @brief Field _readable, offset 0x31, size 0x1
  __declspec(property(get = __cordl_internal_get__readable, put = __cordl_internal_set__readable)) bool _readable;

  /// @brief Field _streamSocket, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__streamSocket, put = __cordl_internal_set__streamSocket)) ::System::Net::Sockets::Socket* _streamSocket;

  /// @brief Field _writeable, offset 0x32, size 0x1
  __declspec(property(get = __cordl_internal_get__writeable, put = __cordl_internal_set__writeable)) bool _writeable;

  /// @brief Method BeginRead, addr 0x67a5a24, size 0x344, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginRead(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size, ::System::AsyncCallback* callback, ::System::Object* state);

  /// @brief Method BeginWrite, addr 0x67a6084, size 0x344, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginWrite(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size, ::System::AsyncCallback* callback, ::System::Object* state);

  /// @brief Method Close, addr 0x67a5874, size 0x6c, virtual false, abstract: false, final false
  inline void Close(int32_t timeout);

  /// @brief Method Dispose, addr 0x67a58e0, size 0x60, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method EndRead, addr 0x67a5de0, size 0x244, virtual true, abstract: false, final false
  inline int32_t EndRead(::System::IAsyncResult* asyncResult);

  /// @brief Method EndWrite, addr 0x67a6440, size 0x244, virtual true, abstract: false, final false
  inline void EndWrite(::System::IAsyncResult* asyncResult);

  /// @brief Method Finalize, addr 0x67a59d0, size 0x54, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method Flush, addr 0x67a795c, size 0x4, virtual true, abstract: false, final false
  inline void Flush();

  /// @brief Method FlushAsync, addr 0x67a7960, size 0x94, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken cancellationToken);

  static inline ::System::Net::Sockets::NetworkStream* New_ctor(::System::Net::Sockets::Socket* socket);

  static inline ::System::Net::Sockets::NetworkStream* New_ctor(::System::Net::Sockets::Socket* socket, ::System::IO::FileAccess access, bool ownsSocket);

  static inline ::System::Net::Sockets::NetworkStream* New_ctor(::System::Net::Sockets::Socket* socket, bool ownsSocket);

  /// @brief Method Read, addr 0x67a4a4c, size 0x32c, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size);

  /// @brief Method Read, addr 0x67a4dd8, size 0x24c, virtual true, abstract: false, final false
  inline int32_t Read(::System::Span_1<uint8_t> destination);

  /// @brief Method ReadAsync, addr 0x67a66e4, size 0x3bc, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<int32_t>* ReadAsync(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method ReadAsync, addr 0x67a6da4, size 0x284, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::ValueTask_1<int32_t> ReadAsync(::System::Memory_1<uint8_t> buffer, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method ReadByte, addr 0x67a5134, size 0x74, virtual true, abstract: false, final false
  inline int32_t ReadByte();

  /// @brief Method Seek, addr 0x67a4a00, size 0x4c, virtual true, abstract: false, final false
  inline int64_t Seek(int64_t offset, ::System::IO::SeekOrigin origin);

  /// @brief Method SetLength, addr 0x67a79f4, size 0x4c, virtual true, abstract: false, final false
  inline void SetLength(int64_t value);

  /// @brief Method SetSocketTimeoutOption, addr 0x67a4544, size 0x1b0, virtual false, abstract: false, final false
  inline void SetSocketTimeoutOption(::System::Net::Sockets::SocketShutdown mode, int32_t timeout, bool silent);

  /// @brief Method Write, addr 0x67a51a8, size 0x32c, virtual true, abstract: false, final false
  inline void Write(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size);

  /// @brief Method Write, addr 0x67a5534, size 0x24c, virtual true, abstract: false, final false
  inline void Write(::System::ReadOnlySpan_1<uint8_t> source);

  /// @brief Method WriteAsync, addr 0x67a7028, size 0x3cc, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* WriteAsync(::ArrayW<uint8_t> buffer, int32_t offset, int32_t size, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method WriteAsync, addr 0x67a76dc, size 0x280, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::ValueTask WriteAsync(::System::ReadOnlyMemory_1<uint8_t> buffer, ::System::Threading::CancellationToken cancellationToken);

  /// @brief Method WriteByte, addr 0x67a580c, size 0x68, virtual true, abstract: false, final false
  inline void WriteByte(uint8_t value);

  constexpr bool const& __cordl_internal_get__cleanedUp() const;

  constexpr bool& __cordl_internal_get__cleanedUp();

  constexpr int32_t const& __cordl_internal_get__closeTimeout() const;

  constexpr int32_t& __cordl_internal_get__closeTimeout();

  constexpr int32_t const& __cordl_internal_get__currentReadTimeout() const;

  constexpr int32_t& __cordl_internal_get__currentReadTimeout();

  constexpr int32_t const& __cordl_internal_get__currentWriteTimeout() const;

  constexpr int32_t& __cordl_internal_get__currentWriteTimeout();

  constexpr bool const& __cordl_internal_get__ownsSocket() const;

  constexpr bool& __cordl_internal_get__ownsSocket();

  constexpr bool const& __cordl_internal_get__readable() const;

  constexpr bool& __cordl_internal_get__readable();

  constexpr ::System::Net::Sockets::Socket* const& __cordl_internal_get__streamSocket() const;

  constexpr ::System::Net::Sockets::Socket*& __cordl_internal_get__streamSocket();

  constexpr bool const& __cordl_internal_get__writeable() const;

  constexpr bool& __cordl_internal_get__writeable();

  constexpr void __cordl_internal_set__cleanedUp(bool value);

  constexpr void __cordl_internal_set__closeTimeout(int32_t value);

  constexpr void __cordl_internal_set__currentReadTimeout(int32_t value);

  constexpr void __cordl_internal_set__currentWriteTimeout(int32_t value);

  constexpr void __cordl_internal_set__ownsSocket(bool value);

  constexpr void __cordl_internal_set__readable(bool value);

  constexpr void __cordl_internal_set__streamSocket(::System::Net::Sockets::Socket* value);

  constexpr void __cordl_internal_set__writeable(bool value);

  /// @brief Method .ctor, addr 0x67a4104, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Net::Sockets::Socket* socket);

  /// @brief Method .ctor, addr 0x67a4110, size 0x198, virtual false, abstract: false, final false
  inline void _ctor(::System::Net::Sockets::Socket* socket, ::System::IO::FileAccess access, bool ownsSocket);

  /// @brief Method .ctor, addr 0x67a42a8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Net::Sockets::Socket* socket, bool ownsSocket);

  /// @brief Method get_CanRead, addr 0x67a42b4, size 0x8, virtual true, abstract: false, final false
  inline bool get_CanRead();

  /// @brief Method get_CanSeek, addr 0x67a42bc, size 0x8, virtual true, abstract: false, final false
  inline bool get_CanSeek();

  /// @brief Method get_CanTimeout, addr 0x67a42cc, size 0x8, virtual true, abstract: false, final false
  inline bool get_CanTimeout();

  /// @brief Method get_CanWrite, addr 0x67a42c4, size 0x8, virtual true, abstract: false, final false
  inline bool get_CanWrite();

  /// @brief Method get_DataAvailable, addr 0x67a47cc, size 0x98, virtual true, abstract: false, final false
  inline bool get_DataAvailable();

  /// @brief Method get_InternalSocket, addr 0x67a7b8c, size 0x84, virtual false, abstract: false, final false
  inline ::System::Net::Sockets::Socket* get_InternalSocket();

  /// @brief Method get_Length, addr 0x67a491c, size 0x4c, virtual true, abstract: false, final false
  inline int64_t get_Length();

  /// @brief Method get_Position, addr 0x67a4968, size 0x4c, virtual true, abstract: false, final false
  inline int64_t get_Position();

  /// @brief Method get_ReadTimeout, addr 0x67a42d4, size 0x54, virtual true, abstract: false, final false
  inline int32_t get_ReadTimeout();

  /// @brief Method get_WriteTimeout, addr 0x67a46f4, size 0x54, virtual true, abstract: false, final false
  inline int32_t get_WriteTimeout();

  /// @brief Method set_Position, addr 0x67a49b4, size 0x4c, virtual true, abstract: false, final false
  inline void set_Position(int64_t value);

  /// @brief Method set_ReadTimeout, addr 0x67a44c0, size 0x84, virtual true, abstract: false, final false
  inline void set_ReadTimeout(int32_t value);

  /// @brief Method set_WriteTimeout, addr 0x67a4748, size 0x84, virtual true, abstract: false, final false
  inline void set_WriteTimeout(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetworkStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetworkStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetworkStream(NetworkStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetworkStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetworkStream(NetworkStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12687 };

  /// @brief Field _streamSocket, offset: 0x28, size: 0x8, def value: None
  ::System::Net::Sockets::Socket* ____streamSocket;

  /// @brief Field _ownsSocket, offset: 0x30, size: 0x1, def value: None
  bool ____ownsSocket;

  /// @brief Field _readable, offset: 0x31, size: 0x1, def value: None
  bool ____readable;

  /// @brief Field _writeable, offset: 0x32, size: 0x1, def value: None
  bool ____writeable;

  /// @brief Field _closeTimeout, offset: 0x34, size: 0x4, def value: None
  int32_t ____closeTimeout;

  /// @brief Field _cleanedUp, offset: 0x38, size: 0x1, def value: None
  bool ____cleanedUp;

  /// @brief Field _currentReadTimeout, offset: 0x3c, size: 0x4, def value: None
  int32_t ____currentReadTimeout;

  /// @brief Field _currentWriteTimeout, offset: 0x40, size: 0x4, def value: None
  int32_t ____currentWriteTimeout;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____streamSocket) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____ownsSocket) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____readable) == 0x31, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____writeable) == 0x32, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____closeTimeout) == 0x34, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____cleanedUp) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____currentReadTimeout) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::System::Net::Sockets::NetworkStream, ____currentWriteTimeout) == 0x40, "Offset mismatch!");

static_assert(sizeof(::System::Net::Sockets::NetworkStream) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Sockets
