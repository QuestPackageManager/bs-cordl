#pragma once
// IWYU pragma private; include "Zenject/SignalDeclarationAsyncInitializer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(SignalDeclarationAsyncInitializer)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Object;
}
namespace Zenject {
class IInitializable;
}
namespace Zenject {
class InjectTypeInfo;
}
namespace Zenject {
template <typename T> class LazyInject_1;
}
namespace Zenject {
class SignalDeclaration;
}
namespace Zenject {
class TickableManager;
}
// Forward declare root types
namespace Zenject {
class SignalDeclarationAsyncInitializer;
}
// Write type traits
MARK_REF_T(::Zenject::SignalDeclarationAsyncInitializer*);
DEFINE_IL2CPP_CLASS(::Zenject::SignalDeclarationAsyncInitializer*, "Zenject", "SignalDeclarationAsyncInitializer");
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.SignalDeclarationAsyncInitializer
class CORDL_TYPE SignalDeclarationAsyncInitializer : public ::System::Object {
public:
  // Declarations
  /// @brief Field _declarations, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__declarations, put = __cordl_internal_set__declarations)) ::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>* _declarations;

  /// @brief Field _tickManager, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__tickManager, put = __cordl_internal_set__tickManager)) ::Zenject::LazyInject_1<::Zenject::TickableManager*>* _tickManager;

  /// @brief Convert operator to "::Zenject::IInitializable"
  constexpr operator ::Zenject::IInitializable*() noexcept;

  /// @brief Method Initialize, addr 0x730bf90, size 0x118, virtual true, abstract: false, final true
  inline void Initialize();

  static inline ::Zenject::SignalDeclarationAsyncInitializer*
  New_ctor(/* [Inject(Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>* declarations,
           /* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::Zenject::LazyInject_1<::Zenject::TickableManager*>* tickManager);

  constexpr ::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>* const& __cordl_internal_get__declarations() const;

  constexpr ::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>*& __cordl_internal_get__declarations();

  constexpr ::Zenject::LazyInject_1<::Zenject::TickableManager*>* const& __cordl_internal_get__tickManager() const;

  constexpr ::Zenject::LazyInject_1<::Zenject::TickableManager*>*& __cordl_internal_get__tickManager();

  constexpr void __cordl_internal_set__declarations(::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>* value);

  constexpr void __cordl_internal_set__tickManager(::Zenject::LazyInject_1<::Zenject::TickableManager*>* value);

  /// @brief Method __zenCreate, addr 0x730c0a8, size 0x110, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x730c1b8, size 0x2e0, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x730bf88, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [Inject(Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>* declarations,
                    /* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::Zenject::LazyInject_1<::Zenject::TickableManager*>* tickManager);

  /// @brief Convert to "::Zenject::IInitializable"
  constexpr ::Zenject::IInitializable* i___Zenject__IInitializable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalDeclarationAsyncInitializer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalDeclarationAsyncInitializer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalDeclarationAsyncInitializer(SignalDeclarationAsyncInitializer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalDeclarationAsyncInitializer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalDeclarationAsyncInitializer(SignalDeclarationAsyncInitializer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15042 };

  /// @brief Field _tickManager, offset: 0x10, size: 0x8, def value: None
  ::Zenject::LazyInject_1<::Zenject::TickableManager*>* ____tickManager;

  /// @brief Field _declarations, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Zenject::SignalDeclaration*>* ____declarations;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::SignalDeclarationAsyncInitializer, ____tickManager) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::SignalDeclarationAsyncInitializer, ____declarations) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::SignalDeclarationAsyncInitializer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
