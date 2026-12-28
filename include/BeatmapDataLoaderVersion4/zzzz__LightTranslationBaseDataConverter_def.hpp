#pragma once
// IWYU pragma private; include "BeatmapDataLoaderVersion4/LightTranslationBaseDataConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(LightTranslationBaseDataConverter)
namespace BeatmapSaveDataVersion4 {
struct LightTranslationEvent;
}
namespace GlobalNamespace {
class LightTranslationBaseData;
}
// Forward declare root types
namespace BeatmapDataLoaderVersion4 {
class LightTranslationBaseDataConverter;
}
// Write type traits
MARK_REF_T(::BeatmapDataLoaderVersion4::LightTranslationBaseDataConverter*);
DEFINE_IL2CPP_CLASS(::BeatmapDataLoaderVersion4::LightTranslationBaseDataConverter*, "BeatmapDataLoaderVersion4", "LightTranslationBaseDataConverter");
// Dependencies System.Object
namespace BeatmapDataLoaderVersion4 {
// Is value type: false
// CS Name: BeatmapDataLoaderVersion4.LightTranslationBaseDataConverter
class CORDL_TYPE LightTranslationBaseDataConverter : public ::System::Object {
public:
  // Declarations
  /// @brief Method Convert, addr 0x3a07b44, size 0x8c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::LightTranslationBaseData* Convert(float_t beat, ::BeatmapSaveDataVersion4::LightTranslationEvent lightTranslationEvent);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightTranslationBaseDataConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightTranslationBaseDataConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightTranslationBaseDataConverter(LightTranslationBaseDataConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightTranslationBaseDataConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightTranslationBaseDataConverter(LightTranslationBaseDataConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14929 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatmapDataLoaderVersion4::LightTranslationBaseDataConverter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapDataLoaderVersion4
