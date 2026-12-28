#pragma once
// IWYU pragma private; include "GlobalNamespace/BurstFireEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__EnvironmentContext_def.hpp"
#include "GlobalNamespace/zzzz__FireEffect_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(BurstFireEffect)
namespace GlobalNamespace {
class IAudioTimeSource;
}
namespace GlobalNamespace {
class LightColorBeatmapEventData;
}
namespace Tweening {
class FloatTween;
}
namespace Tweening {
class SongTimeTweeningManager;
}
namespace UnityEngine {
class AnimationCurve;
}
// Forward declare root types
namespace GlobalNamespace {
class BurstFireEffect;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BurstFireEffect*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BurstFireEffect*, "", "BurstFireEffect");
// Dependencies EnvironmentContext, FireEffect
namespace GlobalNamespace {
// Is value type: false
// CS Name: BurstFireEffect
class CORDL_TYPE BurstFireEffect : public ::GlobalNamespace::FireEffect {
public:
  // Declarations
  /// @brief Field _audioTimeSource, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSource, put = __cordl_internal_set__audioTimeSource)) ::GlobalNamespace::IAudioTimeSource* _audioTimeSource;

  /// @brief Field _bloomFadeOutCurve, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__bloomFadeOutCurve, put = __cordl_internal_set__bloomFadeOutCurve)) ::UnityEngine::AnimationCurve* _bloomFadeOutCurve;

  /// @brief Field _environmentContext, offset 0xc0, size 0x4
  __declspec(property(get = __cordl_internal_get__environmentContext, put = __cordl_internal_set__environmentContext)) ::GlobalNamespace::EnvironmentContext _environmentContext;

  /// @brief Field _fadeOutDuration, offset 0x98, size 0x4
  __declspec(property(get = __cordl_internal_get__fadeOutDuration, put = __cordl_internal_set__fadeOutDuration)) float_t _fadeOutDuration;

  /// @brief Field _fadeOutTween, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__fadeOutTween, put = __cordl_internal_set__fadeOutTween)) ::Tweening::FloatTween* _fadeOutTween;

  /// @brief Field _flipbookFadeOutCurve, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__flipbookFadeOutCurve, put = __cordl_internal_set__flipbookFadeOutCurve)) ::UnityEngine::AnimationCurve* _flipbookFadeOutCurve;

  /// @brief Field _songTimeTweeningManager, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__songTimeTweeningManager, put = __cordl_internal_set__songTimeTweeningManager)) ::UnityW<::Tweening::SongTimeTweeningManager> _songTimeTweeningManager;

  /// @brief Method Awake, addr 0x5cf6184, size 0x158, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method EndEffect, addr 0x5cf6704, size 0x2c, virtual false, abstract: false, final false
  inline void EndEffect();

  /// @brief Method HandleColorChangeBeatmapEvent, addr 0x5cf6588, size 0x17c, virtual true, abstract: false, final false
  inline void HandleColorChangeBeatmapEvent(::GlobalNamespace::LightColorBeatmapEventData* e);

  static inline ::GlobalNamespace::BurstFireEffect* New_ctor();

  /// @brief Method OnDestroy, addr 0x5cf64d0, size 0x94, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method SetInitialValues, addr 0x5cf6420, size 0xb0, virtual false, abstract: false, final false
  inline void SetInitialValues();

  /// @brief Method Start, addr 0x5cf62dc, size 0x18, virtual true, abstract: false, final false
  inline void Start();

  /// @brief Method StartEffect, addr 0x5cf6730, size 0xd4, virtual false, abstract: false, final false
  inline void StartEffect(float_t time);

  /// @brief Method UpdateFadeOutProgress, addr 0x5cf6884, size 0x220, virtual false, abstract: false, final false
  inline void UpdateFadeOutProgress(float_t fadeOutProgress);

  constexpr ::GlobalNamespace::IAudioTimeSource* const& __cordl_internal_get__audioTimeSource() const;

  constexpr ::GlobalNamespace::IAudioTimeSource*& __cordl_internal_get__audioTimeSource();

