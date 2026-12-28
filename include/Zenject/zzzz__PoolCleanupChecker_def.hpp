#pragma once
// IWYU pragma private; include "Zenject/PoolCleanupChecker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(PoolCleanupChecker)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace Zenject {
class ILateDisposable;
}
namespace Zenject {
class IMemoryPool;
}
namespace Zenject {
class InjectTypeInfo;
}
namespace Zenject {
class PoolCleanupChecker___c;
}
// Forward declare root types
namespace Zenject {
class PoolCleanupChecker;
}
namespace Zenject {
class PoolCleanupChecker___c;
}
// Write type traits
MARK_REF_T(::Zenject::PoolCleanupChecker*);
MARK_REF_T(::Zenject::PoolCleanupChecker___c*);
DEFINE_IL2CPP_CLASS(::Zenject::PoolCleanupChecker*, "Zenject", "PoolCleanupChecker");
DEFINE_IL2CPP_CLASS(::Zenject::PoolCleanupChecker___c*, "Zenject", "PoolCleanupChecker/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.PoolCleanupChecker/<>c
class CORDL_TYPE PoolCleanupChecker___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::Zenject::PoolCleanupChecker___c* __9;

  /// @brief Field <>9__2_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__2_0, put = setStaticF___9__2_0)) ::System::Func_2<::System::Type*, bool>* __9__2_0;

  static inline ::Zenject::PoolCleanupChecker___c* New_ctor();

  /// @brief Method <.ctor>b__2_0, addr 0x732c4fc, size 0x74, virtual false, abstract: false, final false
  inline bool __ctor_b__2_0(::System::Type* x);

  /// @brief Method __zenCreate, addr 0x732c570, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x732c5b4, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x732c4f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Zenject::PoolCleanupChecker___c* getStaticF___9();

  static inline ::System::Func_2<::System::Type*, bool>* getStaticF___9__2_0();

  static inline void setStaticF___9(::Zenject::PoolCleanupChecker___c* value);

  static inline void setStaticF___9__2_0(::System::Func_2<::System::Type*, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PoolCleanupChecker___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PoolCleanupChecker___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PoolCleanupChecker___c(PoolCleanupChecker___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PoolCleanupChecker___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PoolCleanupChecker___c(PoolCleanupChecker___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15473 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::PoolCleanupChecker___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.PoolCleanupChecker
class CORDL_TYPE PoolCleanupChecker : public ::System::Object {
public:
  // Declarations
  using __c = ::Zenject::PoolCleanupChecker___c;

  /// @brief Field _ignoredPools, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__ignoredPools, put = __cordl_internal_set__ignoredPools)) ::System::Collections::Generic::List_1<::System::Type*>* _ignoredPools;

  /// @brief Field _poolFactories, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__poolFactories, put = __cordl_internal_set__poolFactories)) ::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>* _poolFactories;

  /// @brief Convert operator to "::Zenject::ILateDisposable"
  constexpr operator ::Zenject::ILateDisposable*() noexcept;

  /// @brief Method LateDispose, addr 0x732bcec, size 0x3b4, virtual true, abstract: false, final true
  inline void LateDispose();

  static inline ::Zenject::PoolCleanupChecker*
  New_ctor(/* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>* poolFactories,
           /* [Inject(Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::System::Type*>* ignoredPools);

  constexpr ::System::Collections::Generic::List_1<::System::Type*>* const& __cordl_internal_get__ignoredPools() const;

  constexpr ::System::Collections::Generic::List_1<::System::Type*>*& __cordl_internal_get__ignoredPools();

  constexpr ::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>* const& __cordl_internal_get__poolFactories() const;

  constexpr ::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>*& __cordl_internal_get__poolFactories();

  constexpr void __cordl_internal_set__ignoredPools(::System::Collections::Generic::List_1<::System::Type*>* value);

  constexpr void __cordl_internal_set__poolFactories(::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>* value);

  /// @brief Method __zenCreate, addr 0x732c0a0, size 0x124, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x732c1c4, size 0x2e0, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x732bbd4, size 0x118, virtual false, abstract: false, final false
  inline void _ctor(/* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>* poolFactories,
                    /* [Inject(Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::System::Type*>* ignoredPools);

  /// @brief Convert to "::Zenject::ILateDisposable"
  constexpr ::Zenject::ILateDisposable* i___Zenject__ILateDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PoolCleanupChecker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PoolCleanupChecker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PoolCleanupChecker(PoolCleanupChecker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PoolCleanupChecker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PoolCleanupChecker(PoolCleanupChecker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15474 };

  /// @brief Field _poolFactories, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Zenject::IMemoryPool*>* ____poolFactories;

  /// @brief Field _ignoredPools, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::System::Type*>* ____ignoredPools;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::PoolCleanupChecker, ____poolFactories) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::PoolCleanupChecker, ____ignoredPools) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::PoolCleanupChecker) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
