#pragma once
// IWYU pragma private; include "Zenject/NoReflectionBakingAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(NoReflectionBakingAttribute)
// Forward declare root types
namespace Zenject {
class NoReflectionBakingAttribute;
}
// Write type traits
MARK_REF_T(::Zenject::NoReflectionBakingAttribute*);
DEFINE_IL2CPP_CLASS(::Zenject::NoReflectionBakingAttribute*, "Zenject", "NoReflectionBakingAttribute");
// [AttributeUsage((System.AttributeTargets)4, AllowMultiple = false)]
// Dependencies System.Attribute
namespace Zenject {
// Is value type: false
// CS Name: Zenject.NoReflectionBakingAttribute
class CORDL_TYPE NoReflectionBakingAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Zenject::NoReflectionBakingAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x730041c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoReflectionBakingAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoReflectionBakingAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoReflectionBakingAttribute(NoReflectionBakingAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoReflectionBakingAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoReflectionBakingAttribute(NoReflectionBakingAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23474 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::NoReflectionBakingAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
