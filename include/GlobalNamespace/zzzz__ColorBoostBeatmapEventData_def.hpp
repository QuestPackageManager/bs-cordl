#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorBoostBeatmapEventData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapEventData_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(ColorBoostBeatmapEventData)
namespace GlobalNamespace {
class BeatmapDataItem;
}
namespace GlobalNamespace {
class BeatmapEventData;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorBoostBeatmapEventData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorBoostBeatmapEventData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorBoostBeatmapEventData*, "", "ColorBoostBeatmapEventData");
// Dependencies BeatmapEventData
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorBoostBeatmapEventData
class CORDL_TYPE ColorBoostBeatmapEventData : public ::GlobalNamespace::BeatmapEventData {
public:
  // Declarations
  /// @brief Field _defaultCopy, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__defaultCopy, put = setStaticF__defaultCopy)) ::GlobalNamespace::ColorBoostBeatmapEventData* _defaultCopy;

  /// @brief Field boostColorsAreOn, offset 0x3c, size 0x1
  __declspec(property(get = __cordl_internal_get_boostColorsAreOn, put = __cordl_internal_set_boostColorsAreOn)) bool boostColorsAreOn;

  __declspec(property(get = get_nextSameTypeEventData)) ::GlobalNamespace::ColorBoostBeatmapEventData* nextSameTypeEventData;

  __declspec(property(get = get_previousSameTypeEventData)) ::GlobalNamespace::ColorBoostBeatmapEventData* previousSameTypeEventData;

  /// @brief Method GetCopy, addr 0x34ed674, size 0x78, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapDataItem* GetCopy();

  /// @brief Method GetDefault, addr 0x34ed6ec, size 0x5c, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapEventData* GetDefault();

  static inline ::GlobalNamespace::ColorBoostBeatmapEventData* New_ctor(float_t time, bool boostColorsAreOn);

  constexpr bool const& __cordl_internal_get_boostColorsAreOn() const;

  constexpr bool& __cordl_internal_get_boostColorsAreOn();

  constexpr void __cordl_internal_set_boostColorsAreOn(bool value);

  /// @brief Method .ctor, addr 0x34ed648, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(float_t time, bool boostColorsAreOn);

  static inline ::GlobalNamespace::ColorBoostBeatmapEventData* getStaticF__defaultCopy();

  /// @brief Method get_nextSameTypeEventData, addr 0x34ed5cc, size 0x7c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorBoostBeatmapEventData* get_nextSameTypeEventData();

  /// @brief Method get_previousSameTypeEventData, addr 0x34ed550, size 0x7c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorBoostBeatmapEventData* get_previousSameTypeEventData();

  static inline void setStaticF__defaultCopy(::GlobalNamespace::ColorBoostBeatmapEventData* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorBoostBeatmapEventData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorBoostBeatmapEventData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorBoostBeatmapEventData(ColorBoostBeatmapEventData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorBoostBeatmapEventData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorBoostBeatmapEventData(ColorBoostBeatmapEventData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21872 };

  /// @brief Field boostColorsAreOn, offset: 0x3c, size: 0x1, def value: None
  bool ___boostColorsAreOn;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColorBoostBeatmapEventData, ___boostColorsAreOn) == 0x3c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColorBoostBeatmapEventData) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
