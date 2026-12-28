#pragma once
// IWYU pragma private; include "BeatSaber/RecPlay/PoseNoise.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(PoseNoise)
namespace UnityEngine {
struct Pose;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace BeatSaber::RecPlay {
struct PoseNoise;
}
// Write type traits
MARK_VAL_T(::BeatSaber::RecPlay::PoseNoise);
DEFINE_IL2CPP_CLASS(::BeatSaber::RecPlay::PoseNoise, "BeatSaber.RecPlay", "PoseNoise");
// Dependencies
namespace BeatSaber::RecPlay {
// Is value type: true
// CS Name: BeatSaber.RecPlay.PoseNoise
struct CORDL_TYPE PoseNoise {
public:
  // Declarations
  /// @brief Method Sample, addr 0x355b638, size 0xcc, virtual false, abstract: false, final false
  inline ::UnityEngine::Pose Sample(float_t time);

  /// @brief Method SampleLemniscateOfBernoulli, addr 0x355b704, size 0x440, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector2 SampleLemniscateOfBernoulli(float_t time);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PoseNoise();

  // Ctor Parameters [CppParam { name: "frequency", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "move", ty: "float_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "rotate", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr PoseNoise(float_t frequency, float_t move, float_t rotate) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24068 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field frequency, offset: 0x0, size: 0x4, def value: None
  float_t frequency;

  /// @brief Field move, offset: 0x4, size: 0x4, def value: None
  float_t move;

  /// @brief Field rotate, offset: 0x8, size: 0x4, def value: None
  float_t rotate;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::RecPlay::PoseNoise, frequency) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PoseNoise, move) == 0x4, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::RecPlay::PoseNoise, rotate) == 0x8, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::RecPlay::PoseNoise) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::RecPlay
