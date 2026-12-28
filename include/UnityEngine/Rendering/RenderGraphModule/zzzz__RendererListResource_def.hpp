#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/RendererListResource.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__RendererListParams_def.hpp"
#include "UnityEngine/Rendering/zzzz__RendererList_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(RendererListResource)
namespace UnityEngine::Rendering {
struct RendererListParams;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
struct RendererListResource;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::RendererListResource);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::RendererListResource, "UnityEngine.Rendering.RenderGraphModule", "RendererListResource");
// Dependencies UnityEngine.Rendering.RendererList, UnityEngine.Rendering.RendererListParams
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.RendererListResource
struct CORDL_TYPE RendererListResource {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x6c35fbc, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RendererListParams const> desc);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RendererListResource();

  // Ctor Parameters [CppParam { name: "desc", ty: "::UnityEngine::Rendering::RendererListParams", modifiers: "", def_value: None, comment: None }, CppParam { name: "rendererList", ty:
  // "::UnityEngine::Rendering::RendererList", modifiers: "", def_value: None, comment: None }]
  constexpr RendererListResource(::UnityEngine::Rendering::RendererListParams desc, ::UnityEngine::Rendering::RendererList rendererList) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9374 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x148 };

  /// @brief Field desc, offset: 0x0, size: 0x130, def value: None
  ::UnityEngine::Rendering::RendererListParams desc;

  /// @brief Field rendererList, offset: 0x130, size: 0x18, def value: None
  ::UnityEngine::Rendering::RendererList rendererList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RendererListResource, desc) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RendererListResource, rendererList) == 0x130, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::RendererListResource) == 0x148, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
