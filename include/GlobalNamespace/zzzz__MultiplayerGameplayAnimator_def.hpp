#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerGameplayAnimator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__LightsAnimator_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MultiplayerGameplayAnimator)
namespace GlobalNamespace {
class ColorSO;
}
namespace GlobalNamespace {
class IBeatSaberConnectedPlayer;
}
namespace GlobalNamespace {
struct MultiplayerController_State;
}
namespace GlobalNamespace {
class MultiplayerController;
}
namespace GlobalNamespace {
class MultiplayerLeadPlayerProvider;
}
namespace Tweening {
class TimeTweeningManager;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerGameplayAnimator;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerGameplayAnimator*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerGameplayAnimator*, "", "MultiplayerGameplayAnimator");
// Dependencies LightsAnimator, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerGameplayAnimator
class CORDL_TYPE MultiplayerGameplayAnimator : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _activeLightsColor, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__activeLightsColor, put = __cordl_internal_set__activeLightsColor)) ::UnityW<::GlobalNamespace::ColorSO> _activeLightsColor;

  /// @brief Field _allLightsAnimators, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__allLightsAnimators, put = __cordl_internal_set__allLightsAnimators)) ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> _allLightsAnimators;

  /// @brief Field _failedLightsColor, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__failedLightsColor, put = __cordl_internal_set__failedLightsColor)) ::UnityW<::GlobalNamespace::ColorSO> _failedLightsColor;

  /// @brief Field _gameplayLightsAnimators, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayLightsAnimators, put = __cordl_internal_set__gameplayLightsAnimators)) ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>>
      _gameplayLightsAnimators;

  /// @brief Field _leadPlayerProvider, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__leadPlayerProvider, put = __cordl_internal_set__leadPlayerProvider)) ::UnityW<::GlobalNamespace::MultiplayerLeadPlayerProvider> _leadPlayerProvider;

  /// @brief Field _leadingLightsColor, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__leadingLightsColor, put = __cordl_internal_set__leadingLightsColor)) ::UnityW<::GlobalNamespace::ColorSO> _leadingLightsColor;

  /// @brief Field _leadingSwitchCrossFadeDuration, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__leadingSwitchCrossFadeDuration, put = __cordl_internal_set__leadingSwitchCrossFadeDuration)) float_t _leadingSwitchCrossFadeDuration;

  /// @brief Field _multiplayerController, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerController, put = __cordl_internal_set__multiplayerController)) ::UnityW<::GlobalNamespace::MultiplayerController> _multiplayerController;

  /// @brief Field connectedPlayer, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayer, put = __cordl_internal_set_connectedPlayer)) ::GlobalNamespace::IBeatSaberConnectedPlayer* connectedPlayer;

  /// @brief Field tweeningManager, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_tweeningManager, put = __cordl_internal_set_tweeningManager)) ::UnityW<::Tweening::TimeTweeningManager> tweeningManager;

  /// @brief Method AnimateNewLeaderSelected, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void AnimateNewLeaderSelected(bool isLeading);

  /// @brief Method HandleNewLeaderWasSelected, addr 0x5e17e9c, size 0xf4, virtual false, abstract: false, final false
  inline void HandleNewLeaderWasSelected(::StringW userId);

  /// @brief Method HandleStateChanged, addr 0x5e17c8c, size 0x150, virtual true, abstract: false, final false
  inline void HandleStateChanged(::GlobalNamespace::MultiplayerController_State state);

  static inline ::GlobalNamespace::MultiplayerGameplayAnimator* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e179fc, size 0x1d0, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5e1792c, size 0xd0, virtual true, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::GlobalNamespace::ColorSO> const& __cordl_internal_get__activeLightsColor() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSO>& __cordl_internal_get__activeLightsColor();

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> const& __cordl_internal_get__allLightsAnimators() const;

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>>& __cordl_internal_get__allLightsAnimators();

  constexpr ::UnityW<::GlobalNamespace::ColorSO> const& __cordl_internal_get__failedLightsColor() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSO>& __cordl_internal_get__failedLightsColor();

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> const& __cordl_internal_get__gameplayLightsAnimators() const;

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>>& __cordl_internal_get__gameplayLightsAnimators();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLeadPlayerProvider> const& __cordl_internal_get__leadPlayerProvider() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerLeadPlayerProvider>& __cordl_internal_get__leadPlayerProvider();

  constexpr ::UnityW<::GlobalNamespace::ColorSO> const& __cordl_internal_get__leadingLightsColor() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSO>& __cordl_internal_get__leadingLightsColor();

  constexpr float_t const& __cordl_internal_get__leadingSwitchCrossFadeDuration() const;

  constexpr float_t& __cordl_internal_get__leadingSwitchCrossFadeDuration();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerController> const& __cordl_internal_get__multiplayerController() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerController>& __cordl_internal_get__multiplayerController();

  constexpr ::GlobalNamespace::IBeatSaberConnectedPlayer* const& __cordl_internal_get_connectedPlayer() const;

  constexpr ::GlobalNamespace::IBeatSaberConnectedPlayer*& __cordl_internal_get_connectedPlayer();

  constexpr ::UnityW<::Tweening::TimeTweeningManager> const& __cordl_internal_get_tweeningManager() const;

  constexpr ::UnityW<::Tweening::TimeTweeningManager>& __cordl_internal_get_tweeningManager();

  constexpr void __cordl_internal_set__activeLightsColor(::UnityW<::GlobalNamespace::ColorSO> value);

  constexpr void __cordl_internal_set__allLightsAnimators(::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> value);

  constexpr void __cordl_internal_set__failedLightsColor(::UnityW<::GlobalNamespace::ColorSO> value);

  constexpr void __cordl_internal_set__gameplayLightsAnimators(::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> value);

  constexpr void __cordl_internal_set__leadPlayerProvider(::UnityW<::GlobalNamespace::MultiplayerLeadPlayerProvider> value);

  constexpr void __cordl_internal_set__leadingLightsColor(::UnityW<::GlobalNamespace::ColorSO> value);

  constexpr void __cordl_internal_set__leadingSwitchCrossFadeDuration(float_t value);

  constexpr void __cordl_internal_set__multiplayerController(::UnityW<::GlobalNamespace::MultiplayerController> value);

  constexpr void __cordl_internal_set_connectedPlayer(::GlobalNamespace::IBeatSaberConnectedPlayer* value);

  constexpr void __cordl_internal_set_tweeningManager(::UnityW<::Tweening::TimeTweeningManager> value);

  /// @brief Method .ctor, addr 0x5e17f90, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerGameplayAnimator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerGameplayAnimator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerGameplayAnimator(MultiplayerGameplayAnimator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerGameplayAnimator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerGameplayAnimator(MultiplayerGameplayAnimator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6267 };

  /// [SerializeField]
  /// @brief Field _activeLightsColor, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSO> ____activeLightsColor;

  /// [SerializeField]
  /// @brief Field _leadingLightsColor, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSO> ____leadingLightsColor;

  /// [SerializeField]
  /// @brief Field _failedLightsColor, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSO> ____failedLightsColor;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _leadingSwitchCrossFadeDuration, offset: 0x38, size: 0x4, def value: None
  float_t ____leadingSwitchCrossFadeDuration;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _gameplayLightsAnimators, offset: 0x40, size: 0x8, def value: None
  ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> ____gameplayLightsAnimators;

  /// [SerializeField]
  /// @brief Field _allLightsAnimators, offset: 0x48, size: 0x8, def value: None
  ::ArrayW<::UnityW<::GlobalNamespace::LightsAnimator>> ____allLightsAnimators;

  /// [Inject]
  /// @brief Field _leadPlayerProvider, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerLeadPlayerProvider> ____leadPlayerProvider;

  /// [Inject]
  /// @brief Field _multiplayerController, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerController> ____multiplayerController;

  /// [Inject]
  /// @brief Field tweeningManager, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::Tweening::TimeTweeningManager> ___tweeningManager;

  /// [Inject]
  /// @brief Field connectedPlayer, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::IBeatSaberConnectedPlayer* ___connectedPlayer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____activeLightsColor) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____leadingLightsColor) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____failedLightsColor) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____leadingSwitchCrossFadeDuration) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____gameplayLightsAnimators) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____allLightsAnimators) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____leadPlayerProvider) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ____multiplayerController) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ___tweeningManager) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerGameplayAnimator, ___connectedPlayer) == 0x68, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerGameplayAnimator) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
