#pragma once
// IWYU pragma private; include "UnityEngine/Android/AndroidOrientation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AndroidOrientation)
// Forward declare root types
namespace UnityEngine::Android {
struct AndroidOrientation;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Android::AndroidOrientation);
DEFINE_IL2CPP_CLASS(::UnityEngine::Android::AndroidOrientation, "UnityEngine.Android", "AndroidOrientation");
// Dependencies
namespace UnityEngine::Android {
// Is value type: true
// CS Name: UnityEngine.Android.AndroidOrientation
struct CORDL_TYPE AndroidOrientation {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AndroidOrientation_Unwrapped
  enum struct __AndroidOrientation_Unwrapped : int32_t {
    __E_Undefined = static_cast<int32_t>(0x0),
    __E_Portrait = static_cast<int32_t>(0x1),
    __E_Landscape = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AndroidOrientation_Unwrapped() const noexcept {
    return static_cast<__AndroidOrientation_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidOrientation();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AndroidOrientation(int32_t value__) noexcept;

  /// @brief Field Landscape value: I32(2)
  static ::UnityEngine::Android::AndroidOrientation const Landscape;

  /// @brief Field Portrait value: I32(1)
  static ::UnityEngine::Android::AndroidOrientation const Portrait;

  /// @brief Field Undefined value: I32(0)
  static ::UnityEngine::Android::AndroidOrientation const Undefined;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20737 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Android::AndroidOrientation, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Android::AndroidOrientation) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Android
