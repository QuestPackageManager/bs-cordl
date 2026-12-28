#pragma once
// IWYU pragma private; include "GlobalNamespace/PlatformPersistenceContainerInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(PlatformPersistenceContainerInstaller)
// Forward declare root types
namespace GlobalNamespace {
class PlatformPersistenceContainerInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlatformPersistenceContainerInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformPersistenceContainerInstaller*, "", "PlatformPersistenceContainerInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlatformPersistenceContainerInstaller
class CORDL_TYPE PlatformPersistenceContainerInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Method InstallBindings, addr 0x3a1d6e8, size 0x74, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::PlatformPersistenceContainerInstaller* New_ctor();

  /// @brief Method .ctor, addr 0x3a1d75c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformPersistenceContainerInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlatformPersistenceContainerInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlatformPersistenceContainerInstaller(PlatformPersistenceContainerInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlatformPersistenceContainerInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlatformPersistenceContainerInstaller(PlatformPersistenceContainerInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21778 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PlatformPersistenceContainerInstaller) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
