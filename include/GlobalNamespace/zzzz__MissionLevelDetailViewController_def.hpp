#pragma once
// IWYU pragma private; include "GlobalNamespace/MissionLevelDetailViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MissionObjective_def.hpp"
#include "HMUI/zzzz__ViewController_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MissionLevelDetailViewController)
namespace GlobalNamespace {
class GameplayModifierInfoListItem;
}
namespace GlobalNamespace {
class GameplayModifierInfoListItemsList;
}
namespace GlobalNamespace {
class GameplayModifierParamsSO;
}
namespace GlobalNamespace {
class GameplayModifiersModelSO;
}
namespace GlobalNamespace {
class LevelBar;
}
namespace GlobalNamespace {
class MissionLevelDetailViewController___c__DisplayClass15_0;
}
namespace GlobalNamespace {
class MissionNode;
}
namespace GlobalNamespace {
class ObjectiveListItem;
}
namespace GlobalNamespace {
class ObjectiveListItemsList;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine::UI {
class Button;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class MissionLevelDetailViewController;
}
namespace GlobalNamespace {
class MissionLevelDetailViewController___c__DisplayClass15_0;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MissionLevelDetailViewController*);
MARK_REF_T(::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionLevelDetailViewController*, "", "MissionLevelDetailViewController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0*, "", "MissionLevelDetailViewController/<>c__DisplayClass15_0");
// [CompilerGenerated]
// Dependencies MissionObjective, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MissionLevelDetailViewController/<>c__DisplayClass15_0
class CORDL_TYPE MissionLevelDetailViewController___c__DisplayClass15_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field missionObjectives, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_missionObjectives, put = __cordl_internal_set_missionObjectives)) ::ArrayW<::GlobalNamespace::MissionObjective*> missionObjectives;

  /// @brief Field modifierParamsList, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_modifierParamsList,
                      put = __cordl_internal_set_modifierParamsList)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* modifierParamsList;

  static inline ::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0* New_ctor();

  /// @brief Method <RefreshContent>b__0, addr 0x5d9b03c, size 0x224, virtual false, abstract: false, final false
  inline void _RefreshContent_b__0(int32_t idx, ::GlobalNamespace::ObjectiveListItem* objectiveListItem);

  /// @brief Method <RefreshContent>b__1, addr 0x5d9b260, size 0x80, virtual false, abstract: false, final false
  inline void _RefreshContent_b__1(int32_t idx, ::GlobalNamespace::GameplayModifierInfoListItem* gameplayModifierInfoListItem);

  constexpr ::ArrayW<::GlobalNamespace::MissionObjective*> const& __cordl_internal_get_missionObjectives() const;

  constexpr ::ArrayW<::GlobalNamespace::MissionObjective*>& __cordl_internal_get_missionObjectives();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* const& __cordl_internal_get_modifierParamsList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>*& __cordl_internal_get_modifierParamsList();

  constexpr void __cordl_internal_set_missionObjectives(::ArrayW<::GlobalNamespace::MissionObjective*> value);

  constexpr void __cordl_internal_set_modifierParamsList(::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* value);

  /// @brief Method .ctor, addr 0x5d9b00c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionLevelDetailViewController___c__DisplayClass15_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelDetailViewController___c__DisplayClass15_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissionLevelDetailViewController___c__DisplayClass15_0(MissionLevelDetailViewController___c__DisplayClass15_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelDetailViewController___c__DisplayClass15_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissionLevelDetailViewController___c__DisplayClass15_0(MissionLevelDetailViewController___c__DisplayClass15_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7084 };

  /// @brief Field missionObjectives, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MissionObjective*> ___missionObjectives;

  /// @brief Field modifierParamsList, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::GameplayModifierParamsSO>>* ___modifierParamsList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0, ___missionObjectives) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0, ___modifierParamsList) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: MissionLevelDetailViewController
class CORDL_TYPE MissionLevelDetailViewController : public ::HMUI::ViewController {
public:
  // Declarations
  using __c__DisplayClass15_0 = ::GlobalNamespace::MissionLevelDetailViewController___c__DisplayClass15_0;

