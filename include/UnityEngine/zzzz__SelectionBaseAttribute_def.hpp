#pragma once
// IWYU pragma private; include "UnityEngine/SelectionBaseAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(SelectionBaseAttribute)
// Forward declare root types
namespace UnityEngine {
class SelectionBaseAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::SelectionBaseAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SelectionBaseAttribute*, "UnityEngine", "SelectionBaseAttribute");
// [AttributeUsage((System.AttributeTargets)4, Inherited = true, AllowMultiple = false)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.SelectionBaseAttribute
class CORDL_TYPE SelectionBaseAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::SelectionBaseAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6f65a64, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectionBaseAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SelectionBaseAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SelectionBaseAttribute(SelectionBaseAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SelectionBaseAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SelectionBaseAttribute(SelectionBaseAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9955 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::SelectionBaseAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
