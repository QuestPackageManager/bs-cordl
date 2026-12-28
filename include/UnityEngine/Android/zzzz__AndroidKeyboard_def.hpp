#pragma once
// IWYU pragma private; include "UnityEngine/Android/AndroidKeyboard.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AndroidKeyboard)
// Forward declare root types
namespace UnityEngine::Android {
struct AndroidKeyboard;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Android::AndroidKeyboard);
DEFINE_IL2CPP_CLASS(::UnityEngine::Android::AndroidKeyboard, "UnityEngine.Android", "AndroidKeyboard");
// Dependencies
namespace UnityEngine::Android {
// Is value type: true
// CS Name: UnityEngine.Android.AndroidKeyboard
struct CORDL_TYPE AndroidKeyboard {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AndroidKeyboard_Unwrapped
  enum struct __AndroidKeyboard_Unwrapped : int32_t {
    __E_Undefined = static_cast<int32_t>(0x0),
    __E_NoKeys = static_cast<int32_t>(0x1),
    __E_Qwerty = static_cast<int32_t>(0x2),
    __E__12Key = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AndroidKeyboard_Unwrapped() const noexcept {
    return static_cast<__AndroidKeyboard_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidKeyboard();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AndroidKeyboard(int32_t value__) noexcept;

  /// @brief Field NoKeys value: I32(1)
  static ::UnityEngine::Android::AndroidKeyboard const NoKeys;

  /// @brief Field Qwerty value: I32(2)
  static ::UnityEngine::Android::AndroidKeyboard const Qwerty;

  /// @brief Field Undefined value: I32(0)
  static ::UnityEngine::Android::AndroidKeyboard const Undefined;

  /// @brief Field _12Key value: I32(3)
  static ::UnityEngine::Android::AndroidKeyboard const _12Key;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20733 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Android::AndroidKeyboard, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Android::AndroidKeyboard) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Android
