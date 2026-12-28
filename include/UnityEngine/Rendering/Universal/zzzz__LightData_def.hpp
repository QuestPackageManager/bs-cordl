#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/LightData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LightData)
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace UnityEngine::Rendering::Universal {
class UniversalLightData;
}
namespace UnityEngine::Rendering {
class ContextContainer;
}
namespace UnityEngine::Rendering {
struct VisibleLight;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct LightData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::LightData);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::LightData, "UnityEngine.Rendering.Universal", "LightData");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.LightData
struct CORDL_TYPE LightData {
public:
  // Declarations
  __declspec(property(get = get_additionalLightsCount)) int32_t additionalLightsCount;

  __declspec(property(get = get_mainLightIndex)) int32_t mainLightIndex;

  __declspec(property(get = get_maxPerObjectAdditionalLightsCount)) int32_t maxPerObjectAdditionalLightsCount;

  __declspec(property(get = get_reflectionProbeAtlas)) bool reflectionProbeAtlas;

  __declspec(property(get = get_reflectionProbeBlending)) bool reflectionProbeBlending;

  __declspec(property(get = get_reflectionProbeBoxProjection)) bool reflectionProbeBoxProjection;

  __declspec(property(get = get_shadeAdditionalLightsPerVertex)) bool shadeAdditionalLightsPerVertex;

  __declspec(property(get = get_supportsAdditionalLights)) bool supportsAdditionalLights;

  __declspec(property(get = get_supportsLightLayers)) bool supportsLightLayers;

  __declspec(property(get = get_supportsMixedLighting)) bool supportsMixedLighting;

  __declspec(property(get = get_universalLightData)) ::UnityEngine::Rendering::Universal::UniversalLightData* universalLightData;

  __declspec(property(get = get_visibleLights)) ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> visibleLights;

  /// @brief Method .ctor, addr 0x6d323b8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::ContextContainer* frameData);

  /// @brief Method get_additionalLightsCount, addr 0x6d32474, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<int32_t> get_additionalLightsCount();

  /// @brief Method get_mainLightIndex, addr 0x6d32414, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<int32_t> get_mainLightIndex();

  /// @brief Method get_maxPerObjectAdditionalLightsCount, addr 0x6d324d4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<int32_t> get_maxPerObjectAdditionalLightsCount();

  /// @brief Method get_reflectionProbeAtlas, addr 0x6d32714, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_reflectionProbeAtlas();

  /// @brief Method get_reflectionProbeBlending, addr 0x6d326b4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_reflectionProbeBlending();

  /// @brief Method get_reflectionProbeBoxProjection, addr 0x6d32654, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_reflectionProbeBoxProjection();

  /// @brief Method get_shadeAdditionalLightsPerVertex, addr 0x6d32594, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_shadeAdditionalLightsPerVertex();

  /// @brief Method get_supportsAdditionalLights, addr 0x6d327d4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_supportsAdditionalLights();

  /// @brief Method get_supportsLightLayers, addr 0x6d32774, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_supportsLightLayers();

  /// @brief Method get_supportsMixedLighting, addr 0x6d325f4, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<bool> get_supportsMixedLighting();

  /// @brief Method get_universalLightData, addr 0x6d323c0, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::Universal::UniversalLightData* get_universalLightData();

  /// @brief Method get_visibleLights, addr 0x6d32534, size 0x60, virtual false, abstract: false, final false
  inline ::by_ref<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>> get_visibleLights();

  // Ctor Parameters []
  // @brief default ctor
  constexpr LightData();

  // Ctor Parameters [CppParam { name: "frameData", ty: "::UnityEngine::Rendering::ContextContainer*", modifiers: "", def_value: None, comment: None }]
  constexpr LightData(::UnityEngine::Rendering::ContextContainer* frameData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13265 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field frameData, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::Rendering::ContextContainer* frameData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::LightData, frameData) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::LightData) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
