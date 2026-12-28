#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerLobbyController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MultiplayerLobbyController)
namespace BeatSaber::AvatarCore {
class OptionalAvatarDataSender;
}
namespace GlobalNamespace {
class MenuEnvironmentManager;
}
namespace GlobalNamespace {
class MultiplayerLobbyAvatarManager;
}
namespace GlobalNamespace {
class MultiplayerLobbyAvatarPlaceManager;
}
namespace GlobalNamespace {
class MultiplayerLobbyCenterStageManager;
}
namespace GlobalNamespace {
class PlayerDataModel;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerLobbyController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerLobbyController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerLobbyController*, "", "MultiplayerLobbyController");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerLobbyController
class CORDL_TYPE MultiplayerLobbyController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _innerCircleRadius, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__innerCircleRadius, put = __cordl_internal_set__innerCircleRadius)) float_t _innerCircleRadius;

  /// @brief Field <lobbyActivated>k__BackingField, offset 0x58, size 0x1
  __declspec(property(get = __cordl_internal_get__lobbyActivated_k__BackingField, put = __cordl_internal_set__lobbyActivated_k__BackingField)) bool _lobbyActivated_k__BackingField;

  /// @brief Field _menuEnvironmentManager, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__menuEnvironmentManager, put = __cordl_internal_set__menuEnvironmentManager)) ::UnityW<::GlobalNamespace::MenuEnvironmentManager>
      _menuEnvironmentManager;

  /// @brief Field _minOuterCircleRadius, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__minOuterCircleRadius, put = __cordl_internal_set__minOuterCircleRadius)) float_t _minOuterCircleRadius;

  /// @brief Field _multiplayerLobbyAvatarManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerLobbyAvatarManager, put = __cordl_internal_set__multiplayerLobbyAvatarManager)) ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarManager>
      _multiplayerLobbyAvatarManager;

  /// @brief Field _multiplayerLobbyAvatarPlaceManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerLobbyAvatarPlaceManager,
                      put = __cordl_internal_set__multiplayerLobbyAvatarPlaceManager)) ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlaceManager>
      _multiplayerLobbyAvatarPlaceManager;

  /// @brief Field _multiplayerLobbyCenterStageManager, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerLobbyCenterStageManager,
                      put = __cordl_internal_set__multiplayerLobbyCenterStageManager)) ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterStageManager>
      _multiplayerLobbyCenterStageManager;

  /// @brief Field _optionalAvatarDataSender, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__optionalAvatarDataSender,
                      put = __cordl_internal_set__optionalAvatarDataSender)) ::BeatSaber::AvatarCore::OptionalAvatarDataSender* _optionalAvatarDataSender;

  /// @brief Field _playerDataModel, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__playerDataModel, put = __cordl_internal_set__playerDataModel)) ::UnityW<::GlobalNamespace::PlayerDataModel> _playerDataModel;

  __declspec(property(get = get_lobbyActivated, put = set_lobbyActivated)) bool lobbyActivated;

  /// @brief Method ActivateMultiplayerLobby, addr 0x5e52360, size 0xc0, virtual false, abstract: false, final false
  inline void ActivateMultiplayerLobby();

  /// @brief Method DeactivateMultiplayerLobby, addr 0x5e52420, size 0x80, virtual false, abstract: false, final false
  inline void DeactivateMultiplayerLobby();

  static inline ::GlobalNamespace::MultiplayerLobbyController* New_ctor();

  constexpr float_t const& __cordl_internal_get__innerCircleRadius() const;

  constexpr float_t& __cordl_internal_get__innerCircleRadius();

  constexpr bool const& __cordl_internal_get__lobbyActivated_k__BackingField() const;

  constexpr bool& __cordl_internal_get__lobbyActivated_k__BackingField();

  constexpr ::UnityW<::GlobalNamespace::MenuEnvironmentManager> const& __cordl_internal_get__menuEnvironmentManager() const;

  constexpr ::UnityW<::GlobalNamespace::MenuEnvironmentManager>& __cordl_internal_get__menuEnvironmentManager();

  constexpr float_t const& __cordl_internal_get__minOuterCircleRadius() const;

  constexpr float_t& __cordl_internal_get__minOuterCircleRadius();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarManager> const& __cordl_internal_get__multiplayerLobbyAvatarManager() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarManager>& __cordl_internal_get__multiplayerLobbyAvatarManager();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlaceManager> const& __cordl_internal_get__multiplayerLobbyAvatarPlaceManager() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlaceManager>& __cordl_internal_get__multiplayerLobbyAvatarPlaceManager();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterStageManager> const& __cordl_internal_get__multiplayerLobbyCenterStageManager() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterStageManager>& __cordl_internal_get__multiplayerLobbyCenterStageManager();

  constexpr ::BeatSaber::AvatarCore::OptionalAvatarDataSender* const& __cordl_internal_get__optionalAvatarDataSender() const;

  constexpr ::BeatSaber::AvatarCore::OptionalAvatarDataSender*& __cordl_internal_get__optionalAvatarDataSender();

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel> const& __cordl_internal_get__playerDataModel() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel>& __cordl_internal_get__playerDataModel();

  constexpr void __cordl_internal_set__innerCircleRadius(float_t value);

  constexpr void __cordl_internal_set__lobbyActivated_k__BackingField(bool value);

  constexpr void __cordl_internal_set__menuEnvironmentManager(::UnityW<::GlobalNamespace::MenuEnvironmentManager> value);

  constexpr void __cordl_internal_set__minOuterCircleRadius(float_t value);

  constexpr void __cordl_internal_set__multiplayerLobbyAvatarManager(::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarManager> value);

  constexpr void __cordl_internal_set__multiplayerLobbyAvatarPlaceManager(::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlaceManager> value);

  constexpr void __cordl_internal_set__multiplayerLobbyCenterStageManager(::UnityW<::GlobalNamespace::MultiplayerLobbyCenterStageManager> value);

  constexpr void __cordl_internal_set__optionalAvatarDataSender(::BeatSaber::AvatarCore::OptionalAvatarDataSender* value);

  constexpr void __cordl_internal_set__playerDataModel(::UnityW<::GlobalNamespace::PlayerDataModel> value);

  /// @brief Method .ctor, addr 0x5e524a0, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_lobbyActivated, addr 0x5e52350, size 0x8, virtual false, abstract: false, final false
  inline bool get_lobbyActivated();

  /// [CompilerGenerated]
  /// @brief Method set_lobbyActivated, addr 0x5e52358, size 0x8, virtual false, abstract: false, final false
  inline void set_lobbyActivated(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerLobbyController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerLobbyController(MultiplayerLobbyController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerLobbyController(MultiplayerLobbyController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6514 };

  /// [SerializeField]
  /// @brief Field _innerCircleRadius, offset: 0x20, size: 0x4, def value: None
  float_t ____innerCircleRadius;

  /// [SerializeField]
  /// @brief Field _minOuterCircleRadius, offset: 0x24, size: 0x4, def value: None
  float_t ____minOuterCircleRadius;

  /// [Inject]
  /// @brief Field _multiplayerLobbyAvatarManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarManager> ____multiplayerLobbyAvatarManager;

  /// [Inject]
  /// @brief Field _multiplayerLobbyCenterStageManager, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLobbyCenterStageManager> ____multiplayerLobbyCenterStageManager;

  /// [Inject]
  /// @brief Field _multiplayerLobbyAvatarPlaceManager, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlaceManager> ____multiplayerLobbyAvatarPlaceManager;

  /// [Inject]
  /// @brief Field _menuEnvironmentManager, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MenuEnvironmentManager> ____menuEnvironmentManager;

  /// [Inject]
  /// @brief Field _playerDataModel, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerDataModel> ____playerDataModel;

  /// [Inject]
  /// @brief Field _optionalAvatarDataSender, offset: 0x50, size: 0x8, def value: None
  ::BeatSaber::AvatarCore::OptionalAvatarDataSender* ____optionalAvatarDataSender;

  /// [CompilerGenerated]
  /// @brief Field <lobbyActivated>k__BackingField, offset: 0x58, size: 0x1, def value: None
  bool ____lobbyActivated_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____innerCircleRadius) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____minOuterCircleRadius) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____multiplayerLobbyAvatarManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____multiplayerLobbyCenterStageManager) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____multiplayerLobbyAvatarPlaceManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____menuEnvironmentManager) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____playerDataModel) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____optionalAvatarDataSender) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyController, ____lobbyActivated_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerLobbyController) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
