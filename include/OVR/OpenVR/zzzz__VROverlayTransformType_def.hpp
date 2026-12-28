#pragma once
// IWYU pragma private; include "OVR/OpenVR/VROverlayTransformType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VROverlayTransformType)
// Forward declare root types
namespace OVR::OpenVR {
struct VROverlayTransformType;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::VROverlayTransformType);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::VROverlayTransformType, "OVR.OpenVR", "VROverlayTransformType");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.VROverlayTransformType
struct CORDL_TYPE VROverlayTransformType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __VROverlayTransformType_Unwrapped
  enum struct __VROverlayTransformType_Unwrapped : int32_t {
    __E_VROverlayTransform_Absolute = static_cast<int32_t>(0x0),
    __E_VROverlayTransform_TrackedDeviceRelative = static_cast<int32_t>(0x1),
    __E_VROverlayTransform_SystemOverlay = static_cast<int32_t>(0x2),
    __E_VROverlayTransform_TrackedComponent = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __VROverlayTransformType_Unwrapped() const noexcept {
    return static_cast<__VROverlayTransformType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr VROverlayTransformType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr VROverlayTransformType(int32_t value__) noexcept;

  /// @brief Field VROverlayTransform_Absolute value: I32(0)
  static ::OVR::OpenVR::VROverlayTransformType const VROverlayTransform_Absolute;

  /// @brief Field VROverlayTransform_SystemOverlay value: I32(2)
  static ::OVR::OpenVR::VROverlayTransformType const VROverlayTransform_SystemOverlay;

  /// @brief Field VROverlayTransform_TrackedComponent value: I32(3)
  static ::OVR::OpenVR::VROverlayTransformType const VROverlayTransform_TrackedComponent;

  /// @brief Field VROverlayTransform_TrackedDeviceRelative value: I32(1)
  static ::OVR::OpenVR::VROverlayTransformType const VROverlayTransform_TrackedDeviceRelative;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8567 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::VROverlayTransformType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::VROverlayTransformType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
