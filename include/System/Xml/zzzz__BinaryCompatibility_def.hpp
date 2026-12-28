#pragma once
// IWYU pragma private; include "System/Xml/BinaryCompatibility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BinaryCompatibility)
// Forward declare root types
namespace System::Xml {
class BinaryCompatibility;
}
// Write type traits
MARK_REF_T(::System::Xml::BinaryCompatibility*);
DEFINE_IL2CPP_CLASS(::System::Xml::BinaryCompatibility*, "System.Xml", "BinaryCompatibility");
// Dependencies System.Object
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.BinaryCompatibility
class CORDL_TYPE BinaryCompatibility : public ::System::Object {
public:
  // Declarations
  /// @brief Method get_TargetsAtLeast_Desktop_V4_5_2, addr 0x6734118, size 0x8, virtual false, abstract: false, final false
  static inline bool get_TargetsAtLeast_Desktop_V4_5_2();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BinaryCompatibility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BinaryCompatibility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BinaryCompatibility(BinaryCompatibility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BinaryCompatibility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BinaryCompatibility(BinaryCompatibility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11435 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::BinaryCompatibility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
