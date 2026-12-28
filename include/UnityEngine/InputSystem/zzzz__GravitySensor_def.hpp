#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/GravitySensor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(GravitySensor)
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class GravitySensor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::GravitySensor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::GravitySensor*, "UnityEngine.InputSystem", "GravitySensor");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.GravityState), displayName = "Gravity")]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.GravitySensor
class CORDL_TYPE GravitySensor : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::GravitySensor* _current_k__BackingField;

  /// @brief Field <gravity>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__gravity_k__BackingField,
                      put = __cordl_internal_set__gravity_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _gravity_k__BackingField;

  __declspec(property(get = get_gravity, put = set_gravity)) ::UnityEngine::InputSystem::Controls::Vector3Control* gravity;

  /// @brief Method FinishSetup, addr 0x69b6704, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b6774, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::GravitySensor* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b67c4, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__gravity_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__gravity_k__BackingField();

  constexpr void __cordl_internal_set__gravity_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// @brief Method .ctor, addr 0x69b6854, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::GravitySensor* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b6668, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::GravitySensor* get_current();

  /// [CompilerGenerated]
  /// @brief Method get_gravity, addr 0x69b6658, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_gravity();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::GravitySensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b66b4, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::GravitySensor* value);

  /// [CompilerGenerated]
  /// @brief Method set_gravity, addr 0x69b6660, size 0x8, virtual false, abstract: false, final false
  inline void set_gravity(::UnityEngine::InputSystem::Controls::Vector3Control* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GravitySensor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GravitySensor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GravitySensor(GravitySensor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GravitySensor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GravitySensor(GravitySensor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10729 };

  /// [CompilerGenerated]
  /// @brief Field <gravity>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____gravity_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::GravitySensor, ____gravity_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::GravitySensor) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
