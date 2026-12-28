#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ScrollViewMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ScrollViewMode)
// Forward declare root types
namespace UnityEngine::UIElements {
struct ScrollViewMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::ScrollViewMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ScrollViewMode, "UnityEngine.UIElements", "ScrollViewMode");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.ScrollViewMode
struct CORDL_TYPE ScrollViewMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ScrollViewMode_Unwrapped
  enum struct __ScrollViewMode_Unwrapped : int32_t {
    __E_Vertical = static_cast<int32_t>(0x0),
    __E_Horizontal = static_cast<int32_t>(0x1),
    __E_VerticalAndHorizontal = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ScrollViewMode_Unwrapped() const noexcept {
    return static_cast<__ScrollViewMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ScrollViewMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ScrollViewMode(int32_t value__) noexcept;

  /// @brief Field Horizontal value: I32(1)
  static ::UnityEngine::UIElements::ScrollViewMode const Horizontal;

  /// @brief Field Vertical value: I32(0)
  static ::UnityEngine::UIElements::ScrollViewMode const Vertical;

  /// @brief Field VerticalAndHorizontal value: I32(2)
  static ::UnityEngine::UIElements::ScrollViewMode const VerticalAndHorizontal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4308 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ScrollViewMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ScrollViewMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
