#pragma once
// IWYU pragma private; include "TMPro/TextureMappingOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextureMappingOptions)
// Forward declare root types
namespace TMPro {
struct TextureMappingOptions;
}
// Write type traits
MARK_VAL_T(::TMPro::TextureMappingOptions);
DEFINE_IL2CPP_CLASS(::TMPro::TextureMappingOptions, "TMPro", "TextureMappingOptions");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.TextureMappingOptions
struct CORDL_TYPE TextureMappingOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __TextureMappingOptions_Unwrapped
  enum struct __TextureMappingOptions_Unwrapped : int32_t {
    __E_Character = static_cast<int32_t>(0x0),
    __E_Line = static_cast<int32_t>(0x1),
    __E_Paragraph = static_cast<int32_t>(0x2),
    __E_MatchAspect = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TextureMappingOptions_Unwrapped() const noexcept {
    return static_cast<__TextureMappingOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureMappingOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TextureMappingOptions(int32_t value__) noexcept;

  /// @brief Field Character value: I32(0)
  static ::TMPro::TextureMappingOptions const Character;

  /// @brief Field Line value: I32(1)
  static ::TMPro::TextureMappingOptions const Line;

  /// @brief Field MatchAspect value: I32(3)
  static ::TMPro::TextureMappingOptions const MatchAspect;

  /// @brief Field Paragraph value: I32(2)
  static ::TMPro::TextureMappingOptions const Paragraph;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16254 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::TextureMappingOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::TMPro::TextureMappingOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
