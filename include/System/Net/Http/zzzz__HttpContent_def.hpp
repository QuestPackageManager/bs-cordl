#pragma once
// IWYU pragma private; include "System/Net/Http/HttpContent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__MemoryStream_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__ConfiguredTaskAwaitable_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__ConfiguredTaskAwaitable_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HttpContent)
namespace System::IO {
class Stream;
}
namespace System::Net::Http::Headers {
class HttpContentHeaders;
}
namespace System::Net::Http {
class HttpContent_FixedMemoryStream;
}
namespace System::Net::Http {
struct HttpContent__CreateContentReadStreamAsync_d__12;
}
namespace System::Net::Http {
struct HttpContent__LoadIntoBufferAsync_d__17;
}
namespace System::Net::Http {
struct HttpContent__ReadAsByteArrayAsync_d__19;
}
namespace System::Net::Http {
struct HttpContent__ReadAsStreamAsync_d__18;
}
namespace System::Net::Http {
struct HttpContent__ReadAsStringAsync_d__20;
}
namespace System::Net {
class TransportContext;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Text {
class Encoding;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System {
class IDisposable;
}
namespace System {
template <typename T> struct Nullable_1;
}
// Forward declare root types
namespace System::Net::Http {
class HttpContent;
}
namespace System::Net::Http {
class HttpContent_FixedMemoryStream;
}
namespace System::Net::Http {
struct HttpContent__CreateContentReadStreamAsync_d__12;
}
namespace System::Net::Http {
struct HttpContent__LoadIntoBufferAsync_d__17;
}
namespace System::Net::Http {
struct HttpContent__ReadAsByteArrayAsync_d__19;
}
namespace System::Net::Http {
struct HttpContent__ReadAsStreamAsync_d__18;
}
namespace System::Net::Http {
struct HttpContent__ReadAsStringAsync_d__20;
}
// Write type traits
MARK_REF_T(::System::Net::Http::HttpContent*);
MARK_REF_T(::System::Net::Http::HttpContent_FixedMemoryStream*);
MARK_VAL_T(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12);
MARK_VAL_T(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17);
MARK_VAL_T(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19);
MARK_VAL_T(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18);
MARK_VAL_T(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20);
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent*, "System.Net.Http", "HttpContent");
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent_FixedMemoryStream*, "System.Net.Http", "HttpContent/FixedMemoryStream");
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12, "System.Net.Http", "HttpContent/<CreateContentReadStreamAsync>d__12");
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17, "System.Net.Http", "HttpContent/<LoadIntoBufferAsync>d__17");
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19, "System.Net.Http", "HttpContent/<ReadAsByteArrayAsync>d__19");
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18, "System.Net.Http", "HttpContent/<ReadAsStreamAsync>d__18");
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20, "System.Net.Http", "HttpContent/<ReadAsStringAsync>d__20");
// Dependencies System.IO.MemoryStream
namespace System::Net::Http {
// Is value type: false
// CS Name: System.Net.Http.HttpContent/FixedMemoryStream
class CORDL_TYPE HttpContent_FixedMemoryStream : public ::System::IO::MemoryStream {
public:
  // Declarations
  /// @brief Field maxSize, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_maxSize, put = __cordl_internal_set_maxSize)) int64_t maxSize;

  /// @brief Method CheckOverflow, addr 0x651e2d4, size 0xa4, virtual false, abstract: false, final false
  inline void CheckOverflow(int32_t count);

  static inline ::System::Net::Http::HttpContent_FixedMemoryStream* New_ctor(int64_t maxSize);

  /// @brief Method Write, addr 0x651e414, size 0x48, virtual true, abstract: false, final false
  inline void Write(::ArrayW<uint8_t> buffer, int32_t offset, int32_t count);

  /// @brief Method WriteByte, addr 0x651e3e4, size 0x30, virtual true, abstract: false, final false
  inline void WriteByte(uint8_t value);

  constexpr int64_t const& __cordl_internal_get_maxSize() const;

  constexpr int64_t& __cordl_internal_get_maxSize();

