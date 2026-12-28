#pragma once
// IWYU pragma private; include "BGLib/Polyglot/LanguageDirection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LanguageDirection)
// Forward declare root types
namespace BGLib::Polyglot {
struct LanguageDirection;
}
// Write type traits
MARK_VAL_T(::BGLib::Polyglot::LanguageDirection);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::LanguageDirection, "BGLib.Polyglot", "LanguageDirection");
// Dependencies
namespace BGLib::Polyglot {
// Is value type: true
// CS Name: BGLib.Polyglot.LanguageDirection
struct CORDL_TYPE LanguageDirection {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LanguageDirection_Unwrapped
  enum struct __LanguageDirection_Unwrapped : int32_t {
    __E_LeftToRight = static_cast<int32_t>(0x0),
    __E_RightToLeft = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LanguageDirection_Unwrapped() const noexcept {
    return static_cast<__LanguageDirection_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LanguageDirection();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LanguageDirection(int32_t value__) noexcept;

  /// @brief Field LeftToRight value: I32(0)
  static ::BGLib::Polyglot::LanguageDirection const LeftToRight;

  /// @brief Field RightToLeft value: I32(1)
  static ::BGLib::Polyglot::LanguageDirection const RightToLeft;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23046 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::Polyglot::LanguageDirection, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::BGLib::Polyglot::LanguageDirection) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
