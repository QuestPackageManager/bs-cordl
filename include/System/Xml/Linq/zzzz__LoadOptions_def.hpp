#pragma once
// IWYU pragma private; include "System/Xml/Linq/LoadOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LoadOptions)
// Forward declare root types
namespace System::Xml::Linq {
struct LoadOptions;
}
// Write type traits
MARK_VAL_T(::System::Xml::Linq::LoadOptions);
DEFINE_IL2CPP_CLASS(::System::Xml::Linq::LoadOptions, "System.Xml.Linq", "LoadOptions");
// [Flags]
// Dependencies
namespace System::Xml::Linq {
// Is value type: true
// CS Name: System.Xml.Linq.LoadOptions
struct CORDL_TYPE LoadOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LoadOptions_Unwrapped
  enum struct __LoadOptions_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_PreserveWhitespace = static_cast<int32_t>(0x1),
    __E_SetBaseUri = static_cast<int32_t>(0x2),
    __E_SetLineInfo = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LoadOptions_Unwrapped() const noexcept {
    return static_cast<__LoadOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LoadOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LoadOptions(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::System::Xml::Linq::LoadOptions const None;

  /// @brief Field PreserveWhitespace value: I32(1)
  static ::System::Xml::Linq::LoadOptions const PreserveWhitespace;

  /// @brief Field SetBaseUri value: I32(2)
  static ::System::Xml::Linq::LoadOptions const SetBaseUri;

  /// @brief Field SetLineInfo value: I32(4)
  static ::System::Xml::Linq::LoadOptions const SetLineInfo;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22739 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Linq::LoadOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Linq::LoadOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Linq
