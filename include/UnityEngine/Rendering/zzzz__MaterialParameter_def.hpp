#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/MaterialParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
CORDL_MODULE_EXPORT(MaterialParameter)
namespace UnityEngine {
class Material;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class MaterialParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::MaterialParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::MaterialParameter*, "UnityEngine.Rendering", "MaterialParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.MaterialParameter
class CORDL_TYPE MaterialParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityW<::UnityEngine::Material>> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::MaterialParameter* New_ctor(::UnityEngine::Material* value, bool overrideState);

  /// @brief Method .ctor, addr 0x6c11538, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Material* value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaterialParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaterialParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaterialParameter(MaterialParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaterialParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaterialParameter(MaterialParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9260 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::MaterialParameter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
