#pragma once
// IWYU pragma private; include "TMPro/TextRenderFlags.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextRenderFlags)
// Forward declare root types
namespace TMPro {
struct TextRenderFlags;
}
// Write type traits
MARK_VAL_T(::TMPro::TextRenderFlags);
DEFINE_IL2CPP_CLASS(::TMPro::TextRenderFlags, "TMPro", "TextRenderFlags");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.TextRenderFlags
struct CORDL_TYPE TextRenderFlags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __TextRenderFlags_Unwrapped
  enum struct __TextRenderFlags_Unwrapped : int32_t {
    __E_DontRender = static_cast<int32_t>(0x0),
    __E_Render = static_cast<int32_t>(0xff),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TextRenderFlags_Unwrapped() const noexcept {
    return static_cast<__TextRenderFlags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextRenderFlags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TextRenderFlags(int32_t value__) noexcept;

  /// @brief Field DontRender value: I32(0)
  static ::TMPro::TextRenderFlags const DontRender;

  /// @brief Field Render value: I32(255)
  static ::TMPro::TextRenderFlags const Render;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16248 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::TextRenderFlags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::TMPro::TextRenderFlags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
