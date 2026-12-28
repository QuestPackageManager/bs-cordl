#pragma once
// IWYU pragma private; include "System/Xml/Linq/XObjectChange.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(XObjectChange)
// Forward declare root types
namespace System::Xml::Linq {
struct XObjectChange;
}
// Write type traits
MARK_VAL_T(::System::Xml::Linq::XObjectChange);
DEFINE_IL2CPP_CLASS(::System::Xml::Linq::XObjectChange, "System.Xml.Linq", "XObjectChange");
// Dependencies
namespace System::Xml::Linq {
// Is value type: true
// CS Name: System.Xml.Linq.XObjectChange
struct CORDL_TYPE XObjectChange {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __XObjectChange_Unwrapped
  enum struct __XObjectChange_Unwrapped : int32_t {
    __E_Add = static_cast<int32_t>(0x0),
    __E_Remove = static_cast<int32_t>(0x1),
    __E_Name = static_cast<int32_t>(0x2),
    __E_Value = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __XObjectChange_Unwrapped() const noexcept {
    return static_cast<__XObjectChange_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr XObjectChange();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XObjectChange(int32_t value__) noexcept;

  /// @brief Field Add value: I32(0)
  static ::System::Xml::Linq::XObjectChange const Add;

  /// @brief Field Name value: I32(2)
  static ::System::Xml::Linq::XObjectChange const Name;

  /// @brief Field Remove value: I32(1)
  static ::System::Xml::Linq::XObjectChange const Remove;

  /// @brief Field Value value: I32(3)
  static ::System::Xml::Linq::XObjectChange const Value;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22738 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Linq::XObjectChange, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Linq::XObjectChange) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Linq
