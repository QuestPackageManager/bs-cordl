#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/DualShock/DualShockGamepad.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/HID/zzzz__HID_def.hpp"
#include "UnityEngine/InputSystem/zzzz__Gamepad_def.hpp"
CORDL_MODULE_EXPORT(DualShockGamepad)
namespace UnityEngine::InputSystem::Controls {
class ButtonControl;
}
namespace UnityEngine::InputSystem::DualShock {
class IDualShockHaptics;
}
namespace UnityEngine::InputSystem::HID {
struct HID_HIDDeviceDescriptor;
}
namespace UnityEngine::InputSystem::Haptics {
class IDualMotorRumble;
}
namespace UnityEngine::InputSystem::Haptics {
class IHaptics;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace UnityEngine::InputSystem::DualShock {
class DualShockGamepad;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::DualShock::DualShockGamepad*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::DualShock::DualShockGamepad*, "UnityEngine.InputSystem.DualShock", "DualShockGamepad");
// [InputControlLayout(displayName = "PlayStation Controller")]
// Dependencies UnityEngine.InputSystem.Gamepad, UnityEngine.InputSystem.HID.HID::HIDDeviceDescriptor
namespace UnityEngine::InputSystem::DualShock {
// Is value type: false
// CS Name: UnityEngine.InputSystem.DualShock.DualShockGamepad
class CORDL_TYPE DualShockGamepad : public ::UnityEngine::InputSystem::Gamepad {
public:
  // Declarations
  /// @brief [InputControl(name = "leftShoulder", displayName = "L1", shortDisplayName = "L1")]
  __declspec(property(get = get_L1, put = set_L1)) ::UnityEngine::InputSystem::Controls::ButtonControl* L1;

  /// @brief [InputControl(name = "leftTrigger", displayName = "L2", shortDisplayName = "L2")]
  __declspec(property(get = get_L2, put = set_L2)) ::UnityEngine::InputSystem::Controls::ButtonControl* L2;

  /// @brief [InputControl(name = "leftStickPress", displayName = "L3", shortDisplayName = "L3")]
  __declspec(property(get = get_L3, put = set_L3)) ::UnityEngine::InputSystem::Controls::ButtonControl* L3;

  /// @brief [InputControl(name = "rightShoulder", displayName = "R1", shortDisplayName = "R1")]
  __declspec(property(get = get_R1, put = set_R1)) ::UnityEngine::InputSystem::Controls::ButtonControl* R1;

  /// @brief [InputControl(name = "rightTrigger", displayName = "R2", shortDisplayName = "R2")]
  __declspec(property(get = get_R2, put = set_R2)) ::UnityEngine::InputSystem::Controls::ButtonControl* R2;

  /// @brief [InputControl(name = "rightStickPress", displayName = "R3", shortDisplayName = "R3")]
  __declspec(property(get = get_R3, put = set_R3)) ::UnityEngine::InputSystem::Controls::ButtonControl* R3;

