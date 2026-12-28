#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/DynamicResScalerSlot.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DynamicResScalerSlot)
// Forward declare root types
namespace UnityEngine::Rendering {
struct DynamicResScalerSlot;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::DynamicResScalerSlot);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::DynamicResScalerSlot, "UnityEngine.Rendering", "DynamicResScalerSlot");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.DynamicResScalerSlot
struct CORDL_TYPE DynamicResScalerSlot {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __DynamicResScalerSlot_Unwrapped
  enum struct __DynamicResScalerSlot_Unwrapped : int32_t {
    __E_User = static_cast<int32_t>(0x0),
    __E_System = static_cast<int32_t>(0x1),
    __E_Count = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DynamicResScalerSlot_Unwrapped() const noexcept {
    return static_cast<__DynamicResScalerSlot_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DynamicResScalerSlot();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DynamicResScalerSlot(int32_t value__) noexcept;

  /// @brief Field Count value: I32(2)
  static ::UnityEngine::Rendering::DynamicResScalerSlot const Count;

  /// @brief Field System value: I32(1)
  static ::UnityEngine::Rendering::DynamicResScalerSlot const System;

  /// @brief Field User value: I32(0)
  static ::UnityEngine::Rendering::DynamicResScalerSlot const User;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8779 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::DynamicResScalerSlot, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::DynamicResScalerSlot) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
