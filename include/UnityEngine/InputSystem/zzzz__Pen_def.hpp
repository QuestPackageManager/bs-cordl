#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Pen.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__Pointer_def.hpp"
CORDL_MODULE_EXPORT(Pen)
namespace UnityEngine::InputSystem::Controls {
class AxisControl;
}
namespace UnityEngine::InputSystem::Controls {
class ButtonControl;
}
namespace UnityEngine::InputSystem::Controls {
class Vector2Control;
}
namespace UnityEngine::InputSystem {
struct PenButton;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
class Pen;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Pen*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Pen*, "UnityEngine.InputSystem", "Pen");
// [DefaultMember("Item")]
// [InputControlLayout(stateType = typeof(UnityEngine.InputSystem.LowLevel.PenState), isGenericTypeOfDevice = true)]
// Dependencies UnityEngine.InputSystem.Pointer
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Pen
class CORDL_TYPE Pen : public ::UnityEngine::InputSystem::Pointer {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::UnityEngine::InputSystem::Controls::ButtonControl* Item[];

  /// @brief Field <current>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__current_k__BackingField, put = setStaticF__current_k__BackingField)) ::UnityEngine::InputSystem::Pen* _current_k__BackingField;

  /// @brief Field <eraser>k__BackingField, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get__eraser_k__BackingField,
                      put = __cordl_internal_set__eraser_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _eraser_k__BackingField;

  /// @brief Field <firstBarrelButton>k__BackingField, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get__firstBarrelButton_k__BackingField,
                      put = __cordl_internal_set__firstBarrelButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _firstBarrelButton_k__BackingField;

