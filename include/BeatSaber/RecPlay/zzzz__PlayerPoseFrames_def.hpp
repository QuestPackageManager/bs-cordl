#pragma once
// IWYU pragma private; include "BeatSaber/RecPlay/PlayerPoseFrames.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/RecPlay/zzzz__PoseFrame_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(PlayerPoseFrames)
namespace BeatSaber::RecPlay {
struct PoseFrame;
}
// Forward declare root types
namespace BeatSaber::RecPlay {
struct PlayerPoseFrames;
}
// Write type traits
MARK_VAL_T(::BeatSaber::RecPlay::PlayerPoseFrames);
DEFINE_IL2CPP_CLASS(::BeatSaber::RecPlay::PlayerPoseFrames, "BeatSaber.RecPlay", "PlayerPoseFrames");
// Dependencies BeatSaber.RecPlay.PoseFrame
namespace BeatSaber::RecPlay {
// Is value type: true
// CS Name: BeatSaber.RecPlay.PlayerPoseFrames
struct CORDL_TYPE PlayerPoseFrames {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerPoseFrames();

  // Ctor Parameters [CppParam { name: "head", ty: "::ArrayW<::BeatSaber::RecPlay::PoseFrame>", modifiers: "", def_value: None, comment: None }, CppParam { name: "leftHand", ty:
  // "::ArrayW<::BeatSaber::RecPlay::PoseFrame>", modifiers: "", def_value: None, comment: None }, CppParam { name: "rightHand", ty: "::ArrayW<::BeatSaber::RecPlay::PoseFrame>", modifiers: "",
  // def_value: None, comment: None }]
  constexpr PlayerPoseFrames(::ArrayW<::BeatSaber::RecPlay::PoseFrame> head, ::ArrayW<::BeatSaber::RecPlay::PoseFrame> leftHand, ::ArrayW<::BeatSaber::RecPlay::PoseFrame> rightHand) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24061 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field head, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<::BeatSaber::RecPlay::PoseFrame> head;

  /// @brief Field leftHand, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<::BeatSaber::RecPlay::PoseFrame> leftHand;

  /// @brief Field rightHand, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::BeatSaber::RecPlay::PoseFrame> rightHand;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::RecPlay::PlayerPoseFrames, head) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PlayerPoseFrames, leftHand) == 0x8, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PlayerPoseFrames, rightHand) == 0x10, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::RecPlay::PlayerPoseFrames) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::RecPlay
