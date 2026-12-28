#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ComputedTransitionProperty.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/StyleSheets/zzzz__StylePropertyId_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ComputedTransitionProperty)
namespace System {
template <typename T, typename TResult> class Func_2;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct ComputedTransitionProperty;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::ComputedTransitionProperty);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ComputedTransitionProperty, "UnityEngine.UIElements", "ComputedTransitionProperty");
// Dependencies UnityEngine.UIElements.StyleSheets.StylePropertyId
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.ComputedTransitionProperty
struct CORDL_TYPE ComputedTransitionProperty {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComputedTransitionProperty();

  // Ctor Parameters [CppParam { name: "id", ty: "::UnityEngine::UIElements::StyleSheets::StylePropertyId", modifiers: "", def_value: None, comment: None }, CppParam { name: "durationMs", ty:
  // "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "delayMs", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "easingCurve", ty:
  // "::System::Func_2<float_t,float_t>*", modifiers: "", def_value: None, comment: None }]
  constexpr ComputedTransitionProperty(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, int32_t durationMs, int32_t delayMs, ::System::Func_2<float_t, float_t>* easingCurve) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4750 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field id, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleSheets::StylePropertyId id;

  /// @brief Field durationMs, offset: 0x4, size: 0x4, def value: None
  int32_t durationMs;

  /// @brief Field delayMs, offset: 0x8, size: 0x4, def value: None
  int32_t delayMs;

  /// @brief Field easingCurve, offset: 0x10, size: 0x8, def value: None
  ::System::Func_2<float_t, float_t>* easingCurve;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ComputedTransitionProperty, id) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ComputedTransitionProperty, durationMs) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ComputedTransitionProperty, delayMs) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ComputedTransitionProperty, easingCurve) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ComputedTransitionProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
