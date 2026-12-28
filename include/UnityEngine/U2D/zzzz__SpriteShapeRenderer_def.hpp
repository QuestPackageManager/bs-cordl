#pragma once
// IWYU pragma private; include "UnityEngine/U2D/SpriteShapeRenderer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Renderer_def.hpp"
CORDL_MODULE_EXPORT(SpriteShapeRenderer)
// Forward declare root types
namespace UnityEngine::U2D {
class SpriteShapeRenderer;
}
// Write type traits
MARK_REF_T(::UnityEngine::U2D::SpriteShapeRenderer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::U2D::SpriteShapeRenderer*, "UnityEngine.U2D", "SpriteShapeRenderer");
// [MovedFrom("UnityEngine.Experimental.U2D")]
// [NativeType(Header = "Modules/SpriteShape/Public/SpriteShapeRenderer.h")]
// Dependencies UnityEngine.Renderer
namespace UnityEngine::U2D {
// Is value type: false
// CS Name: UnityEngine.U2D.SpriteShapeRenderer
class CORDL_TYPE SpriteShapeRenderer : public ::UnityEngine::Renderer {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteShapeRenderer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SpriteShapeRenderer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SpriteShapeRenderer(SpriteShapeRenderer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SpriteShapeRenderer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SpriteShapeRenderer(SpriteShapeRenderer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23998 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::U2D::SpriteShapeRenderer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::U2D
