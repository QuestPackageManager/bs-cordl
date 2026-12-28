#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Required.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Required)
// Forward declare root types
namespace Newtonsoft::Json {
struct Required;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::Required);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Required, "Newtonsoft.Json", "Required");
// Dependencies
namespace Newtonsoft::Json {
// Is value type: true
// CS Name: Newtonsoft.Json.Required
struct CORDL_TYPE Required {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Required_Unwrapped
  enum struct __Required_Unwrapped : int32_t {
    __E_Default = static_cast<int32_t>(0x0),
    __E_AllowNull = static_cast<int32_t>(0x1),
    __E_Always = static_cast<int32_t>(0x2),
    __E_DisallowNull = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Required_Unwrapped() const noexcept {
    return static_cast<__Required_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Required();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Required(int32_t value__) noexcept;

  /// @brief Field AllowNull value: I32(1)
  static ::Newtonsoft::Json::Required const AllowNull;

  /// @brief Field Always value: I32(2)
  static ::Newtonsoft::Json::Required const Always;

  /// @brief Field Default value: I32(0)
  static ::Newtonsoft::Json::Required const Default;

  /// @brief Field DisallowNull value: I32(3)
  static ::Newtonsoft::Json::Required const DisallowNull;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13604 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Required, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Required) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
