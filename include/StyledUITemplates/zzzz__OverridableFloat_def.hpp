#pragma once
// IWYU pragma private; include "StyledUITemplates/OverridableFloat.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "StyledUITemplates/zzzz__OverridableData_1_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(OverridableFloat)
// Forward declare root types
namespace StyledUITemplates {
class OverridableFloat;
}
// Write type traits
MARK_REF_T(::StyledUITemplates::OverridableFloat*);
DEFINE_IL2CPP_CLASS(::StyledUITemplates::OverridableFloat*, "StyledUITemplates", "OverridableFloat");
// Dependencies StyledUITemplates.OverridableData`1<T>
namespace StyledUITemplates {
// Is value type: false
// CS Name: StyledUITemplates.OverridableFloat
class CORDL_TYPE OverridableFloat : public ::StyledUITemplates::OverridableData_1<float_t> {
public:
  // Declarations
  static inline ::StyledUITemplates::OverridableFloat* New_ctor();

  /// @brief Method .ctor, addr 0x637f15c, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OverridableFloat();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OverridableFloat", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OverridableFloat(OverridableFloat&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OverridableFloat", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OverridableFloat(OverridableFloat const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24385 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::StyledUITemplates::OverridableFloat) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace StyledUITemplates
