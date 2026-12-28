#pragma once
// IWYU pragma private; include "Unity/Collections/NativeBitArray.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/LowLevel/Unsafe/zzzz__UnsafeBitArray_def.hpp"
#include "Unity/Collections/zzzz__AllocatorManager_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NativeBitArray)
namespace System {
class IDisposable;
}
namespace Unity::Collections::LowLevel::Unsafe {
struct UnsafeBitArray;
}
namespace Unity::Collections {
struct AllocatorManager_AllocatorHandle;
}
namespace Unity::Collections {
class INativeDisposable;
}
namespace Unity::Collections {
struct NativeArrayOptions;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace Unity::Collections {
struct NativeBitArray_ReadOnly;
}
namespace Unity::Jobs {
struct JobHandle;
}
// Forward declare root types
namespace Unity::Collections {
struct NativeBitArray;
}
namespace Unity::Collections {
struct NativeBitArray_ReadOnly;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeBitArray);
MARK_VAL_T(::Unity::Collections::NativeBitArray_ReadOnly);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeBitArray, "Unity.Collections", "NativeBitArray");
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeBitArray_ReadOnly, "Unity.Collections", "NativeBitArray/ReadOnly");
// [NativeContainer]
// [NativeContainerIsReadOnly]
// Dependencies Unity.Collections.LowLevel.Unsafe.UnsafeBitArray::ReadOnly
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeBitArray/ReadOnly
struct CORDL_TYPE NativeBitArray_ReadOnly {
public:
  // Declarations
  __declspec(property(get = get_IsCreated)) bool IsCreated;

  __declspec(property(get = get_IsEmpty)) bool IsEmpty;

  __declspec(property(get = get_Length)) int32_t Length;

  /// [IsReadOnly]
  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// @brief Method CheckRead, addr 0x6911254, size 0x4, virtual false, abstract: false, final false
  inline void CheckRead();

  /// [IsReadOnly]
  /// @brief Method CountBits, addr 0x6911214, size 0x20, virtual false, abstract: false, final false
  inline int32_t CountBits(int32_t pos, int32_t numBits);

  /// [IsReadOnly]
  /// @brief Method Find, addr 0x691113c, size 0xc, virtual false, abstract: false, final false
  inline int32_t Find(int32_t pos, int32_t count, int32_t numBits);

  /// [IsReadOnly]
  /// @brief Method Find, addr 0x6911114, size 0x14, virtual false, abstract: false, final false
  inline int32_t Find(int32_t pos, int32_t numBits);

  /// [IsReadOnly]
  /// @brief Method GetBits, addr 0x69110a4, size 0x20, virtual false, abstract: false, final false
  inline uint64_t GetBits(int32_t pos, int32_t numBits);

  /// [IsReadOnly]
  /// @brief Method IsSet, addr 0x69110e4, size 0x18, virtual false, abstract: false, final false
  inline bool IsSet(int32_t pos);

  /// [IsReadOnly]
  /// @brief Method TestAll, addr 0x69111d4, size 0x20, virtual false, abstract: false, final false
  inline bool TestAll(int32_t pos, int32_t numBits);

  /// [IsReadOnly]
  /// @brief Method TestAny, addr 0x6911194, size 0x20, virtual false, abstract: false, final false
  inline bool TestAny(int32_t pos, int32_t numBits);

  /// [IsReadOnly]
  /// @brief Method TestNone, addr 0x6911154, size 0x20, virtual false, abstract: false, final false
  inline bool TestNone(int32_t pos, int32_t numBits);

  /// @brief Method .ctor, addr 0x6911010, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::by_ref<::Unity::Collections::NativeBitArray> data);

  /// [IsReadOnly]
  /// @brief Method get_IsCreated, addr 0x691102c, size 0x10, virtual false, abstract: false, final false
  inline bool get_IsCreated();

  /// [IsReadOnly]
  /// @brief Method get_IsEmpty, addr 0x691104c, size 0x20, virtual false, abstract: false, final false
  inline bool get_IsEmpty();

