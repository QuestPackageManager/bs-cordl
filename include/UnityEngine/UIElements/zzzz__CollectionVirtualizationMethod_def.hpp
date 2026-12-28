#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/CollectionVirtualizationMethod.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CollectionVirtualizationMethod)
// Forward declare root types
namespace UnityEngine::UIElements {
struct CollectionVirtualizationMethod;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::CollectionVirtualizationMethod);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::CollectionVirtualizationMethod, "UnityEngine.UIElements", "CollectionVirtualizationMethod");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.CollectionVirtualizationMethod
struct CORDL_TYPE CollectionVirtualizationMethod {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CollectionVirtualizationMethod_Unwrapped
  enum struct __CollectionVirtualizationMethod_Unwrapped : int32_t {
    __E_FixedHeight = static_cast<int32_t>(0x0),
    __E_DynamicHeight = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CollectionVirtualizationMethod_Unwrapped() const noexcept {
    return static_cast<__CollectionVirtualizationMethod_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CollectionVirtualizationMethod();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CollectionVirtualizationMethod(int32_t value__) noexcept;

  /// @brief Field DynamicHeight value: I32(1)
  static ::UnityEngine::UIElements::CollectionVirtualizationMethod const DynamicHeight;

  /// @brief Field FixedHeight value: I32(0)
  static ::UnityEngine::UIElements::CollectionVirtualizationMethod const FixedHeight;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4124 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::CollectionVirtualizationMethod, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::CollectionVirtualizationMethod) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