  /// @brief Field <fourthBarrelButton>k__BackingField, offset 0x1e0, size 0x8
  __declspec(property(get = __cordl_internal_get__fourthBarrelButton_k__BackingField,
                      put = __cordl_internal_set__fourthBarrelButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _fourthBarrelButton_k__BackingField;

  /// @brief Field <inRange>k__BackingField, offset 0x1e8, size 0x8
  __declspec(property(get = __cordl_internal_get__inRange_k__BackingField,
                      put = __cordl_internal_set__inRange_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _inRange_k__BackingField;

  /// @brief Field <secondBarrelButton>k__BackingField, offset 0x1d0, size 0x8
  __declspec(property(get = __cordl_internal_get__secondBarrelButton_k__BackingField,
                      put = __cordl_internal_set__secondBarrelButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _secondBarrelButton_k__BackingField;

  /// @brief Field <thirdBarrelButton>k__BackingField, offset 0x1d8, size 0x8
  __declspec(property(get = __cordl_internal_get__thirdBarrelButton_k__BackingField,
                      put = __cordl_internal_set__thirdBarrelButton_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _thirdBarrelButton_k__BackingField;

  /// @brief Field <tilt>k__BackingField, offset 0x1f0, size 0x8
  __declspec(property(get = __cordl_internal_get__tilt_k__BackingField, put = __cordl_internal_set__tilt_k__BackingField)) ::UnityEngine::InputSystem::Controls::Vector2Control* _tilt_k__BackingField;

  /// @brief Field <tip>k__BackingField, offset 0x1b8, size 0x8
  __declspec(property(get = __cordl_internal_get__tip_k__BackingField, put = __cordl_internal_set__tip_k__BackingField)) ::UnityEngine::InputSystem::Controls::ButtonControl* _tip_k__BackingField;

  /// @brief Field <twist>k__BackingField, offset 0x1f8, size 0x8
  __declspec(property(get = __cordl_internal_get__twist_k__BackingField, put = __cordl_internal_set__twist_k__BackingField)) ::UnityEngine::InputSystem::Controls::AxisControl* _twist_k__BackingField;

  __declspec(property(get = get_eraser, put = set_eraser)) ::UnityEngine::InputSystem::Controls::ButtonControl* eraser;

  __declspec(property(get = get_firstBarrelButton, put = set_firstBarrelButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* firstBarrelButton;

  __declspec(property(get = get_fourthBarrelButton, put = set_fourthBarrelButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* fourthBarrelButton;

  __declspec(property(get = get_inRange, put = set_inRange)) ::UnityEngine::InputSystem::Controls::ButtonControl* inRange;

  __declspec(property(get = get_secondBarrelButton, put = set_secondBarrelButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* secondBarrelButton;

  __declspec(property(get = get_thirdBarrelButton, put = set_thirdBarrelButton)) ::UnityEngine::InputSystem::Controls::ButtonControl* thirdBarrelButton;

  __declspec(property(get = get_tilt, put = set_tilt)) ::UnityEngine::InputSystem::Controls::Vector2Control* tilt;

  __declspec(property(get = get_tip, put = set_tip)) ::UnityEngine::InputSystem::Controls::ButtonControl* tip;

  __declspec(property(get = get_twist, put = set_twist)) ::UnityEngine::InputSystem::Controls::AxisControl* twist;

  /// @brief Method FinishSetup, addr 0x69ace34, size 0x24c, virtual true, abstract: false, final false
  inline void FinishSetup();

  /// @brief Method MakeCurrent, addr 0x69acd18, size 0x88, virtual true, abstract: false, final false
  inline void MakeCurrent();

  static inline ::UnityEngine::InputSystem::Pen* New_ctor();

  /// @brief Method OnRemoved, addr 0x69acda0, size 0x94, virtual true, abstract: false, final false
  inline void OnRemoved();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__eraser_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__eraser_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__firstBarrelButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__firstBarrelButton_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__fourthBarrelButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__fourthBarrelButton_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__inRange_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__inRange_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__secondBarrelButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__secondBarrelButton_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__thirdBarrelButton_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__thirdBarrelButton_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control* const& __cordl_internal_get__tilt_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::Vector2Control*& __cordl_internal_get__tilt_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl* const& __cordl_internal_get__tip_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::ButtonControl*& __cordl_internal_get__tip_k__BackingField();

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl* const& __cordl_internal_get__twist_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Controls::AxisControl*& __cordl_internal_get__twist_k__BackingField();

  constexpr void __cordl_internal_set__eraser_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__firstBarrelButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__fourthBarrelButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__inRange_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__secondBarrelButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__thirdBarrelButton_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__tilt_k__BackingField(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  constexpr void __cordl_internal_set__tip_k__BackingField(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  constexpr void __cordl_internal_set__twist_k__BackingField(::UnityEngine::InputSystem::Controls::AxisControl* value);

  /// @brief Method .ctor, addr 0x69ad080, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::Pen* getStaticF__current_k__BackingField();

  /// @brief Method get_Item, addr 0x69acc0c, size 0x10c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_Item(::UnityEngine::InputSystem::PenButton button);

  /// [CompilerGenerated]
  /// @brief Method get_current, addr 0x69acb70, size 0x4c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Pen* get_current();

  /// [CompilerGenerated]
  /// @brief Method get_eraser, addr 0x69acaf0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_eraser();

  /// [CompilerGenerated]
  /// @brief Method get_firstBarrelButton, addr 0x69acb00, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_firstBarrelButton();

  /// [CompilerGenerated]
  /// @brief Method get_fourthBarrelButton, addr 0x69acb30, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_fourthBarrelButton();

  /// [CompilerGenerated]
  /// @brief Method get_inRange, addr 0x69acb40, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_inRange();

  /// [CompilerGenerated]
  /// @brief Method get_secondBarrelButton, addr 0x69acb10, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_secondBarrelButton();

  /// [CompilerGenerated]
  /// @brief Method get_thirdBarrelButton, addr 0x69acb20, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_thirdBarrelButton();

  /// [CompilerGenerated]
  /// @brief Method get_tilt, addr 0x69acb50, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::Vector2Control* get_tilt();

  /// [CompilerGenerated]
  /// @brief Method get_tip, addr 0x69acae0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::ButtonControl* get_tip();

  /// [CompilerGenerated]
  /// @brief Method get_twist, addr 0x69acb60, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Controls::AxisControl* get_twist();

  static inline void setStaticF__current_k__BackingField(::UnityEngine::InputSystem::Pen* value);

  /// [CompilerGenerated]
  /// @brief Method set_current, addr 0x69acbbc, size 0x50, virtual false, abstract: false, final false
  static inline void set_current(::UnityEngine::InputSystem::Pen* value);

  /// [CompilerGenerated]
  /// @brief Method set_eraser, addr 0x69acaf8, size 0x8, virtual false, abstract: false, final false
  inline void set_eraser(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_firstBarrelButton, addr 0x69acb08, size 0x8, virtual false, abstract: false, final false
  inline void set_firstBarrelButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_fourthBarrelButton, addr 0x69acb38, size 0x8, virtual false, abstract: false, final false
  inline void set_fourthBarrelButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_inRange, addr 0x69acb48, size 0x8, virtual false, abstract: false, final false
  inline void set_inRange(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_secondBarrelButton, addr 0x69acb18, size 0x8, virtual false, abstract: false, final false
  inline void set_secondBarrelButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_thirdBarrelButton, addr 0x69acb28, size 0x8, virtual false, abstract: false, final false
  inline void set_thirdBarrelButton(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_tilt, addr 0x69acb58, size 0x8, virtual false, abstract: false, final false
  inline void set_tilt(::UnityEngine::InputSystem::Controls::Vector2Control* value);

  /// [CompilerGenerated]
  /// @brief Method set_tip, addr 0x69acae8, size 0x8, virtual false, abstract: false, final false
  inline void set_tip(::UnityEngine::InputSystem::Controls::ButtonControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_twist, addr 0x69acb68, size 0x8, virtual false, abstract: false, final false
  inline void set_twist(::UnityEngine::InputSystem::Controls::AxisControl* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Pen();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Pen", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Pen(Pen&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Pen", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Pen(Pen const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10698 };

  /// [CompilerGenerated]
  /// @brief Field <tip>k__BackingField, offset: 0x1b8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____tip_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <eraser>k__BackingField, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____eraser_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <firstBarrelButton>k__BackingField, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____firstBarrelButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <secondBarrelButton>k__BackingField, offset: 0x1d0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____secondBarrelButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <thirdBarrelButton>k__BackingField, offset: 0x1d8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____thirdBarrelButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <fourthBarrelButton>k__BackingField, offset: 0x1e0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____fourthBarrelButton_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <inRange>k__BackingField, offset: 0x1e8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::ButtonControl* ____inRange_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tilt>k__BackingField, offset: 0x1f0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::Vector2Control* ____tilt_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <twist>k__BackingField, offset: 0x1f8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::Controls::AxisControl* ____twist_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____tip_k__BackingField) == 0x1b8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____eraser_k__BackingField) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____firstBarrelButton_k__BackingField) == 0x1c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____secondBarrelButton_k__BackingField) == 0x1d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____thirdBarrelButton_k__BackingField) == 0x1d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____fourthBarrelButton_k__BackingField) == 0x1e0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____inRange_k__BackingField) == 0x1e8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____tilt_k__BackingField) == 0x1f0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Pen, ____twist_k__BackingField) == 0x1f8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Pen) == 0x200, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