  /// [IsReadOnly]
  /// @brief Method get_Length, addr 0x691109c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Length();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeBitArray_ReadOnly();

  // Ctor Parameters [CppParam { name: "m_BitArray", ty: "::Unity::Collections::LowLevel::Unsafe::UnsafeBitArray_ReadOnly", modifiers: "", def_value: None, comment: None }]
  constexpr NativeBitArray_ReadOnly(::Unity::Collections::LowLevel::Unsafe::UnsafeBitArray_ReadOnly m_BitArray) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15913 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [NativeDisableUnsafePtrRestriction]
  /// @brief Field m_BitArray, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::LowLevel::Unsafe::UnsafeBitArray_ReadOnly m_BitArray;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeBitArray_ReadOnly, m_BitArray) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeBitArray_ReadOnly) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// [NativeContainer]
// [DebuggerDisplay("Length = {Length}, IsCreated = {IsCreated}")]
// [GenerateTestsForBurstCompatibility]
// Dependencies Unity.Collections.AllocatorManager::AllocatorHandle
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeBitArray
struct CORDL_TYPE NativeBitArray {
public:
  // Declarations
  using ReadOnly = ::Unity::Collections::NativeBitArray_ReadOnly;

  __declspec(property(get = get_Capacity)) int32_t Capacity;

  __declspec(property(get = get_IsCreated)) bool IsCreated;

  __declspec(property(get = get_IsEmpty)) bool IsEmpty;

