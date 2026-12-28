#pragma once
// IWYU pragma private; include "JetBrains/Annotations/CanBeNullAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(CanBeNullAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class CanBeNullAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::CanBeNullAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::CanBeNullAttribute*, "JetBrains.Annotations", "CanBeNullAttribute");
// [AttributeUsage((System.AttributeTargets)24516)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.CanBeNullAttribute
class CORDL_TYPE CanBeNullAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::CanBeNullAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed7aa0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CanBeNullAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CanBeNullAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CanBeNullAttribute(CanBeNullAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CanBeNullAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CanBeNullAttribute(CanBeNullAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9610 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::CanBeNullAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
