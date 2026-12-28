#pragma once
// IWYU pragma private; include "System/Buffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Buffer)
namespace System {
class Array;
}
// Forward declare root types
namespace System {
class Buffer;
}
// Write type traits
MARK_REF_T(::System::Buffer*);
DEFINE_IL2CPP_CLASS(::System::Buffer*, "System", "Buffer");
// [ComVisible(true)]
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.Buffer
class CORDL_TYPE Buffer : public ::System::Object {
public:
  // Declarations
  /// @brief Method BlockCopy, addr 0x60b2914, size 0x1a8, virtual false, abstract: false, final false
  static inline void BlockCopy(::System::Array* src, int32_t srcOffset, ::System::Array* dst, int32_t dstOffset, int32_t count);

  /// @brief Method ByteLength, addr 0x60b2880, size 0x94, virtual false, abstract: false, final false
  static inline int32_t ByteLength(::System::Array* array);

  /// @brief Method IndexOfByte, addr 0x60b25fc, size 0x124, virtual false, abstract: false, final false
  static inline int32_t IndexOfByte(uint8_t* src, uint8_t value, int32_t index, int32_t count);

  /// @brief Method InternalBlockCopy, addr 0x60b25f8, size 0x4, virtual false, abstract: false, final false
  static inline bool InternalBlockCopy(::System::Array* src, int32_t srcOffsetBytes, ::System::Array* dst, int32_t dstOffsetBytes, int32_t byteCount);

  /// @brief Method InternalMemcpy, addr 0x60b2878, size 0x8, virtual false, abstract: false, final false
  static inline void InternalMemcpy(uint8_t* dest, uint8_t* src, int32_t count);

  /// @brief Method Memcpy, addr 0x60b277c, size 0xfc, virtual false, abstract: false, final false
  static inline void Memcpy(uint8_t* dest, uint8_t* src, int32_t len);

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)2)]
  /// @brief Method Memcpy, addr 0x60b2748, size 0x34, virtual false, abstract: false, final false
  static inline void Memcpy(uint8_t* pDest, int32_t destIndex, ::ArrayW<uint8_t> src, int32_t srcIndex, int32_t len);

  /// @brief Method Memmove, addr 0x60b2bb8, size 0x28, virtual false, abstract: false, final false
  static inline void Memmove(uint8_t* dest, uint8_t* src, uint32_t len);

  /// @brief Method Memmove, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void Memmove(::by_ref<T> destination, ::by_ref<T> source, uint64_t elementCount);

  /// [CLSCompliant(false)]
  /// @brief Method MemoryCopy, addr 0x60b2abc, size 0xfc, virtual false, abstract: false, final false
  static inline void MemoryCopy(void* source, void* destination, int64_t destinationSizeInBytes, int64_t sourceBytesToCopy);

  /// @brief Method ZeroMemory, addr 0x60b2724, size 0x24, virtual false, abstract: false, final false
  static inline void ZeroMemory(uint8_t* src, int64_t len);

  /// @brief Method _ByteLength, addr 0x60b2720, size 0x4, virtual false, abstract: false, final false
  static inline int32_t _ByteLength(::System::Array* array);

  /// @brief Method memcpy1, addr 0x60b2cf8, size 0xb4, virtual false, abstract: false, final false
  static inline void memcpy1(uint8_t* dest, uint8_t* src, int32_t size);

  /// @brief Method memcpy2, addr 0x60b2c74, size 0x84, virtual false, abstract: false, final false
  static inline void memcpy2(uint8_t* dest, uint8_t* src, int32_t size);

  /// @brief Method memcpy4, addr 0x60b2be0, size 0x94, virtual false, abstract: false, final false
  static inline void memcpy4(uint8_t* dest, uint8_t* src, int32_t size);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Buffer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Buffer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Buffer(Buffer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Buffer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Buffer(Buffer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2558 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Buffer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
