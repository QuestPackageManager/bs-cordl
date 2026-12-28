#pragma once
// IWYU pragma private; include "UnityEngine/Android/AndroidHardwareKeyboardHidden.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AndroidHardwareKeyboardHidden)
// Forward declare root types
namespace UnityEngine::Android {
struct AndroidHardwareKeyboardHidden;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Android::AndroidHardwareKeyboardHidden);
DEFINE_IL2CPP_CLASS(::UnityEngine::Android::AndroidHardwareKeyboardHidden, "UnityEngine.Android", "AndroidHardwareKeyboardHidden");
// Dependencies
namespace UnityEngine::Android {
// Is value type: true
// CS Name: UnityEngine.Android.AndroidHardwareKeyboardHidden
struct CORDL_TYPE AndroidHardwareKeyboardHidden {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AndroidHardwareKeyboardHidden_Unwrapped
  enum struct __AndroidHardwareKeyboardHidden_Unwrapped : int32_t {
    __E_Undefined = static_cast<int32_t>(0x0),
    __E_No = static_cast<int32_t>(0x1),
    __E_Yes = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AndroidHardwareKeyboardHidden_Unwrapped() const noexcept {
    return static_cast<__AndroidHardwareKeyboardHidden_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidHardwareKeyboardHidden();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AndroidHardwareKeyboardHidden(int32_t value__) noexcept;

  /// @brief Field No value: I32(1)
  static ::UnityEngine::Android::AndroidHardwareKeyboardHidden const No;

  /// @brief Field Undefined value: I32(0)
  static ::UnityEngine::Android::AndroidHardwareKeyboardHidden const Undefined;

  /// @brief Field Yes value: I32(2)
  static ::UnityEngine::Android::AndroidHardwareKeyboardHidden const Yes;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20732 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Android::AndroidHardwareKeyboardHidden, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Android::AndroidHardwareKeyboardHidden) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Android
