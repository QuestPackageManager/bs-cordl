#pragma once
// IWYU pragma private; include "Zenject/SignalSubscription.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Zenject/zzzz__BindingId_def.hpp"
#include "Zenject/zzzz__PoolableMemoryPool_3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(SignalSubscription)
namespace System {
template <typename T> class Action_1;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace Zenject {
struct BindingId;
}
namespace Zenject {
template <typename TParam1, typename TParam2> class IPoolable_2;
}
namespace Zenject {
class InjectTypeInfo;
}
namespace Zenject {
class SignalDeclaration;
}
namespace Zenject {
class SignalSubscription_Pool;
}
// Forward declare root types
namespace Zenject {
class SignalSubscription;
}
namespace Zenject {
class SignalSubscription_Pool;
}
// Write type traits
MARK_REF_T(::Zenject::SignalSubscription*);
MARK_REF_T(::Zenject::SignalSubscription_Pool*);
DEFINE_IL2CPP_CLASS(::Zenject::SignalSubscription*, "Zenject", "SignalSubscription");
DEFINE_IL2CPP_CLASS(::Zenject::SignalSubscription_Pool*, "Zenject", "SignalSubscription/Pool");
// Dependencies Zenject.PoolableMemoryPool`3<TParam1, TParam2, TValue>
namespace Zenject {
// Is value type: false
// CS Name: Zenject.SignalSubscription/Pool
class CORDL_TYPE SignalSubscription_Pool : public ::Zenject::PoolableMemoryPool_3<::System::Action_1<::System::Object*>*, ::Zenject::SignalDeclaration*, ::Zenject::SignalSubscription*> {
public:
  // Declarations
  static inline ::Zenject::SignalSubscription_Pool* New_ctor();

  /// @brief Method __zenCreate, addr 0x7309e20, size 0x78, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x7309e98, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x7309de4, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalSubscription_Pool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalSubscription_Pool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalSubscription_Pool(SignalSubscription_Pool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalSubscription_Pool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalSubscription_Pool(SignalSubscription_Pool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15034 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::SignalSubscription_Pool) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// Dependencies System.Object, Zenject.BindingId
namespace Zenject {
// Is value type: false
// CS Name: Zenject.SignalSubscription
class CORDL_TYPE SignalSubscription : public ::System::Object {
public:
  // Declarations
  using Pool = ::Zenject::SignalSubscription_Pool;

  __declspec(property(get = get_SignalId)) ::Zenject::BindingId SignalId;

  /// @brief Field _callback, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__callback, put = __cordl_internal_set__callback)) ::System::Action_1<::System::Object*>* _callback;

  /// @brief Field _declaration, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__declaration, put = __cordl_internal_set__declaration)) ::Zenject::SignalDeclaration* _declaration;

  /// @brief Field _pool, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__pool, put = __cordl_internal_set__pool)) ::Zenject::SignalSubscription_Pool* _pool;

  /// @brief Field _signalId, offset 0x28, size 0x10
  __declspec(property(get = __cordl_internal_get__signalId, put = __cordl_internal_set__signalId)) ::Zenject::BindingId _signalId;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Convert operator to "::Zenject::IPoolable_2<::System::Action_1<::System::Object*>*,::Zenject::SignalDeclaration*>"
  constexpr operator ::Zenject::IPoolable_2<::System::Action_1<::System::Object*>*, ::Zenject::SignalDeclaration*>*() noexcept;

  /// @brief Method Dispose, addr 0x7309a2c, size 0xac, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Invoke, addr 0x7308ec0, size 0x20, virtual false, abstract: false, final false
  inline void Invoke(::System::Object* signal);

  static inline ::Zenject::SignalSubscription* New_ctor(::Zenject::SignalSubscription_Pool* pool);

  /// @brief Method OnDeclarationDespawned, addr 0x73089ac, size 0x8, virtual false, abstract: false, final false
  inline void OnDeclarationDespawned();

  /// @brief Method OnDespawned, addr 0x7309a00, size 0x2c, virtual true, abstract: false, final true
  inline void OnDespawned();

  /// @brief Method OnSpawned, addr 0x73099bc, size 0x44, virtual true, abstract: false, final true
  inline void OnSpawned(::System::Action_1<::System::Object*>* callback, ::Zenject::SignalDeclaration* declaration);

  /// @brief Method SetDefaults, addr 0x73099a0, size 0x10, virtual false, abstract: false, final false
  inline void SetDefaults();

  constexpr ::System::Action_1<::System::Object*>* const& __cordl_internal_get__callback() const;

  constexpr ::System::Action_1<::System::Object*>*& __cordl_internal_get__callback();

  constexpr ::Zenject::SignalDeclaration* const& __cordl_internal_get__declaration() const;

  constexpr ::Zenject::SignalDeclaration*& __cordl_internal_get__declaration();

  constexpr ::Zenject::SignalSubscription_Pool* const& __cordl_internal_get__pool() const;

  constexpr ::Zenject::SignalSubscription_Pool*& __cordl_internal_get__pool();

  constexpr ::Zenject::BindingId const& __cordl_internal_get__signalId() const;

  constexpr ::Zenject::BindingId& __cordl_internal_get__signalId();

  constexpr void __cordl_internal_set__callback(::System::Action_1<::System::Object*>* value);

  constexpr void __cordl_internal_set__declaration(::Zenject::SignalDeclaration* value);

  constexpr void __cordl_internal_set__pool(::Zenject::SignalSubscription_Pool* value);

  constexpr void __cordl_internal_set__signalId(::Zenject::BindingId value);

  /// @brief Method __zenCreate, addr 0x7309ad8, size 0xc4, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x7309b9c, size 0x248, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x730998c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::SignalSubscription_Pool* pool);

  /// @brief Method get_SignalId, addr 0x73099b0, size 0xc, virtual false, abstract: false, final false
  inline ::Zenject::BindingId get_SignalId();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Convert to "::Zenject::IPoolable_2<::System::Action_1<::System::Object*>*,::Zenject::SignalDeclaration*>"
  constexpr ::Zenject::IPoolable_2<::System::Action_1<::System::Object*>*, ::Zenject::SignalDeclaration*>*
  i___Zenject__IPoolable_2___System__Action_1___System__Object______Zenject__SignalDeclaration__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalSubscription();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalSubscription", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalSubscription(SignalSubscription&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalSubscription", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalSubscription(SignalSubscription const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15035 };

  /// @brief Field _pool, offset: 0x10, size: 0x8, def value: None
  ::Zenject::SignalSubscription_Pool* ____pool;

  /// @brief Field _callback, offset: 0x18, size: 0x8, def value: None
  ::System::Action_1<::System::Object*>* ____callback;

  /// @brief Field _declaration, offset: 0x20, size: 0x8, def value: None
  ::Zenject::SignalDeclaration* ____declaration;

  /// @brief Field _signalId, offset: 0x28, size: 0x10, def value: None
  ::Zenject::BindingId ____signalId;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::SignalSubscription, ____pool) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::SignalSubscription, ____callback) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Zenject::SignalSubscription, ____declaration) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Zenject::SignalSubscription, ____signalId) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Zenject::SignalSubscription) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
