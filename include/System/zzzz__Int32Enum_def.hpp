#pragma once
// IWYU pragma private; include "System/Int32Enum.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Int32Enum)
// Forward declare root types
namespace System {
struct Int32Enum;
}
// Write type traits
MARK_VAL_T(::System::Int32Enum);
DEFINE_IL2CPP_CLASS(::System::Int32Enum, "System", "Int32Enum");
// Dependencies
namespace System {
// Is value type: true
// CS Name: System.Int32Enum
struct CORDL_TYPE Int32Enum {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Int32Enum_Unwrapped
  enum struct __Int32Enum_Unwrapped : int32_t {};

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Int32Enum_Unwrapped() const noexcept {
    return static_cast<__Int32Enum_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Int32Enum();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Int32Enum(int32_t value__) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2606 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Int32Enum, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Int32Enum) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
