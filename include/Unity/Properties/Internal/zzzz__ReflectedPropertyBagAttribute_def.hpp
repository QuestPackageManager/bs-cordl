#pragma once
// IWYU pragma private; include "Unity/Properties/Internal/ReflectedPropertyBagAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ReflectedPropertyBagAttribute)
// Forward declare root types
namespace Unity::Properties::Internal {
class ReflectedPropertyBagAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Properties::Internal::ReflectedPropertyBagAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::ReflectedPropertyBagAttribute*, "Unity.Properties.Internal", "ReflectedPropertyBagAttribute");
// Dependencies System.Attribute
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.ReflectedPropertyBagAttribute
class CORDL_TYPE ReflectedPropertyBagAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Properties::Internal::ReflectedPropertyBagAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7038e30, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectedPropertyBagAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectedPropertyBagAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectedPropertyBagAttribute(ReflectedPropertyBagAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectedPropertyBagAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectedPropertyBagAttribute(ReflectedPropertyBagAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20906 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::ReflectedPropertyBagAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
