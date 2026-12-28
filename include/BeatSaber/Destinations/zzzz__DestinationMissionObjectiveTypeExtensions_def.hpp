#pragma once
// IWYU pragma private; include "BeatSaber/Destinations/DestinationMissionObjectiveTypeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DestinationMissionObjectiveTypeExtensions)
namespace BeatSaber::Destinations {
struct MissionObjectiveType;
}
// Forward declare root types
namespace BeatSaber::Destinations {
class DestinationMissionObjectiveTypeExtensions;
}
// Write type traits
MARK_REF_T(::BeatSaber::Destinations::DestinationMissionObjectiveTypeExtensions*);
DEFINE_IL2CPP_CLASS(::BeatSaber::Destinations::DestinationMissionObjectiveTypeExtensions*, "BeatSaber.Destinations", "DestinationMissionObjectiveTypeExtensions");
// [Extension]
// Dependencies System.Object
namespace BeatSaber::Destinations {
// Is value type: false
// CS Name: BeatSaber.Destinations.DestinationMissionObjectiveTypeExtensions
class CORDL_TYPE DestinationMissionObjectiveTypeExtensions : public ::System::Object {
public:
  // Declarations
  /// [NullableContext(1)]
  /// [Extension]
  /// @brief Method ToObjectiveName, addr 0x351df6c, size 0x130, virtual false, abstract: false, final false
  static inline ::StringW ToObjectiveName(::BeatSaber::Destinations::MissionObjectiveType missionObjectiveType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DestinationMissionObjectiveTypeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DestinationMissionObjectiveTypeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DestinationMissionObjectiveTypeExtensions(DestinationMissionObjectiveTypeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DestinationMissionObjectiveTypeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DestinationMissionObjectiveTypeExtensions(DestinationMissionObjectiveTypeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23835 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::Destinations::DestinationMissionObjectiveTypeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Destinations