  /// @brief Field <L1>k__BackingField, offset 0x220, size 0x8
  __declspec(property(get = __cordl_internal_get__L1_k__BackingField, put = __cordl_internal_set__L1_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _L1_k__BackingField;

  /// @brief Field <L2>k__BackingField, offset 0x230, size 0x8
  __declspec(property(get = __cordl_internal_get__L2_k__BackingField, put = __cordl_internal_set__L2_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _L2_k__BackingField;

  /// @brief Field <L3>k__BackingField, offset 0x240, size 0x8
  __declspec(property(get = __cordl_internal_get__L3_k__BackingField, put = __cordl_internal_set__L3_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _L3_k__BackingField;

  /// @brief Field <R1>k__BackingField, offset 0x228, size 0x8
  __declspec(property(get = __cordl_internal_get__R1_k__BackingField, put = __cordl_internal_set__R1_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _R1_k__BackingField;

  /// @brief Field <R2>k__BackingField, offset 0x238, size 0x8
  __declspec(property(get = __cordl_internal_get__R2_k__BackingField, put = __cordl_internal_set__R2_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _R2_k__BackingField;

  /// @brief Field <R3>k__BackingField, offset 0x248, size 0x8
  __declspec(property(get = __cordl_internal_get__R3_k__BackingField, put = __cordl_internal_set__R3_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _R3_k__BackingField;

  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::DualShock::DualShockGamepad* _current_k__BackingField;

  /// @brief Field <hidDescriptor>k__BackingField, offset 0x250, size 0x30
  __declspec(property(get = __cordl_internal_get__hidDescriptor_k__BackingField,
                      put = __cordl_internal_set__hidDescriptor_k__BackingField)) ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor _hidDescriptor_k__BackingField;

  /// @brief Field <optionsButton>k__BackingField, offset 0x210, size 0x8
  __declspec(property(get = __cordl_internal_get__optionsButton_k__BackingField,
                      put = __cordl_internal_set__optionsButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _optionsButton_k__BackingField;

  /// @brief Field <shareButton>k__BackingField, offset 0x218, size 0x8
  __declspec(property(get = __cordl_internal_get__shareButton_k__BackingField,
                      put = __cordl_internal_set__shareButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _shareButton_k__BackingField;

  /// @brief Field <touchpadButton>k__BackingField, offset 0x208, size 0x8
  __declspec(property(get = __cordl_internal_get__touchpadButton_k__BackingField,
                      put = __cordl_internal_set__touchpadButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _touchpadButton_k__BackingField;

  __declspec(property(get = get_hidDescriptor, put = set_hidDescriptor)) ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor hidDescriptor;

  /// @brief [InputControl(name = "start", displayName = "Options")]
  __declspec(property(get = get_optionsButton, put = set_optionsButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* optionsButton;

  /// @brief [InputControl(name = "select", displayName = "Share")]
  __declspec(property(get = get_shareButton, put = set_shareButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* shareButton;

  /// [InputControl(name = "buttonWest", displayName = "Square", shortDisplayName = "Square")]
  /// [InputControl(name = "buttonNorth", displayName = "Triangle", shortDisplayName = "Triangle")]
  /// [InputControl(name = "buttonEast", displayName = "Circle", shortDisplayName = "Circle")]
  /// [InputControl(name = "buttonSouth", displayName = "Cross", shortDisplayName = "Cross")]
  /// @brief [InputControl]
  __declspec(property(get = get_touchpadButton, put = set_touchpadButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* touchpadButton;

  /// @brief Convert operator to "::UnityEngine::InputSystem::DualShock::IDualShockHaptics"
  constexpr operator ::UnityEngine::InputSystem::DualShock::IDualShockHaptics*() noexcept;

  /// @brief Convert operator to "::UnityEngine::InputSystem::Haptics::IDualMotorRumble"
  constexpr operator ::UnityEngine::InputSystem::Haptics::IDualMotorRumble*() noexcept;

  /// @brief Convert operator to "::UnityEngine::InputSystem::Haptics::IHaptics"
  constexpr operator ::UnityEngine::InputSystem::Haptics::IHaptics*() noexcept;

  /// @brief Method FinishSetup, addr 0x69fc6fc, size 0xf4, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69fc5dc, size 0x88, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::DualShock::DualShockGamepad* New_ctor();

  /// @brief Method OnRemoved, addr 0x69fc664, size 0x98, virtual true, abstract: false, final false
  inline void OnRemoved();

  /// @brief Method SetLightBarColor, addr 0x69fc7f0, size 0x4, virtual true, abstract: false, final false
  inline void SetLightBarColor(::UnityEngine::Color color);

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__L1_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__L1_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__L2_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__L2_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__L3_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__L3_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__R1_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__R1_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__R2_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__R2_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__R3_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__R3_k__BackingField();

  constexpr ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor const& __cordl_internal_get__hidDescriptor_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor& __cordl_internal_get__hidDescriptor_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__optionsButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__optionsButton_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__shareButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__shareButton_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__touchpadButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__touchpadButton_k__BackingField();

  constexpr void __cordl_internal_set__L1_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__L2_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__L3_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__R1_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__R2_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__R3_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__hidDescriptor_k__BackingField(::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor value);

  constexpr void __cordl_internal_set__optionsButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__shareButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__touchpadButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// @brief Method .ctor, addr 0x69fc7f4, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::DualShock::DualShockGamepad* getStaticF__current_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_L1, addr 0x69fc4b8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_L1();

  /// [CompilerGenerated]
  /// @brief Method get_L2, addr 0x69fc4d8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_L2();

  /// [CompilerGenerated]
  /// @brief Method get_L3, addr 0x69fc4f8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_L3();

  /// [CompilerGenerated]
  /// @brief Method get_R1, addr 0x69fc4c8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_R1();

  /// [CompilerGenerated]
  /// @brief Method get_R2, addr 0x69fc4e8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_R2();

  /// [CompilerGenerated]
  /// @brief Method get_R3, addr 0x69fc508, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_R3();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69fc518, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::DualShock::DualShockGamepad* get_current();

  /// [CompilerGenerated]
  /// @brief Method get_hidDescriptor, addr 0x69fc5b4, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor get_hidDescriptor();

  /// [CompilerGenerated]
  /// @brief Method get_optionsButton, addr 0x69fc498, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_optionsButton();

  /// [CompilerGenerated]
  /// @brief Method get_shareButton, addr 0x69fc4a8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_shareButton();

  /// [CompilerGenerated]
  /// @brief Method get_touchpadButton, addr 0x69fc488, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_touchpadButton();

  /// @brief Convert to "::UnityEngine::InputSystem::DualShock::IDualShockHaptics"
  constexpr ::UnityEngine::InputSystem::DualShock::IDualShockHaptics* i___UnityEngine__InputSystem__DualShock__IDualShockHaptics() noexcept;

  /// @brief Convert to "::UnityEngine::InputSystem::Haptics::IDualMotorRumble"
  constexpr ::UnityEngine::InputSystem::Haptics::IDualMotorRumble* i___UnityEngine__InputSystem__Haptics__IDualMotorRumble() noexcept;

  /// @brief Convert to "::UnityEngine::InputSystem::Haptics::IHaptics"
  constexpr ::UnityEngine::InputSystem::Haptics::IHaptics* i___UnityEngine__InputSystem__Haptics__IHaptics() noexcept;

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::DualShock::DualShockGamepad* value);

  /// [CompilerGenerated]
  /// @brief Method set_L1, addr 0x69fc4c0, size 0x8, virtual false, abstract: false, final false
  inline void set_L1(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_L2, addr 0x69fc4e0, size 0x8, virtual false, abstract: false, final false
  inline void set_L2(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_L3, addr 0x69fc500, size 0x8, virtual false, abstract: false, final false
  inline void set_L3(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_R1, addr 0x69fc4d0, size 0x8, virtual false, abstract: false, final false
  inline void set_R1(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_R2, addr 0x69fc4f0, size 0x8, virtual false, abstract: false, final false
  inline void set_R2(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_R3, addr 0x69fc510, size 0x8, virtual false, abstract: false, final false
  inline void set_R3(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69fc564, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::DualShock::DualShockGamepad* value);

  /// [CompilerGenerated]
  /// @brief Method set_hidDescriptor, addr 0x69fc5c8, size 0x14, virtual false, abstract: false, final false
  inline void set_hidDescriptor(::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor value);

  /// [CompilerGenerated]
  /// @brief Method set_optionsButton, addr 0x69fc4a0, size 0x8, virtual false, abstract: false, final false
  inline void set_optionsButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_shareButton, addr 0x69fc4b0, size 0x8, virtual false, abstract: false, final false
  inline void set_shareButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_touchpadButton, addr 0x69fc490, size 0x8, virtual false, abstract: false, final false
  inline void set_touchpadButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DualShockGamepad();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DualShockGamepad", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DualShockGamepad(DualShockGamepad&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DualShockGamepad", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DualShockGamepad(DualShockGamepad const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10884 };

  /// [CompilerGenerated]
  /// @brief Field <touchpadButton>k__BackingField, offset: 0x208, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____touchpadButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <optionsButton>k__BackingField, offset: 0x210, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____optionsButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <shareButton>k__BackingField, offset: 0x218, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____shareButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <L1>k__BackingField, offset: 0x220, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____L1_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <R1>k__BackingField, offset: 0x228, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____R1_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <L2>k__BackingField, offset: 0x230, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____L2_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <R2>k__BackingField, offset: 0x238, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____R2_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <L3>k__BackingField, offset: 0x240, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____L3_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <R3>k__BackingField, offset: 0x248, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____R3_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hidDescriptor>k__BackingField, offset: 0x250, size: 0x30, def value: None
  ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor ____hidDescriptor_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____touchpadButton_k__BackingField) == 0x208, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____optionsButton_k__BackingField) == 0x210, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____shareButton_k__BackingField) == 0x218, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____L1_k__BackingField) == 0x220, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____R1_k__BackingField) == 0x228, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____L2_k__BackingField) == 0x230, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____R2_k__BackingField) == 0x238, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____L3_k__BackingField) == 0x240, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____R3_k__BackingField) == 0x248, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::DualShock::DualShockGamepad, ____hidDescriptor_k__BackingField) == 0x250, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::DualShock::DualShockGamepad) == 0x280, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::DualShock
