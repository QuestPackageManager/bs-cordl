#pragma once
// IWYU pragma private; include "UnityEngine/Analytics/VRDeviceMirrorAnalytic.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Analytics/zzzz__VRDeviceAnalyticBase_def.hpp"
CORDL_MODULE_EXPORT(VRDeviceMirrorAnalytic)
// Forward declare root types
namespace UnityEngine::Analytics {
class VRDeviceMirrorAnalytic;
}
// Write type traits
MARK_REF_T(::UnityEngine::Analytics::VRDeviceMirrorAnalytic*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Analytics::VRDeviceMirrorAnalytic*, "UnityEngine.Analytics", "VRDeviceMirrorAnalytic");
// [RequiredByNativeCode(GenerateProxy = true)]
// [ExcludeFromDocs]
// Dependencies UnityEngine.Analytics.VRDeviceAnalyticBase
namespace UnityEngine::Analytics {
// Is value type: false
// CS Name: UnityEngine.Analytics.VRDeviceMirrorAnalytic
class CORDL_TYPE VRDeviceMirrorAnalytic : public ::UnityEngine::Analytics::VRDeviceAnalyticBase {
public:
  // Declarations
  /// @brief Field vr_device_mirror_mode, offset 0x2c, size 0x1
  __declspec(property(get = __cordl_internal_get_vr_device_mirror_mode, put = __cordl_internal_set_vr_device_mirror_mode)) bool vr_device_mirror_mode;

  /// [RequiredByNativeCode]
  /// @brief Method CreateVRDeviceMirrorAnalytic, addr 0x72e5008, size 0x54, virtual false, abstract: false, final false
  static inline ::UnityEngine::Analytics::VRDeviceMirrorAnalytic* CreateVRDeviceMirrorAnalytic();

  static inline ::UnityEngine::Analytics::VRDeviceMirrorAnalytic* New_ctor();

  constexpr bool const& __cordl_internal_get_vr_device_mirror_mode() const;

  constexpr bool& __cordl_internal_get_vr_device_mirror_mode();

  constexpr void __cordl_internal_set_vr_device_mirror_mode(bool value);

  /// @brief Method .ctor, addr 0x72e505c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRDeviceMirrorAnalytic();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRDeviceMirrorAnalytic", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRDeviceMirrorAnalytic(VRDeviceMirrorAnalytic&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRDeviceMirrorAnalytic", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRDeviceMirrorAnalytic(VRDeviceMirrorAnalytic const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23339 };

  /// @brief Field vr_device_mirror_mode, offset: 0x2c, size: 0x1, def value: None
  bool ___vr_device_mirror_mode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Analytics::VRDeviceMirrorAnalytic, ___vr_device_mirror_mode) == 0x2c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Analytics::VRDeviceMirrorAnalytic) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Analytics
