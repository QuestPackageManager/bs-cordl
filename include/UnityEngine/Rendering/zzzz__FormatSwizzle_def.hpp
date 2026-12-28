#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/FormatSwizzle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FormatSwizzle)
// Forward declare root types
namespace UnityEngine::Rendering {
struct FormatSwizzle;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::FormatSwizzle);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::FormatSwizzle, "UnityEngine.Rendering", "FormatSwizzle");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.FormatSwizzle
struct CORDL_TYPE FormatSwizzle {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __FormatSwizzle_Unwrapped
  enum struct __FormatSwizzle_Unwrapped : int32_t {
    __E_FormatSwizzleR = static_cast<int32_t>(0x0),
    __E_FormatSwizzleG = static_cast<int32_t>(0x1),
    __E_FormatSwizzleB = static_cast<int32_t>(0x2),
    __E_FormatSwizzleA = static_cast<int32_t>(0x3),
    __E_FormatSwizzle0 = static_cast<int32_t>(0x4),
    __E_FormatSwizzle1 = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __FormatSwizzle_Unwrapped() const noexcept {
    return static_cast<__FormatSwizzle_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr FormatSwizzle();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr FormatSwizzle(int32_t value__) noexcept;

  /// @brief Field FormatSwizzle0 value: I32(4)
  static ::UnityEngine::Rendering::FormatSwizzle const FormatSwizzle0;

  /// @brief Field FormatSwizzle1 value: I32(5)
  static ::UnityEngine::Rendering::FormatSwizzle const FormatSwizzle1;

  /// @brief Field FormatSwizzleA value: I32(3)
  static ::UnityEngine::Rendering::FormatSwizzle const FormatSwizzleA;

  /// @brief Field FormatSwizzleB value: I32(2)
  static ::UnityEngine::Rendering::FormatSwizzle const FormatSwizzleB;

  /// @brief Field FormatSwizzleG value: I32(1)
  static ::UnityEngine::Rendering::FormatSwizzle const FormatSwizzleG;

  /// @brief Field FormatSwizzleR value: I32(0)
  static ::UnityEngine::Rendering::FormatSwizzle const FormatSwizzleR;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10333 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::FormatSwizzle, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::FormatSwizzle) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
