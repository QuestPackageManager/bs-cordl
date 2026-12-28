#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Joystick.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__InputDevice_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Joystick)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
namespace UnityEngine::InputSystem::Controls {
class ButtonControl;
}
namespace UnityEngine::InputSystem::Controls {
class StickControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector2Control;
}
namespace UnityEngine::InputSystem::Utilities {
template <typename TValue> struct ReadOnlyArray_1;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class Joystick;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Joystick*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Joystick*, "UnityEngine.InputSystem", "Joystick");
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.JoystickState), isGenericTypeOfDevice = true)]
// Dependencies UnityEngine.InputSystem.InputDevice
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Joystick
class CORDL_TYPE Joystick : public ::UnityEngine::InputSystem::InputDevice {
public:
  // Declarations
  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::Joystick* _current_k__BackingField;

  /// @brief Field <hatswitch>k__BackingField, offset 0x1a0, size 0x8
  __declspec(property(get = __cordl_internal_get__hatswitch_k__BackingField,
                      put = __cordl_internal_set__hatswitch_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector2Control* _hatswitch_k__BackingField;

  /// @brief Field <stick>k__BackingField, offset 0x190, size 0x8
  __declspec(property(get = __cordl_internal_get__stick_k__BackingField, put = __cordl_internal_set__stick_k__BackingField)) ::UnityEngine::InputSystem::Controls::StickControl* _stick_k__BackingField;

  /// @brief Field <trigger>k__BackingField, offset 0x188, size 0x8
  __declspec(property(get = __cordl_internal_get__trigger_k__BackingField,
                      put = __cordl_internal_set__trigger_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _trigger_k__BackingField;

  /// @brief Field <twist>k__BackingField, offset 0x198, size 0x8
  __declspec(property(get = __cordl_internal_get__twist_k__BackingField, put = __cordl_internal_set__twist_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _twist_k__BackingField;

  __declspec(property(get = get_hatswitch, put = set_hatswitch)) ::UnityEngine::InputSystem::Controls::Vector2Control* hatswitch;

  /// @brief Field s_JoystickCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_JoystickCount, put = setStaticF_s_JoystickCount)) int32_t s_JoystickCount;

  /// @brief Field s_Joysticks, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Joysticks, put = setStaticF_s_Joysticks)) ::ArrayW<::UnityEngine::InputSystem::Joystick*> s_Joysticks;

  __declspec(property(get = get_stick, put = set_stick)) ::UnityEngine::InputSystem::Controls::StickControl* stick;

  __declspec(property(get = get_trigger, put = set_trigger)) ::UnityEngine::InputSystem::Controls::ButtonControl* trigger;

  __declspec(property(get = get_twist, put = set_twist)) ::UnityEngine::InputSystem::Controls::AxisControl* twist;

  /// @brief Method FinishSetup, addr 0x69a98f0, size 0x13c, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69a9a2c, size 0x50, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::Joystick* New_ctor();

  /// @brief Method OnAdded, addr 0x69a9a7c, size 0x78, virtual true, abstract: false, final false
  inline void OnAdded();

  /// @brief Method OnRemoved, addr 0x69a9af4, size 0x13c, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control* const& __cordl_internal_get__hatswitch_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control*& __cordl_internal_get__hatswitch_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::StickControl* const& __cordl_internal_get__stick_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::StickControl*& __cordl_internal_get__stick_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__trigger_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__trigger_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__twist_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__twist_k__BackingField();

  constexpr void __cordl_internal_set__hatswitch_k__BackingField(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  constexpr void __cordl_internal_set__stick_k__BackingField(::UnityEngine::InputSystem::Controls::StickControl* value);

  constexpr void __cordl_internal_set__trigger_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__twist_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// @brief Method .ctor, addr 0x69a9c30, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::Joystick* getStaticF__current_k__BackingField();

  static inline int32_t getStaticF_s_JoystickCount();

  static inline ::ArrayW<::UnityEngine::InputSystem::Joystick*> getStaticF_s_Joysticks();

  /// @brief Method get_all, addr 0x69a9888, size 0x68, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Joystick*> get_all();

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69a97ec, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Joystick* get_current();

  /// [CompilerGenerated]
  /// @brief Method get_hatswitch, addr 0x69a97dc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector2Control* get_hatswitch();

  /// [CompilerGenerated]
  /// @brief Method get_stick, addr 0x69a97bc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::StickControl* get_stick();

  /// [CompilerGenerated]
  /// @brief Method get_trigger, addr 0x69a97ac, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_trigger();

  /// [CompilerGenerated]
  /// @brief Method get_twist, addr 0x69a97cc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_twist();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::Joystick* value);

  static inline void setStaticF_s_JoystickCount(int32_t value);

  static inline void setStaticF_s_Joysticks(::ArrayW<::UnityEngine::InputSystem::Joystick*> value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69a9838, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::Joystick* value);

  /// [CompilerGenerated]
  /// @brief Method set_hatswitch, addr 0x69a97e4, size 0x8, virtual false, abstract: false, final false
  inline void set_hatswitch(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_stick, addr 0x69a97c4, size 0x8, virtual false, abstract: false, final false
  inline void set_stick(::UnityEngine::InputSystem::Controls::StickControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_trigger, addr 0x69a97b4, size 0x8, virtual false, abstract: false, final false
  inline void set_trigger(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_twist, addr 0x69a97d4, size 0x8, virtual false, abstract: false, final false
  inline void set_twist(::UnityEngine::InputSystem::Controls::AxisControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Joystick();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Joystick", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Joystick(Joystick&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Joystick", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Joystick(Joystick const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10692 };

  /// [CompilerGenerated]
  /// @brief Field <trigger>k__BackingField, offset: 0x188, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____trigger_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <stick>k__BackingField, offset: 0x190, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::StickControl* ____stick_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <twist>k__BackingField, offset: 0x198, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____twist_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hatswitch>k__BackingField, offset: 0x1a0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector2Control* ____hatswitch_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Joystick, ____trigger_k__BackingField) == 0x188, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Joystick, ____stick_k__BackingField) == 0x190, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Joystick, ____twist_k__BackingField) == 0x198, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Joystick, ____hatswitch_k__BackingField) == 0x1a0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Joystick) == 0x1a8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
