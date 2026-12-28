#pragma once
// IWYU pragma private; include "Newtonsoft/Json/ConstructorHandling.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ConstructorHandling)
// Forward declare root types
namespace Newtonsoft::Json {
struct ConstructorHandling;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::ConstructorHandling);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::ConstructorHandling, "Newtonsoft.Json", "ConstructorHandling");
// Dependencies
namespace Newtonsoft::Json {
// Is value type: true
// CS Name: Newtonsoft.Json.ConstructorHandling
struct CORDL_TYPE ConstructorHandling {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ConstructorHandling_Unwrapped
  enum struct __ConstructorHandling_Unwrapped : int32_t {
    __E_Default = static_cast<int32_t>(0x0),
    __E_AllowNonPublicDefaultConstructor = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ConstructorHandling_Unwrapped() const noexcept {
    return static_cast<__ConstructorHandling_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ConstructorHandling();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ConstructorHandling(int32_t value__) noexcept;

  /// @brief Field AllowNonPublicDefaultConstructor value: I32(1)
  static ::Newtonsoft::Json::ConstructorHandling const AllowNonPublicDefaultConstructor;

  /// @brief Field Default value: I32(0)
  static ::Newtonsoft::Json::ConstructorHandling const Default;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13477 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::ConstructorHandling, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::ConstructorHandling) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
