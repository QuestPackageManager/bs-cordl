#pragma once
// IWYU pragma private; include "JetBrains/Annotations/NotNullAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(NotNullAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class NotNullAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::NotNullAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::NotNullAttribute*, "JetBrains.Annotations", "NotNullAttribute");
// [AttributeUsage((System.AttributeTargets)24516)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.NotNullAttribute
class CORDL_TYPE NotNullAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::NotNullAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed7aa4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NotNullAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NotNullAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NotNullAttribute(NotNullAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NotNullAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NotNullAttribute(NotNullAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9611 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::NotNullAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
