#pragma once
// IWYU pragma private; include "BeatSaber/Destinations/InitializationInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(InitializationInstaller)
// Forward declare root types
namespace BeatSaber::Destinations {
class InitializationInstaller;
}
// Write type traits
MARK_REF_T(::BeatSaber::Destinations::InitializationInstaller*);
DEFINE_IL2CPP_CLASS(::BeatSaber::Destinations::InitializationInstaller*, "BeatSaber.Destinations", "InitializationInstaller");
// Dependencies Zenject.MonoInstaller
namespace BeatSaber::Destinations {
// Is value type: false
// CS Name: BeatSaber.Destinations.InitializationInstaller
class CORDL_TYPE InitializationInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Method InstallBindings, addr 0x351eb9c, size 0xc0, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::BeatSaber::Destinations::InitializationInstaller* New_ctor();

  /// @brief Method .ctor, addr 0x351ec5c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InitializationInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InitializationInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InitializationInstaller(InitializationInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InitializationInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InitializationInstaller(InitializationInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23851 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::Destinations::InitializationInstaller) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Destinations
