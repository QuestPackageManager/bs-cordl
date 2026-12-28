#pragma once
// IWYU pragma private; include "UnityEngine/TextureColorSpace.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextureColorSpace)
// Forward declare root types
namespace UnityEngine {
struct TextureColorSpace;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextureColorSpace);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextureColorSpace, "UnityEngine", "TextureColorSpace");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.TextureColorSpace
struct CORDL_TYPE TextureColorSpace {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __TextureColorSpace_Unwrapped
  enum struct __TextureColorSpace_Unwrapped : int32_t {
    __E_Linear = static_cast<int32_t>(0x0),
    __E_sRGB = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TextureColorSpace_Unwrapped() const noexcept {
    return static_cast<__TextureColorSpace_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureColorSpace();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TextureColorSpace(int32_t value__) noexcept;

  /// @brief Field Linear value: I32(0)
  static ::UnityEngine::TextureColorSpace const Linear;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9786 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field sRGB value: I32(1)
  static ::UnityEngine::TextureColorSpace const sRGB;

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextureColorSpace, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextureColorSpace) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