  /// @brief Field _gameplayModifierInfoListItemsList, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifierInfoListItemsList,
                      put = __cordl_internal_set__gameplayModifierInfoListItemsList)) ::UnityW<::GlobalNamespace::GameplayModifierInfoListItemsList>
      _gameplayModifierInfoListItemsList;

  /// @brief Field _gameplayModifiersModel, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifiersModel, put = __cordl_internal_set__gameplayModifiersModel)) ::UnityW<::GlobalNamespace::GameplayModifiersModelSO>
      _gameplayModifiersModel;

  /// @brief Field _levelBar, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__levelBar, put = __cordl_internal_set__levelBar)) ::UnityW<::GlobalNamespace::LevelBar> _levelBar;

  /// @brief Field _missionNode, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__missionNode, put = __cordl_internal_set__missionNode)) ::UnityW<::GlobalNamespace::MissionNode> _missionNode;

  /// @brief Field _modifiersPanelGO, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__modifiersPanelGO, put = __cordl_internal_set__modifiersPanelGO)) ::UnityW<::UnityEngine::GameObject> _modifiersPanelGO;

  /// @brief Field _objectiveListItems, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__objectiveListItems, put = __cordl_internal_set__objectiveListItems)) ::UnityW<::GlobalNamespace::ObjectiveListItemsList> _objectiveListItems;

  /// @brief Field _playButton, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__playButton, put = __cordl_internal_set__playButton)) ::UnityW<::UnityEngine::UI::Button> _playButton;

  /// @brief Field didPressPlayButtonEvent, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_didPressPlayButtonEvent,
                      put = __cordl_internal_set_didPressPlayButtonEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>* didPressPlayButtonEvent;

  __declspec(property(get = get_missionNode)) ::UnityW<::GlobalNamespace::MissionNode> missionNode;

  /// @brief Method DidActivate, addr 0x5d9af5c, size 0xb0, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  static inline ::GlobalNamespace::MissionLevelDetailViewController* New_ctor();

  /// @brief Method PlayButtonPressed, addr 0x5d9b010, size 0x28, virtual false, abstract: false, final false
  inline void PlayButtonPressed();

  /// @brief Method RefreshContent, addr 0x5d9ace4, size 0x278, virtual false, abstract: false, final false
  inline void RefreshContent();

  /// @brief Method Setup, addr 0x5d9acb8, size 0x2c, virtual false, abstract: false, final false
  inline void Setup(::GlobalNamespace::MissionNode* missionNode);

  constexpr ::UnityW<::GlobalNamespace::GameplayModifierInfoListItemsList> const& __cordl_internal_get__gameplayModifierInfoListItemsList() const;

  constexpr ::UnityW<::GlobalNamespace::GameplayModifierInfoListItemsList>& __cordl_internal_get__gameplayModifierInfoListItemsList();

  constexpr ::UnityW<::GlobalNamespace::GameplayModifiersModelSO> const& __cordl_internal_get__gameplayModifiersModel() const;

  constexpr ::UnityW<::GlobalNamespace::GameplayModifiersModelSO>& __cordl_internal_get__gameplayModifiersModel();

  constexpr ::UnityW<::GlobalNamespace::LevelBar> const& __cordl_internal_get__levelBar() const;

  constexpr ::UnityW<::GlobalNamespace::LevelBar>& __cordl_internal_get__levelBar();

  constexpr ::UnityW<::GlobalNamespace::MissionNode> const& __cordl_internal_get__missionNode() const;

  constexpr ::UnityW<::GlobalNamespace::MissionNode>& __cordl_internal_get__missionNode();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__modifiersPanelGO() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__modifiersPanelGO();

  constexpr ::UnityW<::GlobalNamespace::ObjectiveListItemsList> const& __cordl_internal_get__objectiveListItems() const;

  constexpr ::UnityW<::GlobalNamespace::ObjectiveListItemsList>& __cordl_internal_get__objectiveListItems();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__playButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__playButton();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>* const& __cordl_internal_get_didPressPlayButtonEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>*& __cordl_internal_get_didPressPlayButtonEvent();

  constexpr void __cordl_internal_set__gameplayModifierInfoListItemsList(::UnityW<::GlobalNamespace::GameplayModifierInfoListItemsList> value);

  constexpr void __cordl_internal_set__gameplayModifiersModel(::UnityW<::GlobalNamespace::GameplayModifiersModelSO> value);

  constexpr void __cordl_internal_set__levelBar(::UnityW<::GlobalNamespace::LevelBar> value);

  constexpr void __cordl_internal_set__missionNode(::UnityW<::GlobalNamespace::MissionNode> value);

  constexpr void __cordl_internal_set__modifiersPanelGO(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__objectiveListItems(::UnityW<::GlobalNamespace::ObjectiveListItemsList> value);

  constexpr void __cordl_internal_set__playButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set_didPressPlayButtonEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>* value);

  /// @brief Method .ctor, addr 0x5d9b038, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didPressPlayButtonEvent, addr 0x5d9ab30, size 0xc0, virtual false, abstract: false, final false
  inline void add_didPressPlayButtonEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>* value);

  /// @brief Method get_missionNode, addr 0x5d9acb0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::MissionNode> get_missionNode();

  /// [CompilerGenerated]
  /// @brief Method remove_didPressPlayButtonEvent, addr 0x5d9abf0, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didPressPlayButtonEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionLevelDetailViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelDetailViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissionLevelDetailViewController(MissionLevelDetailViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissionLevelDetailViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissionLevelDetailViewController(MissionLevelDetailViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7085 };

  /// @brief Field kCampaignFinishLevelLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kCampaignFinishLevelLocalizationKey{ u"CAMPAIGN_FINISH_LEVEL" };

  /// [SerializeField]
  /// @brief Field _gameplayModifiersModel, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameplayModifiersModelSO> ____gameplayModifiersModel;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _playButton, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____playButton;

  /// [SerializeField]
  /// @brief Field _levelBar, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelBar> ____levelBar;

  /// [SerializeField]
  /// @brief Field _objectiveListItems, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ObjectiveListItemsList> ____objectiveListItems;

  /// [SerializeField]
  /// @brief Field _gameplayModifierInfoListItemsList, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameplayModifierInfoListItemsList> ____gameplayModifierInfoListItemsList;

  /// [SerializeField]
  /// @brief Field _modifiersPanelGO, offset: 0xa0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____modifiersPanelGO;

  /// [CompilerGenerated]
  /// @brief Field didPressPlayButtonEvent, offset: 0xa8, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::MissionLevelDetailViewController>>* ___didPressPlayButtonEvent;

  /// @brief Field _missionNode, offset: 0xb0, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MissionNode> ____missionNode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____gameplayModifiersModel) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____playButton) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____levelBar) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____objectiveListItems) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____gameplayModifierInfoListItemsList) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____modifiersPanelGO) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ___didPressPlayButtonEvent) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionLevelDetailViewController, ____missionNode) == 0xb0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionLevelDetailViewController) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
