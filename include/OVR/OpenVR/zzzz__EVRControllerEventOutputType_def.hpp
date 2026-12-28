#pragma once
// IWYU pragma private; include "OVR/OpenVR/EVRControllerEventOutputType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EVRControllerEventOutputType)
// Forward declare root types
namespace OVR::OpenVR {
struct EVRControllerEventOutputType;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::EVRControllerEventOutputType);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::EVRControllerEventOutputType, "OVR.OpenVR", "EVRControllerEventOutputType");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.EVRControllerEventOutputType
struct CORDL_TYPE EVRControllerEventOutputType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EVRControllerEventOutputType_Unwrapped
  enum struct __EVRControllerEventOutputType_Unwrapped : int32_t {
    __E_ControllerEventOutput_OSEvents = static_cast<int32_t>(0x0),
    __E_ControllerEventOutput_VREvents = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EVRControllerEventOutputType_Unwrapped() const noexcept {
    return static_cast<__EVRControllerEventOutputType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EVRControllerEventOutputType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EVRControllerEventOutputType(int32_t value__) noexcept;

  /// @brief Field ControllerEventOutput_OSEvents value: I32(0)
  static ::OVR::OpenVR::EVRControllerEventOutputType const ControllerEventOutput_OSEvents;

  /// @brief Field ControllerEventOutput_VREvents value: I32(1)
  static ::OVR::OpenVR::EVRControllerEventOutputType const ControllerEventOutput_VREvents;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8542 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::EVRControllerEventOutputType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::EVRControllerEventOutputType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
