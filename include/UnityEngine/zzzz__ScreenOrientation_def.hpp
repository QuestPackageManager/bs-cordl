#pragma once
// IWYU pragma private; include "UnityEngine/ScreenOrientation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ScreenOrientation)
// Forward declare root types
namespace UnityEngine {
struct ScreenOrientation;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ScreenOrientation);
DEFINE_IL2CPP_CLASS(::UnityEngine::ScreenOrientation, "UnityEngine", "ScreenOrientation");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ScreenOrientation
struct CORDL_TYPE ScreenOrientation {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ScreenOrientation_Unwrapped
  enum struct __ScreenOrientation_Unwrapped : int32_t {
    __E_Portrait = static_cast<int32_t>(0x1),
    __E_PortraitUpsideDown = static_cast<int32_t>(0x2),
    __E_LandscapeLeft = static_cast<int32_t>(0x3),
    __E_LandscapeRight = static_cast<int32_t>(0x4),
    __E_AutoRotation = static_cast<int32_t>(0x5),
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Landscape = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ScreenOrientation_Unwrapped() const noexcept {
    return static_cast<__ScreenOrientation_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ScreenOrientation();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ScreenOrientation(int32_t value__) noexcept;

  /// @brief Field AutoRotation value: I32(5)
  static ::UnityEngine::ScreenOrientation const AutoRotation;

  /// @brief Field Landscape value: I32(3)
  static ::UnityEngine::ScreenOrientation const Landscape;

  /// @brief Field LandscapeLeft value: I32(3)
  static ::UnityEngine::ScreenOrientation const LandscapeLeft;

  /// @brief Field LandscapeRight value: I32(4)
  static ::UnityEngine::ScreenOrientation const LandscapeRight;

  /// @brief Field Portrait value: I32(1)
  static ::UnityEngine::ScreenOrientation const Portrait;

  /// @brief Field PortraitUpsideDown value: I32(2)
  static ::UnityEngine::ScreenOrientation const PortraitUpsideDown;

  /// @brief Field Unknown value: I32(0)
  static ::UnityEngine::ScreenOrientation const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9782 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ScreenOrientation, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ScreenOrientation) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
