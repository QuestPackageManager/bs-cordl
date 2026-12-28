#pragma once
// IWYU pragma private; include "System/Xml/ExceptionType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ExceptionType)
// Forward declare root types
namespace System::Xml {
struct ExceptionType;
}
// Write type traits
MARK_VAL_T(::System::Xml::ExceptionType);
DEFINE_IL2CPP_CLASS(::System::Xml::ExceptionType, "System.Xml", "ExceptionType");
// Dependencies
namespace System::Xml {
// Is value type: true
// CS Name: System.Xml.ExceptionType
struct CORDL_TYPE ExceptionType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ExceptionType_Unwrapped
  enum struct __ExceptionType_Unwrapped : int32_t {
    __E_ArgumentException = static_cast<int32_t>(0x0),
    __E_XmlException = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ExceptionType_Unwrapped() const noexcept {
    return static_cast<__ExceptionType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ExceptionType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ExceptionType(int32_t value__) noexcept;

  /// @brief Field ArgumentException value: I32(0)
  static ::System::Xml::ExceptionType const ArgumentException;

  /// @brief Field XmlException value: I32(1)
  static ::System::Xml::ExceptionType const XmlException;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11403 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::ExceptionType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::ExceptionType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
