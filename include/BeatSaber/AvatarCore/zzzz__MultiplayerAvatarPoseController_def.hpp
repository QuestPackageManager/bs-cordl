#pragma once
// IWYU pragma private; include "BeatSaber/AvatarCore/MultiplayerAvatarPoseController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(MultiplayerAvatarPoseController)
namespace BeatSaber::AvatarCore {
class IAvatarPoseRestriction;
}
namespace GlobalNamespace {
class IBeatSaberConnectedPlayer;
}
namespace GlobalNamespace {
class INodePoseSyncStateManager;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace BeatSaber::AvatarCore {
class MultiplayerAvatarPoseController;
}
// Write type traits
MARK_REF_T(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController*);
DEFINE_IL2CPP_CLASS(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController*, "BeatSaber.AvatarCore", "MultiplayerAvatarPoseController");
// Dependencies UnityEngine.MonoBehaviour
namespace BeatSaber::AvatarCore {
// Is value type: false
// CS Name: BeatSaber.AvatarCore.MultiplayerAvatarPoseController
class CORDL_TYPE MultiplayerAvatarPoseController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _avatarPoseRestriction, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__avatarPoseRestriction, put = __cordl_internal_set__avatarPoseRestriction)) ::BeatSaber::AvatarCore::IAvatarPoseRestriction* _avatarPoseRestriction;

  /// @brief Field _connectedPlayer, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__connectedPlayer, put = __cordl_internal_set__connectedPlayer)) ::GlobalNamespace::IBeatSaberConnectedPlayer* _connectedPlayer;

  /// @brief Field _headTransform, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__headTransform, put = __cordl_internal_set__headTransform)) ::UnityW<::UnityEngine::Transform> _headTransform;

  /// @brief Field _leftSaberTransform, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__leftSaberTransform, put = __cordl_internal_set__leftSaberTransform)) ::UnityW<::UnityEngine::Transform> _leftSaberTransform;

  /// @brief Field _nodePoseSyncStateManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__nodePoseSyncStateManager,
                      put = __cordl_internal_set__nodePoseSyncStateManager)) ::GlobalNamespace::INodePoseSyncStateManager* _nodePoseSyncStateManager;

  /// @brief Field _rightSaberTransform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__rightSaberTransform, put = __cordl_internal_set__rightSaberTransform)) ::UnityW<::UnityEngine::Transform> _rightSaberTransform;

  __declspec(property(put = set_connectedPlayer)) ::GlobalNamespace::IBeatSaberConnectedPlayer* connectedPlayer;

  /// @brief Field didUpdatePoseEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_didUpdatePoseEvent, put = __cordl_internal_set_didUpdatePoseEvent)) ::System::Action_1<::UnityEngine::Vector3>* didUpdatePoseEvent;

  __declspec(property(get = get_leftHandTransform)) ::UnityW<::UnityEngine::Transform> leftHandTransform;

  __declspec(property(get = get_rightHandTransform)) ::UnityW<::UnityEngine::Transform> rightHandTransform;

  static inline ::BeatSaber::AvatarCore::MultiplayerAvatarPoseController* New_ctor();

  /// @brief Method Start, addr 0x350ca40, size 0x98, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x350cad8, size 0x4f0, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::BeatSaber::AvatarCore::IAvatarPoseRestriction* const& __cordl_internal_get__avatarPoseRestriction() const;

  constexpr ::BeatSaber::AvatarCore::IAvatarPoseRestriction*& __cordl_internal_get__avatarPoseRestriction();

  constexpr ::GlobalNamespace::IBeatSaberConnectedPlayer* const& __cordl_internal_get__connectedPlayer() const;

  constexpr ::GlobalNamespace::IBeatSaberConnectedPlayer*& __cordl_internal_get__connectedPlayer();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__headTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__headTransform();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__leftSaberTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__leftSaberTransform();

  constexpr ::GlobalNamespace::INodePoseSyncStateManager* const& __cordl_internal_get__nodePoseSyncStateManager() const;

  constexpr ::GlobalNamespace::INodePoseSyncStateManager*& __cordl_internal_get__nodePoseSyncStateManager();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__rightSaberTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__rightSaberTransform();

  constexpr ::System::Action_1<::UnityEngine::Vector3>* const& __cordl_internal_get_didUpdatePoseEvent() const;

  constexpr ::System::Action_1<::UnityEngine::Vector3>*& __cordl_internal_get_didUpdatePoseEvent();

  constexpr void __cordl_internal_set__avatarPoseRestriction(::BeatSaber::AvatarCore::IAvatarPoseRestriction* value);

  constexpr void __cordl_internal_set__connectedPlayer(::GlobalNamespace::IBeatSaberConnectedPlayer* value);

  constexpr void __cordl_internal_set__headTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__leftSaberTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__nodePoseSyncStateManager(::GlobalNamespace::INodePoseSyncStateManager* value);

  constexpr void __cordl_internal_set__rightSaberTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set_didUpdatePoseEvent(::System::Action_1<::UnityEngine::Vector3>* value);

  /// @brief Method .ctor, addr 0x350cfc8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didUpdatePoseEvent, addr 0x3507be0, size 0xc0, virtual false, abstract: false, final false
  inline void add_didUpdatePoseEvent(::System::Action_1<::UnityEngine::Vector3>* value);

  /// @brief Method get_leftHandTransform, addr 0x350ca28, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_leftHandTransform();

  /// @brief Method get_rightHandTransform, addr 0x350ca30, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_rightHandTransform();

  /// [CompilerGenerated]
  /// @brief Method remove_didUpdatePoseEvent, addr 0x3507db0, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didUpdatePoseEvent(::System::Action_1<::UnityEngine::Vector3>* value);

  /// @brief Method set_connectedPlayer, addr 0x350ca38, size 0x8, virtual false, abstract: false, final false
  inline void set_connectedPlayer(::GlobalNamespace::IBeatSaberConnectedPlayer* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerAvatarPoseController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerAvatarPoseController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerAvatarPoseController(MultiplayerAvatarPoseController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerAvatarPoseController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerAvatarPoseController(MultiplayerAvatarPoseController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22363 };

  /// [SerializeField]
  /// @brief Field _leftSaberTransform, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____leftSaberTransform;

  /// [SerializeField]
  /// @brief Field _rightSaberTransform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____rightSaberTransform;

  /// [SerializeField]
  /// @brief Field _headTransform, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____headTransform;

  /// [Inject]
  /// @brief Field _nodePoseSyncStateManager, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::INodePoseSyncStateManager* ____nodePoseSyncStateManager;

  /// [Inject]
  /// @brief Field _avatarPoseRestriction, offset: 0x40, size: 0x8, def value: None
  ::BeatSaber::AvatarCore::IAvatarPoseRestriction* ____avatarPoseRestriction;

  /// [InjectOptional]
  /// @brief Field _connectedPlayer, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::IBeatSaberConnectedPlayer* ____connectedPlayer;

  /// [CompilerGenerated]
  /// @brief Field didUpdatePoseEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::Vector3>* ___didUpdatePoseEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ____leftSaberTransform) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ____rightSaberTransform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ____headTransform) == 0x30, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ____nodePoseSyncStateManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ____avatarPoseRestriction) == 0x40, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ____connectedPlayer) == 0x48, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController, ___didUpdatePoseEvent) == 0x50, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::AvatarCore::MultiplayerAvatarPoseController) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::AvatarCore