  __declspec(property(get = get_Length)) int32_t Length;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Convert operator to "::Unity::Collections::INativeDisposable"
  constexpr operator ::Unity::Collections::INativeDisposable*();

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32) })]
  /// @brief Method AsNativeArray, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline ::Unity::Collections::NativeArray_1<T> AsNativeArray();

  /// @brief Method AsReadOnly, addr 0x6911000, size 0x10, virtual false, abstract: false, final false
  inline ::Unity::Collections::NativeBitArray_ReadOnly AsReadOnly();

  /// [IsReadOnly]
  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// @brief Method CheckRead, addr 0x6911024, size 0x4, virtual false, abstract: false, final false
  inline void CheckRead();

  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// [Conditional("UNITY_DOTS_DEBUG")]
  /// @brief Method CheckReadBounds, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline void CheckReadBounds();

  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// @brief Method CheckWrite, addr 0x6911028, size 0x4, virtual false, abstract: false, final false
  inline void CheckWrite();

  /// @brief Method Clear, addr 0x69108ec, size 0x58, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method Copy, addr 0x6910c04, size 0xc, virtual false, abstract: false, final false
  inline void Copy(int32_t dstPos, ::by_ref<::Unity::Collections::NativeBitArray> srcBitArray, int32_t srcPos, int32_t numBits);

  /// @brief Method Copy, addr 0x6910bc8, size 0x20, virtual false, abstract: false, final false
  inline void Copy(int32_t dstPos, int32_t srcPos, int32_t numBits);

  /// @brief Method CountBits, addr 0x6910fc0, size 0x20, virtual false, abstract: false, final false
  inline int32_t CountBits(int32_t pos, int32_t numBits);

  /// @brief Method Dispose, addr 0x69107f8, size 0xc4, virtual true, abstract: false, final true
  inline ::Unity::Jobs::JobHandle Dispose(::Unity::Jobs::JobHandle inputDeps);

  /// @brief Method Dispose, addr 0x69106c8, size 0x80, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Find, addr 0x6910ee4, size 0x10, virtual false, abstract: false, final false
  inline int32_t Find(int32_t pos, int32_t count, int32_t numBits);

  /// @brief Method Find, addr 0x6910ebc, size 0x14, virtual false, abstract: false, final false
  inline int32_t Find(int32_t pos, int32_t numBits);

  /// @brief Method GetBits, addr 0x6910b54, size 0x20, virtual false, abstract: false, final false
  inline uint64_t GetBits(int32_t pos, int32_t numBits);

  /// @brief Method IsSet, addr 0x6910b94, size 0x1c, virtual false, abstract: false, final false
  inline bool IsSet(int32_t pos);

  /// @brief Method Resize, addr 0x6910600, size 0x8, virtual false, abstract: false, final false
  inline void Resize(int32_t numBits, ::Unity::Collections::NativeArrayOptions options);

  /// @brief Method Set, addr 0x6910998, size 0x30, virtual false, abstract: false, final false
  inline void Set(int32_t pos, bool value);

  /// @brief Method SetBits, addr 0x69109f4, size 0x8, virtual false, abstract: false, final false
  inline void SetBits(int32_t pos, bool value, int32_t numBits);

  /// @brief Method SetBits, addr 0x6910aa8, size 0x8, virtual false, abstract: false, final false
  inline void SetBits(int32_t pos, uint64_t value, int32_t numBits);

  /// @brief Method SetCapacity, addr 0x6910670, size 0x18, virtual false, abstract: false, final false
  inline void SetCapacity(int32_t capacityInBits);

  /// @brief Method TestAll, addr 0x6910f80, size 0x20, virtual false, abstract: false, final false
  inline bool TestAll(int32_t pos, int32_t numBits);

  /// @brief Method TestAny, addr 0x6910f40, size 0x20, virtual false, abstract: false, final false
  inline bool TestAny(int32_t pos, int32_t numBits);

  /// @brief Method TestNone, addr 0x6910f00, size 0x20, virtual false, abstract: false, final false
  inline bool TestNone(int32_t pos, int32_t numBits);

  /// @brief Method TrimExcess, addr 0x691069c, size 0x18, virtual false, abstract: false, final false
  inline void TrimExcess();

  /// @brief Method .ctor, addr 0x69104b8, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(int32_t numBits, ::Unity::Collections::AllocatorManager_AllocatorHandle allocator, ::Unity::Collections::NativeArrayOptions options);

  /// [IsReadOnly]
  /// @brief Method get_Capacity, addr 0x69108d4, size 0x18, virtual false, abstract: false, final false
  inline int32_t get_Capacity();

  /// [IsReadOnly]
  /// @brief Method get_IsCreated, addr 0x69105a8, size 0x20, virtual false, abstract: false, final false
  inline bool get_IsCreated();

  /// [IsReadOnly]
  /// @brief Method get_IsEmpty, addr 0x69105d8, size 0x28, virtual false, abstract: false, final false
  inline bool get_IsEmpty();

  /// [IsReadOnly]
  /// @brief Method get_Length, addr 0x69108bc, size 0x18, virtual false, abstract: false, final false
  inline int32_t get_Length();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  /// @brief Convert to "::Unity::Collections::INativeDisposable"
  constexpr ::Unity::Collections::INativeDisposable* i___Unity__Collections__INativeDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeBitArray();

  // Ctor Parameters [CppParam { name: "m_BitArray", ty: "::Unity::Collections::LowLevel::Unsafe::UnsafeBitArray*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Allocator", ty:
  // "::Unity::Collections::AllocatorManager_AllocatorHandle", modifiers: "", def_value: None, comment: None }]
  constexpr NativeBitArray(::Unity::Collections::LowLevel::Unsafe::UnsafeBitArray* m_BitArray, ::Unity::Collections::AllocatorManager_AllocatorHandle m_Allocator) noexcept;

  /// @brief Field MaxCapacity offset 0xffffffff size 0x4
  static constexpr int32_t MaxCapacity{ static_cast<int32_t>(0x7fffffc0) };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15914 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [NativeDisableUnsafePtrRestriction]
  /// @brief Field m_BitArray, offset: 0x0, size: 0x8, def value: None
  ::Unity::Collections::LowLevel::Unsafe::UnsafeBitArray* m_BitArray;

  /// @brief Field m_Allocator, offset: 0x8, size: 0x4, def value: None
  ::Unity::Collections::AllocatorManager_AllocatorHandle m_Allocator;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeBitArray, m_BitArray) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Collections::NativeBitArray, m_Allocator) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeBitArray) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
