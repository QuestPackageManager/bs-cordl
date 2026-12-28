#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/XR/BoneControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/XR/zzzz__Bone_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputControl_1_def.hpp"
CORDL_MODULE_EXPORT(BoneControl)
namespace UnityEngine::InputSystem::Controls {
class IntegerControl;
}
namespace UnityEngine::InputSystem::Controls {
class QuaternionControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
namespace UnityEngine::InputSystem::XR {
struct Bone;
}
// Forward declare root types
namespace UnityEngine::InputSystem::XR {
class BoneControl;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::XR::BoneControl*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::XR::BoneControl*, "UnityEngine.InputSystem.XR", "BoneControl");
// Dependencies UnityEngine.InputSystem.InputControl`1<TValue>, UnityEngine.InputSystem.XR.Bone
namespace UnityEngine::InputSystem::XR {
// Is value type: false
// CS Name: UnityEngine.InputSystem.XR.BoneControl
class CORDL_TYPE BoneControl : public ::UnityEngine::InputSystem::InputControl_1<::UnityEngine::InputSystem::XR::Bone> {
public:
  // Declarations
  /// @brief Field <parentBoneIndex>k__BackingField, offset 0x140, size 0x8
  __declspec(property(get = __cordl_internal_get__parentBoneIndex_k__BackingField,
                      put = __cordl_internal_set__parentBoneIndex_k__BackingField)) ::UnityEngine::InputSystem::Controls::IntegerControl* _parentBoneIndex_k__BackingField;

  /// @brief Field <position>k__BackingField, offset 0x148, size 0x8
  __declspec(property(get = __cordl_internal_get__position_k__BackingField,
                      put = __cordl_internal_set__position_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _position_k__BackingField;

  /// @brief Field <rotation>k__BackingField, offset 0x150, size 0x8
  __declspec(property(get = __cordl_internal_get__rotation_k__BackingField,
                      put = __cordl_internal_set__rotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _rotation_k__BackingField;

  /// @brief [InputControl(offset = 0, displayName = "parentBoneIndex")]
  __declspec(property(get = get_parentBoneIndex, put = set_parentBoneIndex)) ::UnityEngine::InputSystem::Controls::IntegerControl* parentBoneIndex;

  /// @brief [InputControl(offset = 4, displayName = "Position")]
  __declspec(property(get = get_position, put = set_position)) ::UnityEngine::InputSystem::Controls::Vector3Control* position;

  /// @brief [InputControl(offset = 16, displayName = "Rotation")]
  __declspec(property(get = get_rotation, put = set_rotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* rotation;

  /// @brief Method FinishSetup, addr 0x69db8a0, size 0x11c, virtual true, abstract: false, final false
  inline void FinishSetup();

  static inline ::UnityEngine::InputSystem::XR::BoneControl* New_ctor();

  /// @brief Method ReadUnprocessedValueFromState, addr 0x69db9bc, size 0xfc, virtual true, abstract: false, final false
  inline ::UnityEngine::InputSystem::XR::Bone ReadUnprocessedValueFromState(void* statePtr);

  /// @brief Method WriteValueIntoState, addr 0x69dbab8, size 0x84, virtual true, abstract: false, final false
  inline void WriteValueIntoState(::UnityEngine::InputSystem::XR::Bone value, void* statePtr);

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl* const& __cordl_internal_get__parentBoneIndex_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl*& __cordl_internal_get__parentBoneIndex_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__position_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__position_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__rotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__rotation_k__BackingField();

  constexpr void __cordl_internal_set__parentBoneIndex_k__BackingField(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  constexpr void __cordl_internal_set__position_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__rotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// @brief Method .ctor, addr 0x69dbb3c, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_parentBoneIndex, addr 0x69db870, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::IntegerControl* get_parentBoneIndex();

  /// [CompilerGenerated]
  /// @brief Method get_position, addr 0x69db880, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_position();

  /// [CompilerGenerated]
  /// @brief Method get_rotation, addr 0x69db890, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_rotation();

  /// [CompilerGenerated]
  /// @brief Method set_parentBoneIndex, addr 0x69db878, size 0x8, virtual false, abstract: false, final false
  inline void set_parentBoneIndex(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_position, addr 0x69db888, size 0x8, virtual false, abstract: false, final false
  inline void set_position(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_rotation, addr 0x69db898, size 0x8, virtual false, abstract: false, final false
  inline void set_rotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BoneControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BoneControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BoneControl(BoneControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BoneControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BoneControl(BoneControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10795 };

  /// [CompilerGenerated]
  /// @brief Field <parentBoneIndex>k__BackingField, offset: 0x140, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::IntegerControl* ____parentBoneIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <position>k__BackingField, offset: 0x148, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____position_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rotation>k__BackingField, offset: 0x150, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____rotation_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::XR::BoneControl, ____parentBoneIndex_k__BackingField) == 0x140, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::BoneControl, ____position_k__BackingField) == 0x148, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::BoneControl, ____rotation_k__BackingField) == 0x150, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::XR::BoneControl) == 0x158, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::XR
