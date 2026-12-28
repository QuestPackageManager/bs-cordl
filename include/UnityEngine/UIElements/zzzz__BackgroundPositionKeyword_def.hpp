#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/BackgroundPositionKeyword.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BackgroundPositionKeyword)
// Forward declare root types
namespace UnityEngine::UIElements {
struct BackgroundPositionKeyword;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::BackgroundPositionKeyword);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BackgroundPositionKeyword, "UnityEngine.UIElements", "BackgroundPositionKeyword");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.BackgroundPositionKeyword
struct CORDL_TYPE BackgroundPositionKeyword {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BackgroundPositionKeyword_Unwrapped
  enum struct __BackgroundPositionKeyword_Unwrapped : int32_t {
    __E_Center = static_cast<int32_t>(0x0),
    __E_Top = static_cast<int32_t>(0x1),
    __E_Bottom = static_cast<int32_t>(0x2),
    __E_Left = static_cast<int32_t>(0x3),
    __E_Right = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BackgroundPositionKeyword_Unwrapped() const noexcept {
    return static_cast<__BackgroundPositionKeyword_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BackgroundPositionKeyword();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BackgroundPositionKeyword(int32_t value__) noexcept;

  /// @brief Field Bottom value: I32(2)
  static ::UnityEngine::UIElements::BackgroundPositionKeyword const Bottom;

  /// @brief Field Center value: I32(0)
  static ::UnityEngine::UIElements::BackgroundPositionKeyword const Center;

  /// @brief Field Left value: I32(3)
  static ::UnityEngine::UIElements::BackgroundPositionKeyword const Left;

  /// @brief Field Right value: I32(4)
  static ::UnityEngine::UIElements::BackgroundPositionKeyword const Right;

  /// @brief Field Top value: I32(1)
  static ::UnityEngine::UIElements::BackgroundPositionKeyword const Top;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5088 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BackgroundPositionKeyword, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BackgroundPositionKeyword) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
