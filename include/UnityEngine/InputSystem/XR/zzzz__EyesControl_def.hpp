#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/XR/EyesControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/XR/zzzz__Eyes_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputControl_1_def.hpp"
CORDL_MODULE_EXPORT(EyesControl)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
namespace UnityEngine::InputSystem::Controls {
class QuaternionControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector3Control;
}
namespace UnityEngine::InputSystem::XR {
struct Eyes;
}
// Forward declare root types
namespace UnityEngine::InputSystem::XR {
class EyesControl;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::XR::EyesControl*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::XR::EyesControl*, "UnityEngine.InputSystem.XR", "EyesControl");
// Dependencies UnityEngine.InputSystem.InputControl`1<TValue>, UnityEngine.InputSystem.XR.Eyes
namespace UnityEngine::InputSystem::XR {
// Is value type: false
// CS Name: UnityEngine.InputSystem.XR.EyesControl
class CORDL_TYPE EyesControl : public ::UnityEngine::InputSystem::InputControl_1<::UnityEngine::InputSystem::XR::Eyes> {
public:
  // Declarations
  /// @brief Field <fixationPoint>k__BackingField, offset 0x1b8, size 0x8
  __declspec(property(get = __cordl_internal_get__fixationPoint_k__BackingField,
                      put = __cordl_internal_set__fixationPoint_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _fixationPoint_k__BackingField;

  /// @brief Field <leftEyeOpenAmount>k__BackingField, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get__leftEyeOpenAmount_k__BackingField,
                      put = __cordl_internal_set__leftEyeOpenAmount_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _leftEyeOpenAmount_k__BackingField;

  /// @brief Field <leftEyePosition>k__BackingField, offset 0x198, size 0x8
  __declspec(property(get = __cordl_internal_get__leftEyePosition_k__BackingField,
                      put = __cordl_internal_set__leftEyePosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _leftEyePosition_k__BackingField;

  /// @brief Field <leftEyeRotation>k__BackingField, offset 0x1a0, size 0x8
  __declspec(property(get = __cordl_internal_get__leftEyeRotation_k__BackingField,
                      put = __cordl_internal_set__leftEyeRotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _leftEyeRotation_k__BackingField;

  /// @brief Field <rightEyeOpenAmount>k__BackingField, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get__rightEyeOpenAmount_k__BackingField,
                      put = __cordl_internal_set__rightEyeOpenAmount_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _rightEyeOpenAmount_k__BackingField;

  /// @brief Field <rightEyePosition>k__BackingField, offset 0x1a8, size 0x8
  __declspec(property(get = __cordl_internal_get__rightEyePosition_k__BackingField,
                      put = __cordl_internal_set__rightEyePosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector3Control* _rightEyePosition_k__BackingField;

  /// @brief Field <rightEyeRotation>k__BackingField, offset 0x1b0, size 0x8
  __declspec(property(get = __cordl_internal_get__rightEyeRotation_k__BackingField,
                      put = __cordl_internal_set__rightEyeRotation_k__BackingField)) ::UnityEngine::InputSystem::Controls::QuaternionControl* _rightEyeRotation_k__BackingField;

  /// @brief [InputControl(offset = 56, displayName = "FixationPoint")]
  __declspec(property(get = get_fixationPoint, put = set_fixationPoint)) ::UnityEngine::InputSystem::Controls::Vector3Control* fixationPoint;

  /// @brief [InputControl(offset = 68, displayName = "LeftEyeOpenAmount")]
  __declspec(property(get = get_leftEyeOpenAmount, put = set_leftEyeOpenAmount)) ::UnityEngine::InputSystem::Controls::AxisControl* leftEyeOpenAmount;

  /// @brief [InputControl(offset = 0, displayName = "LeftEyePosition")]
  __declspec(property(get = get_leftEyePosition, put = set_leftEyePosition)) ::UnityEngine::InputSystem::Controls::Vector3Control* leftEyePosition;

  /// @brief [InputControl(offset = 12, displayName = "LeftEyeRotation")]
  __declspec(property(get = get_leftEyeRotation, put = set_leftEyeRotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* leftEyeRotation;

  /// @brief [InputControl(offset = 72, displayName = "RightEyeOpenAmount")]
  __declspec(property(get = get_rightEyeOpenAmount, put = set_rightEyeOpenAmount)) ::UnityEngine::InputSystem::Controls::AxisControl* rightEyeOpenAmount;

  /// @brief [InputControl(offset = 28, displayName = "RightEyePosition")]
  __declspec(property(get = get_rightEyePosition, put = set_rightEyePosition)) ::UnityEngine::InputSystem::Controls::Vector3Control* rightEyePosition;

  /// @brief [InputControl(offset = 40, displayName = "RightEyeRotation")]
  __declspec(property(get = get_rightEyeRotation, put = set_rightEyeRotation)) ::UnityEngine::InputSystem::Controls::QuaternionControl* rightEyeRotation;

  /// @brief Method FinishSetup, addr 0x69dbbf4, size 0x1cc, virtual true, abstract: false, final false
  inline void FinishSetup();

  static inline ::UnityEngine::InputSystem::XR::EyesControl* New_ctor();

  /// @brief Method ReadUnprocessedValueFromState, addr 0x69dbdc0, size 0x1c4, virtual true, abstract: false, final false
  inline ::UnityEngine::InputSystem::XR::Eyes ReadUnprocessedValueFromState(void* statePtr);

  /// @brief Method WriteValueIntoState, addr 0x69dbf84, size 0x114, virtual true, abstract: false, final false
  inline void WriteValueIntoState(::UnityEngine::InputSystem::XR::Eyes value, void* statePtr);

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__fixationPoint_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__fixationPoint_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__leftEyeOpenAmount_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__leftEyeOpenAmount_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__leftEyePosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__leftEyePosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__leftEyeRotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__leftEyeRotation_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__rightEyeOpenAmount_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__rightEyeOpenAmount_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control* const& __cordl_internal_get__rightEyePosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector3Control*& __cordl_internal_get__rightEyePosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl* const& __cordl_internal_get__rightEyeRotation_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::QuaternionControl*& __cordl_internal_get__rightEyeRotation_k__BackingField();

  constexpr void __cordl_internal_set__fixationPoint_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__leftEyeOpenAmount_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  constexpr void __cordl_internal_set__leftEyePosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__leftEyeRotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  constexpr void __cordl_internal_set__rightEyeOpenAmount_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  constexpr void __cordl_internal_set__rightEyePosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  constexpr void __cordl_internal_set__rightEyeRotation_k__BackingField(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// @brief Method .ctor, addr 0x69dc098, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_fixationPoint, addr 0x69dbbc4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_fixationPoint();

  /// [CompilerGenerated]
  /// @brief Method get_leftEyeOpenAmount, addr 0x69dbbd4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_leftEyeOpenAmount();

  /// [CompilerGenerated]
  /// @brief Method get_leftEyePosition, addr 0x69dbb84, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_leftEyePosition();

  /// [CompilerGenerated]
  /// @brief Method get_leftEyeRotation, addr 0x69dbb94, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_leftEyeRotation();

  /// [CompilerGenerated]
  /// @brief Method get_rightEyeOpenAmount, addr 0x69dbbe4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_rightEyeOpenAmount();

  /// [CompilerGenerated]
  /// @brief Method get_rightEyePosition, addr 0x69dbba4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector3Control* get_rightEyePosition();

  /// [CompilerGenerated]
  /// @brief Method get_rightEyeRotation, addr 0x69dbbb4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::QuaternionControl* get_rightEyeRotation();

  /// [CompilerGenerated]
  /// @brief Method set_fixationPoint, addr 0x69dbbcc, size 0x8, virtual false, abstract: false, final false
  inline void set_fixationPoint(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_leftEyeOpenAmount, addr 0x69dbbdc, size 0x8, virtual false, abstract: false, final false
  inline void set_leftEyeOpenAmount(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_leftEyePosition, addr 0x69dbb8c, size 0x8, virtual false, abstract: false, final false
  inline void set_leftEyePosition(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_leftEyeRotation, addr 0x69dbb9c, size 0x8, virtual false, abstract: false, final false
  inline void set_leftEyeRotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_rightEyeOpenAmount, addr 0x69dbbec, size 0x8, virtual false, abstract: false, final false
  inline void set_rightEyeOpenAmount(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_rightEyePosition, addr 0x69dbbac, size 0x8, virtual false, abstract: false, final false
  inline void set_rightEyePosition(::UnityEngine::InputSystem::Controls::Vector3Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_rightEyeRotation, addr 0x69dbbbc, size 0x8, virtual false, abstract: false, final false
  inline void set_rightEyeRotation(::UnityEngine::InputSystem::Controls::QuaternionControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EyesControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EyesControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EyesControl(EyesControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EyesControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EyesControl(EyesControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10796 };

  /// [CompilerGenerated]
  /// @brief Field <leftEyePosition>k__BackingField, offset: 0x198, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____leftEyePosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <leftEyeRotation>k__BackingField, offset: 0x1a0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____leftEyeRotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rightEyePosition>k__BackingField, offset: 0x1a8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____rightEyePosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rightEyeRotation>k__BackingField, offset: 0x1b0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::QuaternionControl* ____rightEyeRotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <fixationPoint>k__BackingField, offset: 0x1b8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector3Control* ____fixationPoint_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <leftEyeOpenAmount>k__BackingField, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____leftEyeOpenAmount_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rightEyeOpenAmount>k__BackingField, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____rightEyeOpenAmount_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____leftEyePosition_k__BackingField) == 0x198, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____leftEyeRotation_k__BackingField) == 0x1a0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____rightEyePosition_k__BackingField) == 0x1a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____rightEyeRotation_k__BackingField) == 0x1b0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____fixationPoint_k__BackingField) == 0x1b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____leftEyeOpenAmount_k__BackingField) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::EyesControl, ____rightEyeOpenAmount_k__BackingField) == 0x1c8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::XR::EyesControl) == 0x1d0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::XR
