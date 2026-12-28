#pragma once
// IWYU pragma private; include "GlobalNamespace/Region.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Region)
// Forward declare root types
namespace GlobalNamespace {
struct Region;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::Region);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Region, "", "Region");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: Region
struct CORDL_TYPE Region {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Region_Unwrapped
  enum struct __Region_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_NorthAndSouthAmerica = static_cast<int32_t>(0x1),
    __E_Europe = static_cast<int32_t>(0x2),
    __E_SouthKorea = static_cast<int32_t>(0x3),
    __E_Japan = static_cast<int32_t>(0x4),
    __E_Other = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Region_Unwrapped() const noexcept {
    return static_cast<__Region_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Region();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Region(int32_t value__) noexcept;

  /// @brief Field Europe value: I32(2)
  static ::GlobalNamespace::Region const Europe;

  /// @brief Field Japan value: I32(4)
  static ::GlobalNamespace::Region const Japan;

  /// @brief Field None value: I32(0)
  static ::GlobalNamespace::Region const None;

  /// @brief Field NorthAndSouthAmerica value: I32(1)
  static ::GlobalNamespace::Region const NorthAndSouthAmerica;

  /// @brief Field Other value: I32(5)
  static ::GlobalNamespace::Region const Other;

  /// @brief Field SouthKorea value: I32(3)
  static ::GlobalNamespace::Region const SouthKorea;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24432 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::Region, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::Region) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
