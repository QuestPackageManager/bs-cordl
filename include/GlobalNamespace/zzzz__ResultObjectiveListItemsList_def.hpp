#pragma once
// IWYU pragma private; include "GlobalNamespace/ResultObjectiveListItemsList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__UIItemsList_1_def.hpp"
CORDL_MODULE_EXPORT(ResultObjectiveListItemsList)
namespace GlobalNamespace {
class ResultObjectiveListItem;
}
// Forward declare root types
namespace GlobalNamespace {
class ResultObjectiveListItemsList;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ResultObjectiveListItemsList*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ResultObjectiveListItemsList*, "", "ResultObjectiveListItemsList");
// Dependencies HMUI.UIItemsList`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: ResultObjectiveListItemsList
class CORDL_TYPE ResultObjectiveListItemsList : public ::HMUI::UIItemsList_1<::UnityW<::GlobalNamespace::ResultObjectiveListItem>> {
public:
  // Declarations
  static inline ::GlobalNamespace::ResultObjectiveListItemsList* New_ctor();

  /// @brief Method .ctor, addr 0x5dabdb8, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResultObjectiveListItemsList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResultObjectiveListItemsList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResultObjectiveListItemsList(ResultObjectiveListItemsList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResultObjectiveListItemsList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResultObjectiveListItemsList(ResultObjectiveListItemsList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7141 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ResultObjectiveListItemsList) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
