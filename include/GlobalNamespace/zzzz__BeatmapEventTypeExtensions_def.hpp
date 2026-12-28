#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapEventTypeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BasicBeatmapEventType_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BeatmapEventTypeExtensions)
namespace GlobalNamespace {
struct BasicBeatmapEventType;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapEventTypeExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapEventTypeExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapEventTypeExtensions*, "", "BeatmapEventTypeExtensions");
// [Extension]
// Dependencies BasicBeatmapEventType, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapEventTypeExtensions
class CORDL_TYPE BeatmapEventTypeExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method IsCoreLightIntensityChangeEvent, addr 0x34ed3c0, size 0xc, virtual false, abstract: false, final false
  static inline bool IsCoreLightIntensityChangeEvent(::GlobalNamespace::BasicBeatmapEventType basicBeatmapEventType);

  /// [Extension]
  /// @brief Method IsLightIntensityChangeEvent, addr 0x34ed3cc, size 0x14, virtual false, abstract: false, final false
  static inline bool IsLightIntensityChangeEvent(::GlobalNamespace::BasicBeatmapEventType basicBeatmapEventType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapEventTypeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapEventTypeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapEventTypeExtensions(BeatmapEventTypeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapEventTypeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapEventTypeExtensions(BeatmapEventTypeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21868 };

  /// @brief Field kColorBoost value: I32(5)
  static ::GlobalNamespace::BasicBeatmapEventType const kColorBoost;

  /// @brief Field kCompressExpand value: I32(9)
  static ::GlobalNamespace::BasicBeatmapEventType const kCompressExpand;

  /// @brief Field kExtraLights1 value: I32(6)
  static ::GlobalNamespace::BasicBeatmapEventType const kExtraLights1;

  /// @brief Field kExtraLights2 value: I32(7)
  static ::GlobalNamespace::BasicBeatmapEventType const kExtraLights2;

  /// @brief Field kLegacyEarlySpawnRotation value: I32(14)
  static ::GlobalNamespace::BasicBeatmapEventType const kLegacyEarlySpawnRotation;

  /// @brief Field kLegacyLateSpawnRotation value: I32(15)
  static ::GlobalNamespace::BasicBeatmapEventType const kLegacyLateSpawnRotation;

  /// @brief Field kLights1 value: I32(0)
  static ::GlobalNamespace::BasicBeatmapEventType const kLights1;

  /// @brief Field kLights2 value: I32(1)
  static ::GlobalNamespace::BasicBeatmapEventType const kLights2;

  /// @brief Field kLights3 value: I32(2)
  static ::GlobalNamespace::BasicBeatmapEventType const kLights3;

  /// @brief Field kLights4 value: I32(3)
  static ::GlobalNamespace::BasicBeatmapEventType const kLights4;

  /// @brief Field kLights5 value: I32(4)
  static ::GlobalNamespace::BasicBeatmapEventType const kLights5;

  /// @brief Field kNoteJumpMovementSpeedChange value: I32(1000)
  static ::GlobalNamespace::BasicBeatmapEventType const kNoteJumpMovementSpeedChange;

  /// @brief Field kRotateRings value: I32(8)
  static ::GlobalNamespace::BasicBeatmapEventType const kRotateRings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BeatmapEventTypeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
