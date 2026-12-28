#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/LowLevel/PenState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PenState)
namespace UnityEngine::InputSystem::LowLevel {
class IInputStateTypeInfo;
}
namespace UnityEngine::InputSystem::Utilities {
struct FourCC;
}
namespace UnityEngine::InputSystem {
struct PenButton;
}
// Forward declare root types
namespace UnityEngine::InputSystem::LowLevel {
struct PenState;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::LowLevel::PenState);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LowLevel::PenState, "UnityEngine.InputSystem.LowLevel", "PenState");
// Dependencies UnityEngine.Vector2
namespace UnityEngine::InputSystem::LowLevel {
// Is value type: true
// CS Name: UnityEngine.InputSystem.LowLevel.PenState
#pragma pack(push, 0)
struct CORDL_TYPE PenState {
public:
  // Declarations
  /// @brief Field buttons, offset 0x20, size 0x2
  __declspec(property(get = __cordl_internal_get_buttons, put = __cordl_internal_set_buttons)) uint16_t buttons;

  /// @brief Field delta, offset 0x8, size 0x8
  __declspec(property(get = __cordl_internal_get_delta, put = __cordl_internal_set_delta)) ::UnityEngine::Vector2 delta;

  /// @brief Field displayIndex, offset 0x22, size 0x2
  __declspec(property(get = __cordl_internal_get_displayIndex, put = __cordl_internal_set_displayIndex)) uint16_t displayIndex;

  __declspec(property(get = get_format)) ::UnityEngine::InputSystem::Utilities::FourCC format;

  /// @brief Field position, offset 0x0, size 0x8
  __declspec(property(get = __cordl_internal_get_position, put = __cordl_internal_set_position)) ::UnityEngine::Vector2 position;

  /// @brief Field pressure, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_pressure, put = __cordl_internal_set_pressure)) float_t pressure;

  /// @brief Field tilt, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_tilt, put = __cordl_internal_set_tilt)) ::UnityEngine::Vector2 tilt;

  /// @brief Field twist, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_twist, put = __cordl_internal_set_twist)) float_t twist;

  /// @brief Convert operator to "::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo"
  constexpr operator ::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo*();

  /// @brief Method WithButton, addr 0x69ff374, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::LowLevel::PenState WithButton(::UnityEngine::InputSystem::PenButton button, bool state);

  constexpr uint16_t const& __cordl_internal_get_buttons() const;

  constexpr uint16_t& __cordl_internal_get_buttons();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_delta() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_delta();

  constexpr uint16_t const& __cordl_internal_get_displayIndex() const;

  constexpr uint16_t& __cordl_internal_get_displayIndex();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_position() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_position();

  constexpr float_t const& __cordl_internal_get_pressure() const;

  constexpr float_t& __cordl_internal_get_pressure();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_tilt() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_tilt();

  constexpr float_t const& __cordl_internal_get_twist() const;

  constexpr float_t& __cordl_internal_get_twist();

  constexpr void __cordl_internal_set_buttons(uint16_t value);

