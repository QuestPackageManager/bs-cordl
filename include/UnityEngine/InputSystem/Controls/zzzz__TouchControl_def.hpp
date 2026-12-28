#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Controls/TouchControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/LowLevel/zzzz__TouchState_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputControl_1_def.hpp"
CORDL_MODULE_EXPORT(TouchControl)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
namespace UnityEngine::InputSystem::Controls {
class ButtonControl;
}
namespace UnityEngine::InputSystem::Controls {
class DeltaControl;
}
namespace UnityEngine::InputSystem::Controls {
class DoubleControl;
}
namespace UnityEngine::InputSystem::Controls {
class IntegerControl;
}
namespace UnityEngine::InputSystem::Controls {
class TouchPhaseControl;
}
namespace UnityEngine::InputSystem::Controls {
class TouchPressControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector2Control;
}
namespace UnityEngine::InputSystem::LowLevel {
struct TouchState;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Controls {
class TouchControl;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Controls::TouchControl*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Controls::TouchControl*, "UnityEngine.InputSystem.Controls", "TouchControl");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.TouchState))]
// Dependencies UnityEngine.InputSystem.InputControl`1<TValue>, UnityEngine.InputSystem.LowLevel.TouchState
namespace UnityEngine::InputSystem::Controls {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Controls.TouchControl
class CORDL_TYPE TouchControl : public ::UnityEngine::InputSystem::InputControl_1<::UnityEngine::InputSystem::LowLevel::TouchState> {
public:
  // Declarations
  /// @brief Field <delta>k__BackingField, offset 0x190, size 0x8
  __declspec(property(get = __cordl_internal_get__delta_k__BackingField, put = __cordl_internal_set__delta_k__BackingField)) ::UnityEngine::InputSystem::Controls::DeltaControl* _delta_k__BackingField;

  /// @brief Field <displayIndex>k__BackingField, offset 0x178, size 0x8
  __declspec(property(get = __cordl_internal_get__displayIndex_k__BackingField,
                      put = __cordl_internal_set__displayIndex_k__BackingField)) ::UnityEngine::InputSystem::Controls::IntegerControl* _displayIndex_k__BackingField;

