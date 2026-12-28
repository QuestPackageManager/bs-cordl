#pragma once
// IWYU pragma private; include "System/Coord.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Coord)
// Forward declare root types
namespace System {
struct Coord;
}
// Write type traits
MARK_VAL_T(::System::Coord);
DEFINE_IL2CPP_CLASS(::System::Coord, "System", "Coord");
// Dependencies
namespace System {
// Is value type: true
// CS Name: System.Coord
struct CORDL_TYPE Coord {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr Coord();

  // Ctor Parameters [CppParam { name: "X", ty: "int16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Y", ty: "int16_t", modifiers: "", def_value: None, comment: None }]
  constexpr Coord(int16_t X, int16_t Y) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2655 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field X, offset: 0x0, size: 0x2, def value: None
  int16_t X;

  /// @brief Field Y, offset: 0x2, size: 0x2, def value: None
  int16_t Y;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Coord, X) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Coord, Y) == 0x2, "Offset mismatch!");

static_assert(sizeof(::System::Coord) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
