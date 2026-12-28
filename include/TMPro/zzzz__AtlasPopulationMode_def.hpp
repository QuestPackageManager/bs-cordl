#pragma once
// IWYU pragma private; include "TMPro/AtlasPopulationMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AtlasPopulationMode)
// Forward declare root types
namespace TMPro {
struct AtlasPopulationMode;
}
// Write type traits
MARK_VAL_T(::TMPro::AtlasPopulationMode);
DEFINE_IL2CPP_CLASS(::TMPro::AtlasPopulationMode, "TMPro", "AtlasPopulationMode");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.AtlasPopulationMode
struct CORDL_TYPE AtlasPopulationMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AtlasPopulationMode_Unwrapped
  enum struct __AtlasPopulationMode_Unwrapped : int32_t {
    __E_Static = static_cast<int32_t>(0x0),
    __E_Dynamic = static_cast<int32_t>(0x1),
    __E_DynamicOS = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AtlasPopulationMode_Unwrapped() const noexcept {
    return static_cast<__AtlasPopulationMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AtlasPopulationMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AtlasPopulationMode(int32_t value__) noexcept;

  /// @brief Field Dynamic value: I32(1)
  static ::TMPro::AtlasPopulationMode const Dynamic;

  /// @brief Field DynamicOS value: I32(2)
  static ::TMPro::AtlasPopulationMode const DynamicOS;

  /// @brief Field Static value: I32(0)
  static ::TMPro::AtlasPopulationMode const Static;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16169 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::AtlasPopulationMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::TMPro::AtlasPopulationMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
