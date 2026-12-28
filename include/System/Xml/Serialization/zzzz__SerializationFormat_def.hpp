#pragma once
// IWYU pragma private; include "System/Xml/Serialization/SerializationFormat.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SerializationFormat)
// Forward declare root types
namespace System::Xml::Serialization {
struct SerializationFormat;
}
// Write type traits
MARK_VAL_T(::System::Xml::Serialization::SerializationFormat);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::SerializationFormat, "System.Xml.Serialization", "SerializationFormat");
// Dependencies
namespace System::Xml::Serialization {
// Is value type: true
// CS Name: System.Xml.Serialization.SerializationFormat
struct CORDL_TYPE SerializationFormat {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SerializationFormat_Unwrapped
  enum struct __SerializationFormat_Unwrapped : int32_t {
    __E_Encoded = static_cast<int32_t>(0x0),
    __E_Literal = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SerializationFormat_Unwrapped() const noexcept {
    return static_cast<__SerializationFormat_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializationFormat();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SerializationFormat(int32_t value__) noexcept;

  /// @brief Field Encoded value: I32(0)
  static ::System::Xml::Serialization::SerializationFormat const Encoded;

  /// @brief Field Literal value: I32(1)
  static ::System::Xml::Serialization::SerializationFormat const Literal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11484 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Serialization::SerializationFormat, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Serialization::SerializationFormat) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
