#pragma once
// IWYU pragma private; include "UnityEngine/RuntimeAnimatorController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(RuntimeAnimatorController)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class AnimationClip;
}
// Forward declare root types
namespace UnityEngine {
class RuntimeAnimatorController;
}
// Write type traits
MARK_REF_T(::UnityEngine::RuntimeAnimatorController*);
DEFINE_IL2CPP_CLASS(::UnityEngine::RuntimeAnimatorController*, "UnityEngine", "RuntimeAnimatorController");
// [ExcludeFromObjectFactory]
// [UsedByNativeCode]
// [NativeHeader("Modules/Animation/RuntimeAnimatorController.h")]
// Dependencies UnityEngine.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.RuntimeAnimatorController
class CORDL_TYPE RuntimeAnimatorController : public ::UnityEngine::Object {
public:
  // Declarations
  __declspec(property(get = get_animationClips)) ::ArrayW<::UnityW<::UnityEngine::AnimationClip>> animationClips;

  static inline ::UnityEngine::RuntimeAnimatorController* New_ctor();

  /// @brief Method .ctor, addr 0x6eb9348, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_animationClips, addr 0x6ebaaf8, size 0x80, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::AnimationClip>> get_animationClips();

  /// @brief Method get_animationClips_Injected, addr 0x6ebab78, size 0x3c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityW<::UnityEngine::AnimationClip>> get_animationClips_Injected(::System::IntPtr _unity_self);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeAnimatorController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeAnimatorController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeAnimatorController(RuntimeAnimatorController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeAnimatorController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeAnimatorController(RuntimeAnimatorController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20955 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::RuntimeAnimatorController) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
