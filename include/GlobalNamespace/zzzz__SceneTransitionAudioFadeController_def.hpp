#pragma once
// IWYU pragma private; include "GlobalNamespace/SceneTransitionAudioFadeController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SceneTransitionAudioFadeController)
namespace GlobalNamespace {
class AudioManager;
}
namespace GlobalNamespace {
struct GameScenesManager_SceneTransitionType;
}
namespace GlobalNamespace {
class GameScenesManager;
}
namespace GlobalNamespace {
class ScenesTransitionSetupData;
}
namespace System {
class IDisposable;
}
namespace Zenject {
class DiContainer;
}
namespace Zenject {
class IInitializable;
}
// Forward declare root types
namespace GlobalNamespace {
class SceneTransitionAudioFadeController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SceneTransitionAudioFadeController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SceneTransitionAudioFadeController*, "", "SceneTransitionAudioFadeController");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SceneTransitionAudioFadeController
class CORDL_TYPE SceneTransitionAudioFadeController : public ::System::Object {
public:
  // Declarations
  /// @brief Field _audioManager, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__audioManager, put = __cordl_internal_set__audioManager)) ::GlobalNamespace::AudioManager* _audioManager;

  /// @brief Field _gameScenesManager, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__gameScenesManager, put = __cordl_internal_set__gameScenesManager)) ::UnityW<::GlobalNamespace::GameScenesManager> _gameScenesManager;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Convert operator to "::Zenject::IInitializable"
  constexpr operator ::Zenject::IInitializable*() noexcept;

  /// @brief Method Dispose, addr 0x5cf1658, size 0x12c, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method HandleTransitionDidFinish, addr 0x5cf17bc, size 0x34, virtual false, abstract: false, final false
  inline void HandleTransitionDidFinish(::GlobalNamespace::GameScenesManager_SceneTransitionType transitionType, ::GlobalNamespace::ScenesTransitionSetupData* transitionSetupData,
                                        ::Zenject::DiContainer* diContainer);

  /// @brief Method HandleTransitionDidStart, addr 0x5cf1784, size 0x38, virtual false, abstract: false, final false
  inline void HandleTransitionDidStart(::GlobalNamespace::GameScenesManager_SceneTransitionType transitionType, float_t duration);

  /// @brief Method Initialize, addr 0x5cf152c, size 0x12c, virtual true, abstract: false, final true
  inline void Initialize();

  static inline ::GlobalNamespace::SceneTransitionAudioFadeController* New_ctor();

  constexpr ::GlobalNamespace::AudioManager* const& __cordl_internal_get__audioManager() const;

  constexpr ::GlobalNamespace::AudioManager*& __cordl_internal_get__audioManager();

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager> const& __cordl_internal_get__gameScenesManager() const;

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager>& __cordl_internal_get__gameScenesManager();

  constexpr void __cordl_internal_set__audioManager(::GlobalNamespace::AudioManager* value);

  constexpr void __cordl_internal_set__gameScenesManager(::UnityW<::GlobalNamespace::GameScenesManager> value);

  /// @brief Method .ctor, addr 0x5cf17f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Convert to "::Zenject::IInitializable"
  constexpr ::Zenject::IInitializable* i___Zenject__IInitializable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneTransitionAudioFadeController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneTransitionAudioFadeController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneTransitionAudioFadeController(SceneTransitionAudioFadeController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneTransitionAudioFadeController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneTransitionAudioFadeController(SceneTransitionAudioFadeController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5698 };

  /// @brief Field kTransitionFadeInDuration offset 0xffffffff size 0x4
  static constexpr float_t kTransitionFadeInDuration{ static_cast<float_t>(0.1f) };

  /// @brief Field kTransitionFadeOutMinDuration offset 0xffffffff size 0x4
  static constexpr float_t kTransitionFadeOutMinDuration{ static_cast<float_t>(0.2f) };

  /// [Inject]
  /// @brief Field _audioManager, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::AudioManager* ____audioManager;

  /// [Inject]
  /// @brief Field _gameScenesManager, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameScenesManager> ____gameScenesManager;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SceneTransitionAudioFadeController, ____audioManager) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SceneTransitionAudioFadeController, ____gameScenesManager) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SceneTransitionAudioFadeController) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
