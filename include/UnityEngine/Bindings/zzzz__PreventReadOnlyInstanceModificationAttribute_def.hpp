#pragma once
// IWYU pragma private; include "UnityEngine/Bindings/PreventReadOnlyInstanceModificationAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(PreventReadOnlyInstanceModificationAttribute)
// Forward declare root types
namespace UnityEngine::Bindings {
class PreventReadOnlyInstanceModificationAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Bindings::PreventReadOnlyInstanceModificationAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Bindings::PreventReadOnlyInstanceModificationAttribute*, "UnityEngine.Bindings", "PreventReadOnlyInstanceModificationAttribute");
// [AttributeUsage((System.AttributeTargets)4, AllowMultiple = false, Inherited = false)]
// [VisibleToOtherModules]
// Dependencies System.Attribute
namespace UnityEngine::Bindings {
// Is value type: false
// CS Name: UnityEngine.Bindings.PreventReadOnlyInstanceModificationAttribute
class CORDL_TYPE PreventReadOnlyInstanceModificationAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Bindings::PreventReadOnlyInstanceModificationAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x703a2f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreventReadOnlyInstanceModificationAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PreventReadOnlyInstanceModificationAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PreventReadOnlyInstanceModificationAttribute(PreventReadOnlyInstanceModificationAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PreventReadOnlyInstanceModificationAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PreventReadOnlyInstanceModificationAttribute(PreventReadOnlyInstanceModificationAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23595 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Bindings::PreventReadOnlyInstanceModificationAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Bindings
