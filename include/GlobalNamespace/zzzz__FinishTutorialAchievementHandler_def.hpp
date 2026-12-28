#pragma once
// IWYU pragma private; include "GlobalNamespace/FinishTutorialAchievementHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(FinishTutorialAchievementHandler)
namespace GlobalNamespace {
class AchievementSO;
}
namespace GlobalNamespace {
class Signal;
}
namespace OculusStudios::Platform::Core {
class IPlatform;
}
// Forward declare root types
namespace GlobalNamespace {
class FinishTutorialAchievementHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FinishTutorialAchievementHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FinishTutorialAchievementHandler*, "", "FinishTutorialAchievementHandler");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: FinishTutorialAchievementHandler
class CORDL_TYPE FinishTutorialAchievementHandler : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _finishTutorialAchievement, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__finishTutorialAchievement, put = __cordl_internal_set__finishTutorialAchievement)) ::UnityW<::GlobalNamespace::AchievementSO>
      _finishTutorialAchievement;

  /// @brief Field _platform, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__platform, put = __cordl_internal_set__platform)) ::OculusStudios::Platform::Core::IPlatform* _platform;

  /// @brief Field _tutorialFinishedSignal, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__tutorialFinishedSignal, put = __cordl_internal_set__tutorialFinishedSignal)) ::UnityW<::GlobalNamespace::Signal> _tutorialFinishedSignal;

  /// @brief Method HandleTutorialFinished, addr 0x3995e00, size 0x204, virtual false, abstract: false, final false
  inline void HandleTutorialFinished();

  static inline ::GlobalNamespace::FinishTutorialAchievementHandler* New_ctor();

  /// @brief Method OnDestroy, addr 0x3995d74, size 0x8c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x3995cdc, size 0x98, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::GlobalNamespace::AchievementSO> const& __cordl_internal_get__finishTutorialAchievement() const;

  constexpr ::UnityW<::GlobalNamespace::AchievementSO>& __cordl_internal_get__finishTutorialAchievement();

  constexpr ::OculusStudios::Platform::Core::IPlatform* const& __cordl_internal_get__platform() const;

  constexpr ::OculusStudios::Platform::Core::IPlatform*& __cordl_internal_get__platform();

  constexpr ::UnityW<::GlobalNamespace::Signal> const& __cordl_internal_get__tutorialFinishedSignal() const;

  constexpr ::UnityW<::GlobalNamespace::Signal>& __cordl_internal_get__tutorialFinishedSignal();

  constexpr void __cordl_internal_set__finishTutorialAchievement(::UnityW<::GlobalNamespace::AchievementSO> value);

  constexpr void __cordl_internal_set__platform(::OculusStudios::Platform::Core::IPlatform* value);

  constexpr void __cordl_internal_set__tutorialFinishedSignal(::UnityW<::GlobalNamespace::Signal> value);

  /// @brief Method .ctor, addr 0x3996004, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FinishTutorialAchievementHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FinishTutorialAchievementHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FinishTutorialAchievementHandler(FinishTutorialAchievementHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FinishTutorialAchievementHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FinishTutorialAchievementHandler(FinishTutorialAchievementHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14210 };

  /// [Inject]
  /// @brief Field _platform, offset: 0x20, size: 0x8, def value: None
  ::OculusStudios::Platform::Core::IPlatform* ____platform;

  /// [SerializeField]
  /// @brief Field _tutorialFinishedSignal, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::Signal> ____tutorialFinishedSignal;

  /// [SerializeField]
  /// @brief Field _finishTutorialAchievement, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AchievementSO> ____finishTutorialAchievement;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::FinishTutorialAchievementHandler, ____platform) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FinishTutorialAchievementHandler, ____tutorialFinishedSignal) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FinishTutorialAchievementHandler, ____finishTutorialAchievement) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::FinishTutorialAchievementHandler) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
