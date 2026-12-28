#pragma once
// IWYU pragma private; include "UnityEngine/Android/AndroidTouchScreen.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AndroidTouchScreen)
// Forward declare root types
namespace UnityEngine::Android {
struct AndroidTouchScreen;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Android::AndroidTouchScreen);
DEFINE_IL2CPP_CLASS(::UnityEngine::Android::AndroidTouchScreen, "UnityEngine.Android", "AndroidTouchScreen");
// Dependencies
namespace UnityEngine::Android {
// Is value type: true
// CS Name: UnityEngine.Android.AndroidTouchScreen
struct CORDL_TYPE AndroidTouchScreen {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AndroidTouchScreen_Unwrapped
  enum struct __AndroidTouchScreen_Unwrapped : int32_t {
    __E_Undefined = static_cast<int32_t>(0x0),
    __E_NoTouch = static_cast<int32_t>(0x1),
    __E_Finger = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AndroidTouchScreen_Unwrapped() const noexcept {
    return static_cast<__AndroidTouchScreen_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidTouchScreen();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AndroidTouchScreen(int32_t value__) noexcept;

  /// @brief Field Finger value: I32(3)
  static ::UnityEngine::Android::AndroidTouchScreen const Finger;

  /// @brief Field NoTouch value: I32(1)
  static ::UnityEngine::Android::AndroidTouchScreen const NoTouch;

  /// @brief Field Undefined value: I32(0)
  static ::UnityEngine::Android::AndroidTouchScreen const Undefined;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20742 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Android::AndroidTouchScreen, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Android::AndroidTouchScreen) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Android
