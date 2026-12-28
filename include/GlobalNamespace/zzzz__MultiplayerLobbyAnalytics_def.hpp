#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerLobbyAnalytics.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MultiplayerLobbyAnalytics)
namespace GlobalNamespace {
struct GameServerLobbyFlowCoordinatorBase_LobbyType;
}
namespace GlobalNamespace {
class GameServerLobbyFlowCoordinatorBase;
}
namespace GlobalNamespace {
class IAnalyticsModel;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerLobbyAnalytics;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerLobbyAnalytics*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerLobbyAnalytics*, "", "MultiplayerLobbyAnalytics");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerLobbyAnalytics
class CORDL_TYPE MultiplayerLobbyAnalytics : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _analyticsModel, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__analyticsModel, put = __cordl_internal_set__analyticsModel)) ::GlobalNamespace::IAnalyticsModel* _analyticsModel;

  /// @brief Field _gameServerLobbyFlowCoordinator, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__gameServerLobbyFlowCoordinator,
                      put = __cordl_internal_set__gameServerLobbyFlowCoordinator)) ::UnityW<::GlobalNamespace::GameServerLobbyFlowCoordinatorBase>
      _gameServerLobbyFlowCoordinator;

  /// @brief Method Awake, addr 0x5ce9cd0, size 0x228, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method GetEventTypeFromLobbyType, addr 0x5cea350, size 0xa0, virtual false, abstract: false, final false
  inline ::StringW GetEventTypeFromLobbyType(::GlobalNamespace::GameServerLobbyFlowCoordinatorBase_LobbyType lobbyType);

  /// @brief Method HandleGameServerLobbyFlowCoordinatorDidFinish, addr 0x5cea3f0, size 0x168, virtual false, abstract: false, final false
  inline void HandleGameServerLobbyFlowCoordinatorDidFinish();

  /// @brief Method HandleGameServerLobbyFlowCoordinatorDidOpenInvitePanel, addr 0x5cea7a0, size 0x168, virtual false, abstract: false, final false
  inline void HandleGameServerLobbyFlowCoordinatorDidOpenInvitePanel();

  /// @brief Method HandleGameServerLobbyFlowCoordinatorDidSetupEvent, addr 0x5cea19c, size 0x1b4, virtual false, abstract: false, final false
  inline void HandleGameServerLobbyFlowCoordinatorDidSetupEvent();

  /// @brief Method HandleGameServerLobbyFlowCoordinatorStartGameOrReady, addr 0x5cea638, size 0x168, virtual false, abstract: false, final false
  inline void HandleGameServerLobbyFlowCoordinatorStartGameOrReady();

  /// @brief Method LogClick, addr 0x5cea558, size 0xe0, virtual false, abstract: false, final false
  inline void LogClick(::System::Collections::Generic::Dictionary_2<::StringW, ::StringW>* clickData);

  static inline ::GlobalNamespace::MultiplayerLobbyAnalytics* New_ctor();

  /// @brief Method OnDestroy, addr 0x5ce9ef8, size 0x2a4, virtual false, abstract: false, final false
  inline void OnDestroy();

  constexpr ::GlobalNamespace::IAnalyticsModel* const& __cordl_internal_get__analyticsModel() const;

  constexpr ::GlobalNamespace::IAnalyticsModel*& __cordl_internal_get__analyticsModel();

  constexpr ::UnityW<::GlobalNamespace::GameServerLobbyFlowCoordinatorBase> const& __cordl_internal_get__gameServerLobbyFlowCoordinator() const;

  constexpr ::UnityW<::GlobalNamespace::GameServerLobbyFlowCoordinatorBase>& __cordl_internal_get__gameServerLobbyFlowCoordinator();

  constexpr void __cordl_internal_set__analyticsModel(::GlobalNamespace::IAnalyticsModel* value);

  constexpr void __cordl_internal_set__gameServerLobbyFlowCoordinator(::UnityW<::GlobalNamespace::GameServerLobbyFlowCoordinatorBase> value);

  /// @brief Method .ctor, addr 0x5cea908, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerLobbyAnalytics();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyAnalytics", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerLobbyAnalytics(MultiplayerLobbyAnalytics&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyAnalytics", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerLobbyAnalytics(MultiplayerLobbyAnalytics const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5666 };

  /// [SerializeField]
  /// @brief Field _gameServerLobbyFlowCoordinator, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameServerLobbyFlowCoordinatorBase> ____gameServerLobbyFlowCoordinator;

  /// [Inject]
  /// @brief Field _analyticsModel, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::IAnalyticsModel* ____analyticsModel;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyAnalytics, ____gameServerLobbyFlowCoordinator) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyAnalytics, ____analyticsModel) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerLobbyAnalytics) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
