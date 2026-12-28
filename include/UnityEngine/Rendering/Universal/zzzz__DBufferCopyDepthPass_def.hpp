#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/DBufferCopyDepthPass.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/Universal/Internal/zzzz__CopyDepthPass_def.hpp"
CORDL_MODULE_EXPORT(DBufferCopyDepthPass)
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraph;
}
namespace UnityEngine::Rendering::Universal {
struct RenderPassEvent;
}
namespace UnityEngine::Rendering {
class ContextContainer;
}
namespace UnityEngine {
class Shader;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class DBufferCopyDepthPass;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::DBufferCopyDepthPass*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::DBufferCopyDepthPass*, "UnityEngine.Rendering.Universal", "DBufferCopyDepthPass");
// Dependencies UnityEngine.Rendering.Universal.Internal.CopyDepthPass
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.DBufferCopyDepthPass
class CORDL_TYPE DBufferCopyDepthPass : public ::UnityEngine::Rendering::Universal::Internal::CopyDepthPass {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::Universal::DBufferCopyDepthPass* New_ctor(::UnityEngine::Rendering::Universal::RenderPassEvent evt, ::UnityEngine::Shader* copyDepthShader, bool shouldClear,
                                                                                    bool copyToDepth, bool copyResolvedDepth);

  /// @brief Method RecordRenderGraph, addr 0x6cb0eec, size 0x29c, virtual true, abstract: false, final false
  inline void RecordRenderGraph(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* renderGraph, ::UnityEngine::Rendering::ContextContainer* frameData);

  /// @brief Method .ctor, addr 0x6cb0ee0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent evt, ::UnityEngine::Shader* copyDepthShader, bool shouldClear, bool copyToDepth, bool copyResolvedDepth);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DBufferCopyDepthPass();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DBufferCopyDepthPass", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DBufferCopyDepthPass(DBufferCopyDepthPass&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DBufferCopyDepthPass", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DBufferCopyDepthPass(DBufferCopyDepthPass const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12893 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::DBufferCopyDepthPass) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
