#pragma once
// IWYU pragma private; include "UnityEngine/SceneManagement/SceneManagerAPIInternal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SceneManagerAPIInternal)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::SceneManagement {
struct LoadSceneParameters;
}
namespace UnityEngine {
class AsyncOperation;
}
// Forward declare root types
namespace UnityEngine::SceneManagement {
class SceneManagerAPIInternal;
}
// Write type traits
MARK_REF_T(::UnityEngine::SceneManagement::SceneManagerAPIInternal*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SceneManagement::SceneManagerAPIInternal*, "UnityEngine.SceneManagement", "SceneManagerAPIInternal");
// [StaticAccessor("SceneManagerBindings", (UnityEngine.Bindings.StaticAccessorType)2)]
// [NativeHeader("Runtime/Export/SceneManager/SceneManager.bindings.h")]
// [NativeHeader("Runtime/SceneManager/SceneManager.h")]
// Dependencies System.Object
namespace UnityEngine::SceneManagement {
// Is value type: false
// CS Name: UnityEngine.SceneManagement.SceneManagerAPIInternal
class CORDL_TYPE SceneManagerAPIInternal : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetNumScenesInBuildSettings, addr 0x6f80184, size 0x28, virtual false, abstract: false, final false
  static inline int32_t GetNumScenesInBuildSettings();

  /// [NativeThrows]
  /// @brief Method LoadSceneAsyncNameIndexInternal, addr 0x6f801ac, size 0x1f0, virtual false, abstract: false, final false
  static inline ::UnityEngine::AsyncOperation* LoadSceneAsyncNameIndexInternal(::StringW sceneName, int32_t sceneBuildIndex, ::UnityEngine::SceneManagement::LoadSceneParameters parameters,
                                                                               bool mustCompleteNextFrame);

  /// @brief Method LoadSceneAsyncNameIndexInternal_Injected, addr 0x6f8039c, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::IntPtr LoadSceneAsyncNameIndexInternal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> sceneName, int32_t sceneBuildIndex,
                                                                          ::by_ref<::UnityEngine::SceneManagement::LoadSceneParameters const> parameters, bool mustCompleteNextFrame);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneManagerAPIInternal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneManagerAPIInternal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneManagerAPIInternal(SceneManagerAPIInternal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneManagerAPIInternal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneManagerAPIInternal(SceneManagerAPIInternal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10083 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::SceneManagement::SceneManagerAPIInternal) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::SceneManagement
