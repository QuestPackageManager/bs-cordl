#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/TextElementType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextElementType)
// Forward declare root types
namespace UnityEngine::TextCore::Text {
struct TextElementType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::Text::TextElementType);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::TextElementType, "UnityEngine.TextCore.Text", "TextElementType");
// Dependencies
namespace UnityEngine::TextCore::Text {
// Is value type: true
// CS Name: UnityEngine.TextCore.Text.TextElementType
struct CORDL_TYPE TextElementType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint8_t;

  /// @brief Nested struct __TextElementType_Unwrapped
  enum struct __TextElementType_Unwrapped : uint8_t {
    __E_Character = static_cast<uint8_t>(0x1u),
    __E_Sprite = static_cast<uint8_t>(0x2u),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TextElementType_Unwrapped() const noexcept {
    return static_cast<__TextElementType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint8_t() const noexcept {
    return static_cast<uint8_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextElementType();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr TextElementType(uint8_t value__) noexcept;

  /// @brief Field Character value: U8(1)
  static ::UnityEngine::TextCore::Text::TextElementType const Character;

  /// @brief Field Sprite value: U8(2)
  static ::UnityEngine::TextCore::Text::TextElementType const Sprite;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17877 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field value__, offset: 0x0, size: 0x1, def value: None
  uint8_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::TextElementType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::TextElementType) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
