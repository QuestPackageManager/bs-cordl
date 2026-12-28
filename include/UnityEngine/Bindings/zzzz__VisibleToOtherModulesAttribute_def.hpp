#pragma once
// IWYU pragma private; include "UnityEngine/Bindings/VisibleToOtherModulesAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(VisibleToOtherModulesAttribute)
// Forward declare root types
namespace UnityEngine::Bindings {
class VisibleToOtherModulesAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Bindings::VisibleToOtherModulesAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Bindings::VisibleToOtherModulesAttribute*, "UnityEngine.Bindings", "VisibleToOtherModulesAttribute");
// [VisibleToOtherModules]
// [AttributeUsage((System.AttributeTargets)6140, Inherited = false)]
// Dependencies System.Attribute
namespace UnityEngine::Bindings {
// Is value type: false
// CS Name: UnityEngine.Bindings.VisibleToOtherModulesAttribute
class CORDL_TYPE VisibleToOtherModulesAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Bindings::VisibleToOtherModulesAttribute* New_ctor();

  static inline ::UnityEngine::Bindings::VisibleToOtherModulesAttribute* New_ctor(/* [ParamArray] */ ::ArrayW<::StringW> modules);

  /// @brief Method .ctor, addr 0x7039d24, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x7039d28, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(/* [ParamArray] */ ::ArrayW<::StringW> modules);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VisibleToOtherModulesAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VisibleToOtherModulesAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VisibleToOtherModulesAttribute(VisibleToOtherModulesAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VisibleToOtherModulesAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VisibleToOtherModulesAttribute(VisibleToOtherModulesAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23578 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Bindings::VisibleToOtherModulesAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Bindings
