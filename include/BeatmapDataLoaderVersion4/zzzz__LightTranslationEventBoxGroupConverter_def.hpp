#pragma once
// IWYU pragma private; include "BeatmapDataLoaderVersion4/LightTranslationEventBoxGroupConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatmapDataLoaderVersion4/zzzz__EventBoxGroupConverter_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LightTranslationEventBoxGroupConverter)
namespace BeatmapSaveDataVersion4 {
struct EventBox;
}
namespace BeatmapSaveDataVersion4 {
class LightshowSaveData;
}
namespace GlobalNamespace {
class BeatmapEventDataBox;
}
namespace GlobalNamespace {
class IBeatmapBoxConverter;
}
namespace GlobalNamespace {
class IEnvironmentLightGroups;
}
namespace GlobalNamespace {
class ILightGroup;
}
namespace GlobalNamespace {
class IndexFilter;
}
// Forward declare root types
namespace BeatmapDataLoaderVersion4 {
class LightTranslationEventBoxGroupConverter;
}
// Write type traits
MARK_REF_T(::BeatmapDataLoaderVersion4::LightTranslationEventBoxGroupConverter*);
DEFINE_IL2CPP_CLASS(::BeatmapDataLoaderVersion4::LightTranslationEventBoxGroupConverter*, "BeatmapDataLoaderVersion4", "LightTranslationEventBoxGroupConverter");
// Dependencies BeatmapDataLoaderVersion4.EventBoxGroupConverter
namespace BeatmapDataLoaderVersion4 {
// Is value type: false
// CS Name: BeatmapDataLoaderVersion4.LightTranslationEventBoxGroupConverter
class CORDL_TYPE LightTranslationEventBoxGroupConverter : public ::BeatmapDataLoaderVersion4::EventBoxGroupConverter {
public:
  // Declarations
  /// @brief Method ConvertEvents, addr 0x3a07928, size 0x21c, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapEventDataBox* ConvertEvents(::BeatmapSaveDataVersion4::EventBox eventBox, ::GlobalNamespace::IndexFilter* indexFilter);

  /// @brief Method GetGroupSize, addr 0x3a07834, size 0xf4, virtual true, abstract: false, final false
  inline int32_t GetGroupSize(::GlobalNamespace::ILightGroup* lightGroup, ::BeatmapSaveDataVersion4::EventBox eventBox);

  static inline ::BeatmapDataLoaderVersion4::LightTranslationEventBoxGroupConverter*
  New_ctor(::BeatmapSaveDataVersion4::LightshowSaveData* lightshowSaveData, ::GlobalNamespace::IEnvironmentLightGroups* lightGroups, ::GlobalNamespace::IBeatmapBoxConverter* boxConverter);

  /// @brief Method .ctor, addr 0x3a0671c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::BeatmapSaveDataVersion4::LightshowSaveData* lightshowSaveData, ::GlobalNamespace::IEnvironmentLightGroups* lightGroups, ::GlobalNamespace::IBeatmapBoxConverter* boxConverter);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightTranslationEventBoxGroupConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightTranslationEventBoxGroupConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightTranslationEventBoxGroupConverter(LightTranslationEventBoxGroupConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightTranslationEventBoxGroupConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightTranslationEventBoxGroupConverter(LightTranslationEventBoxGroupConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14928 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatmapDataLoaderVersion4::LightTranslationEventBoxGroupConverter) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapDataLoaderVersion4
