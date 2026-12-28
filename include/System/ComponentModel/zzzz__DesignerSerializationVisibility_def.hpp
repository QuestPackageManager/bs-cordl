#pragma once
// IWYU pragma private; include "System/ComponentModel/DesignerSerializationVisibility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DesignerSerializationVisibility)
// Forward declare root types
namespace System::ComponentModel {
struct DesignerSerializationVisibility;
}
// Write type traits
MARK_VAL_T(::System::ComponentModel::DesignerSerializationVisibility);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::DesignerSerializationVisibility, "System.ComponentModel", "DesignerSerializationVisibility");
// Dependencies
namespace System::ComponentModel {
// Is value type: true
// CS Name: System.ComponentModel.DesignerSerializationVisibility
struct CORDL_TYPE DesignerSerializationVisibility {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __DesignerSerializationVisibility_Unwrapped
  enum struct __DesignerSerializationVisibility_Unwrapped : int32_t {
    __E_Hidden = static_cast<int32_t>(0x0),
    __E_Visible = static_cast<int32_t>(0x1),
    __E_Content = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DesignerSerializationVisibility_Unwrapped() const noexcept {
    return static_cast<__DesignerSerializationVisibility_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DesignerSerializationVisibility();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DesignerSerializationVisibility(int32_t value__) noexcept;

  /// @brief Field Content value: I32(2)
  static ::System::ComponentModel::DesignerSerializationVisibility const Content;

  /// @brief Field Hidden value: I32(0)
  static ::System::ComponentModel::DesignerSerializationVisibility const Hidden;

  /// @brief Field Visible value: I32(1)
  static ::System::ComponentModel::DesignerSerializationVisibility const Visible;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12163 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::DesignerSerializationVisibility, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::DesignerSerializationVisibility) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
