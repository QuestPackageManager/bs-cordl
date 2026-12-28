#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/HandleAxis.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HandleAxis)
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct HandleAxis;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::HandleAxis);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::HandleAxis, "UnityEngine.ProBuilder", "HandleAxis");
// Dependencies
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.HandleAxis
struct CORDL_TYPE HandleAxis {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __HandleAxis_Unwrapped
  enum struct __HandleAxis_Unwrapped : int32_t {
    __E_X = static_cast<int32_t>(0x1),
    __E_Y = static_cast<int32_t>(0x2),
    __E_Z = static_cast<int32_t>(0x4),
    __E_Free = static_cast<int32_t>(0x8),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __HandleAxis_Unwrapped() const noexcept {
    return static_cast<__HandleAxis_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr HandleAxis();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr HandleAxis(int32_t value__) noexcept;

  /// @brief Field Free value: I32(8)
  static ::UnityEngine::ProBuilder::HandleAxis const Free;

  /// @brief Field X value: I32(1)
  static ::UnityEngine::ProBuilder::HandleAxis const X;

  /// @brief Field Y value: I32(2)
  static ::UnityEngine::ProBuilder::HandleAxis const Y;

  /// @brief Field Z value: I32(4)
  static ::UnityEngine::ProBuilder::HandleAxis const Z;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17329 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::HandleAxis, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::HandleAxis) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
