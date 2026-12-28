#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerLeadPlayerProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MultiplayerLeadPlayerProvider)
namespace GlobalNamespace {
struct MultiplayerController_State;
}
namespace GlobalNamespace {
class MultiplayerController;
}
namespace GlobalNamespace {
class MultiplayerScoreProvider_RankedPlayer;
}
namespace GlobalNamespace {
class MultiplayerScoreProvider;
}
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerLeadPlayerProvider;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerLeadPlayerProvider*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerLeadPlayerProvider*, "", "MultiplayerLeadPlayerProvider");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerLeadPlayerProvider
class CORDL_TYPE MultiplayerLeadPlayerProvider : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _currentLeadingPlayerStartTime, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__currentLeadingPlayerStartTime, put = __cordl_internal_set__currentLeadingPlayerStartTime)) float_t _currentLeadingPlayerStartTime;

  /// @brief Field _currentlyDisplayedUser, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__currentlyDisplayedUser,
                      put = __cordl_internal_set__currentlyDisplayedUser)) ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* _currentlyDisplayedUser;

  /// @brief Field _currentlyLeadingUser, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__currentlyLeadingUser,
                      put = __cordl_internal_set__currentlyLeadingUser)) ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* _currentlyLeadingUser;

  /// @brief Field _multiplayerController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerController, put = __cordl_internal_set__multiplayerController)) ::UnityW<::GlobalNamespace::MultiplayerController> _multiplayerController;

  /// @brief Field _scoreProvider, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__scoreProvider, put = __cordl_internal_set__scoreProvider)) ::UnityW<::GlobalNamespace::MultiplayerScoreProvider> _scoreProvider;

  /// @brief Field _timeToGainFirstLead, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__timeToGainFirstLead, put = __cordl_internal_set__timeToGainFirstLead)) float_t _timeToGainFirstLead;

  /// @brief Field _timeToLooseLead, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__timeToLooseLead, put = __cordl_internal_set__timeToLooseLead)) float_t _timeToLooseLead;

  /// @brief Field newLeaderWasSelectedEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_newLeaderWasSelectedEvent, put = __cordl_internal_set_newLeaderWasSelectedEvent)) ::System::Action_1<::StringW>* newLeaderWasSelectedEvent;

  /// @brief Method HandleFirstPlayerDidChange, addr 0x5e1b0f4, size 0x110, virtual false, abstract: false, final false
  inline void HandleFirstPlayerDidChange(::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* firstPlayer);

  /// @brief Method HandleStateChanged, addr 0x5e1ad50, size 0x10, virtual false, abstract: false, final false
  inline void HandleStateChanged(::GlobalNamespace::MultiplayerController_State state);

  static inline ::GlobalNamespace::MultiplayerLeadPlayerProvider* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e1ad60, size 0x19c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5e1ac9c, size 0xb4, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method StartProviding, addr 0x5e1b050, size 0xa4, virtual false, abstract: false, final false
  inline void StartProviding();

  /// @brief Method StopProviding, addr 0x5e1afb0, size 0xa0, virtual false, abstract: false, final false
  inline void StopProviding();

  /// @brief Method Update, addr 0x5e1aefc, size 0xb4, virtual false, abstract: false, final false
  inline void Update();

  constexpr float_t const& __cordl_internal_get__currentLeadingPlayerStartTime() const;

  constexpr float_t& __cordl_internal_get__currentLeadingPlayerStartTime();

  constexpr ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* const& __cordl_internal_get__currentlyDisplayedUser() const;

  constexpr ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer*& __cordl_internal_get__currentlyDisplayedUser();

  constexpr ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* const& __cordl_internal_get__currentlyLeadingUser() const;

  constexpr ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer*& __cordl_internal_get__currentlyLeadingUser();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerController> const& __cordl_internal_get__multiplayerController() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerController>& __cordl_internal_get__multiplayerController();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerScoreProvider> const& __cordl_internal_get__scoreProvider() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerScoreProvider>& __cordl_internal_get__scoreProvider();

  constexpr float_t const& __cordl_internal_get__timeToGainFirstLead() const;

  constexpr float_t& __cordl_internal_get__timeToGainFirstLead();

  constexpr float_t const& __cordl_internal_get__timeToLooseLead() const;

  constexpr float_t& __cordl_internal_get__timeToLooseLead();

  constexpr ::System::Action_1<::StringW>* const& __cordl_internal_get_newLeaderWasSelectedEvent() const;

  constexpr ::System::Action_1<::StringW>*& __cordl_internal_get_newLeaderWasSelectedEvent();

  constexpr void __cordl_internal_set__currentLeadingPlayerStartTime(float_t value);

  constexpr void __cordl_internal_set__currentlyDisplayedUser(::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* value);

  constexpr void __cordl_internal_set__currentlyLeadingUser(::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* value);

  constexpr void __cordl_internal_set__multiplayerController(::UnityW<::GlobalNamespace::MultiplayerController> value);

  constexpr void __cordl_internal_set__scoreProvider(::UnityW<::GlobalNamespace::MultiplayerScoreProvider> value);

  constexpr void __cordl_internal_set__timeToGainFirstLead(float_t value);

  constexpr void __cordl_internal_set__timeToLooseLead(float_t value);

  constexpr void __cordl_internal_set_newLeaderWasSelectedEvent(::System::Action_1<::StringW>* value);

  /// @brief Method .ctor, addr 0x5e1b204, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_newLeaderWasSelectedEvent, addr 0x5e17ddc, size 0xc0, virtual false, abstract: false, final false
  inline void add_newLeaderWasSelectedEvent(::System::Action_1<::StringW>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_newLeaderWasSelectedEvent, addr 0x5e17bcc, size 0xc0, virtual false, abstract: false, final false
  inline void remove_newLeaderWasSelectedEvent(::System::Action_1<::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerLeadPlayerProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLeadPlayerProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerLeadPlayerProvider(MultiplayerLeadPlayerProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerLeadPlayerProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerLeadPlayerProvider(MultiplayerLeadPlayerProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6276 };

  /// [SerializeField]
  /// @brief Field _timeToGainFirstLead, offset: 0x20, size: 0x4, def value: None
  float_t ____timeToGainFirstLead;

  /// [SerializeField]
  /// @brief Field _timeToLooseLead, offset: 0x24, size: 0x4, def value: None
  float_t ____timeToLooseLead;

  /// [Inject]
  /// @brief Field _scoreProvider, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerScoreProvider> ____scoreProvider;

  /// [Inject]
  /// @brief Field _multiplayerController, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerController> ____multiplayerController;

  /// [CompilerGenerated]
  /// @brief Field newLeaderWasSelectedEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action_1<::StringW>* ___newLeaderWasSelectedEvent;

  /// @brief Field _currentLeadingPlayerStartTime, offset: 0x40, size: 0x4, def value: None
  float_t ____currentLeadingPlayerStartTime;

  /// @brief Field _currentlyDisplayedUser, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* ____currentlyDisplayedUser;

  /// @brief Field _currentlyLeadingUser, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::MultiplayerScoreProvider_RankedPlayer* ____currentlyLeadingUser;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____timeToGainFirstLead) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____timeToLooseLead) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____scoreProvider) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____multiplayerController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ___newLeaderWasSelectedEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____currentLeadingPlayerStartTime) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____currentlyDisplayedUser) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerLeadPlayerProvider, ____currentlyLeadingUser) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerLeadPlayerProvider) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
