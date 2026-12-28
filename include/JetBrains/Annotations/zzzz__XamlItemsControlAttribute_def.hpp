#pragma once
// IWYU pragma private; include "JetBrains/Annotations/XamlItemsControlAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(XamlItemsControlAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class XamlItemsControlAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::XamlItemsControlAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::XamlItemsControlAttribute*, "JetBrains.Annotations", "XamlItemsControlAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.XamlItemsControlAttribute
class CORDL_TYPE XamlItemsControlAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::XamlItemsControlAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7300314, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XamlItemsControlAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XamlItemsControlAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XamlItemsControlAttribute(XamlItemsControlAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XamlItemsControlAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XamlItemsControlAttribute(XamlItemsControlAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23457 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::XamlItemsControlAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
