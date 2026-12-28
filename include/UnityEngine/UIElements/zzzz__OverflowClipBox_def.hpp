#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/OverflowClipBox.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OverflowClipBox)
// Forward declare root types
namespace UnityEngine::UIElements {
struct OverflowClipBox;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::OverflowClipBox);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::OverflowClipBox, "UnityEngine.UIElements", "OverflowClipBox");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.OverflowClipBox
struct CORDL_TYPE OverflowClipBox {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __OverflowClipBox_Unwrapped
  enum struct __OverflowClipBox_Unwrapped : int32_t {
    __E_PaddingBox = static_cast<int32_t>(0x0),
    __E_ContentBox = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __OverflowClipBox_Unwrapped() const noexcept {
    return static_cast<__OverflowClipBox_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr OverflowClipBox();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr OverflowClipBox(int32_t value__) noexcept;

  /// @brief Field ContentBox value: I32(1)
  static ::UnityEngine::UIElements::OverflowClipBox const ContentBox;

  /// @brief Field PaddingBox value: I32(0)
  static ::UnityEngine::UIElements::OverflowClipBox const PaddingBox;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5077 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::OverflowClipBox, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::OverflowClipBox) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
