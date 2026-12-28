#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderingLayerMaskParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include "UnityEngine/zzzz__RenderingLayerMask_def.hpp"
CORDL_MODULE_EXPORT(RenderingLayerMaskParameter)
namespace UnityEngine {
struct RenderingLayerMask;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class RenderingLayerMaskParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::RenderingLayerMaskParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderingLayerMaskParameter*, "UnityEngine.Rendering", "RenderingLayerMaskParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>, UnityEngine.RenderingLayerMask
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderingLayerMaskParameter
class CORDL_TYPE RenderingLayerMaskParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::RenderingLayerMask> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::RenderingLayerMaskParameter* New_ctor(::UnityEngine::RenderingLayerMask value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c0f7fc, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::RenderingLayerMask value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderingLayerMaskParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderingLayerMaskParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderingLayerMaskParameter(RenderingLayerMaskParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderingLayerMaskParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderingLayerMaskParameter(RenderingLayerMaskParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9222 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::RenderingLayerMaskParameter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
