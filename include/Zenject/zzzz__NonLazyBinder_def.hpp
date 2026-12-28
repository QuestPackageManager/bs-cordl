#pragma once
// IWYU pragma private; include "Zenject/NonLazyBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__IfNotBoundBinder_def.hpp"
CORDL_MODULE_EXPORT(NonLazyBinder)
namespace Zenject {
class BindInfo;
}
namespace Zenject {
class IfNotBoundBinder;
}
// Forward declare root types
namespace Zenject {
class NonLazyBinder;
}
// Write type traits
MARK_REF_T(::Zenject::NonLazyBinder*);
DEFINE_IL2CPP_CLASS(::Zenject::NonLazyBinder*, "Zenject", "NonLazyBinder");
// [NoReflectionBaking]
// Dependencies Zenject.IfNotBoundBinder
namespace Zenject {
// Is value type: false
// CS Name: Zenject.NonLazyBinder
class CORDL_TYPE NonLazyBinder : public ::Zenject::IfNotBoundBinder {
public:
  // Declarations
  /// @brief Method Lazy, addr 0x731fc24, size 0x18, virtual false, abstract: false, final false
  inline ::Zenject::IfNotBoundBinder* Lazy();

  static inline ::Zenject::NonLazyBinder* New_ctor(::Zenject::BindInfo* bindInfo);

  /// @brief Method NonLazy, addr 0x731fc08, size 0x1c, virtual false, abstract: false, final false
  inline ::Zenject::IfNotBoundBinder* NonLazy();

  /// @brief Method .ctor, addr 0x731fc00, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::BindInfo* bindInfo);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NonLazyBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NonLazyBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NonLazyBinder(NonLazyBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NonLazyBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NonLazyBinder(NonLazyBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15310 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::NonLazyBinder) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
