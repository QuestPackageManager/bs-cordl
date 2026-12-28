#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/CopyDepthMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CopyDepthMode)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct CopyDepthMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::CopyDepthMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::CopyDepthMode, "UnityEngine.Rendering.Universal", "CopyDepthMode");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.CopyDepthMode
struct CORDL_TYPE CopyDepthMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CopyDepthMode_Unwrapped
  enum struct __CopyDepthMode_Unwrapped : int32_t {
    __E_AfterOpaques = static_cast<int32_t>(0x0),
    __E_AfterTransparents = static_cast<int32_t>(0x1),
    __E_ForcePrepass = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CopyDepthMode_Unwrapped() const noexcept {
    return static_cast<__CopyDepthMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CopyDepthMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CopyDepthMode(int32_t value__) noexcept;

  /// @brief Field AfterOpaques value: I32(0)
  static ::UnityEngine::Rendering::Universal::CopyDepthMode const AfterOpaques;

  /// @brief Field AfterTransparents value: I32(1)
  static ::UnityEngine::Rendering::Universal::CopyDepthMode const AfterTransparents;

  /// @brief Field ForcePrepass value: I32(2)
  static ::UnityEngine::Rendering::Universal::CopyDepthMode const ForcePrepass;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13281 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::CopyDepthMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::CopyDepthMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