  constexpr void __cordl_internal_set_maxSize(int64_t value);

  /// @brief Method .ctor, addr 0x651de98, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(int64_t maxSize);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent_FixedMemoryStream();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HttpContent_FixedMemoryStream", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HttpContent_FixedMemoryStream(HttpContent_FixedMemoryStream&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HttpContent_FixedMemoryStream", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HttpContent_FixedMemoryStream(HttpContent_FixedMemoryStream const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20990 };

  /// @brief Field maxSize, offset: 0x50, size: 0x8, def value: None
  int64_t ___maxSize;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent_FixedMemoryStream, ___maxSize) == 0x50, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent_FixedMemoryStream) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.ConfiguredTaskAwaitable::ConfiguredTaskAwaiter
namespace System::Net::Http {
// Is value type: true
// CS Name: System.Net.Http.HttpContent/<CreateContentReadStreamAsync>d__12
struct CORDL_TYPE HttpContent__CreateContentReadStreamAsync_d__12 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x651e45c, size 0x224, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x651e680, size 0x80, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent__CreateContentReadStreamAsync_d__12();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::System::Net::Http::HttpContent*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr HttpContent__CreateContentReadStreamAsync_d__12(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder,
                                                            ::System::Net::Http::HttpContent* __4__this,
                                                            ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20991 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.ConfiguredTaskAwaitable::ConfiguredTaskAwaiter
namespace System::Net::Http {
// Is value type: true
// CS Name: System.Net.Http.HttpContent/<LoadIntoBufferAsync>d__17
struct CORDL_TYPE HttpContent__LoadIntoBufferAsync_d__17 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x651e700, size 0x2bc, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x651e9bc, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent__LoadIntoBufferAsync_d__17();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::System::Net::Http::HttpContent*", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "maxBufferSize", ty: "int64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr HttpContent__LoadIntoBufferAsync_d__17(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder, ::System::Net::Http::HttpContent* __4__this,
                                                   int64_t maxBufferSize, ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20992 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* __4__this;

  /// @brief Field maxBufferSize, offset: 0x28, size: 0x8, def value: None
  int64_t maxBufferSize;

  /// @brief Field <>u__1, offset: 0x30, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17, maxBufferSize) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17, __u__1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.ConfiguredTaskAwaitable`1::ConfiguredTaskAwaiter<TResult>
namespace System::Net::Http {
// Is value type: true
// CS Name: System.Net.Http.HttpContent/<ReadAsStreamAsync>d__18
struct CORDL_TYPE HttpContent__ReadAsStreamAsync_d__18 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x651ea28, size 0x3c4, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x651edec, size 0x80, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent__ReadAsStreamAsync_d__18();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::System::Net::Http::HttpContent*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::IO::Stream*>", modifiers: "", def_value: None, comment: None }]
  constexpr HttpContent__ReadAsStreamAsync_d__18(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder,
                                                 ::System::Net::Http::HttpContent* __4__this,
                                                 ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::IO::Stream*> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20993 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter<::System::IO::Stream*> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.ConfiguredTaskAwaitable::ConfiguredTaskAwaiter
namespace System::Net::Http {
// Is value type: true
// CS Name: System.Net.Http.HttpContent/<ReadAsByteArrayAsync>d__19
struct CORDL_TYPE HttpContent__ReadAsByteArrayAsync_d__19 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x651ee6c, size 0x248, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x651f0b4, size 0x80, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent__ReadAsByteArrayAsync_d__19();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::ArrayW<uint8_t>>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::System::Net::Http::HttpContent*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr HttpContent__ReadAsByteArrayAsync_d__19(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::ArrayW<uint8_t>> __t__builder,
                                                    ::System::Net::Http::HttpContent* __4__this, ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20994 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::ArrayW<uint8_t>> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult>, System.Runtime.CompilerServices.ConfiguredTaskAwaitable::ConfiguredTaskAwaiter
namespace System::Net::Http {
// Is value type: true
// CS Name: System.Net.Http.HttpContent/<ReadAsStringAsync>d__20
struct CORDL_TYPE HttpContent__ReadAsStringAsync_d__20 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x651f134, size 0x3cc, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x651f684, size 0x80, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent__ReadAsStringAsync_d__20();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::StringW>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::System::Net::Http::HttpContent*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter", modifiers: "", def_value:
  // None, comment: None }]
  constexpr HttpContent__ReadAsStringAsync_d__20(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::StringW> __t__builder, ::System::Net::Http::HttpContent* __4__this,
                                                 ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20995 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::StringW> __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Net::Http::HttpContent* __4__this;

  /// @brief Field <>u__1, offset: 0x28, size: 0x10, def value: None
  ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20, __u__1) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent__ReadAsStringAsync_d__20) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
// Dependencies System.Object
namespace System::Net::Http {
// Is value type: false
// CS Name: System.Net.Http.HttpContent
class CORDL_TYPE HttpContent : public ::System::Object {
public:
  // Declarations
  using FixedMemoryStream = ::System::Net::Http::HttpContent_FixedMemoryStream;

  using _CreateContentReadStreamAsync_d__12 = ::System::Net::Http::HttpContent__CreateContentReadStreamAsync_d__12;

  using _LoadIntoBufferAsync_d__17 = ::System::Net::Http::HttpContent__LoadIntoBufferAsync_d__17;

  using _ReadAsByteArrayAsync_d__19 = ::System::Net::Http::HttpContent__ReadAsByteArrayAsync_d__19;

  using _ReadAsStreamAsync_d__18 = ::System::Net::Http::HttpContent__ReadAsStreamAsync_d__18;

  using _ReadAsStringAsync_d__20 = ::System::Net::Http::HttpContent__ReadAsStringAsync_d__20;

  __declspec(property(get = get_Headers)) ::System::Net::Http::Headers::HttpContentHeaders* Headers;

  __declspec(property(get = get_LoadedBufferLength)) ::System::Nullable_1<int64_t> LoadedBufferLength;

  /// @brief Field buffer, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_buffer, put = __cordl_internal_set_buffer)) ::System::Net::Http::HttpContent_FixedMemoryStream* buffer;

  /// @brief Field disposed, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_disposed, put = __cordl_internal_set_disposed)) bool disposed;

  /// @brief Field headers, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_headers, put = __cordl_internal_set_headers)) ::System::Net::Http::Headers::HttpContentHeaders* headers;

  /// @brief Field stream, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_stream, put = __cordl_internal_set_stream)) ::System::IO::Stream* stream;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method CopyToAsync, addr 0x651af50, size 0x8, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* stream);

  /// @brief Method CopyToAsync, addr 0x651dcbc, size 0x98, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* stream, ::System::Net::TransportContext* context);

  /// [AsyncStateMachine(typeof(System.Net.Http.HttpContent::<CreateContentReadStreamAsync>d__12))]
  /// @brief Method CreateContentReadStreamAsync, addr 0x651dd54, size 0xe4, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::System::IO::Stream*>* CreateContentReadStreamAsync();

  /// @brief Method CreateFixedMemoryStream, addr 0x651de38, size 0x60, virtual false, abstract: false, final false
  static inline ::System::Net::Http::HttpContent_FixedMemoryStream* CreateFixedMemoryStream(int64_t maxBufferSize);

  /// @brief Method Dispose, addr 0x651dec0, size 0x10, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x651ded0, size 0x34, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method GetEncodingFromBuffer, addr 0x651e0d4, size 0x180, virtual false, abstract: false, final false
  static inline ::System::Text::Encoding* GetEncodingFromBuffer(::ArrayW<uint8_t> buffer, int32_t length, ::by_ref<int32_t> preambleLength);

  /// @brief Method LoadIntoBufferAsync, addr 0x651df04, size 0x8, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* LoadIntoBufferAsync();

  /// [AsyncStateMachine(typeof(System.Net.Http.HttpContent::<LoadIntoBufferAsync>d__17))]
  /// @brief Method LoadIntoBufferAsync, addr 0x651ae90, size 0xc0, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* LoadIntoBufferAsync(int64_t maxBufferSize);

  static inline ::System::Net::Http::HttpContent* New_ctor();

  /// [AsyncStateMachine(typeof(System.Net.Http.HttpContent::<ReadAsByteArrayAsync>d__19))]
  /// @brief Method ReadAsByteArrayAsync, addr 0x651dff0, size 0xe4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::ArrayW<uint8_t>>* ReadAsByteArrayAsync();

  /// [AsyncStateMachine(typeof(System.Net.Http.HttpContent::<ReadAsStreamAsync>d__18))]
  /// @brief Method ReadAsStreamAsync, addr 0x651df0c, size 0xe4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::System::IO::Stream*>* ReadAsStreamAsync();

  /// [AsyncStateMachine(typeof(System.Net.Http.HttpContent::<ReadAsStringAsync>d__20))]
  /// @brief Method ReadAsStringAsync, addr 0x651da80, size 0xe4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::StringW>* ReadAsStringAsync();

  /// @brief Method SerializeToStreamAsync, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Threading::Tasks::Task* SerializeToStreamAsync(::System::IO::Stream* stream, ::System::Net::TransportContext* context);

  /// @brief Method SerializeToStreamAsync_internal, addr 0x651e2c8, size 0xc, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* SerializeToStreamAsync_internal(::System::IO::Stream* stream, ::System::Net::TransportContext* context);

  /// @brief Method StartsWith, addr 0x651e254, size 0x74, virtual false, abstract: false, final false
  static inline int32_t StartsWith(::ArrayW<uint8_t> array, int32_t length, ::ArrayW<uint8_t> value);

  /// @brief Method TryComputeLength, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool TryComputeLength(::by_ref<int64_t> length);

  constexpr ::System::Net::Http::HttpContent_FixedMemoryStream* const& __cordl_internal_get_buffer() const;

  constexpr ::System::Net::Http::HttpContent_FixedMemoryStream*& __cordl_internal_get_buffer();

  constexpr bool const& __cordl_internal_get_disposed() const;

  constexpr bool& __cordl_internal_get_disposed();

  constexpr ::System::Net::Http::Headers::HttpContentHeaders* const& __cordl_internal_get_headers() const;

  constexpr ::System::Net::Http::Headers::HttpContentHeaders*& __cordl_internal_get_headers();

  constexpr ::System::IO::Stream* const& __cordl_internal_get_stream() const;

  constexpr ::System::IO::Stream*& __cordl_internal_get_stream();

  constexpr void __cordl_internal_set_buffer(::System::Net::Http::HttpContent_FixedMemoryStream* value);

  constexpr void __cordl_internal_set_disposed(bool value);

  constexpr void __cordl_internal_set_headers(::System::Net::Http::Headers::HttpContentHeaders* value);

  constexpr void __cordl_internal_set_stream(::System::IO::Stream* value);

  /// @brief Method .ctor, addr 0x651b61c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Headers, addr 0x6518d00, size 0x68, virtual false, abstract: false, final false
  inline ::System::Net::Http::Headers::HttpContentHeaders* get_Headers();

  /// @brief Method get_LoadedBufferLength, addr 0x651dc58, size 0x64, virtual false, abstract: false, final false
  inline ::System::Nullable_1<int64_t> get_LoadedBufferLength();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpContent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HttpContent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HttpContent(HttpContent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HttpContent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HttpContent(HttpContent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20996 };

  /// @brief Field buffer, offset: 0x10, size: 0x8, def value: None
  ::System::Net::Http::HttpContent_FixedMemoryStream* ___buffer;

  /// @brief Field stream, offset: 0x18, size: 0x8, def value: None
  ::System::IO::Stream* ___stream;

  /// @brief Field disposed, offset: 0x20, size: 0x1, def value: None
  bool ___disposed;

  /// @brief Field headers, offset: 0x28, size: 0x8, def value: None
  ::System::Net::Http::Headers::HttpContentHeaders* ___headers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::HttpContent, ___buffer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent, ___stream) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent, ___disposed) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::HttpContent, ___headers) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::HttpContent) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
