#pragma once
// IWYU pragma private; include "Microsoft/CodeAnalysis/EmbeddedAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(EmbeddedAttribute)
// Forward declare root types
namespace Microsoft::CodeAnalysis {
class EmbeddedAttribute;
}
// Write type traits
MARK_REF_T(::Microsoft::CodeAnalysis::EmbeddedAttribute*);
DEFINE_IL2CPP_CLASS(::Microsoft::CodeAnalysis::EmbeddedAttribute*, "Microsoft.CodeAnalysis", "EmbeddedAttribute");
// [CompilerGenerated]
// [Embedded]
// Dependencies System.Attribute
namespace Microsoft::CodeAnalysis {
// Is value type: false
// CS Name: Microsoft.CodeAnalysis.EmbeddedAttribute
class CORDL_TYPE EmbeddedAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Microsoft::CodeAnalysis::EmbeddedAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x352ad84, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EmbeddedAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EmbeddedAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EmbeddedAttribute(EmbeddedAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EmbeddedAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EmbeddedAttribute(EmbeddedAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22772 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Microsoft::CodeAnalysis::EmbeddedAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Microsoft::CodeAnalysis
