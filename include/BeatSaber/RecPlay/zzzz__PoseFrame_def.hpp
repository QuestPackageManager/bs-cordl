#pragma once
// IWYU pragma private; include "BeatSaber/RecPlay/PoseFrame.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Pose_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(PoseFrame)
// Forward declare root types
namespace BeatSaber::RecPlay {
struct PoseFrame;
}
// Write type traits
MARK_VAL_T(::BeatSaber::RecPlay::PoseFrame);
DEFINE_IL2CPP_CLASS(::BeatSaber::RecPlay::PoseFrame, "BeatSaber.RecPlay", "PoseFrame");
// Dependencies UnityEngine.Pose
namespace BeatSaber::RecPlay {
// Is value type: true
// CS Name: BeatSaber.RecPlay.PoseFrame
struct CORDL_TYPE PoseFrame {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PoseFrame();

  // Ctor Parameters [CppParam { name: "time", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "pose", ty: "::UnityEngine::Pose", modifiers: "", def_value: None,
  // comment: None }]
  constexpr PoseFrame(float_t time, ::UnityEngine::Pose pose) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24060 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field time, offset: 0x0, size: 0x4, def value: None
  float_t time;

  /// @brief Field pose, offset: 0x4, size: 0x1c, def value: None
  ::UnityEngine::Pose pose;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::RecPlay::PoseFrame, time) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PoseFrame, pose) == 0x4, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::RecPlay::PoseFrame) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::RecPlay
