#pragma once
// IWYU pragma private; include "GlobalNamespace/LocalLeaderboardsInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(LocalLeaderboardsInstaller)
namespace GlobalNamespace {
class LocalLeaderboardsSettingsSO;
}
// Forward declare root types
namespace GlobalNamespace {
class LocalLeaderboardsInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LocalLeaderboardsInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LocalLeaderboardsInstaller*, "", "LocalLeaderboardsInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: LocalLeaderboardsInstaller
class CORDL_TYPE LocalLeaderboardsInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Field _localLeaderboardsSettings, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__localLeaderboardsSettings, put = __cordl_internal_set__localLeaderboardsSettings)) ::UnityW<::GlobalNamespace::LocalLeaderboardsSettingsSO>
      _localLeaderboardsSettings;

  /// @brief Method InstallBindings, addr 0x3a194b4, size 0xdc, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::LocalLeaderboardsInstaller* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::LocalLeaderboardsSettingsSO> const& __cordl_internal_get__localLeaderboardsSettings() const;

  constexpr ::UnityW<::GlobalNamespace::LocalLeaderboardsSettingsSO>& __cordl_internal_get__localLeaderboardsSettings();

  constexpr void __cordl_internal_set__localLeaderboardsSettings(::UnityW<::GlobalNamespace::LocalLeaderboardsSettingsSO> value);

  /// @brief Method .ctor, addr 0x3a19590, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalLeaderboardsInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LocalLeaderboardsInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LocalLeaderboardsInstaller(LocalLeaderboardsInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LocalLeaderboardsInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LocalLeaderboardsInstaller(LocalLeaderboardsInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21759 };

  /// [SerializeField]
  /// @brief Field _localLeaderboardsSettings, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LocalLeaderboardsSettingsSO> ____localLeaderboardsSettings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LocalLeaderboardsInstaller, ____localLeaderboardsSettings) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LocalLeaderboardsInstaller) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
