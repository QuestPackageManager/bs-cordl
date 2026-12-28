#pragma once
// IWYU pragma private; include "OVR/OpenVR/EVRTrackedCameraFrameType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EVRTrackedCameraFrameType)
// Forward declare root types
namespace OVR::OpenVR {
struct EVRTrackedCameraFrameType;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::EVRTrackedCameraFrameType);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::EVRTrackedCameraFrameType, "OVR.OpenVR", "EVRTrackedCameraFrameType");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.EVRTrackedCameraFrameType
struct CORDL_TYPE EVRTrackedCameraFrameType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EVRTrackedCameraFrameType_Unwrapped
  enum struct __EVRTrackedCameraFrameType_Unwrapped : int32_t {
    __E_Distorted = static_cast<int32_t>(0x0),
    __E_Undistorted = static_cast<int32_t>(0x1),
    __E_MaximumUndistorted = static_cast<int32_t>(0x2),
    __E_MAX_CAMERA_FRAME_TYPES = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EVRTrackedCameraFrameType_Unwrapped() const noexcept {
    return static_cast<__EVRTrackedCameraFrameType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EVRTrackedCameraFrameType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EVRTrackedCameraFrameType(int32_t value__) noexcept;

  /// @brief Field Distorted value: I32(0)
  static ::OVR::OpenVR::EVRTrackedCameraFrameType const Distorted;

  /// @brief Field MAX_CAMERA_FRAME_TYPES value: I32(3)
  static ::OVR::OpenVR::EVRTrackedCameraFrameType const MAX_CAMERA_FRAME_TYPES;

  /// @brief Field MaximumUndistorted value: I32(2)
  static ::OVR::OpenVR::EVRTrackedCameraFrameType const MaximumUndistorted;

  /// @brief Field Undistorted value: I32(1)
  static ::OVR::OpenVR::EVRTrackedCameraFrameType const Undistorted;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8554 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::EVRTrackedCameraFrameType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::EVRTrackedCameraFrameType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
