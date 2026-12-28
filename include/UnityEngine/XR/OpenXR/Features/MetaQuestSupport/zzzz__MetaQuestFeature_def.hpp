#pragma once
// IWYU pragma private; include "UnityEngine/XR/OpenXR/Features/MetaQuestSupport/MetaQuestFeature.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/XR/OpenXR/Features/zzzz__OpenXRFeature_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(MetaQuestFeature)
namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport {
struct MetaQuestFeature_TargetDevice;
}
namespace UnityEngine {
class ISerializationCallbackReceiver;
}
// Forward declare root types
namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport {
class MetaQuestFeature;
}
namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport {
struct MetaQuestFeature_TargetDevice;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature*);
MARK_VAL_T(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature*, "UnityEngine.XR.OpenXR.Features.MetaQuestSupport", "MetaQuestFeature");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice, "UnityEngine.XR.OpenXR.Features.MetaQuestSupport", "MetaQuestFeature/TargetDevice");
// Dependencies
namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport {
// Is value type: true
// CS Name: UnityEngine.XR.OpenXR.Features.MetaQuestSupport.MetaQuestFeature/TargetDevice
struct CORDL_TYPE MetaQuestFeature_TargetDevice {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MetaQuestFeature_TargetDevice();

  // Ctor Parameters [CppParam { name: "visibleName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "manifestName", ty: "::StringW", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "enabled", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "active", ty: "bool", modifiers: "", def_value: None, comment:
  // None }]
  constexpr MetaQuestFeature_TargetDevice(::StringW visibleName, ::StringW manifestName, bool enabled, bool active) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24463 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field visibleName, offset: 0x0, size: 0x8, def value: None
  ::StringW visibleName;

  /// @brief Field manifestName, offset: 0x8, size: 0x8, def value: None
  ::StringW manifestName;

  /// @brief Field enabled, offset: 0x10, size: 0x1, def value: None
  bool enabled;

  /// @brief Field active, offset: 0x11, size: 0x1, def value: None
  bool active;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice, visibleName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice, manifestName) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice, enabled) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice, active) == 0x11, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport
// Dependencies UnityEngine.XR.OpenXR.Features.OpenXRFeature
namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport {
// Is value type: false
// CS Name: UnityEngine.XR.OpenXR.Features.MetaQuestSupport.MetaQuestFeature
class CORDL_TYPE MetaQuestFeature : public ::UnityEngine::XR::OpenXR::Features::OpenXRFeature {
public:
  // Declarations
  using TargetDevice = ::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature_TargetDevice;

  /// @brief Convert operator to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr operator ::UnityEngine::ISerializationCallbackReceiver*() noexcept;

  static inline ::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature* New_ctor();

  /// @brief Method OnAfterDeserialize, addr 0x6e6b428, size 0x4, virtual true, abstract: false, final true
  inline void OnAfterDeserialize();

  /// @brief Method OnBeforeSerialize, addr 0x6e6b424, size 0x4, virtual true, abstract: false, final true
  inline void OnBeforeSerialize();

  /// @brief Method .ctor, addr 0x6e6b42c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr ::UnityEngine::ISerializationCallbackReceiver* i___UnityEngine__ISerializationCallbackReceiver() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MetaQuestFeature();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MetaQuestFeature", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MetaQuestFeature(MetaQuestFeature&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MetaQuestFeature", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MetaQuestFeature(MetaQuestFeature const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24464 };

  /// @brief Field ambientOcclusionScriptName offset 0xffffffff size 0x8
  static constexpr ::ConstString ambientOcclusionScriptName{ u"ScreenSpaceAmbientOcclusion" };

  /// @brief Field featureId offset 0xffffffff size 0x8
  static constexpr ::ConstString featureId{ u"com.unity.openxr.feature.metaquest" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::OpenXR::Features::MetaQuestSupport::MetaQuestFeature) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR::Features::MetaQuestSupport
