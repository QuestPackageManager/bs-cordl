#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Layout/LayoutWrap.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LayoutWrap)
// Forward declare root types
namespace UnityEngine::UIElements::Layout {
struct LayoutWrap;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::Layout::LayoutWrap);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Layout::LayoutWrap, "UnityEngine.UIElements.Layout", "LayoutWrap");
// Dependencies
namespace UnityEngine::UIElements::Layout {
// Is value type: true
// CS Name: UnityEngine.UIElements.Layout.LayoutWrap
struct CORDL_TYPE LayoutWrap {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LayoutWrap_Unwrapped
  enum struct __LayoutWrap_Unwrapped : int32_t {
    __E_NoWrap = static_cast<int32_t>(0x0),
    __E_Wrap = static_cast<int32_t>(0x1),
    __E_WrapReverse = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LayoutWrap_Unwrapped() const noexcept {
    return static_cast<__LayoutWrap_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutWrap();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LayoutWrap(int32_t value__) noexcept;

  /// @brief Field NoWrap value: I32(0)
  static ::UnityEngine::UIElements::Layout::LayoutWrap const NoWrap;

  /// @brief Field Wrap value: I32(1)
  static ::UnityEngine::UIElements::Layout::LayoutWrap const Wrap;

  /// @brief Field WrapReverse value: I32(2)
  static ::UnityEngine::UIElements::Layout::LayoutWrap const WrapReverse;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5557 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Layout::LayoutWrap, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Layout::LayoutWrap) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Layout
