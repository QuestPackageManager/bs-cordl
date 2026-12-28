#pragma once
// IWYU pragma private; include "OVR/OpenVR/RenderModel_ControllerMode_State_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(RenderModel_ControllerMode_State_t)
// Forward declare root types
namespace OVR::OpenVR {
struct RenderModel_ControllerMode_State_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::RenderModel_ControllerMode_State_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::RenderModel_ControllerMode_State_t, "OVR.OpenVR", "RenderModel_ControllerMode_State_t");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.RenderModel_ControllerMode_State_t
struct CORDL_TYPE RenderModel_ControllerMode_State_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderModel_ControllerMode_State_t();

  // Ctor Parameters [CppParam { name: "bScrollWheelVisible", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr RenderModel_ControllerMode_State_t(bool bScrollWheelVisible) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8659 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field bScrollWheelVisible, offset: 0x0, size: 0x1, def value: None
  bool bScrollWheelVisible;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::RenderModel_ControllerMode_State_t, bScrollWheelVisible) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::RenderModel_ControllerMode_State_t) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
