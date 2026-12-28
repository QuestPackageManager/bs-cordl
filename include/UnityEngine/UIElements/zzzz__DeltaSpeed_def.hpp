#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/DeltaSpeed.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DeltaSpeed)
// Forward declare root types
namespace UnityEngine::UIElements {
struct DeltaSpeed;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::DeltaSpeed);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DeltaSpeed, "UnityEngine.UIElements", "DeltaSpeed");
// [MovedFrom(true, "UnityEditor.UIElements", "UnityEditor.UIElementsModule", null)]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.DeltaSpeed
struct CORDL_TYPE DeltaSpeed {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __DeltaSpeed_Unwrapped
  enum struct __DeltaSpeed_Unwrapped : int32_t {
    __E_Fast = static_cast<int32_t>(0x0),
    __E_Normal = static_cast<int32_t>(0x1),
    __E_Slow = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DeltaSpeed_Unwrapped() const noexcept {
    return static_cast<__DeltaSpeed_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DeltaSpeed();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DeltaSpeed(int32_t value__) noexcept;

  /// @brief Field Fast value: I32(0)
  static ::UnityEngine::UIElements::DeltaSpeed const Fast;

  /// @brief Field Normal value: I32(1)
  static ::UnityEngine::UIElements::DeltaSpeed const Normal;

  /// @brief Field Slow value: I32(2)
  static ::UnityEngine::UIElements::DeltaSpeed const Slow;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4341 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::DeltaSpeed, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::DeltaSpeed) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
