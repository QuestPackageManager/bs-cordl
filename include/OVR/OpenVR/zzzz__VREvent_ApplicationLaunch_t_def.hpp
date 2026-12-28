#pragma once
// IWYU pragma private; include "OVR/OpenVR/VREvent_ApplicationLaunch_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VREvent_ApplicationLaunch_t)
// Forward declare root types
namespace OVR::OpenVR {
struct VREvent_ApplicationLaunch_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::VREvent_ApplicationLaunch_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::VREvent_ApplicationLaunch_t, "OVR.OpenVR", "VREvent_ApplicationLaunch_t");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.VREvent_ApplicationLaunch_t
struct CORDL_TYPE VREvent_ApplicationLaunch_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr VREvent_ApplicationLaunch_t();

  // Ctor Parameters [CppParam { name: "pid", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "unArgsHandle", ty: "uint32_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr VREvent_ApplicationLaunch_t(uint32_t pid, uint32_t unArgsHandle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8624 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field pid, offset: 0x0, size: 0x4, def value: None
  uint32_t pid;

  /// @brief Field unArgsHandle, offset: 0x4, size: 0x4, def value: None
  uint32_t unArgsHandle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::VREvent_ApplicationLaunch_t, pid) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::VREvent_ApplicationLaunch_t, unArgsHandle) == 0x4, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::VREvent_ApplicationLaunch_t) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
