#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UxmlIgnoreAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(UxmlIgnoreAttribute)
// Forward declare root types
namespace UnityEngine::UIElements {
class UxmlIgnoreAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UxmlIgnoreAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UxmlIgnoreAttribute*, "UnityEngine.UIElements", "UxmlIgnoreAttribute");
// [AttributeUsage((System.AttributeTargets)256, Inherited = false)]
// Dependencies System.Attribute
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.UxmlIgnoreAttribute
class CORDL_TYPE UxmlIgnoreAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::UxmlIgnoreAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x716bb28, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UxmlIgnoreAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UxmlIgnoreAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UxmlIgnoreAttribute(UxmlIgnoreAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UxmlIgnoreAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UxmlIgnoreAttribute(UxmlIgnoreAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5273 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::UxmlIgnoreAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
