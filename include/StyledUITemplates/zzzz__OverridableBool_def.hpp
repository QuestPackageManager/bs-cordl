#pragma once
// IWYU pragma private; include "StyledUITemplates/OverridableBool.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "StyledUITemplates/zzzz__OverridableData_1_def.hpp"
CORDL_MODULE_EXPORT(OverridableBool)
// Forward declare root types
namespace StyledUITemplates {
class OverridableBool;
}
// Write type traits
MARK_REF_T(::StyledUITemplates::OverridableBool*);
DEFINE_IL2CPP_CLASS(::StyledUITemplates::OverridableBool*, "StyledUITemplates", "OverridableBool");
// Dependencies StyledUITemplates.OverridableData`1<T>
namespace StyledUITemplates {
// Is value type: false
// CS Name: StyledUITemplates.OverridableBool
class CORDL_TYPE OverridableBool : public ::StyledUITemplates::OverridableData_1<bool> {
public:
  // Declarations
  static inline ::StyledUITemplates::OverridableBool* New_ctor();

  /// @brief Method .ctor, addr 0x637f120, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OverridableBool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OverridableBool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OverridableBool(OverridableBool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OverridableBool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OverridableBool(OverridableBool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24383 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::StyledUITemplates::OverridableBool) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace StyledUITemplates
