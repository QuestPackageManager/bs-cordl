#pragma once
// IWYU pragma private; include "GlobalNamespace/TutorialPause.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(TutorialPause)
namespace GlobalNamespace {
class AudioListenerController;
}
namespace GlobalNamespace {
class IGamePause;
}
namespace GlobalNamespace {
class SaberManager;
}
namespace GlobalNamespace {
class TutorialSongController;
}
namespace System {
class Action;
}
// Forward declare root types
namespace GlobalNamespace {
class TutorialPause;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TutorialPause*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TutorialPause*, "", "TutorialPause");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: TutorialPause
class CORDL_TYPE TutorialPause : public ::System::Object {
public:
  // Declarations
  /// @brief Field _audioListenerController, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__audioListenerController, put = __cordl_internal_set__audioListenerController)) ::UnityW<::GlobalNamespace::AudioListenerController>
      _audioListenerController;

  /// @brief Field _pause, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get__pause, put = __cordl_internal_set__pause)) bool _pause;

  /// @brief Field _saberManager, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__saberManager, put = __cordl_internal_set__saberManager)) ::UnityW<::GlobalNamespace::SaberManager> _saberManager;

  /// @brief Field _tutorialSongController, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__tutorialSongController, put = __cordl_internal_set__tutorialSongController)) ::UnityW<::GlobalNamespace::TutorialSongController>
      _tutorialSongController;

  /// @brief Field didPauseEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_didPauseEvent, put = __cordl_internal_set_didPauseEvent)) ::System::Action* didPauseEvent;

  /// @brief Field didResumeEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_didResumeEvent, put = __cordl_internal_set_didResumeEvent)) ::System::Action* didResumeEvent;

  __declspec(property(get = get_isPaused)) bool isPaused;

  /// @brief Field willResumeEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_willResumeEvent, put = __cordl_internal_set_willResumeEvent)) ::System::Action* willResumeEvent;

  /// @brief Convert operator to "::GlobalNamespace::IGamePause"
  constexpr operator ::GlobalNamespace::IGamePause*() noexcept;

  static inline ::GlobalNamespace::TutorialPause* New_ctor();

  /// @brief Method Pause, addr 0x5e394cc, size 0xa4, virtual true, abstract: false, final true
  inline void Pause();

  /// @brief Method Resume, addr 0x5e3958c, size 0xa0, virtual true, abstract: false, final true
  inline void Resume();

  /// @brief Method WillResume, addr 0x5e39570, size 0x1c, virtual true, abstract: false, final true
  inline void WillResume();

  constexpr ::UnityW<::GlobalNamespace::AudioListenerController> const& __cordl_internal_get__audioListenerController() const;

  constexpr ::UnityW<::GlobalNamespace::AudioListenerController>& __cordl_internal_get__audioListenerController();

  constexpr bool const& __cordl_internal_get__pause() const;

  constexpr bool& __cordl_internal_get__pause();

  constexpr ::UnityW<::GlobalNamespace::SaberManager> const& __cordl_internal_get__saberManager() const;

  constexpr ::UnityW<::GlobalNamespace::SaberManager>& __cordl_internal_get__saberManager();

  constexpr ::UnityW<::GlobalNamespace::TutorialSongController> const& __cordl_internal_get__tutorialSongController() const;

  constexpr ::UnityW<::GlobalNamespace::TutorialSongController>& __cordl_internal_get__tutorialSongController();

  constexpr ::System::Action* const& __cordl_internal_get_didPauseEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_didPauseEvent();

  constexpr ::System::Action* const& __cordl_internal_get_didResumeEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_didResumeEvent();

  constexpr ::System::Action* const& __cordl_internal_get_willResumeEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_willResumeEvent();

  constexpr void __cordl_internal_set__audioListenerController(::UnityW<::GlobalNamespace::AudioListenerController> value);

  constexpr void __cordl_internal_set__pause(bool value);

  constexpr void __cordl_internal_set__saberManager(::UnityW<::GlobalNamespace::SaberManager> value);

  constexpr void __cordl_internal_set__tutorialSongController(::UnityW<::GlobalNamespace::TutorialSongController> value);

  constexpr void __cordl_internal_set_didPauseEvent(::System::Action* value);

  constexpr void __cordl_internal_set_didResumeEvent(::System::Action* value);

  constexpr void __cordl_internal_set_willResumeEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5e3962c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didPauseEvent, addr 0x5e390c4, size 0xac, virtual true, abstract: false, final true
  inline void add_didPauseEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_didResumeEvent, addr 0x5e39374, size 0xac, virtual true, abstract: false, final true
  inline void add_didResumeEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_willResumeEvent, addr 0x5e3921c, size 0xac, virtual true, abstract: false, final true
  inline void add_willResumeEvent(::System::Action* value);

  /// @brief Method get_isPaused, addr 0x5e390bc, size 0x8, virtual true, abstract: false, final true
  inline bool get_isPaused();

  /// @brief Convert to "::GlobalNamespace::IGamePause"
  constexpr ::GlobalNamespace::IGamePause* i___GlobalNamespace__IGamePause() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_didPauseEvent, addr 0x5e39170, size 0xac, virtual true, abstract: false, final true
  inline void remove_didPauseEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didResumeEvent, addr 0x5e39420, size 0xac, virtual true, abstract: false, final true
  inline void remove_didResumeEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_willResumeEvent, addr 0x5e392c8, size 0xac, virtual true, abstract: false, final true
  inline void remove_willResumeEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TutorialPause();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TutorialPause", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TutorialPause(TutorialPause&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TutorialPause", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TutorialPause(TutorialPause const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6410 };

  /// [Inject]
  /// @brief Field _tutorialSongController, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TutorialSongController> ____tutorialSongController;

  /// [Inject]
  /// @brief Field _saberManager, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SaberManager> ____saberManager;

  /// [Inject]
  /// @brief Field _audioListenerController, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AudioListenerController> ____audioListenerController;

  /// [CompilerGenerated]
  /// @brief Field didPauseEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action* ___didPauseEvent;

  /// [CompilerGenerated]
  /// @brief Field willResumeEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action* ___willResumeEvent;

  /// [CompilerGenerated]
  /// @brief Field didResumeEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action* ___didResumeEvent;

  /// @brief Field _pause, offset: 0x40, size: 0x1, def value: None
  bool ____pause;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TutorialPause, ____tutorialSongController) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialPause, ____saberManager) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialPause, ____audioListenerController) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialPause, ___didPauseEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialPause, ___willResumeEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialPause, ___didResumeEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialPause, ____pause) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TutorialPause) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
