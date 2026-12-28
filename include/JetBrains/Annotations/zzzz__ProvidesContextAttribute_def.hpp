#pragma once
// IWYU pragma private; include "JetBrains/Annotations/ProvidesContextAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ProvidesContextAttribute)
// Forward declare root types
namespace JetBrains::Annotations {
class ProvidesContextAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::ProvidesContextAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::ProvidesContextAttribute*, "JetBrains.Annotations", "ProvidesContextAttribute");
// [AttributeUsage((System.AttributeTargets)19916)]
// Dependencies System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.ProvidesContextAttribute
class CORDL_TYPE ProvidesContextAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::JetBrains::Annotations::ProvidesContextAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x730012c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProvidesContextAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProvidesContextAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProvidesContextAttribute(ProvidesContextAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProvidesContextAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProvidesContextAttribute(ProvidesContextAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23420 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::JetBrains::Annotations::ProvidesContextAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
