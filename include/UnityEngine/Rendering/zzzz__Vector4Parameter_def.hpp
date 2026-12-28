#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Vector4Parameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(Vector4Parameter)
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class Vector4Parameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Vector4Parameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Vector4Parameter*, "UnityEngine.Rendering", "Vector4Parameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>, UnityEngine.Vector4
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.Vector4Parameter
class CORDL_TYPE Vector4Parameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Vector4> {
public:
  // Declarations
  /// @brief Method Interp, addr 0x6c106b0, size 0x30, virtual true, abstract: false, final false
  inline void Interp(::UnityEngine::Vector4 from, ::UnityEngine::Vector4 to, float_t t);

  static inline ::UnityEngine::Rendering::Vector4Parameter* New_ctor(::UnityEngine::Vector4 value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c1062c, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector4 value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector4Parameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector4Parameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector4Parameter(Vector4Parameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector4Parameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector4Parameter(Vector4Parameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9247 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Vector4Parameter) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
