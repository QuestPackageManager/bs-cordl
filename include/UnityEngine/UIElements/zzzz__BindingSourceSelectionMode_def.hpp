#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/BindingSourceSelectionMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BindingSourceSelectionMode)
// Forward declare root types
namespace UnityEngine::UIElements {
struct BindingSourceSelectionMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::BindingSourceSelectionMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BindingSourceSelectionMode, "UnityEngine.UIElements", "BindingSourceSelectionMode");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.BindingSourceSelectionMode
struct CORDL_TYPE BindingSourceSelectionMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BindingSourceSelectionMode_Unwrapped
  enum struct __BindingSourceSelectionMode_Unwrapped : int32_t {
    __E_Manual = static_cast<int32_t>(0x0),
    __E_AutoAssign = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BindingSourceSelectionMode_Unwrapped() const noexcept {
    return static_cast<__BindingSourceSelectionMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BindingSourceSelectionMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BindingSourceSelectionMode(int32_t value__) noexcept;

  /// @brief Field AutoAssign value: I32(1)
  static ::UnityEngine::UIElements::BindingSourceSelectionMode const AutoAssign;

  /// @brief Field Manual value: I32(0)
  static ::UnityEngine::UIElements::BindingSourceSelectionMode const Manual;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4125 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BindingSourceSelectionMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BindingSourceSelectionMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
