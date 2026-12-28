#pragma once
// IWYU pragma private; include "Unity/Burst/FloatPrecision.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FloatPrecision)
// Forward declare root types
namespace Unity::Burst {
struct FloatPrecision;
}
// Write type traits
MARK_VAL_T(::Unity::Burst::FloatPrecision);
DEFINE_IL2CPP_CLASS(::Unity::Burst::FloatPrecision, "Unity.Burst", "FloatPrecision");
// Dependencies
namespace Unity::Burst {
// Is value type: true
// CS Name: Unity.Burst.FloatPrecision
struct CORDL_TYPE FloatPrecision {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __FloatPrecision_Unwrapped
  enum struct __FloatPrecision_Unwrapped : int32_t {
    __E_Standard = static_cast<int32_t>(0x0),
    __E_High = static_cast<int32_t>(0x1),
    __E_Medium = static_cast<int32_t>(0x2),
    __E_Low = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __FloatPrecision_Unwrapped() const noexcept {
    return static_cast<__FloatPrecision_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatPrecision();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr FloatPrecision(int32_t value__) noexcept;

  /// @brief Field High value: I32(1)
  static ::Unity::Burst::FloatPrecision const High;

  /// @brief Field Low value: I32(3)
  static ::Unity::Burst::FloatPrecision const Low;

  /// @brief Field Medium value: I32(2)
  static ::Unity::Burst::FloatPrecision const Medium;

  /// @brief Field Standard value: I32(0)
  static ::Unity::Burst::FloatPrecision const Standard;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17718 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::FloatPrecision, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::FloatPrecision) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst
