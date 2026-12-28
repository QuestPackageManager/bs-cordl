#pragma once
// IWYU pragma private; include "BeatmapDataLoaderVersion4/EventBoxGroupConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EventBoxGroupConverter)
namespace BeatmapSaveDataVersion4 {
class EventBoxGroup;
}
namespace BeatmapSaveDataVersion4 {
struct EventBox;
}
namespace BeatmapSaveDataVersion4 {
class LightshowSaveData;
}
namespace GlobalNamespace {
class BeatmapEventDataBoxGroup;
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
class EventBoxGroupConverter;
}
// Write type traits
MARK_REF_T(::BeatmapDataLoaderVersion4::EventBoxGroupConverter*);
DEFINE_IL2CPP_CLASS(::BeatmapDataLoaderVersion4::EventBoxGroupConverter*, "BeatmapDataLoaderVersion4", "EventBoxGroupConverter");
// Dependencies System.Object
namespace BeatmapDataLoaderVersion4 {
// Is value type: false
// CS Name: BeatmapDataLoaderVersion4.EventBoxGroupConverter
class CORDL_TYPE EventBoxGroupConverter : public ::System::Object {
public:
  // Declarations
  /// @brief Field _boxConverter, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__boxConverter, put = __cordl_internal_set__boxConverter)) ::GlobalNamespace::IBeatmapBoxConverter* _boxConverter;

  /// @brief Field _lightGroups, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__lightGroups, put = __cordl_internal_set__lightGroups)) ::GlobalNamespace::IEnvironmentLightGroups* _lightGroups;

  /// @brief Field lightshowSaveData, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_lightshowSaveData, put = __cordl_internal_set_lightshowSaveData)) ::BeatmapSaveDataVersion4::LightshowSaveData* lightshowSaveData;

  /// @brief Method Convert, addr 0x3a06734, size 0x2bc, virtual false, abstract: false, final false
  inline ::GlobalNamespace::BeatmapEventDataBoxGroup* Convert(::BeatmapSaveDataVersion4::EventBoxGroup* eventBoxGroup, int32_t channel);

  /// @brief Method ConvertEvents, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::GlobalNamespace::BeatmapEventDataBox* ConvertEvents(::BeatmapSaveDataVersion4::EventBox eventBox, ::GlobalNamespace::IndexFilter* indexFilter);

  /// @brief Method GetGroupSize, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetGroupSize(::GlobalNamespace::ILightGroup* lightGroup, ::BeatmapSaveDataVersion4::EventBox eventBox);

  static inline ::BeatmapDataLoaderVersion4::EventBoxGroupConverter* New_ctor(::BeatmapSaveDataVersion4::LightshowSaveData* lightshowSaveData, ::GlobalNamespace::IEnvironmentLightGroups* lightGroups,
                                                                              ::GlobalNamespace::IBeatmapBoxConverter* boxConverter);

  constexpr ::GlobalNamespace::IBeatmapBoxConverter* const& __cordl_internal_get__boxConverter() const;

  constexpr ::GlobalNamespace::IBeatmapBoxConverter*& __cordl_internal_get__boxConverter();

  constexpr ::GlobalNamespace::IEnvironmentLightGroups* const& __cordl_internal_get__lightGroups() const;

  constexpr ::GlobalNamespace::IEnvironmentLightGroups*& __cordl_internal_get__lightGroups();

  constexpr ::BeatmapSaveDataVersion4::LightshowSaveData* const& __cordl_internal_get_lightshowSaveData() const;

  constexpr ::BeatmapSaveDataVersion4::LightshowSaveData*& __cordl_internal_get_lightshowSaveData();

  constexpr void __cordl_internal_set__boxConverter(::GlobalNamespace::IBeatmapBoxConverter* value);

  constexpr void __cordl_internal_set__lightGroups(::GlobalNamespace::IEnvironmentLightGroups* value);

  constexpr void __cordl_internal_set_lightshowSaveData(::BeatmapSaveDataVersion4::LightshowSaveData* value);

  /// @brief Method .ctor, addr 0x3a06cfc, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::BeatmapSaveDataVersion4::LightshowSaveData* lightshowSaveData, ::GlobalNamespace::IEnvironmentLightGroups* lightGroups, ::GlobalNamespace::IBeatmapBoxConverter* boxConverter);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EventBoxGroupConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EventBoxGroupConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EventBoxGroupConverter(EventBoxGroupConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EventBoxGroupConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventBoxGroupConverter(EventBoxGroupConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14924 };

  /// @brief Field lightshowSaveData, offset: 0x10, size: 0x8, def value: None
  ::BeatmapSaveDataVersion4::LightshowSaveData* ___lightshowSaveData;

  /// @brief Field _lightGroups, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::IEnvironmentLightGroups* ____lightGroups;

  /// @brief Field _boxConverter, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::IBeatmapBoxConverter* ____boxConverter;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatmapDataLoaderVersion4::EventBoxGroupConverter, ___lightshowSaveData) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BeatmapDataLoaderVersion4::EventBoxGroupConverter, ____lightGroups) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BeatmapDataLoaderVersion4::EventBoxGroupConverter, ____boxConverter) == 0x20, "Offset mismatch!");

static_assert(sizeof(::BeatmapDataLoaderVersion4::EventBoxGroupConverter) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatmapDataLoaderVersion4
