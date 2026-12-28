#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/DropdownMenuItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(DropdownMenuItem)
// Forward declare root types
namespace UnityEngine::UIElements {
class DropdownMenuItem;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::DropdownMenuItem*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DropdownMenuItem*, "UnityEngine.UIElements", "DropdownMenuItem");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DropdownMenuItem
class CORDL_TYPE DropdownMenuItem : public ::System::Object {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::DropdownMenuItem* New_ctor();

  /// @brief Method .ctor, addr 0x7246d40, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownMenuItem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownMenuItem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownMenuItem(DropdownMenuItem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownMenuItem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownMenuItem(DropdownMenuItem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4410 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::DropdownMenuItem) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
