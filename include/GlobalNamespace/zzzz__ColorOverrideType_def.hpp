#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorOverrideType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorOverrideType)
// Forward declare root types
namespace GlobalNamespace {
struct ColorOverrideType;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::ColorOverrideType);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorOverrideType, "", "ColorOverrideType");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: ColorOverrideType
struct CORDL_TYPE ColorOverrideType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ColorOverrideType_Unwrapped
  enum struct __ColorOverrideType_Unwrapped : int32_t {
    __E_All = static_cast<int32_t>(0x0),
    __E_NotesOnly = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ColorOverrideType_Unwrapped() const noexcept {
    return static_cast<__ColorOverrideType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorOverrideType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ColorOverrideType(int32_t value__) noexcept;

  /// @brief Field All value: I32(0)
  static ::GlobalNamespace::ColorOverrideType const All;

  /// @brief Field NotesOnly value: I32(1)
  static ::GlobalNamespace::ColorOverrideType const NotesOnly;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19441 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColorOverrideType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColorOverrideType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
