#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Sensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__InputDevice_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(Sensor)
// Forward declare root types
namespace UnityEngine::InputSystem {
class Sensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Sensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Sensor*, "UnityEngine.InputSystem", "Sensor");
// [InputControlLayout(isGenericTypeOfDevice = true)]
// Dependencies UnityEngine.InputSystem.InputDevice
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Sensor
class CORDL_TYPE Sensor : public ::UnityEngine::InputSystem::InputDevice {
public:
  // Declarations
  __declspec(property(get = get_samplingFrequency, put = set_samplingFrequency)) float_t samplingFrequency;

  static inline ::UnityEngine::InputSystem::Sensor* New_ctor();

  /// @brief Method .ctor, addr 0x69b6200, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_samplingFrequency, addr 0x69b6054, size 0x108, virtual false, abstract: false, final false
  inline float_t get_samplingFrequency();

  /// @brief Method set_samplingFrequency, addr 0x69b615c, size 0xa4, virtual false, abstract: false, final false
  inline void set_samplingFrequency(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Sensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Sensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Sensor(Sensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Sensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Sensor(Sensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10726 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Sensor) == 0x188, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
