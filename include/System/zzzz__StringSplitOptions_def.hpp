#pragma once
// IWYU pragma private; include "System/StringSplitOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StringSplitOptions)
// Forward declare root types
namespace System {
struct StringSplitOptions;
}
// Write type traits
MARK_VAL_T(::System::StringSplitOptions);
DEFINE_IL2CPP_CLASS(::System::StringSplitOptions, "System", "StringSplitOptions");
// [Flags]
// Dependencies
namespace System {
// Is value type: true
// CS Name: System.StringSplitOptions
struct CORDL_TYPE StringSplitOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __StringSplitOptions_Unwrapped
  enum struct __StringSplitOptions_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_RemoveEmptyEntries = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __StringSplitOptions_Unwrapped() const noexcept {
    return static_cast<__StringSplitOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr StringSplitOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr StringSplitOptions(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::System::StringSplitOptions const None;

  /// @brief Field RemoveEmptyEntries value: I32(1)
  static ::System::StringSplitOptions const RemoveEmptyEntries;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2485 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::StringSplitOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::StringSplitOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
