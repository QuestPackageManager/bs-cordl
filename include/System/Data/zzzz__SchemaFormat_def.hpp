#pragma once
// IWYU pragma private; include "System/Data/SchemaFormat.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SchemaFormat)
// Forward declare root types
namespace System::Data {
struct SchemaFormat;
}
// Write type traits
MARK_VAL_T(::System::Data::SchemaFormat);
DEFINE_IL2CPP_CLASS(::System::Data::SchemaFormat, "System.Data", "SchemaFormat");
// Dependencies
namespace System::Data {
// Is value type: true
// CS Name: System.Data.SchemaFormat
struct CORDL_TYPE SchemaFormat {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SchemaFormat_Unwrapped
  enum struct __SchemaFormat_Unwrapped : int32_t {
    __E_Public = static_cast<int32_t>(0x1),
    __E_Remoting = static_cast<int32_t>(0x2),
    __E_WebService = static_cast<int32_t>(0x3),
    __E_RemotingSkipSchema = static_cast<int32_t>(0x4),
    __E_WebServiceSkipSchema = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SchemaFormat_Unwrapped() const noexcept {
    return static_cast<__SchemaFormat_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SchemaFormat();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SchemaFormat(int32_t value__) noexcept;

  /// @brief Field Public value: I32(1)
  static ::System::Data::SchemaFormat const Public;

  /// @brief Field Remoting value: I32(2)
  static ::System::Data::SchemaFormat const Remoting;

  /// @brief Field RemotingSkipSchema value: I32(4)
  static ::System::Data::SchemaFormat const RemotingSkipSchema;

  /// @brief Field WebService value: I32(3)
  static ::System::Data::SchemaFormat const WebService;

  /// @brief Field WebServiceSkipSchema value: I32(5)
  static ::System::Data::SchemaFormat const WebServiceSkipSchema;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14122 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::SchemaFormat, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Data::SchemaFormat) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
