#pragma once
// IWYU pragma private; include "GlobalNamespace/EnvironmentType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EnvironmentType)
// Forward declare root types
namespace GlobalNamespace {
struct EnvironmentType;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::EnvironmentType);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentType, "", "EnvironmentType");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: EnvironmentType
struct CORDL_TYPE EnvironmentType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EnvironmentType_Unwrapped
  enum struct __EnvironmentType_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_Circle = static_cast<int32_t>(0x1),
    __E_Multiplayer = static_cast<int32_t>(0x2),
    __E_Tutorial = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EnvironmentType_Unwrapped() const noexcept {
    return static_cast<__EnvironmentType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EnvironmentType(int32_t value__) noexcept;

  /// @brief Field Circle value: I32(1)
  static ::GlobalNamespace::EnvironmentType const Circle;

  /// @brief Field Multiplayer value: I32(2)
  static ::GlobalNamespace::EnvironmentType const Multiplayer;

  /// @brief Field Normal value: I32(0)
  static ::GlobalNamespace::EnvironmentType const Normal;

  /// @brief Field Tutorial value: I32(3)
  static ::GlobalNamespace::EnvironmentType const Tutorial;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14301 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnvironmentType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnvironmentType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
