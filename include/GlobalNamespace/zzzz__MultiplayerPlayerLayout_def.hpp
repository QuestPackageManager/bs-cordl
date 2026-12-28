#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerPlayerLayout.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MultiplayerPlayerLayout)
// Forward declare root types
namespace GlobalNamespace {
struct MultiplayerPlayerLayout;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::MultiplayerPlayerLayout);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerPlayerLayout, "", "MultiplayerPlayerLayout");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: MultiplayerPlayerLayout
struct CORDL_TYPE MultiplayerPlayerLayout {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __MultiplayerPlayerLayout_Unwrapped
  enum struct __MultiplayerPlayerLayout_Unwrapped : int32_t {
    __E_NotDetermined = static_cast<int32_t>(0x0),
    __E_Circle = static_cast<int32_t>(0x1),
    __E_Duel = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __MultiplayerPlayerLayout_Unwrapped() const noexcept {
    return static_cast<__MultiplayerPlayerLayout_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerPlayerLayout();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr MultiplayerPlayerLayout(int32_t value__) noexcept;

  /// @brief Field Circle value: I32(1)
  static ::GlobalNamespace::MultiplayerPlayerLayout const Circle;

  /// @brief Field Duel value: I32(2)
  static ::GlobalNamespace::MultiplayerPlayerLayout const Duel;

  /// @brief Field NotDetermined value: I32(0)
  static ::GlobalNamespace::MultiplayerPlayerLayout const NotDetermined;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6296 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerPlayerLayout, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerPlayerLayout) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
