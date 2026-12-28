#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RTClearFlags.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RTClearFlags)
// Forward declare root types
namespace UnityEngine::Rendering {
struct RTClearFlags;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RTClearFlags);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RTClearFlags, "UnityEngine.Rendering", "RTClearFlags");
// [Flags]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RTClearFlags
struct CORDL_TYPE RTClearFlags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RTClearFlags_Unwrapped
  enum struct __RTClearFlags_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Color = static_cast<int32_t>(0x1),
    __E_Depth = static_cast<int32_t>(0x2),
    __E_Stencil = static_cast<int32_t>(0x4),
    __E_All = static_cast<int32_t>(0x7),
    __E_DepthStencil = static_cast<int32_t>(0x6),
    __E_ColorDepth = static_cast<int32_t>(0x3),
    __E_ColorStencil = static_cast<int32_t>(0x5),
    __E_Color0 = static_cast<int32_t>(0x8),
    __E_Color1 = static_cast<int32_t>(0x10),
    __E_Color2 = static_cast<int32_t>(0x20),
    __E_Color3 = static_cast<int32_t>(0x40),
    __E_Color4 = static_cast<int32_t>(0x80),
    __E_Color5 = static_cast<int32_t>(0x100),
    __E_Color6 = static_cast<int32_t>(0x200),
    __E_Color7 = static_cast<int32_t>(0x400),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RTClearFlags_Unwrapped() const noexcept {
    return static_cast<__RTClearFlags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RTClearFlags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RTClearFlags(int32_t value__) noexcept;

  /// @brief Field All value: I32(7)
  static ::UnityEngine::Rendering::RTClearFlags const All;

  /// @brief Field Color value: I32(1)
  static ::UnityEngine::Rendering::RTClearFlags const Color;

  /// @brief Field Color0 value: I32(8)
  static ::UnityEngine::Rendering::RTClearFlags const Color0;

  /// @brief Field Color1 value: I32(16)
  static ::UnityEngine::Rendering::RTClearFlags const Color1;

  /// @brief Field Color2 value: I32(32)
  static ::UnityEngine::Rendering::RTClearFlags const Color2;

  /// @brief Field Color3 value: I32(64)
  static ::UnityEngine::Rendering::RTClearFlags const Color3;

  /// @brief Field Color4 value: I32(128)
  static ::UnityEngine::Rendering::RTClearFlags const Color4;

  /// @brief Field Color5 value: I32(256)
  static ::UnityEngine::Rendering::RTClearFlags const Color5;

  /// @brief Field Color6 value: I32(512)
  static ::UnityEngine::Rendering::RTClearFlags const Color6;

  /// @brief Field Color7 value: I32(1024)
  static ::UnityEngine::Rendering::RTClearFlags const Color7;

  /// @brief Field ColorDepth value: I32(3)
  static ::UnityEngine::Rendering::RTClearFlags const ColorDepth;

  /// @brief Field ColorStencil value: I32(5)
  static ::UnityEngine::Rendering::RTClearFlags const ColorStencil;

  /// @brief Field Depth value: I32(2)
  static ::UnityEngine::Rendering::RTClearFlags const Depth;

  /// @brief Field DepthStencil value: I32(6)
  static ::UnityEngine::Rendering::RTClearFlags const DepthStencil;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::Rendering::RTClearFlags const None;

  /// @brief Field Stencil value: I32(4)
  static ::UnityEngine::Rendering::RTClearFlags const Stencil;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10353 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RTClearFlags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RTClearFlags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
