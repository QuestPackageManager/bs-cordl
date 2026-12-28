#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/RenderGraphParameters.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__RenderTextureUVOriginStrategy_def.hpp"
#include "UnityEngine/Rendering/zzzz__ScriptableRenderContext_def.hpp"
#include "UnityEngine/zzzz__EntityId_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderGraphParameters)
namespace UnityEngine::Rendering {
class CommandBuffer;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
struct RenderGraphParameters;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, "UnityEngine.Rendering.RenderGraphModule", "RenderGraphParameters");
// [MovedFrom(true, "UnityEngine.Experimental.Rendering.RenderGraphModule", "UnityEngine.Rendering.RenderGraphModule", null)]
// Dependencies UnityEngine.EntityId, UnityEngine.Rendering.RenderGraphModule.RenderTextureUVOriginStrategy, UnityEngine.Rendering.ScriptableRenderContext
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.RenderGraphParameters
struct CORDL_TYPE RenderGraphParameters {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphParameters();

  // Ctor Parameters [CppParam { name: "executionName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "executionId", ty: "::UnityEngine::EntityId", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "generateDebugData", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "currentFrameIndex", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "rendererListCulling", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "scriptableRenderContext",
  // ty: "::UnityEngine::Rendering::ScriptableRenderContext", modifiers: "", def_value: None, comment: None }, CppParam { name: "commandBuffer", ty: "::UnityEngine::Rendering::CommandBuffer*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "invalidContextForTesting", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "renderTextureUVOriginStrategy", ty: "::UnityEngine::Rendering::RenderGraphModule::RenderTextureUVOriginStrategy", modifiers: "", def_value: None, comment: None }]
  constexpr RenderGraphParameters(::StringW executionName, ::UnityEngine::EntityId executionId, bool generateDebugData, int32_t currentFrameIndex, bool rendererListCulling,
                                  ::UnityEngine::Rendering::ScriptableRenderContext scriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer* commandBuffer, bool invalidContextForTesting,
                                  ::UnityEngine::Rendering::RenderGraphModule::RenderTextureUVOriginStrategy renderTextureUVOriginStrategy) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9335 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// [Obsolete("Not used anymore. The debugging tools use the name of the object identified by executionId. #from(6000.3)")]
  /// @brief Field executionName, offset: 0x0, size: 0x8, def value: None
  ::StringW executionName;

  /// @brief Field executionId, offset: 0x8, size: 0x4, def value: None
  ::UnityEngine::EntityId executionId;

  /// @brief Field generateDebugData, offset: 0xc, size: 0x1, def value: None
  bool generateDebugData;

  /// @brief Field currentFrameIndex, offset: 0x10, size: 0x4, def value: None
  int32_t currentFrameIndex;

  /// @brief Field rendererListCulling, offset: 0x14, size: 0x1, def value: None
  bool rendererListCulling;

  /// @brief Field scriptableRenderContext, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Rendering::ScriptableRenderContext scriptableRenderContext;

  /// @brief Field commandBuffer, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Rendering::CommandBuffer* commandBuffer;

  /// @brief Field invalidContextForTesting, offset: 0x28, size: 0x1, def value: None
  bool invalidContextForTesting;

  /// @brief Field renderTextureUVOriginStrategy, offset: 0x2c, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::RenderTextureUVOriginStrategy renderTextureUVOriginStrategy;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, executionName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, executionId) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, generateDebugData) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, currentFrameIndex) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, rendererListCulling) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, scriptableRenderContext) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, commandBuffer) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, invalidContextForTesting) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters, renderTextureUVOriginStrategy) == 0x2c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphParameters) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
