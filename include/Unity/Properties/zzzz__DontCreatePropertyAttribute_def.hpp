#pragma once
// IWYU pragma private; include "Unity/Properties/DontCreatePropertyAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(DontCreatePropertyAttribute)
// Forward declare root types
namespace Unity::Properties {
class DontCreatePropertyAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Properties::DontCreatePropertyAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Properties::DontCreatePropertyAttribute*, "Unity.Properties", "DontCreatePropertyAttribute");
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies System.Attribute
namespace Unity::Properties {
// Is value type: false
// CS Name: Unity.Properties.DontCreatePropertyAttribute
class CORDL_TYPE DontCreatePropertyAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Properties::DontCreatePropertyAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x702f10c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DontCreatePropertyAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DontCreatePropertyAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DontCreatePropertyAttribute(DontCreatePropertyAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DontCreatePropertyAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DontCreatePropertyAttribute(DontCreatePropertyAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20755 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::DontCreatePropertyAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties
