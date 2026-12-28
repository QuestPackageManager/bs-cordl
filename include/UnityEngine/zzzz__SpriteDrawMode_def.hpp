#pragma once
// IWYU pragma private; include "UnityEngine/SpriteDrawMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SpriteDrawMode)
// Forward declare root types
namespace UnityEngine {
struct SpriteDrawMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::SpriteDrawMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::SpriteDrawMode, "UnityEngine", "SpriteDrawMode");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.SpriteDrawMode
struct CORDL_TYPE SpriteDrawMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SpriteDrawMode_Unwrapped
  enum struct __SpriteDrawMode_Unwrapped : int32_t {
    __E_Simple = static_cast<int32_t>(0x0),
    __E_Sliced = static_cast<int32_t>(0x1),
    __E_Tiled = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SpriteDrawMode_Unwrapped() const noexcept {
    return static_cast<__SpriteDrawMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteDrawMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SpriteDrawMode(int32_t value__) noexcept;

  /// @brief Field Simple value: I32(0)
  static ::UnityEngine::SpriteDrawMode const Simple;

  /// @brief Field Sliced value: I32(1)
  static ::UnityEngine::SpriteDrawMode const Sliced;

  /// @brief Field Tiled value: I32(2)
  static ::UnityEngine::SpriteDrawMode const Tiled;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9621 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::SpriteDrawMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::SpriteDrawMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
