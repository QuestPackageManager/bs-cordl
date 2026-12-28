#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/NoInterpFloatParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(NoInterpFloatParameter)
// Forward declare root types
namespace UnityEngine::Rendering {
class NoInterpFloatParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::NoInterpFloatParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::NoInterpFloatParameter*, "UnityEngine.Rendering", "NoInterpFloatParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.NoInterpFloatParameter
class CORDL_TYPE NoInterpFloatParameter : public ::UnityEngine::Rendering::VolumeParameter_1<float_t> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::NoInterpFloatParameter* New_ctor(float_t value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c0fc7c, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(float_t value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoInterpFloatParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoInterpFloatParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoInterpFloatParameter(NoInterpFloatParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoInterpFloatParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoInterpFloatParameter(NoInterpFloatParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9232 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::NoInterpFloatParameter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
