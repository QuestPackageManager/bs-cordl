#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerMenuInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(MultiplayerMenuInstaller)
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerMenuInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerMenuInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerMenuInstaller*, "", "MultiplayerMenuInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerMenuInstaller
class CORDL_TYPE MultiplayerMenuInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Method InstallBindings, addr 0x5e3ef54, size 0xb8, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::MultiplayerMenuInstaller* New_ctor();

  /// @brief Method .ctor, addr 0x5e3f00c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerMenuInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerMenuInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerMenuInstaller(MultiplayerMenuInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerMenuInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerMenuInstaller(MultiplayerMenuInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6437 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::MultiplayerMenuInstaller) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