  constexpr void __cordl_internal_set_delta(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_displayIndex(uint16_t value);

  constexpr void __cordl_internal_set_position(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_pressure(float_t value);

  constexpr void __cordl_internal_set_tilt(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_twist(float_t value);

  /// @brief Method get_Format, addr 0x69ff368, size 0xc, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::FourCC get_Format();

  /// @brief Method get_format, addr 0x69ff3a8, size 0xc, virtual true, abstract: false, final true
  inline ::UnityEngine::InputSystem::Utilities::FourCC get_format();

  /// @brief Convert to "::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo"
  constexpr ::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo* i___UnityEngine__InputSystem__LowLevel__IInputStateTypeInfo();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PenState();

  // Ctor Parameters [CppParam { name: "position", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "delta", ty: "::UnityEngine::Vector2", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "tilt", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "pressure", ty: "float_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "twist", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "buttons", ty: "uint16_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "displayIndex", ty: "uint16_t", modifiers: "", def_value: None, comment: None }]
  constexpr PenState(::UnityEngine::Vector2 position, ::UnityEngine::Vector2 delta, ::UnityEngine::Vector2 tilt, float_t pressure, float_t twist, uint16_t buttons, uint16_t displayIndex) noexcept;

private:
  /// @brief Explicitly laid out type with union based offsets
  union {
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x0
      uint8_t ___position_padding[0x0];
      /// [InputControl(usage = "Point", dontReset = true)]
      /// @brief Field position, offset: 0x0, size: 0x8, def value: None
      ::UnityEngine::Vector2 ___position;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x0 for alignment
      uint8_t ___position_padding_forAlignment[0x0];
      /// [InputControl(usage = "Point", dontReset = true)]
      /// @brief Field position, offset: 0x0, size: 0x8, def value: None
      ::UnityEngine::Vector2 ___position_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x8
      uint8_t ___delta_padding[0x8];
      /// [InputControl(usage = "Secondary2DMotion", layout = "Delta")]
      /// @brief Field delta, offset: 0x8, size: 0x8, def value: None
      ::UnityEngine::Vector2 ___delta;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x8 for alignment
      uint8_t ___delta_padding_forAlignment[0x8];
      /// [InputControl(usage = "Secondary2DMotion", layout = "Delta")]
      /// @brief Field delta, offset: 0x8, size: 0x8, def value: None
      ::UnityEngine::Vector2 ___delta_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x10
      uint8_t ___tilt_padding[0x10];
      /// [InputControl(layout = "Vector2", displayName = "Tilt", usage = "Tilt")]
      /// @brief Field tilt, offset: 0x10, size: 0x8, def value: None
      ::UnityEngine::Vector2 ___tilt;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x10 for alignment
      uint8_t ___tilt_padding_forAlignment[0x10];
      /// [InputControl(layout = "Vector2", displayName = "Tilt", usage = "Tilt")]
      /// @brief Field tilt, offset: 0x10, size: 0x8, def value: None
      ::UnityEngine::Vector2 ___tilt_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x18
      uint8_t ___pressure_padding[0x18];
      /// [InputControl(layout = "Analog", usage = "Pressure", defaultState = 0)]
      /// @brief Field pressure, offset: 0x18, size: 0x4, def value: None
      float_t ___pressure;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x18 for alignment
      uint8_t ___pressure_padding_forAlignment[0x18];
      /// [InputControl(layout = "Analog", usage = "Pressure", defaultState = 0)]
      /// @brief Field pressure, offset: 0x18, size: 0x4, def value: None
      float_t ___pressure_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1c
      uint8_t ___twist_padding[0x1c];
      /// [InputControl(layout = "Axis", displayName = "Twist", usage = "Twist")]
      /// @brief Field twist, offset: 0x1c, size: 0x4, def value: None
      float_t ___twist;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1c for alignment
      uint8_t ___twist_padding_forAlignment[0x1c];
      /// [InputControl(layout = "Axis", displayName = "Twist", usage = "Twist")]
      /// @brief Field twist, offset: 0x1c, size: 0x4, def value: None
      float_t ___twist_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x20
      uint8_t ___buttons_padding[0x20];
      /// [InputControl(name = "tip", displayName = "Tip", layout = "Button", bit = 0, usage = "PrimaryAction")]
      /// [InputControl(name = "press", useStateFrom = "tip", synthetic = true, usages = new[] {  })]
      /// [InputControl(name = "eraser", displayName = "Eraser", layout = "Button", bit = 1)]
      /// [InputControl(name = "inRange", displayName = "In Range?", layout = "Button", bit = 4, synthetic = true)]
      /// [InputControl(name = "barrel1", displayName = "Barrel Button #1", layout = "Button", bit = 2, alias = "barrelFirst", usage = "SecondaryAction")]
      /// [InputControl(name = "barrel2", displayName = "Barrel Button #2", layout = "Button", bit = 3, alias = "barrelSecond")]
      /// [InputControl(name = "barrel3", displayName = "Barrel Button #3", layout = "Button", bit = 5, alias = "barrelThird")]
      /// [InputControl(name = "barrel4", displayName = "Barrel Button #4", layout = "Button", bit = 6, alias = "barrelFourth")]
      /// [InputControl(name = "radius", layout = "Vector2", format = "VEC2", sizeInBits = 64, usage = "Radius", offset = 4294967294)]
      /// [InputControl(name = "pointerId", layout = "Digital", format = "UINT", sizeInBits = 32, offset = 4294967294)]
      /// @brief Field buttons, offset: 0x20, size: 0x2, def value: None
      uint16_t ___buttons;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x20 for alignment
      uint8_t ___buttons_padding_forAlignment[0x20];
      /// [InputControl(name = "tip", displayName = "Tip", layout = "Button", bit = 0, usage = "PrimaryAction")]
      /// [InputControl(name = "press", useStateFrom = "tip", synthetic = true, usages = new[] {  })]
      /// [InputControl(name = "eraser", displayName = "Eraser", layout = "Button", bit = 1)]
      /// [InputControl(name = "inRange", displayName = "In Range?", layout = "Button", bit = 4, synthetic = true)]
      /// [InputControl(name = "barrel1", displayName = "Barrel Button #1", layout = "Button", bit = 2, alias = "barrelFirst", usage = "SecondaryAction")]
      /// [InputControl(name = "barrel2", displayName = "Barrel Button #2", layout = "Button", bit = 3, alias = "barrelSecond")]
      /// [InputControl(name = "barrel3", displayName = "Barrel Button #3", layout = "Button", bit = 5, alias = "barrelThird")]
      /// [InputControl(name = "barrel4", displayName = "Barrel Button #4", layout = "Button", bit = 6, alias = "barrelFourth")]
      /// [InputControl(name = "radius", layout = "Vector2", format = "VEC2", sizeInBits = 64, usage = "Radius", offset = 4294967294)]
      /// [InputControl(name = "pointerId", layout = "Digital", format = "UINT", sizeInBits = 32, offset = 4294967294)]
      /// @brief Field buttons, offset: 0x20, size: 0x2, def value: None
      uint16_t ___buttons_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x22
      uint8_t ___displayIndex_padding[0x22];
      /// [InputControl(name = "displayIndex", displayName = "Display Index", layout = "Integer")]
      /// @brief Field displayIndex, offset: 0x22, size: 0x2, def value: None
      uint16_t ___displayIndex;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x22 for alignment
      uint8_t ___displayIndex_padding_forAlignment[0x22];
      /// [InputControl(name = "displayIndex", displayName = "Display Index", layout = "Integer")]
      /// @brief Field displayIndex, offset: 0x22, size: 0x2, def value: None
      uint16_t ___displayIndex_forAlignment;
    };
  };

public:
  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10969 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x24 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::LowLevel::PenState) == 0x24, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::LowLevel
