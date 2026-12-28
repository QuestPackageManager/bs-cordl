#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/NoInterpCubemapParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NoInterpCubemapParameter)
namespace UnityEngine {
class Cubemap;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class NoInterpCubemapParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::NoInterpCubemapParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::NoInterpCubemapParameter*, "UnityEngine.Rendering", "NoInterpCubemapParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.NoInterpCubemapParameter
class CORDL_TYPE NoInterpCubemapParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityW<::UnityEngine::Cubemap>> {
public:
  // Declarations
  /// @brief Method GetHashCode, addr 0x6c111c0, size 0x104, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::Rendering::NoInterpCubemapParameter* New_ctor(::UnityEngine::Cubemap* value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c1115c, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Cubemap* value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoInterpCubemapParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoInterpCubemapParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoInterpCubemapParameter(NoInterpCubemapParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoInterpCubemapParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoInterpCubemapParameter(NoInterpCubemapParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9256 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::NoInterpCubemapParameter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
