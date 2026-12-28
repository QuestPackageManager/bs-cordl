#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/LowLevel/PointerState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PointerState)
namespace UnityEngine::InputSystem::LowLevel {
class IInputStateTypeInfo;
}
namespace UnityEngine::InputSystem::Utilities {
struct FourCC;
}
// Forward declare root types
namespace UnityEngine::InputSystem::LowLevel {
struct PointerState;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::LowLevel::PointerState);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LowLevel::PointerState, "UnityEngine.InputSystem.LowLevel", "PointerState");
// Dependencies UnityEngine.Vector2
namespace UnityEngine::InputSystem::LowLevel {
// Is value type: true
// CS Name: UnityEngine.InputSystem.LowLevel.PointerState
struct CORDL_TYPE PointerState {
public:
  // Declarations
  __declspec(property(get = get_format)) ::UnityEngine::InputSystem::Utilities::FourCC format;

  /// @brief Convert operator to "::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo"
  constexpr operator ::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo*();

  /// @brief Method get_format, addr 0x69ff3c0, size 0xc, virtual true, abstract: false, final true
  inline ::UnityEngine::InputSystem::Utilities::FourCC get_format();

  /// @brief Method get_kFormat, addr 0x69ff3b4, size 0xc, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::FourCC get_kFormat();

  /// @brief Convert to "::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo"
  constexpr ::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo* i___UnityEngine__InputSystem__LowLevel__IInputStateTypeInfo();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerState();

  // Ctor Parameters [CppParam { name: "pointerId", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "position", ty: "::UnityEngine::Vector2", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "delta", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "pressure", ty: "float_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "radius", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "buttons", ty: "uint16_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "displayIndex", ty: "uint16_t", modifiers: "", def_value: None, comment: None }]
  constexpr PointerState(uint32_t pointerId, ::UnityEngine::Vector2 position, ::UnityEngine::Vector2 delta, float_t pressure, ::UnityEngine::Vector2 radius, uint16_t buttons,
                         uint16_t displayIndex) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10970 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x24 };

  /// @brief Field pointerId, offset: 0x0, size: 0x4, def value: None
  uint32_t pointerId;

  /// [InputControl(layout = "Vector2", displayName = "Position", usage = "Point", dontReset = true)]
  /// @brief Field position, offset: 0x4, size: 0x8, def value: None
  ::UnityEngine::Vector2 position;

  /// [InputControl(layout = "Delta", displayName = "Delta", usage = "Secondary2DMotion")]
  /// @brief Field delta, offset: 0xc, size: 0x8, def value: None
  ::UnityEngine::Vector2 delta;

  /// [InputControl(layout = "Analog", displayName = "Pressure", usage = "Pressure", defaultState = 1)]
  /// @brief Field pressure, offset: 0x14, size: 0x4, def value: None
  float_t pressure;

  /// [InputControl(layout = "Vector2", displayName = "Radius", usage = "Radius")]
  /// @brief Field radius, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Vector2 radius;

  /// [InputControl(name = "press", displayName = "Press", layout = "Button", format = "BIT", bit = 0)]
  /// @brief Field buttons, offset: 0x20, size: 0x2, def value: None
  uint16_t buttons;

  /// [InputControl(name = "displayIndex", layout = "Integer", displayName = "Display Index")]
  /// @brief Field displayIndex, offset: 0x22, size: 0x2, def value: None
  uint16_t displayIndex;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, pointerId) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, position) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, delta) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, pressure) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, radius) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, buttons) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::PointerState, displayIndex) == 0x22, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::LowLevel::PointerState) == 0x24, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::LowLevel
