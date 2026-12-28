#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Formatting.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Formatting)
// Forward declare root types
namespace Newtonsoft::Json {
struct Formatting;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::Formatting);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Formatting, "Newtonsoft.Json", "Formatting");
// Dependencies
namespace Newtonsoft::Json {
// Is value type: true
// CS Name: Newtonsoft.Json.Formatting
struct CORDL_TYPE Formatting {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Formatting_Unwrapped
  enum struct __Formatting_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Indented = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Formatting_Unwrapped() const noexcept {
    return static_cast<__Formatting_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Formatting();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Formatting(int32_t value__) noexcept;

  /// @brief Field Indented value: I32(1)
  static ::Newtonsoft::Json::Formatting const Indented;

  /// @brief Field None value: I32(0)
  static ::Newtonsoft::Json::Formatting const None;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13486 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Formatting, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Formatting) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
