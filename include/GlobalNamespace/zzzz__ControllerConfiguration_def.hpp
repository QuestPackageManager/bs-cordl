#pragma once
// IWYU pragma private; include "GlobalNamespace/ControllerConfiguration.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ControllerConfiguration)
namespace GlobalNamespace {
class UnityXRController;
}
namespace UnityEngine::InputSystem {
class InputActionReference;
}
namespace UnityEngine::XR {
struct XRNode;
}
// Forward declare root types
namespace GlobalNamespace {
class ControllerConfiguration;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ControllerConfiguration*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ControllerConfiguration*, "", "ControllerConfiguration");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ControllerConfiguration
class CORDL_TYPE ControllerConfiguration : public ::System::Object {
public:
  // Declarations
  /// @brief Field <orientationActionReference>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__orientationActionReference_k__BackingField,
                      put = __cordl_internal_set__orientationActionReference_k__BackingField)) ::UnityW<::UnityEngine::InputSystem::InputActionReference>
      _orientationActionReference_k__BackingField;

  /// @brief Field <positionActionReference>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__positionActionReference_k__BackingField,
                      put = __cordl_internal_set__positionActionReference_k__BackingField)) ::UnityW<::UnityEngine::InputSystem::InputActionReference>
      _positionActionReference_k__BackingField;

  /// @brief Field <thumbstickActionReference>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__thumbstickActionReference_k__BackingField,
                      put = __cordl_internal_set__thumbstickActionReference_k__BackingField)) ::UnityW<::UnityEngine::InputSystem::InputActionReference>
      _thumbstickActionReference_k__BackingField;

  /// @brief Field <triggerActionReference>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__triggerActionReference_k__BackingField,
                      put = __cordl_internal_set__triggerActionReference_k__BackingField)) ::UnityW<::UnityEngine::InputSystem::InputActionReference>
      _triggerActionReference_k__BackingField;

  __declspec(property(get = get_orientationActionReference, put = set_orientationActionReference)) ::UnityW<::UnityEngine::InputSystem::InputActionReference> orientationActionReference;

  __declspec(property(get = get_positionActionReference, put = set_positionActionReference)) ::UnityW<::UnityEngine::InputSystem::InputActionReference> positionActionReference;

  __declspec(property(get = get_thumbstickActionReference, put = set_thumbstickActionReference)) ::UnityW<::UnityEngine::InputSystem::InputActionReference> thumbstickActionReference;

  __declspec(property(get = get_triggerActionReference, put = set_triggerActionReference)) ::UnityW<::UnityEngine::InputSystem::InputActionReference> triggerActionReference;

  /// @brief Method CreateUnityXRController, addr 0x5d58810, size 0xe4, virtual false, abstract: false, final false
  inline ::GlobalNamespace::UnityXRController* CreateUnityXRController(::UnityEngine::XR::XRNode node);

  static inline ::GlobalNamespace::ControllerConfiguration* New_ctor();

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference> const& __cordl_internal_get__orientationActionReference_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference>& __cordl_internal_get__orientationActionReference_k__BackingField();

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference> const& __cordl_internal_get__positionActionReference_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference>& __cordl_internal_get__positionActionReference_k__BackingField();

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference> const& __cordl_internal_get__thumbstickActionReference_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference>& __cordl_internal_get__thumbstickActionReference_k__BackingField();

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference> const& __cordl_internal_get__triggerActionReference_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::InputSystem::InputActionReference>& __cordl_internal_get__triggerActionReference_k__BackingField();

  constexpr void __cordl_internal_set__orientationActionReference_k__BackingField(::UnityW<::UnityEngine::InputSystem::InputActionReference> value);

  constexpr void __cordl_internal_set__positionActionReference_k__BackingField(::UnityW<::UnityEngine::InputSystem::InputActionReference> value);

  constexpr void __cordl_internal_set__thumbstickActionReference_k__BackingField(::UnityW<::UnityEngine::InputSystem::InputActionReference> value);

  constexpr void __cordl_internal_set__triggerActionReference_k__BackingField(::UnityW<::UnityEngine::InputSystem::InputActionReference> value);

  /// @brief Method .ctor, addr 0x5d589d0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_orientationActionReference, addr 0x5d587e0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::InputSystem::InputActionReference> get_orientationActionReference();

  /// [CompilerGenerated]
  /// @brief Method get_positionActionReference, addr 0x5d587d0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::InputSystem::InputActionReference> get_positionActionReference();

  /// [CompilerGenerated]
  /// @brief Method get_thumbstickActionReference, addr 0x5d587f0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::InputSystem::InputActionReference> get_thumbstickActionReference();

  /// [CompilerGenerated]
  /// @brief Method get_triggerActionReference, addr 0x5d58800, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::InputSystem::InputActionReference> get_triggerActionReference();

  /// [CompilerGenerated]
  /// @brief Method set_orientationActionReference, addr 0x5d587e8, size 0x8, virtual false, abstract: false, final false
  inline void set_orientationActionReference(::UnityEngine::InputSystem::InputActionReference* value);

  /// [CompilerGenerated]
  /// @brief Method set_positionActionReference, addr 0x5d587d8, size 0x8, virtual false, abstract: false, final false
  inline void set_positionActionReference(::UnityEngine::InputSystem::InputActionReference* value);

  /// [CompilerGenerated]
  /// @brief Method set_thumbstickActionReference, addr 0x5d587f8, size 0x8, virtual false, abstract: false, final false
  inline void set_thumbstickActionReference(::UnityEngine::InputSystem::InputActionReference* value);

  /// [CompilerGenerated]
  /// @brief Method set_triggerActionReference, addr 0x5d58808, size 0x8, virtual false, abstract: false, final false
  inline void set_triggerActionReference(::UnityEngine::InputSystem::InputActionReference* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ControllerConfiguration();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ControllerConfiguration", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ControllerConfiguration(ControllerConfiguration&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ControllerConfiguration", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ControllerConfiguration(ControllerConfiguration const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6927 };

  /// [CompilerGenerated]
  /// [SerializeField]
  /// @brief Field <positionActionReference>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::InputSystem::InputActionReference> ____positionActionReference_k__BackingField;

  /// [CompilerGenerated]
  /// [SerializeField]
  /// @brief Field <orientationActionReference>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::InputSystem::InputActionReference> ____orientationActionReference_k__BackingField;

  /// [CompilerGenerated]
  /// [SerializeField]
  /// @brief Field <thumbstickActionReference>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::InputSystem::InputActionReference> ____thumbstickActionReference_k__BackingField;

  /// [CompilerGenerated]
  /// [SerializeField]
  /// @brief Field <triggerActionReference>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::InputSystem::InputActionReference> ____triggerActionReference_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ControllerConfiguration, ____positionActionReference_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ControllerConfiguration, ____orientationActionReference_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ControllerConfiguration, ____thumbstickActionReference_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ControllerConfiguration, ____triggerActionReference_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ControllerConfiguration) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
