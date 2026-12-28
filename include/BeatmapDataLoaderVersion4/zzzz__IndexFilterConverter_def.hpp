#pragma once
// IWYU pragma private; include "BeatmapDataLoaderVersion4/IndexFilterConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IndexFilterConverter)
namespace BeatmapSaveDataVersion4 {
struct IndexFilter;
}
namespace GlobalNamespace {
class IndexFilter;
}
// Forward declare root types
namespace BeatmapDataLoaderVersion4 {
class IndexFilterConverter;
}
// Write type traits
MARK_REF_T(::BeatmapDataLoaderVersion4::IndexFilterConverter*);
DEFINE_IL2CPP_CLASS(::BeatmapDataLoaderVersion4::IndexFilterConverter*, "BeatmapDataLoaderVersion4", "IndexFilterConverter");
// Dependencies System.Object
namespace BeatmapDataLoaderVersion4 {
// Is value type: false
// CS Name: BeatmapDataLoaderVersion4.IndexFilterConverter
class CORDL_TYPE IndexFilterConverter : public ::System::Object {
public:
  // Declarations
  /// @brief Method Convert, addr 0x3a06d08, size 0x3cc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::IndexFilter* Convert(::BeatmapSaveDataVersion4::IndexFilter indexFilter, int32_t groupSize, bool shouldLogWarnings);

  /// @brief Method IsIndexFilterValid, addr 0x3a07f20, size 0xa4, virtual false, abstract: false, final false
  static inline bool IsIndexFilterValid(::BeatmapSaveDataVersion4::IndexFilter indexFilter, int32_t groupSize);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IndexFilterConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IndexFilterConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IndexFilterConverter(IndexFilterConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IndexFilterConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IndexFilterConverter(IndexFilterConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14932 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatmapDataLoaderVersion4::IndexFilterConverter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapDataLoaderVersion4
