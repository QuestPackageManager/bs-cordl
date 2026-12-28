#pragma once
// IWYU pragma private; include "GlobalNamespace/EnergyMissionObjectiveChecker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MissionObjectiveChecker_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(EnergyMissionObjectiveChecker)
namespace GlobalNamespace {
class GameEnergyCounter;
}
// Forward declare root types
namespace GlobalNamespace {
class EnergyMissionObjectiveChecker;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnergyMissionObjectiveChecker*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnergyMissionObjectiveChecker*, "", "EnergyMissionObjectiveChecker");
// Dependencies MissionObjectiveChecker
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnergyMissionObjectiveChecker
class CORDL_TYPE EnergyMissionObjectiveChecker : public ::GlobalNamespace::MissionObjectiveChecker {
public:
  // Declarations
  /// @brief Field _energyCounter, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__energyCounter, put = __cordl_internal_set__energyCounter)) ::UnityW<::GlobalNamespace::GameEnergyCounter> _energyCounter;

  /// @brief Method CheckAndUpdateStatus, addr 0x5d5659c, size 0xbc, virtual false, abstract: false, final false
  inline void CheckAndUpdateStatus();

  /// @brief Method HandleEnergyDidChange, addr 0x5d56530, size 0x6c, virtual false, abstract: false, final false
  inline void HandleEnergyDidChange(float_t energy);

  /// @brief Method Init, addr 0x5d56658, size 0x174, virtual true, abstract: false, final false
  inline void Init();

  static inline ::GlobalNamespace::EnergyMissionObjectiveChecker* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d56420, size 0x110, virtual false, abstract: false, final false
  inline void OnDestroy();

  constexpr ::UnityW<::GlobalNamespace::GameEnergyCounter> const& __cordl_internal_get__energyCounter() const;

  constexpr ::UnityW<::GlobalNamespace::GameEnergyCounter>& __cordl_internal_get__energyCounter();

  constexpr void __cordl_internal_set__energyCounter(::UnityW<::GlobalNamespace::GameEnergyCounter> value);

  /// @brief Method .ctor, addr 0x5d567cc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnergyMissionObjectiveChecker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnergyMissionObjectiveChecker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnergyMissionObjectiveChecker(EnergyMissionObjectiveChecker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnergyMissionObjectiveChecker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnergyMissionObjectiveChecker(EnergyMissionObjectiveChecker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6915 };

  /// [Inject]
  /// @brief Field _energyCounter, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameEnergyCounter> ____energyCounter;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnergyMissionObjectiveChecker, ____energyCounter) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnergyMissionObjectiveChecker) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