  /// @brief Field <indirectTouch>k__BackingField, offset 0x1b0, size 0x8
  __declspec(property(get = __cordl_internal_get__indirectTouch_k__BackingField,
                      put = __cordl_internal_set__indirectTouch_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _indirectTouch_k__BackingField;

  /// @brief Field <phase>k__BackingField, offset 0x1a8, size 0x8
  __declspec(property(get = __cordl_internal_get__phase_k__BackingField,
                      put = __cordl_internal_set__phase_k__BackingField)) ::UnityEngine::InputSystem::Controls::TouchPhaseControl* _phase_k__BackingField;

  /// @brief Field <position>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__position_k__BackingField,
                      put = __cordl_internal_set__position_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector2Control* _position_k__BackingField;

  /// @brief Field <press>k__BackingField, offset 0x170, size 0x8
  __declspec(property(get = __cordl_internal_get__press_k__BackingField,
                      put = __cordl_internal_set__press_k__BackingField)) ::UnityEngine::InputSystem::Controls::TouchPressControl* _press_k__BackingField;

  /// @brief Field <pressure>k__BackingField, offset 0x198, size 0x8
  __declspec(property(get = __cordl_internal_get__pressure_k__BackingField,
                      put = __cordl_internal_set__pressure_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _pressure_k__BackingField;

  /// @brief Field <radius>k__BackingField, offset 0x1a0, size 0x8
  __declspec(property(get = __cordl_internal_get__radius_k__BackingField,
                      put = __cordl_internal_set__radius_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector2Control* _radius_k__BackingField;

  /// @brief Field <startPosition>k__BackingField, offset 0x1d0, size 0x8
  __declspec(property(get = __cordl_internal_get__startPosition_k__BackingField,
                      put = __cordl_internal_set__startPosition_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector2Control* _startPosition_k__BackingField;

  /// @brief Field <startTime>k__BackingField, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get__startTime_k__BackingField,
                      put = __cordl_internal_set__startTime_k__BackingField)) ::UnityEngine::InputSystem::Controls::DoubleControl* _startTime_k__BackingField;

  /// @brief Field <tapCount>k__BackingField, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get__tapCount_k__BackingField,
                      put = __cordl_internal_set__tapCount_k__BackingField)) ::UnityEngine::InputSystem::Controls::IntegerControl* _tapCount_k__BackingField;

  /// @brief Field <tap>k__BackingField, offset 0x1b8, size 0x8
  __declspec(property(get = __cordl_internal_get__tap_k__BackingField, put = __cordl_internal_set__tap_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _tap_k__BackingField;

  /// @brief Field <touchId>k__BackingField, offset 0x180, size 0x8
  __declspec(property(get = __cordl_internal_get__touchId_k__BackingField,
                      put = __cordl_internal_set__touchId_k__BackingField)) ::UnityEngine::InputSystem::Controls::IntegerControl* _touchId_k__BackingField;

  __declspec(property(get = get_delta, put = set_delta)) ::UnityEngine::InputSystem::Controls::DeltaControl* delta;

  __declspec(property(get = get_displayIndex, put = set_displayIndex)) ::UnityEngine::InputSystem::Controls::IntegerControl* displayIndex;

  __declspec(property(get = get_indirectTouch, put = set_indirectTouch)) ::UnityEngine::InputSystem::Controls::ButtonControl* indirectTouch;

  __declspec(property(get = get_isInProgress)) bool isInProgress;

  __declspec(property(get = get_phase, put = set_phase)) ::UnityEngine::InputSystem::Controls::TouchPhaseControl* phase;

  __declspec(property(get = get_position, put = set_position)) ::UnityEngine::InputSystem::Controls::Vector2Control* position;

  __declspec(property(get = get_press, put = set_press)) ::UnityEngine::InputSystem::Controls::TouchPressControl* press;

  __declspec(property(get = get_pressure, put = set_pressure)) ::UnityEngine::InputSystem::Controls::AxisControl* pressure;

  __declspec(property(get = get_radius, put = set_radius)) ::UnityEngine::InputSystem::Controls::Vector2Control* radius;

  __declspec(property(get = get_startPosition, put = set_startPosition)) ::UnityEngine::InputSystem::Controls::Vector2Control* startPosition;

  __declspec(property(get = get_startTime, put = set_startTime)) ::UnityEngine::InputSystem::Controls::DoubleControl* startTime;

  __declspec(property(get = get_tap, put = set_tap)) ::UnityEngine::InputSystem::Controls::ButtonControl* tap;

  __declspec(property(get = get_tapCount, put = set_tapCount)) ::UnityEngine::InputSystem::Controls::IntegerControl* tapCount;

  __declspec(property(get = get_touchId, put = set_touchId)) ::UnityEngine::InputSystem::Controls::IntegerControl* touchId;

  /// @brief Method FinishSetup, addr 0x694a980, size 0x354, virtual true, abstract: false, final false
  inline void FinishSetup();

  static inline ::UnityEngine::InputSystem::Controls::TouchControl* New_ctor();

  /// @brief Method ReadUnprocessedValueFromState, addr 0x694acd4, size 0x84, virtual true, abstract: false, final false
  inline ::UnityEngine::InputSystem::LowLevel::TouchState ReadUnprocessedValueFromState(void* statePtr);

  /// @brief Method WriteValueIntoState, addr 0x694ad58, size 0xa8, virtual true, abstract: false, final false
  inline void WriteValueIntoState(::UnityEngine::InputSystem::LowLevel::TouchState value, void* statePtr);

  constexpr ::UnityEngine::InputSystem::Controls::DeltaControl* const& __cordl_internal_get__delta_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::DeltaControl*& __cordl_internal_get__delta_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl* const& __cordl_internal_get__displayIndex_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl*& __cordl_internal_get__displayIndex_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__indirectTouch_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__indirectTouch_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::TouchPhaseControl* const& __cordl_internal_get__phase_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::TouchPhaseControl*& __cordl_internal_get__phase_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control* const& __cordl_internal_get__position_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control*& __cordl_internal_get__position_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::TouchPressControl* const& __cordl_internal_get__press_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::TouchPressControl*& __cordl_internal_get__press_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__pressure_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__pressure_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control* const& __cordl_internal_get__radius_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control*& __cordl_internal_get__radius_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control* const& __cordl_internal_get__startPosition_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control*& __cordl_internal_get__startPosition_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::DoubleControl* const& __cordl_internal_get__startTime_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::DoubleControl*& __cordl_internal_get__startTime_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl* const& __cordl_internal_get__tapCount_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl*& __cordl_internal_get__tapCount_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__tap_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__tap_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl* const& __cordl_internal_get__touchId_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::IntegerControl*& __cordl_internal_get__touchId_k__BackingField();

  constexpr void __cordl_internal_set__delta_k__BackingField(::UnityEngine::InputSystem::Controls::DeltaControl* value);

  constexpr void __cordl_internal_set__displayIndex_k__BackingField(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  constexpr void __cordl_internal_set__indirectTouch_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__phase_k__BackingField(::UnityEngine::InputSystem::Controls::TouchPhaseControl* value);

  constexpr void __cordl_internal_set__position_k__BackingField(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  constexpr void __cordl_internal_set__press_k__BackingField(::UnityEngine::InputSystem::Controls::TouchPressControl* value);

  constexpr void __cordl_internal_set__pressure_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  constexpr void __cordl_internal_set__radius_k__BackingField(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  constexpr void __cordl_internal_set__startPosition_k__BackingField(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  constexpr void __cordl_internal_set__startTime_k__BackingField(::UnityEngine::InputSystem::Controls::DoubleControl* value);

  constexpr void __cordl_internal_set__tapCount_k__BackingField(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  constexpr void __cordl_internal_set__tap_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__touchId_k__BackingField(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  /// @brief Method .ctor, addr 0x694a8e0, size 0x80, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_delta, addr 0x694a7e4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::DeltaControl* get_delta();

  /// [CompilerGenerated]
  /// @brief Method get_displayIndex, addr 0x694a7b4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::IntegerControl* get_displayIndex();

  /// [CompilerGenerated]
  /// @brief Method get_indirectTouch, addr 0x694a824, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_indirectTouch();

  /// @brief Method get_isInProgress, addr 0x694a874, size 0x6c, virtual false, abstract: false, final false
  inline bool get_isInProgress();

  /// [CompilerGenerated]
  /// @brief Method get_phase, addr 0x694a814, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::TouchPhaseControl* get_phase();

  /// [CompilerGenerated]
  /// @brief Method get_position, addr 0x694a7d4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector2Control* get_position();

  /// [CompilerGenerated]
  /// @brief Method get_press, addr 0x694a7a4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::TouchPressControl* get_press();

  /// [CompilerGenerated]
  /// @brief Method get_pressure, addr 0x694a7f4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_pressure();

  /// [CompilerGenerated]
  /// @brief Method get_radius, addr 0x694a804, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector2Control* get_radius();

  /// [CompilerGenerated]
  /// @brief Method get_startPosition, addr 0x694a864, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector2Control* get_startPosition();

  /// [CompilerGenerated]
  /// @brief Method get_startTime, addr 0x694a854, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::DoubleControl* get_startTime();

  /// [CompilerGenerated]
  /// @brief Method get_tap, addr 0x694a834, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_tap();

  /// [CompilerGenerated]
  /// @brief Method get_tapCount, addr 0x694a844, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::IntegerControl* get_tapCount();

  /// [CompilerGenerated]
  /// @brief Method get_touchId, addr 0x694a7c4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::IntegerControl* get_touchId();

  /// [CompilerGenerated]
  /// @brief Method set_delta, addr 0x694a7ec, size 0x8, virtual false, abstract: false, final false
  inline void set_delta(::UnityEngine::InputSystem::Controls::DeltaControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_displayIndex, addr 0x694a7bc, size 0x8, virtual false, abstract: false, final false
  inline void set_displayIndex(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_indirectTouch, addr 0x694a82c, size 0x8, virtual false, abstract: false, final false
  inline void set_indirectTouch(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_phase, addr 0x694a81c, size 0x8, virtual false, abstract: false, final false
  inline void set_phase(::UnityEngine::InputSystem::Controls::TouchPhaseControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_position, addr 0x694a7dc, size 0x8, virtual false, abstract: false, final false
  inline void set_position(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_press, addr 0x694a7ac, size 0x8, virtual false, abstract: false, final false
  inline void set_press(::UnityEngine::InputSystem::Controls::TouchPressControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_pressure, addr 0x694a7fc, size 0x8, virtual false, abstract: false, final false
  inline void set_pressure(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_radius, addr 0x694a80c, size 0x8, virtual false, abstract: false, final false
  inline void set_radius(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_startPosition, addr 0x694a86c, size 0x8, virtual false, abstract: false, final false
  inline void set_startPosition(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_startTime, addr 0x694a85c, size 0x8, virtual false, abstract: false, final false
  inline void set_startTime(::UnityEngine::InputSystem::Controls::DoubleControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_tap, addr 0x694a83c, size 0x8, virtual false, abstract: false, final false
  inline void set_tap(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_tapCount, addr 0x694a84c, size 0x8, virtual false, abstract: false, final false
  inline void set_tapCount(::UnityEngine::InputSystem::Controls::IntegerControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_touchId, addr 0x694a7cc, size 0x8, virtual false, abstract: false, final false
  inline void set_touchId(::UnityEngine::InputSystem::Controls::IntegerControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TouchControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TouchControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TouchControl(TouchControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TouchControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TouchControl(TouchControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11105 };

  /// [CompilerGenerated]
  /// @brief Field <press>k__BackingField, offset: 0x170, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::TouchPressControl* ____press_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <displayIndex>k__BackingField, offset: 0x178, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::IntegerControl* ____displayIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <touchId>k__BackingField, offset: 0x180, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::IntegerControl* ____touchId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <position>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector2Control* ____position_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <delta>k__BackingField, offset: 0x190, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::DeltaControl* ____delta_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pressure>k__BackingField, offset: 0x198, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____pressure_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <radius>k__BackingField, offset: 0x1a0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector2Control* ____radius_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <phase>k__BackingField, offset: 0x1a8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::TouchPhaseControl* ____phase_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <indirectTouch>k__BackingField, offset: 0x1b0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____indirectTouch_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tap>k__BackingField, offset: 0x1b8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____tap_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tapCount>k__BackingField, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::IntegerControl* ____tapCount_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <startTime>k__BackingField, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::DoubleControl* ____startTime_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <startPosition>k__BackingField, offset: 0x1d0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector2Control* ____startPosition_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____press_k__BackingField) == 0x170, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____displayIndex_k__BackingField) == 0x178, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____touchId_k__BackingField) == 0x180, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____position_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____delta_k__BackingField) == 0x190, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____pressure_k__BackingField) == 0x198, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____radius_k__BackingField) == 0x1a0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____phase_k__BackingField) == 0x1a8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____indirectTouch_k__BackingField) == 0x1b0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____tap_k__BackingField) == 0x1b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____tapCount_k__BackingField) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____startTime_k__BackingField) == 0x1c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::TouchControl, ____startPosition_k__BackingField) == 0x1d0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Controls::TouchControl) == 0x1d8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Controls
