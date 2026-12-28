#pragma once
// IWYU pragma private; include "GlobalNamespace/MainMenuMissionInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(MainMenuMissionInstaller)
namespace GlobalNamespace {
class MissionNodesManager;
}
// Forward declare root types
namespace GlobalNamespace {
class MainMenuMissionInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MainMenuMissionInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MainMenuMissionInstaller*, "", "MainMenuMissionInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: MainMenuMissionInstaller
class CORDL_TYPE MainMenuMissionInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Field _missionNodesManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__missionNodesManager, put = __cordl_internal_set__missionNodesManager)) ::UnityW<::GlobalNamespace::MissionNodesManager> _missionNodesManager;

  /// @brief Method InstallBindings, addr 0x5d5b4d8, size 0x98, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::MainMenuMissionInstaller* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::MissionNodesManager> const& __cordl_internal_get__missionNodesManager() const;

  constexpr ::UnityW<::GlobalNamespace::MissionNodesManager>& __cordl_internal_get__missionNodesManager();

  constexpr void __cordl_internal_set__missionNodesManager(::UnityW<::GlobalNamespace::MissionNodesManager> value);

  /// @brief Method .ctor, addr 0x5d5b570, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MainMenuMissionInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MainMenuMissionInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MainMenuMissionInstaller(MainMenuMissionInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MainMenuMissionInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MainMenuMissionInstaller(MainMenuMissionInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6932 };

  /// [SerializeField]
  /// @brief Field _missionNodesManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MissionNodesManager> ____missionNodesManager;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MainMenuMissionInstaller, ____missionNodesManager) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MainMenuMissionInstaller) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
