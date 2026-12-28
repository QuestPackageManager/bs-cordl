#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/NoInterpRenderTextureParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NoInterpRenderTextureParameter)
namespace UnityEngine {
class RenderTexture;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class NoInterpRenderTextureParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::NoInterpRenderTextureParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::NoInterpRenderTextureParameter*, "UnityEngine.Rendering", "NoInterpRenderTextureParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.NoInterpRenderTextureParameter
class CORDL_TYPE NoInterpRenderTextureParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityW<::UnityEngine::RenderTexture>> {
public:
  // Declarations
  /// @brief Method GetHashCode, addr 0x6c10ef0, size 0x104, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::Rendering::NoInterpRenderTextureParameter* New_ctor(::UnityEngine::RenderTexture* value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c10e8c, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::RenderTexture* value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoInterpRenderTextureParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoInterpRenderTextureParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoInterpRenderTextureParameter(NoInterpRenderTextureParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoInterpRenderTextureParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoInterpRenderTextureParameter(NoInterpRenderTextureParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9254 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::NoInterpRenderTextureParameter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
