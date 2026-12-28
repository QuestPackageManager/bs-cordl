#pragma once
// IWYU pragma private; include "UnityEngine/VFX/VFXSpawnerCallbacks.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
CORDL_MODULE_EXPORT(VFXSpawnerCallbacks)
namespace UnityEngine::VFX {
class VFXExpressionValues;
}
namespace UnityEngine::VFX {
class VFXSpawnerState;
}
namespace UnityEngine::VFX {
class VisualEffect;
}
// Forward declare root types
namespace UnityEngine::VFX {
class VFXSpawnerCallbacks;
}
// Write type traits
MARK_REF_T(::UnityEngine::VFX::VFXSpawnerCallbacks*);
DEFINE_IL2CPP_CLASS(::UnityEngine::VFX::VFXSpawnerCallbacks*, "UnityEngine.VFX", "VFXSpawnerCallbacks");
// [RequiredByNativeCode]
// Dependencies UnityEngine.ScriptableObject
namespace UnityEngine::VFX {
// Is value type: false
// CS Name: UnityEngine.VFX.VFXSpawnerCallbacks
class CORDL_TYPE VFXSpawnerCallbacks : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  static inline ::UnityEngine::VFX::VFXSpawnerCallbacks* New_ctor();

  /// @brief Method OnPlay, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void OnPlay(::UnityEngine::VFX::VFXSpawnerState* state, ::UnityEngine::VFX::VFXExpressionValues* vfxValues, ::UnityEngine::VFX::VisualEffect* vfxComponent);

  /// @brief Method OnStop, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void OnStop(::UnityEngine::VFX::VFXSpawnerState* state, ::UnityEngine::VFX::VFXExpressionValues* vfxValues, ::UnityEngine::VFX::VisualEffect* vfxComponent);

  /// @brief Method OnUpdate, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void OnUpdate(::UnityEngine::VFX::VFXSpawnerState* state, ::UnityEngine::VFX::VFXExpressionValues* vfxValues, ::UnityEngine::VFX::VisualEffect* vfxComponent);

  /// @brief Method .ctor, addr 0x72edff4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VFXSpawnerCallbacks();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VFXSpawnerCallbacks", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VFXSpawnerCallbacks(VFXSpawnerCallbacks&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VFXSpawnerCallbacks", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VFXSpawnerCallbacks(VFXSpawnerCallbacks const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22997 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::VFX::VFXSpawnerCallbacks) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::VFX
