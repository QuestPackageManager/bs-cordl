#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerLobbyInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(MultiplayerLobbyInstaller)
namespace GlobalNamespace {
class MultiplayerLobbyAvatarController;
}
namespace GlobalNamespace {
class MultiplayerLobbyAvatarPlace;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerLobbyInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerLobbyInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerLobbyInstaller*, "", "MultiplayerLobbyInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerLobbyInstaller
class CORDL_TYPE MultiplayerLobbyInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Field _multiplayerAvatarPlacePrefab, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerAvatarPlacePrefab, put = __cordl_internal_set__multiplayerAvatarPlacePrefab)) ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlace>
      _multiplayerAvatarPlacePrefab;

  /// @brief Field _multiplayerLobbyAvatarControllerPrefab, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerLobbyAvatarControllerPrefab,
                      put = __cordl_internal_set__multiplayerLobbyAvatarControllerPrefab)) ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarController>
      _multiplayerLobbyAvatarControllerPrefab;

  /// @brief Method InstallBindings, addr 0x5e3ebb4, size 0x10c, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::MultiplayerLobbyInstaller* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlace> const& __cordl_internal_get__multiplayerAvatarPlacePrefab() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlace>& __cordl_internal_get__multiplayerAvatarPlacePrefab();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarController> const& __cordl_internal_get__multiplayerLobbyAvatarControllerPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarController>& __cordl_internal_get__multiplayerLobbyAvatarControllerPrefab();

  constexpr void __cordl_internal_set__multiplayerAvatarPlacePrefab(::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlace> value);

  constexpr void __cordl_internal_set__multiplayerLobbyAvatarControllerPrefab(::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarController> value);

  /// @brief Method .ctor, addr 0x5e3ecc0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerLobbyInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerLobbyInstaller(MultiplayerLobbyInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerLobbyInstaller(MultiplayerLobbyInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6435 };

  /// [SerializeField]
  /// @brief Field _multiplayerLobbyAvatarControllerPrefab, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarController> ____multiplayerLobbyAvatarControllerPrefab;

  /// [SerializeField]
  /// @brief Field _multiplayerAvatarPlacePrefab, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLobbyAvatarPlace> ____multiplayerAvatarPlacePrefab;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyInstaller, ____multiplayerLobbyAvatarControllerPrefab) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLobbyInstaller, ____multiplayerAvatarPlacePrefab) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerLobbyInstaller) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
