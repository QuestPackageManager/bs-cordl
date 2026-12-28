#pragma once
// IWYU pragma private; include "GlobalNamespace/DoesNotRequireDomainReloadInitAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(DoesNotRequireDomainReloadInitAttribute)
// Forward declare root types
namespace GlobalNamespace {
class DoesNotRequireDomainReloadInitAttribute;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DoesNotRequireDomainReloadInitAttribute*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DoesNotRequireDomainReloadInitAttribute*, "", "DoesNotRequireDomainReloadInitAttribute");
// [AttributeUsage((System.AttributeTargets)772)]
// Dependencies System.Attribute
namespace GlobalNamespace {
// Is value type: false
// CS Name: DoesNotRequireDomainReloadInitAttribute
class CORDL_TYPE DoesNotRequireDomainReloadInitAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::GlobalNamespace::DoesNotRequireDomainReloadInitAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x35a4958, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DoesNotRequireDomainReloadInitAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DoesNotRequireDomainReloadInitAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DoesNotRequireDomainReloadInitAttribute(DoesNotRequireDomainReloadInitAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DoesNotRequireDomainReloadInitAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DoesNotRequireDomainReloadInitAttribute(DoesNotRequireDomainReloadInitAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24225 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::DoesNotRequireDomainReloadInitAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
