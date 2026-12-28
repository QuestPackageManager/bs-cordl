#pragma once
// IWYU pragma private; include "BeatmapDataLoaderVersion4/BeatmapLevelSaveDataUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BeatmapLevelSaveDataUtils)
namespace BeatmapLevelSaveDataVersion4 {
class BeatmapLevelSaveData;
}
// Forward declare root types
namespace BeatmapDataLoaderVersion4 {
class BeatmapLevelSaveDataUtils;
}
// Write type traits
MARK_REF_T(::BeatmapDataLoaderVersion4::BeatmapLevelSaveDataUtils*);
DEFINE_IL2CPP_CLASS(::BeatmapDataLoaderVersion4::BeatmapLevelSaveDataUtils*, "BeatmapDataLoaderVersion4", "BeatmapLevelSaveDataUtils");
// Dependencies System.Object
namespace BeatmapDataLoaderVersion4 {
// Is value type: false
// CS Name: BeatmapDataLoaderVersion4.BeatmapLevelSaveDataUtils
class CORDL_TYPE BeatmapLevelSaveDataUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method MigrateBeatmapLevelSaveData, addr 0x3a07fc4, size 0xec, virtual false, abstract: false, final false
  static inline void MigrateBeatmapLevelSaveData(::BeatmapLevelSaveDataVersion4::BeatmapLevelSaveData* beatmapLevelSaveData);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapLevelSaveDataUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapLevelSaveDataUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapLevelSaveDataUtils(BeatmapLevelSaveDataUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapLevelSaveDataUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapLevelSaveDataUtils(BeatmapLevelSaveDataUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14933 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatmapDataLoaderVersion4::BeatmapLevelSaveDataUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapDataLoaderVersion4
