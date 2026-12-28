#pragma once
// IWYU pragma private; include "Unity/Collections/LowLevel/Unsafe/HashSetExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IEquatable_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(HashSetExtensions)
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct UnsafeHashSet_1_ReadOnly;
}
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct UnsafeHashSet_1;
}
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct UnsafeList_1;
}
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct UnsafeParallelHashSet_1_ReadOnly;
}
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct UnsafeParallelHashSet_1;
}
namespace Unity::Collections {
template <typename T> struct FixedList128Bytes_1;
}
namespace Unity::Collections {
template <typename T> struct FixedList32Bytes_1;
}
namespace Unity::Collections {
template <typename T> struct FixedList4096Bytes_1;
}
namespace Unity::Collections {
template <typename T> struct FixedList512Bytes_1;
}
namespace Unity::Collections {
template <typename T> struct FixedList64Bytes_1;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace Unity::Collections {
template <typename T> struct NativeHashSet_1_ReadOnly;
}
namespace Unity::Collections {
template <typename T> struct NativeHashSet_1;
}
namespace Unity::Collections {
template <typename T> struct NativeList_1;
}
namespace Unity::Collections {
template <typename T> struct NativeParallelHashSet_1_ReadOnly;
}
namespace Unity::Collections {
template <typename T> struct NativeParallelHashSet_1;
}
// Forward declare root types
namespace Unity::Collections::LowLevel::Unsafe {
class HashSetExtensions;
}
// Write type traits
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::HashSetExtensions*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::HashSetExtensions*, "Unity.Collections.LowLevel.Unsafe", "HashSetExtensions");
// [Extension]
// Dependencies System.IEquatable`1<T>, System.Object
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.HashSetExtensions
class CORDL_TYPE HashSetExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList128Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList32Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList4096Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList512Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList64Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeArray_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeList_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList128Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList32Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList4096Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList512Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList64Bytes_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container,
                                ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeArray_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeList_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method ExceptWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void ExceptWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList128Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList32Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList4096Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList512Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList64Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeArray_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeList_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList128Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList32Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList4096Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList512Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList64Bytes_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container,
                                   ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeArray_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeList_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method IntersectWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void IntersectWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList128Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList32Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList4096Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList512Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::FixedList64Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeArray_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeList_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList128Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList32Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList4096Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList512Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::FixedList64Bytes_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container,
                               ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeArray_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeList_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T>> container, ::Unity::Collections::NativeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeHashSet_1_ReadOnly<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1<T> other);

  /// [Extension]
  /// @brief Method UnionWith, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void UnionWith(::by_ref<::Unity::Collections::NativeParallelHashSet_1<T>> container, ::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashSet_1_ReadOnly<T> other);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HashSetExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HashSetExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HashSetExtensions(HashSetExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HashSetExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HashSetExtensions(HashSetExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16085 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::HashSetExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
