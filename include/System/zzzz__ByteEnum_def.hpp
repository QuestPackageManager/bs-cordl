#pragma once
// IWYU pragma private; include "System/ByteEnum.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ByteEnum)
// Forward declare root types
namespace System {
struct ByteEnum;
}
// Write type traits
MARK_VAL_T(::System::ByteEnum);
DEFINE_IL2CPP_CLASS(::System::ByteEnum, "System", "ByteEnum");
// Dependencies
namespace System {
// Is value type: true
// CS Name: System.ByteEnum
struct CORDL_TYPE ByteEnum {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint8_t;

  /// @brief Nested struct __ByteEnum_Unwrapped
  enum struct __ByteEnum_Unwrapped : uint8_t {};

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ByteEnum_Unwrapped() const noexcept {
    return static_cast<__ByteEnum_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint8_t() const noexcept {
    return static_cast<uint8_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ByteEnum();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr ByteEnum(uint8_t value__) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2608 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field value__, offset: 0x0, size: 0x1, def value: None
  uint8_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ByteEnum, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::ByteEnum) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
