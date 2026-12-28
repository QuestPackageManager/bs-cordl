#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Haptics/DualMotorRumble.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(DualMotorRumble)
namespace UnityEngine::InputSystem {
class InputDevice;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Haptics {
struct DualMotorRumble;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::Haptics::DualMotorRumble);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Haptics::DualMotorRumble, "UnityEngine.InputSystem.Haptics", "DualMotorRumble");
// Dependencies
namespace UnityEngine::InputSystem::Haptics {
// Is value type: true
// CS Name: UnityEngine.InputSystem.Haptics.DualMotorRumble
struct CORDL_TYPE DualMotorRumble {
public:
  // Declarations
  __declspec(property(get = get_highFrequencyMotorSpeed, put = set_highFrequencyMotorSpeed)) float_t highFrequencyMotorSpeed;

  __declspec(property(get = get_isRumbling)) bool isRumbling;

  __declspec(property(get = get_lowFrequencyMotorSpeed, put = set_lowFrequencyMotorSpeed)) float_t lowFrequencyMotorSpeed;

  /// @brief Method PauseHaptics, addr 0x69fe300, size 0xfc, virtual false, abstract: false, final false
  inline void PauseHaptics(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method ResetHaptics, addr 0x69fe5c4, size 0x8c, virtual false, abstract: false, final false
  inline void ResetHaptics(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method ResumeHaptics, addr 0x69fe418, size 0x88, virtual false, abstract: false, final false
  inline void ResumeHaptics(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method SetMotorSpeeds, addr 0x69fe4a0, size 0x124, virtual false, abstract: false, final false
  inline void SetMotorSpeeds(::UnityEngine::InputSystem::InputDevice* device, float_t lowFrequency, float_t highFrequency);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_highFrequencyMotorSpeed, addr 0x69fe234, size 0x8, virtual false, abstract: false, final false
  inline float_t get_highFrequencyMotorSpeed();

  /// @brief Method get_isRumbling, addr 0x69fe244, size 0xbc, virtual false, abstract: false, final false
  inline bool get_isRumbling();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_lowFrequencyMotorSpeed, addr 0x69fe224, size 0x8, virtual false, abstract: false, final false
  inline float_t get_lowFrequencyMotorSpeed();

  /// [CompilerGenerated]
  /// @brief Method set_highFrequencyMotorSpeed, addr 0x69fe23c, size 0x8, virtual false, abstract: false, final false
  inline void set_highFrequencyMotorSpeed(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_lowFrequencyMotorSpeed, addr 0x69fe22c, size 0x8, virtual false, abstract: false, final false
  inline void set_lowFrequencyMotorSpeed(float_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr DualMotorRumble();

  // Ctor Parameters [CppParam { name: "_lowFrequencyMotorSpeed_k__BackingField", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_highFrequencyMotorSpeed_k__BackingField", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr DualMotorRumble(float_t _lowFrequencyMotorSpeed_k__BackingField, float_t _highFrequencyMotorSpeed_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10924 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [CompilerGenerated]
  /// @brief Field <lowFrequencyMotorSpeed>k__BackingField, offset: 0x0, size: 0x4, def value: None
  float_t _lowFrequencyMotorSpeed_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <highFrequencyMotorSpeed>k__BackingField, offset: 0x4, size: 0x4, def value: None
  float_t _highFrequencyMotorSpeed_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Haptics::DualMotorRumble, _lowFrequencyMotorSpeed_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Haptics::DualMotorRumble, _highFrequencyMotorSpeed_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Haptics::DualMotorRumble) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Haptics
