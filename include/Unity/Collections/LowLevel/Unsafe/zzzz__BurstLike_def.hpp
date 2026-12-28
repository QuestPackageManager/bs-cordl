#pragma once
// IWYU pragma private; include "Unity/Collections/LowLevel/Unsafe/BurstLike.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BurstLike)
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct BurstLike_SharedStatic_1;
}
namespace Unity::Collections::LowLevel::Unsafe {
class BurstLike_SharedStatic;
}
// Forward declare root types
namespace Unity::Collections::LowLevel::Unsafe {
class BurstLike;
}
namespace Unity::Collections::LowLevel::Unsafe {
class BurstLike_SharedStatic;
}
namespace Unity::Collections::LowLevel::Unsafe {
template <typename T> struct BurstLike_SharedStatic_1;
}
// Write type traits
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::BurstLike*);
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic*);
MARK_GEN_VAL_T(::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic_1);
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::BurstLike*, "Unity.Collections.LowLevel.Unsafe", "BurstLike");
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic*, "Unity.Collections.LowLevel.Unsafe", "BurstLike/SharedStatic");
DEFINE_IL2CPP_GEN_CLASS(::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic_1, "Unity.Collections.LowLevel.Unsafe", "BurstLike/SharedStatic`1");
// [VisibleToOtherModules(new[] { "UnityEngine.ParticleSystemModule", "UnityEngine.AudioModule" })]
// [IsReadOnly]
// Dependencies
namespace Unity::Collections::LowLevel::Unsafe {
// cpp template
template <typename T>
// Is value type: true
// CS Name: Unity.Collections.LowLevel.Unsafe.BurstLike/SharedStatic`1<T>
struct CORDL_TYPE BurstLike_SharedStatic_1 {
public:
  // Declarations
  __declspec(property(get = get_Data)) T Data;

  /// @brief Method GetOrCreate, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TContext> static inline ::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic_1<T> GetOrCreate(uint32_t alignment);

  /// @brief Method .ctor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _ctor(void* buffer);

  /// @brief Method get_Data, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline ::by_ref<T> get_Data();

  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstLike_SharedStatic_1();

  // Ctor Parameters [CppParam { name: "_buffer", ty: "void*", modifiers: "", def_value: None, comment: None }]
  constexpr BurstLike_SharedStatic_1(void* _buffer) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9584 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field _buffer, offset: 0x0, size: 0x8, def value: None
  void* _buffer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
} // namespace Unity::Collections::LowLevel::Unsafe
// Dependencies System.Object
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.BurstLike/SharedStatic
class CORDL_TYPE BurstLike_SharedStatic : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetOrCreateSharedStaticInternal, addr 0x6ed6a0c, size 0x60, virtual false, abstract: false, final false
  static inline void* GetOrCreateSharedStaticInternal(int64_t getHashCode64, int64_t getSubHashCode64, uint32_t sizeOf, uint32_t alignment);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstLike_SharedStatic();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstLike_SharedStatic", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstLike_SharedStatic(BurstLike_SharedStatic&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstLike_SharedStatic", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstLike_SharedStatic(BurstLike_SharedStatic const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9585 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
// [NativeHeader("Runtime/Export/BurstLike/BurstLike.bindings.h")]
// [VisibleToOtherModules(new[] { "UnityEngine.ParticleSystemModule", "UnityEngine.AudioModule" })]
// [StaticAccessor("BurstLike", (UnityEngine.Bindings.StaticAccessorType)2)]
// Dependencies System.Object
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.BurstLike
class CORDL_TYPE BurstLike : public ::System::Object {
public:
  // Declarations
  using SharedStatic = ::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic;

  template <typename T> using SharedStatic_1 = ::Unity::Collections::LowLevel::Unsafe::BurstLike_SharedStatic_1<T>;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstLike();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstLike", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstLike(BurstLike&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstLike", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstLike(BurstLike const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9586 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::BurstLike) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
