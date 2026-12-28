#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/DuplicatePropertyNameHandling.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DuplicatePropertyNameHandling)
// Forward declare root types
namespace Newtonsoft::Json::Linq {
struct DuplicatePropertyNameHandling;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling, "Newtonsoft.Json.Linq", "DuplicatePropertyNameHandling");
// Dependencies
namespace Newtonsoft::Json::Linq {
// Is value type: true
// CS Name: Newtonsoft.Json.Linq.DuplicatePropertyNameHandling
struct CORDL_TYPE DuplicatePropertyNameHandling {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __DuplicatePropertyNameHandling_Unwrapped
  enum struct __DuplicatePropertyNameHandling_Unwrapped : int32_t {
    __E_Replace = static_cast<int32_t>(0x0),
    __E_Ignore = static_cast<int32_t>(0x1),
    __E_Error = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DuplicatePropertyNameHandling_Unwrapped() const noexcept {
    return static_cast<__DuplicatePropertyNameHandling_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DuplicatePropertyNameHandling();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DuplicatePropertyNameHandling(int32_t value__) noexcept;

  /// @brief Field Error value: I32(2)
  static ::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling const Error;

  /// @brief Field Ignore value: I32(1)
  static ::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling const Ignore;

  /// @brief Field Replace value: I32(0)
  static ::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling const Replace;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13808 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Linq::DuplicatePropertyNameHandling) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq
