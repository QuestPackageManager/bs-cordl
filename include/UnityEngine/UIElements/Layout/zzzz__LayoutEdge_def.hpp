#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Layout/LayoutEdge.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LayoutEdge)
// Forward declare root types
namespace UnityEngine::UIElements::Layout {
struct LayoutEdge;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::Layout::LayoutEdge);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Layout::LayoutEdge, "UnityEngine.UIElements.Layout", "LayoutEdge");
// Dependencies
namespace UnityEngine::UIElements::Layout {
// Is value type: true
// CS Name: UnityEngine.UIElements.Layout.LayoutEdge
struct CORDL_TYPE LayoutEdge {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LayoutEdge_Unwrapped
  enum struct __LayoutEdge_Unwrapped : int32_t {
    __E_Left = static_cast<int32_t>(0x0),
    __E_Top = static_cast<int32_t>(0x1),
    __E_Right = static_cast<int32_t>(0x2),
    __E_Bottom = static_cast<int32_t>(0x3),
    __E_Start = static_cast<int32_t>(0x4),
    __E_End = static_cast<int32_t>(0x5),
    __E_Horizontal = static_cast<int32_t>(0x6),
    __E_Vertical = static_cast<int32_t>(0x7),
    __E_All = static_cast<int32_t>(0x8),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LayoutEdge_Unwrapped() const noexcept {
    return static_cast<__LayoutEdge_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutEdge();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LayoutEdge(int32_t value__) noexcept;

  /// @brief Field All value: I32(8)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const All;

  /// @brief Field Bottom value: I32(3)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Bottom;

  /// @brief Field End value: I32(5)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const End;

  /// @brief Field Horizontal value: I32(6)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Horizontal;

  /// @brief Field Left value: I32(0)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Left;

  /// @brief Field Right value: I32(2)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Right;

  /// @brief Field Start value: I32(4)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Start;

  /// @brief Field Top value: I32(1)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Top;

  /// @brief Field Vertical value: I32(7)
  static ::UnityEngine::UIElements::Layout::LayoutEdge const Vertical;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5546 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Layout::LayoutEdge, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Layout::LayoutEdge) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Layout
