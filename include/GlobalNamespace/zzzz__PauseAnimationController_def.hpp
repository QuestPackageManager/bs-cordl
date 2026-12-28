#pragma once
// IWYU pragma private; include "GlobalNamespace/PauseAnimationController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(PauseAnimationController)
namespace System {
class Action;
}
namespace UnityEngine {
class Animator;
}
// Forward declare root types
namespace GlobalNamespace {
class PauseAnimationController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PauseAnimationController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PauseAnimationController*, "", "PauseAnimationController");
// [AddComponentMenu("Beat Saber/Gameplay/PauseAnimationController")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: PauseAnimationController
class CORDL_TYPE PauseAnimationController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _animator, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__animator, put = __cordl_internal_set__animator)) ::UnityW<::UnityEngine::Animator> _animator;

  /// @brief Field resumeFromPauseAnimationDidFinishEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_resumeFromPauseAnimationDidFinishEvent,
                      put = __cordl_internal_set_resumeFromPauseAnimationDidFinishEvent)) ::System::Action* resumeFromPauseAnimationDidFinishEvent;

  /// @brief Method Awake, addr 0x351bea0, size 0x30, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method EnterPauseAnimationDidFinish, addr 0x351bfc0, size 0x30, virtual false, abstract: false, final false
  inline void EnterPauseAnimationDidFinish();

  static inline ::GlobalNamespace::PauseAnimationController* New_ctor();

  /// @brief Method ResumeFromPauseAnimationDidFinish, addr 0x351bff0, size 0x50, virtual false, abstract: false, final false
  inline void ResumeFromPauseAnimationDidFinish();

  /// @brief Method StartEnterPauseAnimation, addr 0x351bed0, size 0x78, virtual false, abstract: false, final false
  inline void StartEnterPauseAnimation();

  /// @brief Method StartResumeFromPauseAnimation, addr 0x351bf48, size 0x78, virtual false, abstract: false, final false
  inline void StartResumeFromPauseAnimation();

  constexpr ::UnityW<::UnityEngine::Animator> const& __cordl_internal_get__animator() const;

  constexpr ::UnityW<::UnityEngine::Animator>& __cordl_internal_get__animator();

  constexpr ::System::Action* const& __cordl_internal_get_resumeFromPauseAnimationDidFinishEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_resumeFromPauseAnimationDidFinishEvent();

  constexpr void __cordl_internal_set__animator(::UnityW<::UnityEngine::Animator> value);

  constexpr void __cordl_internal_set_resumeFromPauseAnimationDidFinishEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x351c040, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_resumeFromPauseAnimationDidFinishEvent, addr 0x351bd48, size 0xac, virtual false, abstract: false, final false
  inline void add_resumeFromPauseAnimationDidFinishEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_resumeFromPauseAnimationDidFinishEvent, addr 0x351bdf4, size 0xac, virtual false, abstract: false, final false
  inline void remove_resumeFromPauseAnimationDidFinishEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PauseAnimationController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PauseAnimationController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PauseAnimationController(PauseAnimationController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PauseAnimationController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PauseAnimationController(PauseAnimationController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24284 };

  /// [SerializeField]
  /// @brief Field _animator, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Animator> ____animator;

  /// [CompilerGenerated]
  /// @brief Field resumeFromPauseAnimationDidFinishEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action* ___resumeFromPauseAnimationDidFinishEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PauseAnimationController, ____animator) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PauseAnimationController, ___resumeFromPauseAnimationDidFinishEvent) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PauseAnimationController) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
