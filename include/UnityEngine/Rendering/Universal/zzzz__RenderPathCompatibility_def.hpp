#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/RenderPathCompatibility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderPathCompatibility)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct RenderPathCompatibility;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::RenderPathCompatibility);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::RenderPathCompatibility, "UnityEngine.Rendering.Universal", "RenderPathCompatibility");
// [Flags]
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.RenderPathCompatibility
struct CORDL_TYPE RenderPathCompatibility {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderPathCompatibility_Unwrapped
  enum struct __RenderPathCompatibility_Unwrapped : int32_t {
    __E_Forward = static_cast<int32_t>(0x1),
    __E_Deferred = static_cast<int32_t>(0x2),
    __E_ForwardPlus = static_cast<int32_t>(0x4),
    __E_DeferredPlus = static_cast<int32_t>(0x8),
    __E_All = static_cast<int32_t>(0xf),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderPathCompatibility_Unwrapped() const noexcept {
    return static_cast<__RenderPathCompatibility_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderPathCompatibility();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderPathCompatibility(int32_t value__) noexcept;

  /// @brief Field All value: I32(15)
  static ::UnityEngine::Rendering::Universal::RenderPathCompatibility const All;

  /// @brief Field Deferred value: I32(2)
  static ::UnityEngine::Rendering::Universal::RenderPathCompatibility const Deferred;

  /// @brief Field DeferredPlus value: I32(8)
  static ::UnityEngine::Rendering::Universal::RenderPathCompatibility const DeferredPlus;

  /// @brief Field Forward value: I32(1)
  static ::UnityEngine::Rendering::Universal::RenderPathCompatibility const Forward;

  /// @brief Field ForwardPlus value: I32(4)
  static ::UnityEngine::Rendering::Universal::RenderPathCompatibility const ForwardPlus;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13282 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::RenderPathCompatibility, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::RenderPathCompatibility) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
