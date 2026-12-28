#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Gyroscope.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Sensor_def.hpp"
CORDL_MODULE_EXPORT(Gyroscope)
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class Gyroscope;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Gyroscope*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Gyroscope*, "UnityEngine.InputSystem", "Gyroscope");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.GyroscopeState))]
// Dependencies UnityEngine.InputSystem.Sensor
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Gyroscope
class CORDL_TYPE Gyroscope : public ::UnityEngine::InputSystem::Sensor {
public:
  // Declarations
  /// @brief Field <angularVelocity>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__angularVelocity_k__BackingField,
                      put = __cordl_internal_set__angularVelocity_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _angularVelocity_k__BackingField;

  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::Gyroscope* _current_k__BackingField;

  __declspec(property(get = get_angularVelocity, put = set_angularVelocity)) ::UnityEngine::InputSystem::Controls::Vector3Control* angularVelocity;

  /// @brief Method FinishSetup, addr 0x69b65c8, size 0x70, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69b64e8, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::Gyroscope* New_ctor();

  /// @brief Method OnRemoved, addr 0x69b6538, size 0x90, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__angularVelocity_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__angularVelocity_k__BackingField();

  constexpr void __cordl_internal_set__angularVelocity_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// @brief Method .ctor, addr 0x69b6638, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::Gyroscope* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_angularVelocity, addr 0x69b643c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_angularVelocity();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69b644c, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Gyroscope* get_current();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::Gyroscope* value);

  /// [CompilerGenerated]
  /// @brief Method set_angularVelocity, addr 0x69b6444, size 0x8, virtual false, abstract: false, final false
  inline void set_angularVelocity(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69b6498, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::Gyroscope* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Gyroscope();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Gyroscope", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Gyroscope(Gyroscope&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Gyroscope", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Gyroscope(Gyroscope const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10728 };

  /// [CompilerGenerated]
  /// @brief Field <angularVelocity>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____angularVelocity_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Gyroscope, ____angularVelocity_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Gyroscope) == 0x190, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
