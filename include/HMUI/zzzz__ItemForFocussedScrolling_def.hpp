#pragma once
// IWYU pragma private; include "HMUI/ItemForFocussedScrolling.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ItemForFocussedScrolling)
// Forward declare root types
namespace HMUI {
class ItemForFocussedScrolling;
}
// Write type traits
MARK_REF_T(::HMUI::ItemForFocussedScrolling*);
DEFINE_IL2CPP_CLASS(::HMUI::ItemForFocussedScrolling*, "HMUI", "ItemForFocussedScrolling");
// Dependencies UnityEngine.MonoBehaviour
namespace HMUI {
// Is value type: false
// CS Name: HMUI.ItemForFocussedScrolling
class CORDL_TYPE ItemForFocussedScrolling : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::HMUI::ItemForFocussedScrolling* New_ctor();

  /// @brief Method .ctor, addr 0x5cbe254, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ItemForFocussedScrolling();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ItemForFocussedScrolling", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ItemForFocussedScrolling(ItemForFocussedScrolling&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ItemForFocussedScrolling", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ItemForFocussedScrolling(ItemForFocussedScrolling const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19693 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::HMUI::ItemForFocussedScrolling) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
