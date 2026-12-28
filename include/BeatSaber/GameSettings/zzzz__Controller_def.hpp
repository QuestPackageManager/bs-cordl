#pragma once
// IWYU pragma private; include "BeatSaber/GameSettings/Controller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(Controller)
// Forward declare root types
namespace BeatSaber::GameSettings {
struct Controller;
}
// Write type traits
MARK_VAL_T(::BeatSaber::GameSettings::Controller);
DEFINE_IL2CPP_CLASS(::BeatSaber::GameSettings::Controller, "BeatSaber.GameSettings", "Controller");
// Dependencies UnityEngine.Vector3
namespace BeatSaber::GameSettings {
// Is value type: true
// CS Name: BeatSaber.GameSettings.Controller
struct CORDL_TYPE Controller {
public:
  // Declarations
  /// @brief Method HasDefaultValues, addr 0x3531188, size 0xc8, virtual false, abstract: false, final false
  inline bool HasDefaultValues();

  // Ctor Parameters []
  // @brief default ctor
  constexpr Controller();

  // Ctor Parameters [CppParam { name: "position", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "rotation", ty: "::UnityEngine::Vector3", modifiers:
  // "", def_value: None, comment: None }]
  constexpr Controller(::UnityEngine::Vector3 position, ::UnityEngine::Vector3 rotation) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22794 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field position, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 position;

  /// @brief Field rotation, offset: 0xc, size: 0xc, def value: None
  ::UnityEngine::Vector3 rotation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::GameSettings::Controller, position) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::GameSettings::Controller, rotation) == 0xc, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::GameSettings::Controller) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::GameSettings
