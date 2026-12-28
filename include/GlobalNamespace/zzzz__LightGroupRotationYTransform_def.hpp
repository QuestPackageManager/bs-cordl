#pragma once
// IWYU pragma private; include "GlobalNamespace/LightGroupRotationYTransform.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(LightGroupRotationYTransform)
// Forward declare root types
namespace GlobalNamespace {
class LightGroupRotationYTransform;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightGroupRotationYTransform*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightGroupRotationYTransform*, "", "LightGroupRotationYTransform");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightGroupRotationYTransform
class CORDL_TYPE LightGroupRotationYTransform : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::LightGroupRotationYTransform* New_ctor();

  /// @brief Method .ctor, addr 0x5dd9b38, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightGroupRotationYTransform();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightGroupRotationYTransform", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightGroupRotationYTransform(LightGroupRotationYTransform&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightGroupRotationYTransform", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightGroupRotationYTransform(LightGroupRotationYTransform const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6026 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::LightGroupRotationYTransform) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
