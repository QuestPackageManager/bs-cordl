#pragma once
// IWYU pragma private; include "UnityEngine/ColorPrimaries.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorPrimaries)
// Forward declare root types
namespace UnityEngine {
struct ColorPrimaries;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ColorPrimaries);
DEFINE_IL2CPP_CLASS(::UnityEngine::ColorPrimaries, "UnityEngine", "ColorPrimaries");
// [UsedByNativeCode]
// [NativeHeader("Runtime/Graphics/ColorGamut.h")]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ColorPrimaries
struct CORDL_TYPE ColorPrimaries {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ColorPrimaries_Unwrapped
  enum struct __ColorPrimaries_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0xffffffff),
    __E_Rec709 = static_cast<int32_t>(0x0),
    __E_Rec2020 = static_cast<int32_t>(0x1),
    __E_P3 = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ColorPrimaries_Unwrapped() const noexcept {
    return static_cast<__ColorPrimaries_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorPrimaries();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ColorPrimaries(int32_t value__) noexcept;

  /// @brief Field P3 value: I32(2)
  static ::UnityEngine::ColorPrimaries const P3;

  /// @brief Field Rec2020 value: I32(1)
  static ::UnityEngine::ColorPrimaries const Rec2020;

  /// @brief Field Rec709 value: I32(0)
  static ::UnityEngine::ColorPrimaries const Rec709;

  /// @brief Field Unknown value: I32(-1)
  static ::UnityEngine::ColorPrimaries const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9779 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ColorPrimaries, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ColorPrimaries) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
