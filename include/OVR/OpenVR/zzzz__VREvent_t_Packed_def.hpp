#pragma once
// IWYU pragma private; include "OVR/OpenVR/VREvent_t_Packed.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "OVR/OpenVR/zzzz__VREvent_Data_t_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VREvent_t_Packed)
namespace OVR::OpenVR {
struct VREvent_t;
}
// Forward declare root types
namespace OVR::OpenVR {
struct VREvent_t_Packed;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::VREvent_t_Packed);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::VREvent_t_Packed, "OVR.OpenVR", "VREvent_t_Packed");
// Dependencies OVR.OpenVR.VREvent_Data_t
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.VREvent_t_Packed
#pragma pack(push, 4)
struct CORDL_TYPE VREvent_t_Packed {
public:
  // Declarations
  /// @brief Method Unpack, addr 0x6280ee4, size 0x20, virtual false, abstract: false, final false
  inline void Unpack(::by_ref<::OVR::OpenVR::VREvent_t> unpacked);

  /// @brief Method .ctor, addr 0x6285e44, size 0x30, virtual false, abstract: false, final false
  inline void _ctor(::OVR::OpenVR::VREvent_t unpacked);

  // Ctor Parameters []
  // @brief default ctor
  constexpr VREvent_t_Packed();

  // Ctor Parameters [CppParam { name: "eventType", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "trackedDeviceIndex", ty: "uint32_t", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "eventAgeSeconds", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "data", ty: "::OVR::OpenVR::VREvent_Data_t", modifiers:
  // "", def_value: None, comment: None }]
  constexpr VREvent_t_Packed(uint32_t eventType, uint32_t trackedDeviceIndex, float_t eventAgeSeconds, ::OVR::OpenVR::VREvent_Data_t data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8635 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x2c };

  /// @brief Field eventType, offset: 0x0, size: 0x4, def value: None
  uint32_t eventType;

  /// @brief Field trackedDeviceIndex, offset: 0x4, size: 0x4, def value: None
  uint32_t trackedDeviceIndex;

  /// @brief Field eventAgeSeconds, offset: 0x8, size: 0x4, def value: None
  float_t eventAgeSeconds;

  /// @brief Field data, offset: 0xc, size: 0x20, def value: None
  ::OVR::OpenVR::VREvent_Data_t data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::VREvent_t_Packed, eventType) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::VREvent_t_Packed, trackedDeviceIndex) == 0x4, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::VREvent_t_Packed, eventAgeSeconds) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::VREvent_t_Packed, data) == 0xc, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::VREvent_t_Packed) == 0x2c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
