#pragma once
// IWYU pragma private; include "BeatmapSaveDataVersion4/BombNote.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BombNote)
// Forward declare root types
namespace BeatmapSaveDataVersion4 {
struct BombNote;
}
// Write type traits
MARK_VAL_T(::BeatmapSaveDataVersion4::BombNote);
DEFINE_IL2CPP_CLASS(::BeatmapSaveDataVersion4::BombNote, "BeatmapSaveDataVersion4", "BombNote");
// Dependencies
namespace BeatmapSaveDataVersion4 {
// Is value type: true
// CS Name: BeatmapSaveDataVersion4.BombNote
struct CORDL_TYPE BombNote {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr BombNote();

  // Ctor Parameters [CppParam { name: "x", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "y", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BombNote(int32_t x, int32_t y) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14824 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field x, offset: 0x0, size: 0x4, def value: None
  int32_t x;

  /// @brief Field y, offset: 0x4, size: 0x4, def value: None
  int32_t y;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapSaveDataVersion4::BombNote, x) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatmapSaveDataVersion4::BombNote, y) == 0x4, "Offset mismatch!");

static_assert(sizeof(::BeatmapSaveDataVersion4::BombNote) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapSaveDataVersion4
