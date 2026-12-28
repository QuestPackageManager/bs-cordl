#pragma once
// IWYU pragma private; include "System/Text/SurrogateChar.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SurrogateChar)
// Forward declare root types
namespace System::Text {
struct SurrogateChar;
}
// Write type traits
MARK_VAL_T(::System::Text::SurrogateChar);
DEFINE_IL2CPP_CLASS(::System::Text::SurrogateChar, "System.Text", "SurrogateChar");
// Dependencies
namespace System::Text {
// Is value type: true
// CS Name: System.Text.SurrogateChar
struct CORDL_TYPE SurrogateChar {
public:
  // Declarations
  __declspec(property(get = get_Char)) int32_t Char;

  __declspec(property(get = get_HighChar)) char16_t HighChar;

  __declspec(property(get = get_LowChar)) char16_t LowChar;

  /// @brief Method .ctor, addr 0x657f0f0, size 0x128, virtual false, abstract: false, final false
  inline void _ctor(int32_t ch);

  /// @brief Method .ctor, addr 0x657f218, size 0x1ec, virtual false, abstract: false, final false
  inline void _ctor(char16_t lowChar, char16_t highChar);

  /// @brief Method get_Char, addr 0x657f414, size 0x20, virtual false, abstract: false, final false
  inline int32_t get_Char();

  /// @brief Method get_HighChar, addr 0x657f40c, size 0x8, virtual false, abstract: false, final false
  inline char16_t get_HighChar();

  /// @brief Method get_LowChar, addr 0x657f404, size 0x8, virtual false, abstract: false, final false
  inline char16_t get_LowChar();

  // Ctor Parameters []
  // @brief default ctor
  constexpr SurrogateChar();

  // Ctor Parameters [CppParam { name: "lowChar", ty: "char16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "highChar", ty: "char16_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr SurrogateChar(char16_t lowChar, char16_t highChar) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16416 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field lowChar, offset: 0x0, size: 0x2, def value: None
  char16_t lowChar;

  /// @brief Field highChar, offset: 0x2, size: 0x2, def value: None
  char16_t highChar;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Text::SurrogateChar, lowChar) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Text::SurrogateChar, highChar) == 0x2, "Offset mismatch!");

static_assert(sizeof(::System::Text::SurrogateChar) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
