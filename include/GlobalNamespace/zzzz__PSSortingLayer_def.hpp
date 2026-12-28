#pragma once
// IWYU pragma private; include "GlobalNamespace/PSSortingLayer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(PSSortingLayer)
// Forward declare root types
namespace GlobalNamespace {
class PSSortingLayer;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PSSortingLayer*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PSSortingLayer*, "", "PSSortingLayer");
// [RequireComponent(typeof(UnityEngine.ParticleSystem))]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: PSSortingLayer
class CORDL_TYPE PSSortingLayer : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::PSSortingLayer* New_ctor();

  /// @brief Method .ctor, addr 0x35c119c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PSSortingLayer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PSSortingLayer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PSSortingLayer(PSSortingLayer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PSSortingLayer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PSSortingLayer(PSSortingLayer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21388 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PSSortingLayer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
