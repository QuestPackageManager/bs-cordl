#pragma once
// IWYU pragma private; include "GlobalNamespace/CenterStageScreenController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CenterStageScreenController)
namespace GlobalNamespace {
class BeatmapSelectionView;
}
namespace GlobalNamespace {
class CountdownController;
}
namespace GlobalNamespace {
class ILevelGameplaySetupData;
}
namespace GlobalNamespace {
class ILobbyGameStateController;
}
namespace GlobalNamespace {
class MenuLightsManager;
}
namespace GlobalNamespace {
class MenuLightsPresetSO;
}
namespace GlobalNamespace {
class ModifiersSelectionView;
}
namespace GlobalNamespace {
class MultiplayerLobbyCenterScreenLayoutAnimator;
}
// Forward declare root types
namespace GlobalNamespace {
class CenterStageScreenController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CenterStageScreenController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CenterStageScreenController*, "", "CenterStageScreenController");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: CenterStageScreenController
class CORDL_TYPE CenterStageScreenController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _beatmapSelectionView, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapSelectionView, put = __cordl_internal_set__beatmapSelectionView)) ::UnityW<::GlobalNamespace::BeatmapSelectionView> _beatmapSelectionView;

  /// @brief Field _countdownController, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__countdownController, put = __cordl_internal_set__countdownController)) ::UnityW<::GlobalNamespace::CountdownController> _countdownController;

  /// @brief Field _countdownEndTime, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__countdownEndTime, put = __cordl_internal_set__countdownEndTime)) int64_t _countdownEndTime;

  /// @brief Field _countdownMenuLightsPreset, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__countdownMenuLightsPreset, put = __cordl_internal_set__countdownMenuLightsPreset)) ::UnityW<::GlobalNamespace::MenuLightsPresetSO>
      _countdownMenuLightsPreset;

  /// @brief Field <countdownShown>k__BackingField, offset 0x68, size 0x1
  __declspec(property(get = __cordl_internal_get__countdownShown_k__BackingField, put = __cordl_internal_set__countdownShown_k__BackingField)) bool _countdownShown_k__BackingField;

  /// @brief Field _defaultMenuLightsPreset, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__defaultMenuLightsPreset, put = __cordl_internal_set__defaultMenuLightsPreset)) ::UnityW<::GlobalNamespace::MenuLightsPresetSO>
      _defaultMenuLightsPreset;

  /// @brief Field _lobbyGameStateController, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__lobbyGameStateController,
                      put = __cordl_internal_set__lobbyGameStateController)) ::GlobalNamespace::ILobbyGameStateController* _lobbyGameStateController;

  /// @brief Field _lobbyLightsPreset, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__lobbyLightsPreset, put = __cordl_internal_set__lobbyLightsPreset)) ::UnityW<::GlobalNamespace::MenuLightsPresetSO> _lobbyLightsPreset;

  /// @brief Field _menuLightsManager, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__menuLightsManager, put = __cordl_internal_set__menuLightsManager)) ::UnityW<::GlobalNamespace::MenuLightsManager> _menuLightsManager;

  /// @brief Field _modifiersSelectionView, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__modifiersSelectionView, put = __cordl_internal_set__modifiersSelectionView)) ::UnityW<::GlobalNamespace::ModifiersSelectionView>
      _modifiersSelectionView;

  /// @brief Field _multiplayerLobbyCenterScreenLayoutAnimator, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerLobbyCenterScreenLayoutAnimator,
                      put = __cordl_internal_set__multiplayerLobbyCenterScreenLayoutAnimator)) ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterScreenLayoutAnimator>
      _multiplayerLobbyCenterScreenLayoutAnimator;

  __declspec(property(get = get_countdownShown, put = set_countdownShown)) bool countdownShown;

  /// @brief Method HandleLobbyGameStateControllerSelectedLevelGameplaySetupDataChanged, addr 0x5e5b5c4, size 0x4, virtual false, abstract: false, final false
  inline void HandleLobbyGameStateControllerSelectedLevelGameplaySetupDataChanged(::GlobalNamespace::ILevelGameplaySetupData* levelGameplaySetupData);

  /// @brief Method Hide, addr 0x5e513e0, size 0x13c, virtual false, abstract: false, final false
  inline void Hide();

  /// @brief Method HideCountdown, addr 0x5e5b4d4, size 0x3c, virtual false, abstract: false, final false
  inline void HideCountdown(bool instant);

  static inline ::GlobalNamespace::CenterStageScreenController* New_ctor();

  /// @brief Method SetCountdownEndTime, addr 0x5e5b544, size 0x54, virtual false, abstract: false, final false
  inline void SetCountdownEndTime(int64_t countdownEndTime);

  /// @brief Method SetNextGameplaySetupData, addr 0x5e5b374, size 0x160, virtual false, abstract: false, final false
  inline void SetNextGameplaySetupData(::GlobalNamespace::ILevelGameplaySetupData* levelGameplaySetupData);

  /// @brief Method Setup, addr 0x5e5b318, size 0x30, virtual false, abstract: false, final false
  inline void Setup(bool showModifiers);

  /// @brief Method Show, addr 0x5e5122c, size 0x194, virtual false, abstract: false, final false
  inline void Show();

  /// @brief Method ShowCountdown, addr 0x5e5b510, size 0x34, virtual false, abstract: false, final false
  inline void ShowCountdown(int64_t countdownEndTime);

  /// @brief Method ShowCountdownColorPreset, addr 0x5e5b598, size 0x2c, virtual false, abstract: false, final false
  inline void ShowCountdownColorPreset(bool animated);

  /// @brief Method ShowLobbyColorPreset, addr 0x5e5b348, size 0x2c, virtual false, abstract: false, final false
  inline void ShowLobbyColorPreset(bool animated);

  constexpr ::UnityW<::GlobalNamespace::BeatmapSelectionView> const& __cordl_internal_get__beatmapSelectionView() const;

  constexpr ::UnityW<::GlobalNamespace::BeatmapSelectionView>& __cordl_internal_get__beatmapSelectionView();

  constexpr ::UnityW<::GlobalNamespace::CountdownController> const& __cordl_internal_get__countdownController() const;

  constexpr ::UnityW<::GlobalNamespace::CountdownController>& __cordl_internal_get__countdownController();

  constexpr int64_t const& __cordl_internal_get__countdownEndTime() const;

  constexpr int64_t& __cordl_internal_get__countdownEndTime();

  constexpr ::UnityW<::GlobalNamespace::MenuLightsPresetSO> const& __cordl_internal_get__countdownMenuLightsPreset() const;

  constexpr ::UnityW<::GlobalNamespace::MenuLightsPresetSO>& __cordl_internal_get__countdownMenuLightsPreset();

  constexpr bool const& __cordl_internal_get__countdownShown_k__BackingField() const;

  constexpr bool& __cordl_internal_get__countdownShown_k__BackingField();

  constexpr ::UnityW<::GlobalNamespace::MenuLightsPresetSO> const& __cordl_internal_get__defaultMenuLightsPreset() const;

  constexpr ::UnityW<::GlobalNamespace::MenuLightsPresetSO>& __cordl_internal_get__defaultMenuLightsPreset();

  constexpr ::GlobalNamespace::ILobbyGameStateController* const& __cordl_internal_get__lobbyGameStateController() const;

  constexpr ::GlobalNamespace::ILobbyGameStateController*& __cordl_internal_get__lobbyGameStateController();

  constexpr ::UnityW<::GlobalNamespace::MenuLightsPresetSO> const& __cordl_internal_get__lobbyLightsPreset() const;

  constexpr ::UnityW<::GlobalNamespace::MenuLightsPresetSO>& __cordl_internal_get__lobbyLightsPreset();

  constexpr ::UnityW<::GlobalNamespace::MenuLightsManager> const& __cordl_internal_get__menuLightsManager() const;

  constexpr ::UnityW<::GlobalNamespace::MenuLightsManager>& __cordl_internal_get__menuLightsManager();

  constexpr ::UnityW<::GlobalNamespace::ModifiersSelectionView> const& __cordl_internal_get__modifiersSelectionView() const;

  constexpr ::UnityW<::GlobalNamespace::ModifiersSelectionView>& __cordl_internal_get__modifiersSelectionView();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterScreenLayoutAnimator> const& __cordl_internal_get__multiplayerLobbyCenterScreenLayoutAnimator() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterScreenLayoutAnimator>& __cordl_internal_get__multiplayerLobbyCenterScreenLayoutAnimator();

  constexpr void __cordl_internal_set__beatmapSelectionView(::UnityW<::GlobalNamespace::BeatmapSelectionView> value);

  constexpr void __cordl_internal_set__countdownController(::UnityW<::GlobalNamespace::CountdownController> value);

  constexpr void __cordl_internal_set__countdownEndTime(int64_t value);

  constexpr void __cordl_internal_set__countdownMenuLightsPreset(::UnityW<::GlobalNamespace::MenuLightsPresetSO> value);

  constexpr void __cordl_internal_set__countdownShown_k__BackingField(bool value);

  constexpr void __cordl_internal_set__defaultMenuLightsPreset(::UnityW<::GlobalNamespace::MenuLightsPresetSO> value);

  constexpr void __cordl_internal_set__lobbyGameStateController(::GlobalNamespace::ILobbyGameStateController* value);

  constexpr void __cordl_internal_set__lobbyLightsPreset(::UnityW<::GlobalNamespace::MenuLightsPresetSO> value);

  constexpr void __cordl_internal_set__menuLightsManager(::UnityW<::GlobalNamespace::MenuLightsManager> value);

  constexpr void __cordl_internal_set__modifiersSelectionView(::UnityW<::GlobalNamespace::ModifiersSelectionView> value);

  constexpr void __cordl_internal_set__multiplayerLobbyCenterScreenLayoutAnimator(::UnityW<::GlobalNamespace::MultiplayerLobbyCenterScreenLayoutAnimator> value);

  /// @brief Method .ctor, addr 0x5e5b5c8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_countdownShown, addr 0x5e5b308, size 0x8, virtual false, abstract: false, final false
  inline bool get_countdownShown();

  /// [CompilerGenerated]
  /// @brief Method set_countdownShown, addr 0x5e5b310, size 0x8, virtual false, abstract: false, final false
  inline void set_countdownShown(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CenterStageScreenController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CenterStageScreenController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CenterStageScreenController(CenterStageScreenController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CenterStageScreenController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CenterStageScreenController(CenterStageScreenController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6572 };

  /// [SerializeField]
  /// @brief Field _defaultMenuLightsPreset, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MenuLightsPresetSO> ____defaultMenuLightsPreset;

  /// [SerializeField]
  /// @brief Field _lobbyLightsPreset, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MenuLightsPresetSO> ____lobbyLightsPreset;

  /// [SerializeField]
  /// @brief Field _countdownMenuLightsPreset, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MenuLightsPresetSO> ____countdownMenuLightsPreset;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _beatmapSelectionView, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::BeatmapSelectionView> ____beatmapSelectionView;

  /// [SerializeField]
  /// @brief Field _modifiersSelectionView, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ModifiersSelectionView> ____modifiersSelectionView;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _countdownController, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::CountdownController> ____countdownController;

  /// [SerializeField]
  /// @brief Field _multiplayerLobbyCenterScreenLayoutAnimator, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterScreenLayoutAnimator> ____multiplayerLobbyCenterScreenLayoutAnimator;

  /// [Inject]
  /// @brief Field _lobbyGameStateController, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::ILobbyGameStateController* ____lobbyGameStateController;

  /// [Inject]
  /// @brief Field _menuLightsManager, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MenuLightsManager> ____menuLightsManager;

  /// [CompilerGenerated]
  /// @brief Field <countdownShown>k__BackingField, offset: 0x68, size: 0x1, def value: None
  bool ____countdownShown_k__BackingField;

  /// @brief Field _countdownEndTime, offset: 0x70, size: 0x8, def value: None
  int64_t ____countdownEndTime;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____defaultMenuLightsPreset) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____lobbyLightsPreset) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____countdownMenuLightsPreset) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____beatmapSelectionView) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____modifiersSelectionView) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____countdownController) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____multiplayerLobbyCenterScreenLayoutAnimator) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____lobbyGameStateController) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____menuLightsManager) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____countdownShown_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CenterStageScreenController, ____countdownEndTime) == 0x70, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CenterStageScreenController) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
