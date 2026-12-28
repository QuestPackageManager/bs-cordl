#pragma once
// IWYU pragma private; include "GlobalNamespace/HelpNavigationController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__NavigationController_def.hpp"
CORDL_MODULE_EXPORT(HelpNavigationController)
// Forward declare root types
namespace GlobalNamespace {
class HelpNavigationController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::HelpNavigationController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::HelpNavigationController*, "", "HelpNavigationController");
// Dependencies HMUI.NavigationController
namespace GlobalNamespace {
// Is value type: false
// CS Name: HelpNavigationController
class CORDL_TYPE HelpNavigationController : public ::HMUI::NavigationController {
public:
  // Declarations
  static inline ::GlobalNamespace::HelpNavigationController* New_ctor();

  /// @brief Method .ctor, addr 0x5e5aeb4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HelpNavigationController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HelpNavigationController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HelpNavigationController(HelpNavigationController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HelpNavigationController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HelpNavigationController(HelpNavigationController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6566 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::HelpNavigationController) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