  constexpr ::UnityEngine::AnimationCurve* const& __cordl_internal_get__bloomFadeOutCurve() const;

  constexpr ::UnityEngine::AnimationCurve*& __cordl_internal_get__bloomFadeOutCurve();

  constexpr ::GlobalNamespace::EnvironmentContext const& __cordl_internal_get__environmentContext() const;

  constexpr ::GlobalNamespace::EnvironmentContext& __cordl_internal_get__environmentContext();

  constexpr float_t const& __cordl_internal_get__fadeOutDuration() const;

  constexpr float_t& __cordl_internal_get__fadeOutDuration();

  constexpr ::Tweening::FloatTween* const& __cordl_internal_get__fadeOutTween() const;

  constexpr ::Tweening::FloatTween*& __cordl_internal_get__fadeOutTween();

  constexpr ::UnityEngine::AnimationCurve* const& __cordl_internal_get__flipbookFadeOutCurve() const;

  constexpr ::UnityEngine::AnimationCurve*& __cordl_internal_get__flipbookFadeOutCurve();

  constexpr ::UnityW<::Tweening::SongTimeTweeningManager> const& __cordl_internal_get__songTimeTweeningManager() const;

  constexpr ::UnityW<::Tweening::SongTimeTweeningManager>& __cordl_internal_get__songTimeTweeningManager();

  constexpr void __cordl_internal_set__audioTimeSource(::GlobalNamespace::IAudioTimeSource* value);

  constexpr void __cordl_internal_set__bloomFadeOutCurve(::UnityEngine::AnimationCurve* value);

  constexpr void __cordl_internal_set__environmentContext(::GlobalNamespace::EnvironmentContext value);

  constexpr void __cordl_internal_set__fadeOutDuration(float_t value);

  constexpr void __cordl_internal_set__fadeOutTween(::Tweening::FloatTween* value);

  constexpr void __cordl_internal_set__flipbookFadeOutCurve(::UnityEngine::AnimationCurve* value);

  constexpr void __cordl_internal_set__songTimeTweeningManager(::UnityW<::Tweening::SongTimeTweeningManager> value);

  /// @brief Method .ctor, addr 0x5cf6b98, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstFireEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstFireEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstFireEffect(BurstFireEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstFireEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstFireEffect(BurstFireEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5716 };

  /// [Space]
  /// [SerializeField]
  /// @brief Field _fadeOutDuration, offset: 0x98, size: 0x4, def value: None
  float_t ____fadeOutDuration;

  /// [SerializeField]
  /// @brief Field _flipbookFadeOutCurve, offset: 0xa0, size: 0x8, def value: None
  ::UnityEngine::AnimationCurve* ____flipbookFadeOutCurve;

  /// [SerializeField]
  /// @brief Field _bloomFadeOutCurve, offset: 0xa8, size: 0x8, def value: None
  ::UnityEngine::AnimationCurve* ____bloomFadeOutCurve;

  /// [Inject]
  /// @brief Field _audioTimeSource, offset: 0xb0, size: 0x8, def value: None
  ::GlobalNamespace::IAudioTimeSource* ____audioTimeSource;

  /// [Inject]
  /// @brief Field _songTimeTweeningManager, offset: 0xb8, size: 0x8, def value: None
  ::UnityW<::Tweening::SongTimeTweeningManager> ____songTimeTweeningManager;

  /// [Inject]
  /// @brief Field _environmentContext, offset: 0xc0, size: 0x4, def value: None
  ::GlobalNamespace::EnvironmentContext ____environmentContext;

  /// @brief Field _fadeOutTween, offset: 0xc8, size: 0x8, def value: None
  ::Tweening::FloatTween* ____fadeOutTween;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____fadeOutDuration) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____flipbookFadeOutCurve) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____bloomFadeOutCurve) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____audioTimeSource) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____songTimeTweeningManager) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____environmentContext) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BurstFireEffect, ____fadeOutTween) == 0xc8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BurstFireEffect) == 0xd0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
