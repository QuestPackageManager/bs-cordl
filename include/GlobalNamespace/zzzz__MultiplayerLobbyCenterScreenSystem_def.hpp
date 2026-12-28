#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerLobbyCenterScreenSystem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(MultiplayerLobbyCenterScreenSystem)
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerLobbyCenterScreenSystem;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerLobbyCenterScreenSystem*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerLobbyCenterScreenSystem*, "", "MultiplayerLobbyCenterScreenSystem");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerLobbyCenterScreenSystem
class CORDL_TYPE MultiplayerLobbyCenterScreenSystem : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::MultiplayerLobbyCenterScreenSystem* New_ctor();

  /// @brief Method .ctor, addr 0x5e50e14, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerLobbyCenterScreenSystem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyCenterScreenSystem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerLobbyCenterScreenSystem(MultiplayerLobbyCenterScreenSystem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLobbyCenterScreenSystem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerLobbyCenterScreenSystem(MultiplayerLobbyCenterScreenSystem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6506 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::MultiplayerLobbyCenterScreenSystem) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
