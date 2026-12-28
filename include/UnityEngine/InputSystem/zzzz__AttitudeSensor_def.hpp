#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/AttitudeSensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(AttitudeSensor)
namespace UnityEngine::InputSystem::Controls {
class QuaternionControl;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class AttitudeSensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::AttitudeSensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::AttitudeSensor*, "UnityEngine.InputSystem", "AttitudeSensor");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.AttitudeState), displayName = "Attitude")]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.AttitudeSensor
class CORDL_TYPE AttitudeSensor : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <attitude>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__attitude_k__BackingField,
                      put = __cordl_internal_set__attitude_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _attitude_k__BackingField;

  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::AttitudeSensor* _current_k__BackingField;

  __declspec(property(get = get_attitude, put = set_attitude)) ::UnityEngine::InputSystem::Controls::QuaternionControl* attitude;

  /// @brief Method FinishSetup, addr 0x69b6a00, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b6920, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::AttitudeSensor* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b6970, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__attitude_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__attitude_k__BackingField();

  constexpr void __cordl_internal_set__attitude_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// @brief Method .ctor, addr 0x69b6a70, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::AttitudeSensor* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_attitude, addr 0x69b6874, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_attitude();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b6884, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::AttitudeSensor* get_current();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::AttitudeSensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_attitude, addr 0x69b687c, size 0x8, virtual false, abstract: false, final false
  inline void set_attitude(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b68d0, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::AttitudeSensor* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AttitudeSensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AttitudeSensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AttitudeSensor(AttitudeSensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AttitudeSensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AttitudeSensor(AttitudeSensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10730 };

  /// [CompilerGenerated]
  /// @brief Field <attitude>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____attitude_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::AttitudeSensor, ____attitude_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::AttitudeSensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
