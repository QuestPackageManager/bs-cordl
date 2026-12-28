#pragma once
// IWYU pragma private; include "GlobalNamespace/LightGroupRotationXTransform.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(LightGroupRotationXTransform)
// Forward declare root types
namespace GlobalNamespace {
class LightGroupRotationXTransform;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightGroupRotationXTransform*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightGroupRotationXTransform*, "", "LightGroupRotationXTransform");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightGroupRotationXTransform
class CORDL_TYPE LightGroupRotationXTransform : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::LightGroupRotationXTransform* New_ctor();

  /// @brief Method .ctor, addr 0x5dd9b34, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightGroupRotationXTransform();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightGroupRotationXTransform", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightGroupRotationXTransform(LightGroupRotationXTransform&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightGroupRotationXTransform", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightGroupRotationXTransform(LightGroupRotationXTransform const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6025 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::LightGroupRotationXTransform) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
