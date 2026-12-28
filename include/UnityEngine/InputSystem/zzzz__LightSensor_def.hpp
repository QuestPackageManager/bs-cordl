#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/LightSensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(LightSensor)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class LightSensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::LightSensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LightSensor*, "UnityEngine.InputSystem", "LightSensor");
// [InputControlLayout(displayName = "Light")]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.LightSensor
class CORDL_TYPE LightSensor : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::LightSensor* _current_k__BackingField;

  /// @brief Field <lightLevel>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__lightLevel_k__BackingField,
                      put = __cordl_internal_set__lightLevel_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _lightLevel_k__BackingField;

  /// @brief [InputControl(displayName = "Light Level", noisy = true)]
  __declspec(property(get = get_lightLevel, put = set_lightLevel)) ::UnityEngine::InputSystem::Controls::AxisControl* lightLevel;

  /// @brief Method FinishSetup, addr 0x69b7054, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b6f74, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::LightSensor* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b6fc4, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__lightLevel_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__lightLevel_k__BackingField();

  constexpr void __cordl_internal_set__lightLevel_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// @brief Method .ctor, addr 0x69b70c4, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::LightSensor* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b6ed8, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::LightSensor* get_current();

  /// [CompilerGenerated]
  /// @brief Method get_lightLevel, addr 0x69b6ec8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_lightLevel();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::LightSensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b6f24, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::LightSensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_lightLevel, addr 0x69b6ed0, size 0x8, virtual false, abstract: false, final false
  inline void set_lightLevel(::UnityEngine::InputSystem::Controls::AxisControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightSensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightSensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightSensor(LightSensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightSensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightSensor(LightSensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10733 };

  /// [CompilerGenerated]
  /// @brief Field <lightLevel>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____lightLevel_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::LightSensor, ____lightLevel_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::LightSensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
