#pragma once
// IWYU pragma private; include "UnityEngine/CustomRenderTexture.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__RenderTexture_def.hpp"
CORDL_MODULE_EXPORT(CustomRenderTexture)
// Forward declare root types
namespace UnityEngine {
class CustomRenderTexture;
}
// Write type traits
MARK_REF_T(::UnityEngine::CustomRenderTexture*);
DEFINE_IL2CPP_CLASS(::UnityEngine::CustomRenderTexture*, "UnityEngine", "CustomRenderTexture");
// [UsedByNativeCode]
// [NativeHeader("Runtime/Graphics/CustomRenderTexture.h")]
// Dependencies UnityEngine.RenderTexture
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.CustomRenderTexture
class CORDL_TYPE CustomRenderTexture : public ::UnityEngine::RenderTexture {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomRenderTexture();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CustomRenderTexture", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CustomRenderTexture(CustomRenderTexture&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CustomRenderTexture", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CustomRenderTexture(CustomRenderTexture const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9821 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::CustomRenderTexture) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
