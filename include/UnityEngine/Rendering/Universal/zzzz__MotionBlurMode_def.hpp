#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/MotionBlurMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MotionBlurMode)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct MotionBlurMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::MotionBlurMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::MotionBlurMode, "UnityEngine.Rendering.Universal", "MotionBlurMode");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.MotionBlurMode
struct CORDL_TYPE MotionBlurMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __MotionBlurMode_Unwrapped
  enum struct __MotionBlurMode_Unwrapped : int32_t {
    __E_CameraOnly = static_cast<int32_t>(0x0),
    __E_CameraAndObjects = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __MotionBlurMode_Unwrapped() const noexcept {
    return static_cast<__MotionBlurMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr MotionBlurMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr MotionBlurMode(int32_t value__) noexcept;

  /// @brief Field CameraAndObjects value: I32(1)
  static ::UnityEngine::Rendering::Universal::MotionBlurMode const CameraAndObjects;

  /// @brief Field CameraOnly value: I32(0)
  static ::UnityEngine::Rendering::Universal::MotionBlurMode const CameraOnly;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13045 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::MotionBlurMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::MotionBlurMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
