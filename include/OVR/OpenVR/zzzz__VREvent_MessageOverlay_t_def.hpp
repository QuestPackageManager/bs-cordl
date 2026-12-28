#pragma once
// IWYU pragma private; include "OVR/OpenVR/VREvent_MessageOverlay_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VREvent_MessageOverlay_t)
// Forward declare root types
namespace OVR::OpenVR {
struct VREvent_MessageOverlay_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::VREvent_MessageOverlay_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::VREvent_MessageOverlay_t, "OVR.OpenVR", "VREvent_MessageOverlay_t");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.VREvent_MessageOverlay_t
struct CORDL_TYPE VREvent_MessageOverlay_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr VREvent_MessageOverlay_t();

  // Ctor Parameters [CppParam { name: "unVRMessageOverlayResponse", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr VREvent_MessageOverlay_t(uint32_t unVRMessageOverlayResponse) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8626 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field unVRMessageOverlayResponse, offset: 0x0, size: 0x4, def value: None
  uint32_t unVRMessageOverlayResponse;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::VREvent_MessageOverlay_t, unVRMessageOverlayResponse) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::VREvent_MessageOverlay_t) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
