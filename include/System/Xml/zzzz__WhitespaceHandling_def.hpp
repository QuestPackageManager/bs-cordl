#pragma once
// IWYU pragma private; include "System/Xml/WhitespaceHandling.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(WhitespaceHandling)
// Forward declare root types
namespace System::Xml {
struct WhitespaceHandling;
}
// Write type traits
MARK_VAL_T(::System::Xml::WhitespaceHandling);
DEFINE_IL2CPP_CLASS(::System::Xml::WhitespaceHandling, "System.Xml", "WhitespaceHandling");
// Dependencies
namespace System::Xml {
// Is value type: true
// CS Name: System.Xml.WhitespaceHandling
struct CORDL_TYPE WhitespaceHandling {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __WhitespaceHandling_Unwrapped
  enum struct __WhitespaceHandling_Unwrapped : int32_t {
    __E_All = static_cast<int32_t>(0x0),
    __E_Significant = static_cast<int32_t>(0x1),
    __E_None = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __WhitespaceHandling_Unwrapped() const noexcept {
    return static_cast<__WhitespaceHandling_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr WhitespaceHandling();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr WhitespaceHandling(int32_t value__) noexcept;

  /// @brief Field All value: I32(0)
  static ::System::Xml::WhitespaceHandling const All;

  /// @brief Field None value: I32(2)
  static ::System::Xml::WhitespaceHandling const None;

  /// @brief Field Significant value: I32(1)
  static ::System::Xml::WhitespaceHandling const Significant;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11271 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::WhitespaceHandling, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::WhitespaceHandling) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
