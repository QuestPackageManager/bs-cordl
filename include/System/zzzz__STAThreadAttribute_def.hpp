#pragma once
// IWYU pragma private; include "System/STAThreadAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(STAThreadAttribute)
// Forward declare root types
namespace System {
class STAThreadAttribute;
}
// Write type traits
MARK_REF_T(::System::STAThreadAttribute*);
DEFINE_IL2CPP_CLASS(::System::STAThreadAttribute*, "System", "STAThreadAttribute");
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute
namespace System {
// Is value type: false
// CS Name: System.STAThreadAttribute
class CORDL_TYPE STAThreadAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::STAThreadAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x609c584, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr STAThreadAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "STAThreadAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  STAThreadAttribute(STAThreadAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "STAThreadAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  STAThreadAttribute(STAThreadAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2487 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::STAThreadAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
