#pragma once
// IWYU pragma private; include "GlobalNamespace/MockPlayerGamePoseGenerator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MockPlayerGamePoseGenerator)
namespace GlobalNamespace {
class GameplayModifiers;
}
namespace GlobalNamespace {
class IBeatSaberMultiplayerSessionManager;
}
namespace GlobalNamespace {
class IGameplayRpcManager;
}
namespace GlobalNamespace {
struct LevelCompletionResultsBase_LevelEndStateType;
}
namespace GlobalNamespace {
class LevelCompletionResults;
}
namespace GlobalNamespace {
class MockBeatmapData;
}
namespace GlobalNamespace {
class MockNodePoseSyncStateSender;
}
namespace GlobalNamespace {
class MockScoreSyncStateSender;
}
namespace System {
class Action;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace GlobalNamespace {
class MockPlayerGamePoseGenerator;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MockPlayerGamePoseGenerator*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MockPlayerGamePoseGenerator*, "", "MockPlayerGamePoseGenerator");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MockPlayerGamePoseGenerator
class CORDL_TYPE MockPlayerGamePoseGenerator : public ::System::Object {
public:
  // Declarations
  /// @brief Field gameplayRpcManager, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_gameplayRpcManager, put = __cordl_internal_set_gameplayRpcManager)) ::GlobalNamespace::IGameplayRpcManager* gameplayRpcManager;

  /// @brief Field leftHanded, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_leftHanded, put = __cordl_internal_set_leftHanded)) bool leftHanded;

  /// @brief Field mockNodePoseSyncStateSender, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_mockNodePoseSyncStateSender,
                      put = __cordl_internal_set_mockNodePoseSyncStateSender)) ::GlobalNamespace::MockNodePoseSyncStateSender* mockNodePoseSyncStateSender;

  /// @brief Field mockScoreSyncStateSender, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_mockScoreSyncStateSender, put = __cordl_internal_set_mockScoreSyncStateSender)) ::GlobalNamespace::MockScoreSyncStateSender* mockScoreSyncStateSender;

  /// @brief Field multiplayerSessionManager, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_multiplayerSessionManager,
                      put = __cordl_internal_set_multiplayerSessionManager)) ::GlobalNamespace::IBeatSaberMultiplayerSessionManager* multiplayerSessionManager;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method CreateEmptyLevelCompletionResults, addr 0x5ebecc0, size 0xf4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::LevelCompletionResults* CreateEmptyLevelCompletionResults(::GlobalNamespace::LevelCompletionResultsBase_LevelEndStateType levelEndStateType);

  /// @brief Method Dispose, addr 0x5ebeae8, size 0x2c, virtual true, abstract: false, final false
  inline void Dispose();

  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Init(int64_t introStartTime, ::GlobalNamespace::MockBeatmapData* beatmapData, ::GlobalNamespace::GameplayModifiers* gameplayModifiers, ::System::Action* onSongFinished);

  static inline ::GlobalNamespace::MockPlayerGamePoseGenerator* New_ctor(::GlobalNamespace::IBeatSaberMultiplayerSessionManager* multiplayerSessionManager,
                                                                         ::GlobalNamespace::IGameplayRpcManager* gameplayRpcManager, bool leftHanded);

  /// @brief Method SimulateFail, addr 0x5ebebd4, size 0xec, virtual true, abstract: false, final false
  inline void SimulateFail();

  /// @brief Method SimulateGiveUp, addr 0x5ebedb4, size 0xf0, virtual false, abstract: false, final false
  inline void SimulateGiveUp();

  /// @brief Method Tick, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Tick();

  constexpr ::GlobalNamespace::IGameplayRpcManager* const& __cordl_internal_get_gameplayRpcManager() const;

  constexpr ::GlobalNamespace::IGameplayRpcManager*& __cordl_internal_get_gameplayRpcManager();

  constexpr bool const& __cordl_internal_get_leftHanded() const;

  constexpr bool& __cordl_internal_get_leftHanded();

  constexpr ::GlobalNamespace::MockNodePoseSyncStateSender* const& __cordl_internal_get_mockNodePoseSyncStateSender() const;

  constexpr ::GlobalNamespace::MockNodePoseSyncStateSender*& __cordl_internal_get_mockNodePoseSyncStateSender();

  constexpr ::GlobalNamespace::MockScoreSyncStateSender* const& __cordl_internal_get_mockScoreSyncStateSender() const;

  constexpr ::GlobalNamespace::MockScoreSyncStateSender*& __cordl_internal_get_mockScoreSyncStateSender();

  constexpr ::GlobalNamespace::IBeatSaberMultiplayerSessionManager* const& __cordl_internal_get_multiplayerSessionManager() const;

  constexpr ::GlobalNamespace::IBeatSaberMultiplayerSessionManager*& __cordl_internal_get_multiplayerSessionManager();

  constexpr void __cordl_internal_set_gameplayRpcManager(::GlobalNamespace::IGameplayRpcManager* value);

  constexpr void __cordl_internal_set_leftHanded(bool value);

  constexpr void __cordl_internal_set_mockNodePoseSyncStateSender(::GlobalNamespace::MockNodePoseSyncStateSender* value);

  constexpr void __cordl_internal_set_mockScoreSyncStateSender(::GlobalNamespace::MockScoreSyncStateSender* value);

  constexpr void __cordl_internal_set_multiplayerSessionManager(::GlobalNamespace::IBeatSaberMultiplayerSessionManager* value);

  /// @brief Method .ctor, addr 0x5ebe88c, size 0xb4, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::IBeatSaberMultiplayerSessionManager* multiplayerSessionManager, ::GlobalNamespace::IGameplayRpcManager* gameplayRpcManager, bool leftHanded);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockPlayerGamePoseGenerator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockPlayerGamePoseGenerator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockPlayerGamePoseGenerator(MockPlayerGamePoseGenerator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockPlayerGamePoseGenerator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockPlayerGamePoseGenerator(MockPlayerGamePoseGenerator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23018 };

  /// @brief Field multiplayerSessionManager, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::IBeatSaberMultiplayerSessionManager* ___multiplayerSessionManager;

  /// @brief Field gameplayRpcManager, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::IGameplayRpcManager* ___gameplayRpcManager;

  /// @brief Field leftHanded, offset: 0x20, size: 0x1, def value: None
  bool ___leftHanded;

  /// @brief Field mockNodePoseSyncStateSender, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::MockNodePoseSyncStateSender* ___mockNodePoseSyncStateSender;

  /// @brief Field mockScoreSyncStateSender, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::MockScoreSyncStateSender* ___mockScoreSyncStateSender;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MockPlayerGamePoseGenerator, ___multiplayerSessionManager) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerGamePoseGenerator, ___gameplayRpcManager) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerGamePoseGenerator, ___leftHanded) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerGamePoseGenerator, ___mockNodePoseSyncStateSender) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerGamePoseGenerator, ___mockScoreSyncStateSender) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MockPlayerGamePoseGenerator) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
