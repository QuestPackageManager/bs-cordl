#pragma once
// IWYU pragma private; include "Zenject/ConcreteBinderNonGeneric.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__FromBinderNonGeneric_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ConcreteBinderNonGeneric)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Type;
}
namespace Zenject {
class BindInfo;
}
namespace Zenject {
class BindStatement;
}
namespace Zenject {
class ConventionSelectTypesBinder;
}
namespace Zenject {
class DiContainer;
}
namespace Zenject {
class FromBinderNonGeneric;
}
namespace Zenject {
class IProvider;
}
// Forward declare root types
namespace Zenject {
class ConcreteBinderNonGeneric;
}
// Write type traits
MARK_REF_T(::Zenject::ConcreteBinderNonGeneric*);
DEFINE_IL2CPP_CLASS(::Zenject::ConcreteBinderNonGeneric*, "Zenject", "ConcreteBinderNonGeneric");
// [NoReflectionBaking]
// Dependencies Zenject.FromBinderNonGeneric
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ConcreteBinderNonGeneric
class CORDL_TYPE ConcreteBinderNonGeneric : public ::Zenject::FromBinderNonGeneric {
public:
  // Declarations
  static inline ::Zenject::ConcreteBinderNonGeneric* New_ctor(::Zenject::DiContainer* bindContainer, ::Zenject::BindInfo* bindInfo, ::Zenject::BindStatement* bindStatement);

  /// @brief Method To, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TConcrete> inline ::Zenject::FromBinderNonGeneric* To();

  /// @brief Method To, addr 0x730d910, size 0x4, virtual false, abstract: false, final false
  inline ::Zenject::FromBinderNonGeneric* To(/* [ParamArray] */ ::ArrayW<::System::Type*> concreteTypes);

  /// @brief Method To, addr 0x730d914, size 0x134, virtual false, abstract: false, final false
  inline ::Zenject::FromBinderNonGeneric* To(::System::Collections::Generic::IEnumerable_1<::System::Type*>* concreteTypes);

  /// @brief Method To, addr 0x730da48, size 0x158, virtual false, abstract: false, final false
  inline ::Zenject::FromBinderNonGeneric* To(::System::Action_1<::Zenject::ConventionSelectTypesBinder*>* generator);

  /// @brief Method ToSelf, addr 0x730d7d8, size 0x120, virtual false, abstract: false, final false
  inline ::Zenject::FromBinderNonGeneric* ToSelf();

  /// [CompilerGenerated]
  /// @brief Method <ToSelf>b__1_0, addr 0x730de24, size 0xa4, virtual false, abstract: false, final false
  inline ::Zenject::IProvider* _ToSelf_b__1_0(::Zenject::DiContainer* container, ::System::Type* type);

  /// @brief Method .ctor, addr 0x730d7cc, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::DiContainer* bindContainer, ::Zenject::BindInfo* bindInfo, ::Zenject::BindStatement* bindStatement);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConcreteBinderNonGeneric();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConcreteBinderNonGeneric", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConcreteBinderNonGeneric(ConcreteBinderNonGeneric&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConcreteBinderNonGeneric", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConcreteBinderNonGeneric(ConcreteBinderNonGeneric const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15056 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::ConcreteBinderNonGeneric) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
