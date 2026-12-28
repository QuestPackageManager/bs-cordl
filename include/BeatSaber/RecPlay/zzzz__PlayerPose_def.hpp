#pragma once
// IWYU pragma private; include "BeatSaber/RecPlay/PlayerPose.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Pose_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(PlayerPose)
// Forward declare root types
namespace BeatSaber::RecPlay {
struct PlayerPose;
}
// Write type traits
MARK_VAL_T(::BeatSaber::RecPlay::PlayerPose);
DEFINE_IL2CPP_CLASS(::BeatSaber::RecPlay::PlayerPose, "BeatSaber.RecPlay", "PlayerPose");
// Dependencies UnityEngine.Pose
namespace BeatSaber::RecPlay {
// Is value type: true
// CS Name: BeatSaber.RecPlay.PlayerPose
struct CORDL_TYPE PlayerPose {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerPose();

  // Ctor Parameters [CppParam { name: "head", ty: "::UnityEngine::Pose", modifiers: "", def_value: None, comment: None }, CppParam { name: "leftHand", ty: "::UnityEngine::Pose", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "rightHand", ty: "::UnityEngine::Pose", modifiers: "", def_value: None, comment: None }]
  constexpr PlayerPose(::UnityEngine::Pose head, ::UnityEngine::Pose leftHand, ::UnityEngine::Pose rightHand) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24058 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x54 };

  /// @brief Field head, offset: 0x0, size: 0x1c, def value: None
  ::UnityEngine::Pose head;

  /// @brief Field leftHand, offset: 0x1c, size: 0x1c, def value: None
  ::UnityEngine::Pose leftHand;

  /// @brief Field rightHand, offset: 0x38, size: 0x1c, def value: None
  ::UnityEngine::Pose rightHand;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::RecPlay::PlayerPose, head) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PlayerPose, leftHand) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PlayerPose, rightHand) == 0x38, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::RecPlay::PlayerPose) == 0x54, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::RecPlay
