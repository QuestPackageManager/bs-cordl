#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/ProximitySensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(ProximitySensor)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class ProximitySensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::ProximitySensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::ProximitySensor*, "UnityEngine.InputSystem", "ProximitySensor");
// [InputControlLayout(displayName = "Proximity")]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.ProximitySensor
class CORDL_TYPE ProximitySensor : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::ProximitySensor* _current_k__BackingField;

  /// @brief Field <distance>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__distance_k__BackingField,
                      put = __cordl_internal_set__distance_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _distance_k__BackingField;

  /// @brief [InputControl(displayName = "Distance", noisy = true)]
  __declspec(property(get = get_distance, put = set_distance)) ::UnityEngine::InputSystem::Controls::AxisControl* distance;

  /// @brief Method FinishSetup, addr 0x69b748c, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b73ac, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::ProximitySensor* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b73fc, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__distance_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__distance_k__BackingField();

  constexpr void __cordl_internal_set__distance_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// @brief Method .ctor, addr 0x69b74fc, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::ProximitySensor* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b7310, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::ProximitySensor* get_current();

  /// [CompilerGenerated]
  /// @brief Method get_distance, addr 0x69b7300, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_distance();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::ProximitySensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b735c, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::ProximitySensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_distance, addr 0x69b7308, size 0x8, virtual false, abstract: false, final false
  inline void set_distance(::UnityEngine::InputSystem::Controls::AxisControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProximitySensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProximitySensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProximitySensor(ProximitySensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProximitySensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProximitySensor(ProximitySensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10735 };

  /// [CompilerGenerated]
  /// @brief Field <distance>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____distance_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::ProximitySensor, ____distance_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::ProximitySensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
