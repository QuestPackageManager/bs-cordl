#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/Formatters/Binary/InternalSerializerTypeE.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InternalSerializerTypeE)
// Forward declare root types
namespace System::Runtime::Serialization::Formatters::Binary {
struct InternalSerializerTypeE;
}
// Write type traits
MARK_VAL_T(::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE, "System.Runtime.Serialization.Formatters.Binary", "InternalSerializerTypeE");
// Dependencies
namespace System::Runtime::Serialization::Formatters::Binary {
// Is value type: true
// CS Name: System.Runtime.Serialization.Formatters.Binary.InternalSerializerTypeE
struct CORDL_TYPE InternalSerializerTypeE {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InternalSerializerTypeE_Unwrapped
  enum struct __InternalSerializerTypeE_Unwrapped : int32_t {
    __E_Soap = static_cast<int32_t>(0x1),
    __E_Binary = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InternalSerializerTypeE_Unwrapped() const noexcept {
    return static_cast<__InternalSerializerTypeE_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalSerializerTypeE();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InternalSerializerTypeE(int32_t value__) noexcept;

  /// @brief Field Binary value: I32(2)
  static ::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE const Binary;

  /// @brief Field Soap value: I32(1)
  static ::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE const Soap;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3259 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization::Formatters::Binary
