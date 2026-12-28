#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/PressureSensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(PressureSensor)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class PressureSensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::PressureSensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::PressureSensor*, "UnityEngine.InputSystem", "PressureSensor");
// [InputControlLayout(displayName = "Pressure")]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.PressureSensor
class CORDL_TYPE PressureSensor : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <atmosphericPressure>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__atmosphericPressure_k__BackingField,
                      put = __cordl_internal_set__atmosphericPressure_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _atmosphericPressure_k__BackingField;

  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::PressureSensor* _current_k__BackingField;

  /// @brief [InputControl(displayName = "Atmospheric Pressure", noisy = true)]
  __declspec(property(get = get_atmosphericPressure, put = set_atmosphericPressure)) ::UnityEngine::InputSystem::Controls::AxisControl* atmosphericPressure;

  /// @brief Method FinishSetup, addr 0x69b7270, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b7190, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::PressureSensor* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b71e0, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__atmosphericPressure_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__atmosphericPressure_k__BackingField();

  constexpr void __cordl_internal_set__atmosphericPressure_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// @brief Method .ctor, addr 0x69b72e0, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::PressureSensor* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_atmosphericPressure, addr 0x69b70e4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_atmosphericPressure();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b70f4, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::PressureSensor* get_current();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::PressureSensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_atmosphericPressure, addr 0x69b70ec, size 0x8, virtual false, abstract: false, final false
  inline void set_atmosphericPressure(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b7140, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::PressureSensor* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PressureSensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PressureSensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PressureSensor(PressureSensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PressureSensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PressureSensor(PressureSensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10734 };

  /// [CompilerGenerated]
  /// @brief Field <atmosphericPressure>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____atmosphericPressure_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::PressureSensor, ____atmosphericPressure_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::PressureSensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
