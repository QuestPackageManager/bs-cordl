#pragma once
// IWYU pragma private; include "Zenject/ZenjectMoqExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ZenjectMoqExtensions)
namespace Zenject {
class ConditionCopyNonLazyBinder;
}
namespace Zenject {
template <typename TContract> class FactoryFromBinder_1;
}
namespace Zenject {
template <typename TContract> class FromBinderGeneric_1;
}
namespace Zenject {
class ScopeConcreteIdArgConditionCopyNonLazyBinder;
}
// Forward declare root types
namespace Zenject {
class ZenjectMoqExtensions;
}
// Write type traits
MARK_REF_T(::Zenject::ZenjectMoqExtensions*);
DEFINE_IL2CPP_CLASS(::Zenject::ZenjectMoqExtensions*, "Zenject", "ZenjectMoqExtensions");
// [Extension]
// Dependencies System.Object, UnityEngine.MonoBehaviour
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ZenjectMoqExtensions
class CORDL_TYPE ZenjectMoqExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method FromMock, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TContract>
    requires(::cordl_internals::type_constraint<TContract, ::UnityEngine::MonoBehaviour*>)
  static inline ::Zenject::ConditionCopyNonLazyBinder* FromMock(::Zenject::FactoryFromBinder_1<TContract>* binder);

  /// [Extension]
  /// @brief Method FromMock, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TContract>
    requires(::cordl_internals::type_constraint<TContract, ::UnityEngine::MonoBehaviour*>)
  static inline ::Zenject::ScopeConcreteIdArgConditionCopyNonLazyBinder* FromMock(::Zenject::FromBinderGeneric_1<TContract>* binder);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ZenjectMoqExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ZenjectMoqExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ZenjectMoqExtensions(ZenjectMoqExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ZenjectMoqExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ZenjectMoqExtensions(ZenjectMoqExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15302 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::ZenjectMoqExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
