#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/LayerMaskParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include "UnityEngine/zzzz__LayerMask_def.hpp"
CORDL_MODULE_EXPORT(LayerMaskParameter)
namespace UnityEngine {
struct LayerMask;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class LayerMaskParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::LayerMaskParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::LayerMaskParameter*, "UnityEngine.Rendering", "LayerMaskParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.LayerMask, UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.LayerMaskParameter
class CORDL_TYPE LayerMaskParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::LayerMask> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::LayerMaskParameter* New_ctor(::UnityEngine::LayerMask value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c0f798, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::LayerMask value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LayerMaskParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LayerMaskParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LayerMaskParameter(LayerMaskParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LayerMaskParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LayerMaskParameter(LayerMaskParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9221 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::LayerMaskParameter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
