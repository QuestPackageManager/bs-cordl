#pragma once
// IWYU pragma private; include "GlobalNamespace/TelemetryModelInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(TelemetryModelInstaller)
// Forward declare root types
namespace GlobalNamespace {
class TelemetryModelInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TelemetryModelInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TelemetryModelInstaller*, "", "TelemetryModelInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: TelemetryModelInstaller
class CORDL_TYPE TelemetryModelInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Method InstallBindings, addr 0x3a1dce0, size 0x74, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::TelemetryModelInstaller* New_ctor();

  /// @brief Method .ctor, addr 0x3a1dd54, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TelemetryModelInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TelemetryModelInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TelemetryModelInstaller(TelemetryModelInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TelemetryModelInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TelemetryModelInstaller(TelemetryModelInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21782 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::TelemetryModelInstaller) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
