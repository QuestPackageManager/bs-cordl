#pragma once
// IWYU pragma private; include "GlobalNamespace/LobbyDataModelInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(LobbyDataModelInstaller)
// Forward declare root types
namespace GlobalNamespace {
class LobbyDataModelInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LobbyDataModelInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LobbyDataModelInstaller*, "", "LobbyDataModelInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: LobbyDataModelInstaller
class CORDL_TYPE LobbyDataModelInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Method InstallBindings, addr 0x5e3dd78, size 0x3ec, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::LobbyDataModelInstaller* New_ctor();

  /// @brief Method .ctor, addr 0x5e3e164, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LobbyDataModelInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LobbyDataModelInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LobbyDataModelInstaller(LobbyDataModelInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LobbyDataModelInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LobbyDataModelInstaller(LobbyDataModelInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6431 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::LobbyDataModelInstaller) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
