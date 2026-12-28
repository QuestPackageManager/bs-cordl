#pragma once
// IWYU pragma private; include "GlobalNamespace/SceneTransitionFadingExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SceneTransitionFadingExtensions)
namespace GlobalNamespace {
struct GameScenesManager_SceneTransitionType;
}
// Forward declare root types
namespace GlobalNamespace {
class SceneTransitionFadingExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SceneTransitionFadingExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SceneTransitionFadingExtensions*, "", "SceneTransitionFadingExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SceneTransitionFadingExtensions
class CORDL_TYPE SceneTransitionFadingExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ShouldFadeOnSceneTransition, addr 0x638bd48, size 0x10, virtual false, abstract: false, final false
  static inline bool ShouldFadeOnSceneTransition(::GlobalNamespace::GameScenesManager_SceneTransitionType sceneTransitionType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneTransitionFadingExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneTransitionFadingExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneTransitionFadingExtensions(SceneTransitionFadingExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneTransitionFadingExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneTransitionFadingExtensions(SceneTransitionFadingExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21221 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::SceneTransitionFadingExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
