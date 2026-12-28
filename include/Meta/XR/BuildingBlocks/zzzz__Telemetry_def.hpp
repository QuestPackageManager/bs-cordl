#pragma once
// IWYU pragma private; include "Meta/XR/BuildingBlocks/Telemetry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Telemetry)
namespace GlobalNamespace {
struct OVRTelemetryMarker;
}
namespace Meta::XR::BuildingBlocks {
class BuildingBlock;
}
namespace Meta::XR::BuildingBlocks {
class InstallationRoutineCheckpoint;
}
namespace UnityEngine::SceneManagement {
struct Scene;
}
// Forward declare root types
namespace Meta::XR::BuildingBlocks {
class Telemetry;
}
// Write type traits
MARK_REF_T(::Meta::XR::BuildingBlocks::Telemetry*);
DEFINE_IL2CPP_CLASS(::Meta::XR::BuildingBlocks::Telemetry*, "Meta.XR.BuildingBlocks", "Telemetry");
// [Extension]
// Dependencies System.Object
namespace Meta::XR::BuildingBlocks {
// Is value type: false
// CS Name: Meta.XR.BuildingBlocks.Telemetry
class CORDL_TYPE Telemetry : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AddBlockInfo, addr 0x5e6edfc, size 0x18c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTelemetryMarker AddBlockInfo(::GlobalNamespace::OVRTelemetryMarker marker, ::Meta::XR::BuildingBlocks::BuildingBlock* block);

  /// [Extension]
  /// @brief Method AddBlockVariantInfo, addr 0x5e77458, size 0xc0, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTelemetryMarker AddBlockVariantInfo(::GlobalNamespace::OVRTelemetryMarker marker, ::Meta::XR::BuildingBlocks::BuildingBlock* block);

  /// [Extension]
  /// @brief Method AddInstallationRoutineInfo, addr 0x5e77518, size 0x32c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTelemetryMarker AddInstallationRoutineInfo(::GlobalNamespace::OVRTelemetryMarker marker, ::Meta::XR::BuildingBlocks::InstallationRoutineCheckpoint* checkpoint);

  /// [Extension]
  /// @brief Method AddSceneInfo, addr 0x5e77844, size 0x10c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTelemetryMarker AddSceneInfo(::GlobalNamespace::OVRTelemetryMarker marker, ::UnityEngine::SceneManagement::Scene scene);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Telemetry();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Telemetry", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Telemetry(Telemetry&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Telemetry", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Telemetry(Telemetry const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22077 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Meta::XR::BuildingBlocks::Telemetry) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::BuildingBlocks
