#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SceneRenderPipeline.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(SceneRenderPipeline)
// Forward declare root types
namespace UnityEngine::Rendering {
class SceneRenderPipeline;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::SceneRenderPipeline*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SceneRenderPipeline*, "UnityEngine.Rendering", "SceneRenderPipeline");
// Dependencies UnityEngine.MonoBehaviour
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.SceneRenderPipeline
class CORDL_TYPE SceneRenderPipeline : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::SceneRenderPipeline* New_ctor();

  /// @brief Method .ctor, addr 0x6c0ab74, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneRenderPipeline();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneRenderPipeline", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneRenderPipeline(SceneRenderPipeline&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneRenderPipeline", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneRenderPipeline(SceneRenderPipeline const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9196 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::SceneRenderPipeline) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
