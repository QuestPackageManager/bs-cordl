#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/LinearAccelerationSensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(LinearAccelerationSensor)
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class LinearAccelerationSensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::LinearAccelerationSensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LinearAccelerationSensor*, "UnityEngine.InputSystem", "LinearAccelerationSensor");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.LinearAccelerationState), displayName = "Linear Acceleration")]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.LinearAccelerationSensor
class CORDL_TYPE LinearAccelerationSensor : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <acceleration>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__acceleration_k__BackingField,
                      put = __cordl_internal_set__acceleration_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _acceleration_k__BackingField;

  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::LinearAccelerationSensor* _current_k__BackingField;

  __declspec(property(get = get_acceleration, put = set_acceleration)) ::UnityEngine::InputSystem::Controls::Vector3Control* acceleration;

  /// @brief Method FinishSetup, addr 0x69b6c1c, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b6b3c, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::LinearAccelerationSensor* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b6b8c, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__acceleration_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__acceleration_k__BackingField();

  constexpr void __cordl_internal_set__acceleration_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// @brief Method .ctor, addr 0x69b6c8c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::LinearAccelerationSensor* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_acceleration, addr 0x69b6a90, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_acceleration();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b6aa0, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::LinearAccelerationSensor* get_current();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::LinearAccelerationSensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_acceleration, addr 0x69b6a98, size 0x8, virtual false, abstract: false, final false
  inline void set_acceleration(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b6aec, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::LinearAccelerationSensor* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LinearAccelerationSensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LinearAccelerationSensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LinearAccelerationSensor(LinearAccelerationSensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LinearAccelerationSensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LinearAccelerationSensor(LinearAccelerationSensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10731 };

  /// [CompilerGenerated]
  /// @brief Field <acceleration>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____acceleration_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::LinearAccelerationSensor, ____acceleration_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::LinearAccelerationSensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
