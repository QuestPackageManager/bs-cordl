#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Spacing.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(Spacing)
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct Spacing;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::Spacing);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Spacing, "UnityEngine.UIElements", "Spacing");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.Spacing
struct CORDL_TYPE Spacing {
public:
  // Declarations
  __declspec(property(get = get_horizontal)) float_t horizontal;

  __declspec(property(get = get_vertical)) float_t vertical;

  /// @brief Method .ctor, addr 0x729e720, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(float_t left, float_t top, float_t right, float_t bottom);

  /// @brief Method get_horizontal, addr 0x729e700, size 0x10, virtual false, abstract: false, final false
  inline float_t get_horizontal();

  /// @brief Method get_vertical, addr 0x729e710, size 0x10, virtual false, abstract: false, final false
  inline float_t get_vertical();

  /// @brief Method op_Subtraction, addr 0x729e72c, size 0xbc, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rect op_Subtraction(::UnityEngine::Rect r, ::UnityEngine::UIElements::Spacing a);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Spacing();

  // Ctor Parameters [CppParam { name: "left", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "top", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "right", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "bottom", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr Spacing(float_t left, float_t top, float_t right, float_t bottom) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4735 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field left, offset: 0x0, size: 0x4, def value: None
  float_t left;

  /// @brief Field top, offset: 0x4, size: 0x4, def value: None
  float_t top;

  /// @brief Field right, offset: 0x8, size: 0x4, def value: None
  float_t right;

  /// @brief Field bottom, offset: 0xc, size: 0x4, def value: None
  float_t bottom;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Spacing, left) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Spacing, top) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Spacing, right) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Spacing, bottom) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Spacing) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
