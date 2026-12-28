#pragma once
// IWYU pragma private; include "UnityEngine/Scripting/RequireAttributeUsagesAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RequireAttributeUsagesAttribute)
// Forward declare root types
namespace UnityEngine::Scripting {
class RequireAttributeUsagesAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Scripting::RequireAttributeUsagesAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Scripting::RequireAttributeUsagesAttribute*, "UnityEngine.Scripting", "RequireAttributeUsagesAttribute");
// [AttributeUsage((System.AttributeTargets)4, AllowMultiple = false)]
// Dependencies System.Attribute
namespace UnityEngine::Scripting {
// Is value type: false
// CS Name: UnityEngine.Scripting.RequireAttributeUsagesAttribute
class CORDL_TYPE RequireAttributeUsagesAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Scripting::RequireAttributeUsagesAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6f7f544, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RequireAttributeUsagesAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RequireAttributeUsagesAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RequireAttributeUsagesAttribute(RequireAttributeUsagesAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RequireAttributeUsagesAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RequireAttributeUsagesAttribute(RequireAttributeUsagesAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10077 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Scripting::RequireAttributeUsagesAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Scripting
