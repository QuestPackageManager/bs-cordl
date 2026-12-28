#pragma once
// IWYU pragma private; include "GlobalNamespace/RenderTextureExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RenderTextureExtensions)
namespace UnityEngine {
class RenderTexture;
}
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace GlobalNamespace {
class RenderTextureExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::RenderTextureExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RenderTextureExtensions*, "", "RenderTextureExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: RenderTextureExtensions
class CORDL_TYPE RenderTextureExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetTexture2D, addr 0x35c11a0, size 0x130, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Texture2D> GetTexture2D(::UnityEngine::RenderTexture* rt);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderTextureExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderTextureExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderTextureExtensions(RenderTextureExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderTextureExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderTextureExtensions(RenderTextureExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21389 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::RenderTextureExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
