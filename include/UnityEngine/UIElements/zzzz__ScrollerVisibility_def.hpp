#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ScrollerVisibility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ScrollerVisibility)
// Forward declare root types
namespace UnityEngine::UIElements {
struct ScrollerVisibility;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::ScrollerVisibility);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ScrollerVisibility, "UnityEngine.UIElements", "ScrollerVisibility");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.ScrollerVisibility
struct CORDL_TYPE ScrollerVisibility {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ScrollerVisibility_Unwrapped
  enum struct __ScrollerVisibility_Unwrapped : int32_t {
    __E_Auto = static_cast<int32_t>(0x0),
    __E_AlwaysVisible = static_cast<int32_t>(0x1),
    __E_Hidden = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ScrollerVisibility_Unwrapped() const noexcept {
    return static_cast<__ScrollerVisibility_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ScrollerVisibility();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ScrollerVisibility(int32_t value__) noexcept;

  /// @brief Field AlwaysVisible value: I32(1)
  static ::UnityEngine::UIElements::ScrollerVisibility const AlwaysVisible;

  /// @brief Field Auto value: I32(0)
  static ::UnityEngine::UIElements::ScrollerVisibility const Auto;

  /// @brief Field Hidden value: I32(2)
  static ::UnityEngine::UIElements::ScrollerVisibility const Hidden;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4309 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ScrollerVisibility, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ScrollerVisibility) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
