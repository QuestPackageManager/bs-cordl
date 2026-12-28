#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/CallbackOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CallbackOptions)
// Forward declare root types
namespace UnityEngine::UIElements {
struct CallbackOptions;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::CallbackOptions);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::CallbackOptions, "UnityEngine.UIElements", "CallbackOptions");
// [Flags]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.CallbackOptions
struct CORDL_TYPE CallbackOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CallbackOptions_Unwrapped
  enum struct __CallbackOptions_Unwrapped : int32_t {
    __E_Default = static_cast<int32_t>(0x0),
    __E_TrickleDown = static_cast<int32_t>(0x1),
    __E_IncludeDisabled = static_cast<int32_t>(0x2),
    __E_Once = static_cast<int32_t>(0x4),
    __E_Removable = static_cast<int32_t>(0x8),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CallbackOptions_Unwrapped() const noexcept {
    return static_cast<__CallbackOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CallbackOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CallbackOptions(int32_t value__) noexcept;

  /// @brief Field Default value: I32(0)
  static ::UnityEngine::UIElements::CallbackOptions const Default;

  /// @brief Field IncludeDisabled value: I32(2)
  static ::UnityEngine::UIElements::CallbackOptions const IncludeDisabled;

  /// @brief Field Once value: I32(4)
  static ::UnityEngine::UIElements::CallbackOptions const Once;

  /// @brief Field Removable value: I32(8)
  static ::UnityEngine::UIElements::CallbackOptions const Removable;

  /// @brief Field TrickleDown value: I32(1)
  static ::UnityEngine::UIElements::CallbackOptions const TrickleDown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4452 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::CallbackOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::CallbackOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
