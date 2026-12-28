#pragma once
// IWYU pragma private; include "GlobalNamespace/GameplayModifierInfoListItemsList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__UIItemsList_1_def.hpp"
CORDL_MODULE_EXPORT(GameplayModifierInfoListItemsList)
namespace GlobalNamespace {
class GameplayModifierInfoListItem;
}
// Forward declare root types
namespace GlobalNamespace {
class GameplayModifierInfoListItemsList;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameplayModifierInfoListItemsList*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameplayModifierInfoListItemsList*, "", "GameplayModifierInfoListItemsList");
// Dependencies HMUI.UIItemsList`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameplayModifierInfoListItemsList
class CORDL_TYPE GameplayModifierInfoListItemsList : public ::HMUI::UIItemsList_1<::UnityW<::GlobalNamespace::GameplayModifierInfoListItem>> {
public:
  // Declarations
  static inline ::GlobalNamespace::GameplayModifierInfoListItemsList* New_ctor();

  /// @brief Method .ctor, addr 0x5e423ac, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayModifierInfoListItemsList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameplayModifierInfoListItemsList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameplayModifierInfoListItemsList(GameplayModifierInfoListItemsList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameplayModifierInfoListItemsList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameplayModifierInfoListItemsList(GameplayModifierInfoListItemsList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6448 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::GameplayModifierInfoListItemsList) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
