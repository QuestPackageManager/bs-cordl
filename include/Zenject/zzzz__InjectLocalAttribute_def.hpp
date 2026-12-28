#pragma once
// IWYU pragma private; include "Zenject/InjectLocalAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__InjectAttributeBase_def.hpp"
CORDL_MODULE_EXPORT(InjectLocalAttribute)
// Forward declare root types
namespace Zenject {
class InjectLocalAttribute;
}
// Write type traits
MARK_REF_T(::Zenject::InjectLocalAttribute*);
DEFINE_IL2CPP_CLASS(::Zenject::InjectLocalAttribute*, "Zenject", "InjectLocalAttribute");
// [AttributeUsage((System.AttributeTargets)2432, AllowMultiple = false)]
// Dependencies Zenject.InjectAttributeBase
namespace Zenject {
// Is value type: false
// CS Name: Zenject.InjectLocalAttribute
class CORDL_TYPE InjectLocalAttribute : public ::Zenject::InjectAttributeBase {
public:
  // Declarations
  static inline ::Zenject::InjectLocalAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x72ff894, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InjectLocalAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InjectLocalAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InjectLocalAttribute(InjectLocalAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InjectLocalAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InjectLocalAttribute(InjectLocalAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23374 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::InjectLocalAttribute) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
