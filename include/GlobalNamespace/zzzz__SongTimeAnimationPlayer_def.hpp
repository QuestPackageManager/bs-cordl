#pragma once
// IWYU pragma private; include "GlobalNamespace/SongTimeAnimationPlayer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(SongTimeAnimationPlayer)
namespace GlobalNamespace {
class AudioTimeSyncController;
}
namespace UnityEngine {
class AnimationClip;
}
// Forward declare root types
namespace GlobalNamespace {
class SongTimeAnimationPlayer;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SongTimeAnimationPlayer*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SongTimeAnimationPlayer*, "", "SongTimeAnimationPlayer");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SongTimeAnimationPlayer
class CORDL_TYPE SongTimeAnimationPlayer : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _animationClip, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__animationClip, put = __cordl_internal_set__animationClip)) ::UnityW<::UnityEngine::AnimationClip> _animationClip;

  /// @brief Field _audioTimeSyncController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSyncController, put = __cordl_internal_set__audioTimeSyncController)) ::UnityW<::GlobalNamespace::AudioTimeSyncController>
      _audioTimeSyncController;

  static inline ::GlobalNamespace::SongTimeAnimationPlayer* New_ctor();

  /// @brief Method Update, addr 0x5cf2f50, size 0x5c, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::UnityEngine::AnimationClip> const& __cordl_internal_get__animationClip() const;

  constexpr ::UnityW<::UnityEngine::AnimationClip>& __cordl_internal_get__animationClip();

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController> const& __cordl_internal_get__audioTimeSyncController() const;

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController>& __cordl_internal_get__audioTimeSyncController();

  constexpr void __cordl_internal_set__animationClip(::UnityW<::UnityEngine::AnimationClip> value);

  constexpr void __cordl_internal_set__audioTimeSyncController(::UnityW<::GlobalNamespace::AudioTimeSyncController> value);

  /// @brief Method .ctor, addr 0x5cf2fac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongTimeAnimationPlayer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongTimeAnimationPlayer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongTimeAnimationPlayer(SongTimeAnimationPlayer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongTimeAnimationPlayer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongTimeAnimationPlayer(SongTimeAnimationPlayer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5705 };

  /// [SerializeField]
  /// @brief Field _animationClip, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AnimationClip> ____animationClip;

  /// [Inject]
  /// @brief Field _audioTimeSyncController, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AudioTimeSyncController> ____audioTimeSyncController;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SongTimeAnimationPlayer, ____animationClip) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SongTimeAnimationPlayer, ____audioTimeSyncController) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SongTimeAnimationPlayer) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
