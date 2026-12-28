#pragma once
// IWYU pragma private; include "StyledUITemplates/OverridableInt.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "StyledUITemplates/zzzz__OverridableData_1_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(OverridableInt)
// Forward declare root types
namespace StyledUITemplates {
class OverridableInt;
}
// Write type traits
MARK_REF_T(::StyledUITemplates::OverridableInt*);
DEFINE_IL2CPP_CLASS(::StyledUITemplates::OverridableInt*, "StyledUITemplates", "OverridableInt");
// Dependencies StyledUITemplates.OverridableData`1<T>
namespace StyledUITemplates {
// Is value type: false
// CS Name: StyledUITemplates.OverridableInt
class CORDL_TYPE OverridableInt : public ::StyledUITemplates::OverridableData_1<int32_t> {
public:
  // Declarations
  static inline ::StyledUITemplates::OverridableInt* New_ctor();

  /// @brief Method .ctor, addr 0x637f198, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OverridableInt();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OverridableInt", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OverridableInt(OverridableInt&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OverridableInt", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OverridableInt(OverridableInt const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24386 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::StyledUITemplates::OverridableInt) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace StyledUITemplates
