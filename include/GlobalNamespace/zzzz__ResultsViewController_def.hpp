#pragma once
// IWYU pragma private; include "GlobalNamespace/ResultsViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapKey_def.hpp"
#include "HMUI/zzzz__ViewController_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ResultsViewController)
namespace GlobalNamespace {
struct BeatmapKey;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace GlobalNamespace {
class FireworksController;
}
namespace GlobalNamespace {
class IReadonlyBeatmapData;
}
namespace GlobalNamespace {
class LevelBar;
}
namespace GlobalNamespace {
class LevelCompletionResults;
}
namespace GlobalNamespace {
class MenuDestination;
}
namespace GlobalNamespace {
class ResultsViewController__StartFireworksAfterDelay_d__33;
}
namespace GlobalNamespace {
class SongPreviewPlayer;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine::UI {
class Button;
}
namespace UnityEngine {
class AudioClip;
}
namespace UnityEngine {
class Coroutine;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class ResultsViewController;
}
namespace GlobalNamespace {
class ResultsViewController__StartFireworksAfterDelay_d__33;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ResultsViewController*);
MARK_REF_T(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ResultsViewController*, "", "ResultsViewController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33*, "", "ResultsViewController/<StartFireworksAfterDelay>d__33");
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ResultsViewController/<StartFireworksAfterDelay>d__33
class CORDL_TYPE ResultsViewController__StartFireworksAfterDelay_d__33 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::ResultsViewController> __4__this;

  /// @brief Field delay, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_delay, put = __cordl_internal_set_delay)) float_t delay;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5da400c, size 0xb4, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5da40c0, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5da40c8, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5da4100, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5da4008, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::ResultsViewController> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::ResultsViewController>& __cordl_internal_get___4__this();

  constexpr float_t const& __cordl_internal_get_delay() const;

  constexpr float_t& __cordl_internal_get_delay();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::ResultsViewController> value);

  constexpr void __cordl_internal_set_delay(float_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5da3f6c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::System::Object*>* i___System__Collections__Generic__IEnumerator_1___System__Object__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResultsViewController__StartFireworksAfterDelay_d__33();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResultsViewController__StartFireworksAfterDelay_d__33", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResultsViewController__StartFireworksAfterDelay_d__33(ResultsViewController__StartFireworksAfterDelay_d__33&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResultsViewController__StartFireworksAfterDelay_d__33", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResultsViewController__StartFireworksAfterDelay_d__33(ResultsViewController__StartFireworksAfterDelay_d__33 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7114 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field delay, offset: 0x20, size: 0x4, def value: None
  float_t ___delay;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ResultsViewController> _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33, ___delay) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33, _____4__this) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapKey, HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: ResultsViewController
class CORDL_TYPE ResultsViewController : public ::HMUI::ViewController {
public:
  // Declarations
  using _StartFireworksAfterDelay_d__33 = ::GlobalNamespace::ResultsViewController__StartFireworksAfterDelay_d__33;

  /// @brief Field _beatmapKey, offset 0x110, size 0x18
  __declspec(property(get = __cordl_internal_get__beatmapKey, put = __cordl_internal_set__beatmapKey)) ::GlobalNamespace::BeatmapKey _beatmapKey;

  /// @brief Field _beatmapLevel, offset 0x128, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevel, put = __cordl_internal_set__beatmapLevel)) ::GlobalNamespace::BeatmapLevel* _beatmapLevel;

  /// @brief Field _clearedBannerGo, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__clearedBannerGo, put = __cordl_internal_set__clearedBannerGo)) ::UnityW<::UnityEngine::GameObject> _clearedBannerGo;

  /// @brief Field _clearedPanel, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__clearedPanel, put = __cordl_internal_set__clearedPanel)) ::UnityW<::UnityEngine::GameObject> _clearedPanel;

  /// @brief Field _comboText, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__comboText, put = __cordl_internal_set__comboText)) ::UnityW<::TMPro::TextMeshProUGUI> _comboText;

  /// @brief Field _continueButton, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__continueButton, put = __cordl_internal_set__continueButton)) ::UnityW<::UnityEngine::UI::Button> _continueButton;

  /// @brief Field _failedBannerGo, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__failedBannerGo, put = __cordl_internal_set__failedBannerGo)) ::UnityW<::UnityEngine::GameObject> _failedBannerGo;

  /// @brief Field _fireworksController, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get__fireworksController, put = __cordl_internal_set__fireworksController)) ::UnityW<::GlobalNamespace::FireworksController> _fireworksController;

  /// @brief Field _goodCutsPercentageText, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__goodCutsPercentageText, put = __cordl_internal_set__goodCutsPercentageText)) ::UnityW<::TMPro::TextMeshProUGUI> _goodCutsPercentageText;

  /// @brief Field _levelBar, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__levelBar, put = __cordl_internal_set__levelBar)) ::UnityW<::GlobalNamespace::LevelBar> _levelBar;

  /// @brief Field _levelClearedAudioClip, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get__levelClearedAudioClip, put = __cordl_internal_set__levelClearedAudioClip)) ::UnityW<::UnityEngine::AudioClip> _levelClearedAudioClip;

  /// @brief Field _levelCompletionResults, offset 0x100, size 0x8
  __declspec(property(get = __cordl_internal_get__levelCompletionResults, put = __cordl_internal_set__levelCompletionResults)) ::GlobalNamespace::LevelCompletionResults* _levelCompletionResults;

  /// @brief Field _menuDestinationRequest, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get__menuDestinationRequest, put = __cordl_internal_set__menuDestinationRequest)) ::GlobalNamespace::MenuDestination* _menuDestinationRequest;

  /// @brief Field _newHighScore, offset 0x138, size 0x1
  __declspec(property(get = __cordl_internal_get__newHighScore, put = __cordl_internal_set__newHighScore)) bool _newHighScore;

  /// @brief Field _newHighScoreText, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__newHighScoreText, put = __cordl_internal_set__newHighScoreText)) ::UnityW<::UnityEngine::GameObject> _newHighScoreText;

  /// @brief Field _practice, offset 0x139, size 0x1
  __declspec(property(get = __cordl_internal_get__practice, put = __cordl_internal_set__practice)) bool _practice;

  /// @brief Field _rankText, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__rankText, put = __cordl_internal_set__rankText)) ::UnityW<::TMPro::TextMeshProUGUI> _rankText;

  /// @brief Field _restartButton, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__restartButton, put = __cordl_internal_set__restartButton)) ::UnityW<::UnityEngine::UI::Button> _restartButton;

  /// @brief Field _scoreText, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__scoreText, put = __cordl_internal_set__scoreText)) ::UnityW<::TMPro::TextMeshProUGUI> _scoreText;

  /// @brief Field _songPreviewPlayer, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get__songPreviewPlayer, put = __cordl_internal_set__songPreviewPlayer)) ::UnityW<::GlobalNamespace::SongPreviewPlayer> _songPreviewPlayer;

  /// @brief Field _startFireworksAfterDelayCoroutine, offset 0x130, size 0x8
  __declspec(property(get = __cordl_internal_get__startFireworksAfterDelayCoroutine,
                      put = __cordl_internal_set__startFireworksAfterDelayCoroutine)) ::UnityEngine::Coroutine* _startFireworksAfterDelayCoroutine;

  /// @brief Field _transformedBeatmapData, offset 0x108, size 0x8
  __declspec(property(get = __cordl_internal_get__transformedBeatmapData, put = __cordl_internal_set__transformedBeatmapData)) ::GlobalNamespace::IReadonlyBeatmapData* _transformedBeatmapData;

  /// @brief Field continueButtonPressedEvent, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_continueButtonPressedEvent,
                      put = __cordl_internal_set_continueButtonPressedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* continueButtonPressedEvent;

  __declspec(property(get = get_practice)) bool practice;

  /// @brief Field restartButtonPressedEvent, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_restartButtonPressedEvent,
                      put = __cordl_internal_set_restartButtonPressedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* restartButtonPressedEvent;

  /// @brief Method ContinueButtonPressed, addr 0x5da3f74, size 0x48, virtual false, abstract: false, final false
  inline void ContinueButtonPressed();

  /// @brief Method DidActivate, addr 0x5da3878, size 0x1e4, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method DidDeactivate, addr 0x5da3ec8, size 0xa4, virtual true, abstract: false, final false
  inline void DidDeactivate(bool removedFromHierarchy, bool screenSystemDisabling);

  /// @brief Method Init, addr 0x5da3858, size 0x20, virtual false, abstract: false, final false
  inline void Init(::GlobalNamespace::LevelCompletionResults* levelCompletionResults, ::GlobalNamespace::IReadonlyBeatmapData* transformedBeatmapData,
                   /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BeatmapKey const> beatmapKey, ::GlobalNamespace::BeatmapLevel* beatmapLevel, bool practice, bool newHighScore);

  static inline ::GlobalNamespace::ResultsViewController* New_ctor();

  /// @brief Method ProcessMenuDestinationRequest, addr 0x5da3de4, size 0xe4, virtual false, abstract: false, final false
  inline void ProcessMenuDestinationRequest(::GlobalNamespace::MenuDestination* menuDestination);

  /// @brief Method RestartButtonPressed, addr 0x5da3fbc, size 0x48, virtual false, abstract: false, final false
  inline void RestartButtonPressed();

  /// @brief Method SetDataToUI, addr 0x5da3a5c, size 0x324, virtual false, abstract: false, final false
  inline void SetDataToUI();

  /// [IteratorStateMachine(typeof(ResultsViewController::<StartFireworksAfterDelay>d__33))]
  /// @brief Method StartFireworksAfterDelay, addr 0x5da3d80, size 0x64, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* StartFireworksAfterDelay(float_t delay);

  constexpr ::GlobalNamespace::BeatmapKey const& __cordl_internal_get__beatmapKey() const;

  constexpr ::GlobalNamespace::BeatmapKey& __cordl_internal_get__beatmapKey();

  constexpr ::GlobalNamespace::BeatmapLevel* const& __cordl_internal_get__beatmapLevel() const;

  constexpr ::GlobalNamespace::BeatmapLevel*& __cordl_internal_get__beatmapLevel();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__clearedBannerGo() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__clearedBannerGo();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__clearedPanel() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__clearedPanel();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__comboText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__comboText();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__continueButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__continueButton();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__failedBannerGo() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__failedBannerGo();

  constexpr ::UnityW<::GlobalNamespace::FireworksController> const& __cordl_internal_get__fireworksController() const;

  constexpr ::UnityW<::GlobalNamespace::FireworksController>& __cordl_internal_get__fireworksController();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__goodCutsPercentageText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__goodCutsPercentageText();

  constexpr ::UnityW<::GlobalNamespace::LevelBar> const& __cordl_internal_get__levelBar() const;

  constexpr ::UnityW<::GlobalNamespace::LevelBar>& __cordl_internal_get__levelBar();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__levelClearedAudioClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__levelClearedAudioClip();

  constexpr ::GlobalNamespace::LevelCompletionResults* const& __cordl_internal_get__levelCompletionResults() const;

  constexpr ::GlobalNamespace::LevelCompletionResults*& __cordl_internal_get__levelCompletionResults();

  constexpr ::GlobalNamespace::MenuDestination* const& __cordl_internal_get__menuDestinationRequest() const;

  constexpr ::GlobalNamespace::MenuDestination*& __cordl_internal_get__menuDestinationRequest();

  constexpr bool const& __cordl_internal_get__newHighScore() const;

  constexpr bool& __cordl_internal_get__newHighScore();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__newHighScoreText() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__newHighScoreText();

  constexpr bool const& __cordl_internal_get__practice() const;

  constexpr bool& __cordl_internal_get__practice();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__rankText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__rankText();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__restartButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__restartButton();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__scoreText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__scoreText();

  constexpr ::UnityW<::GlobalNamespace::SongPreviewPlayer> const& __cordl_internal_get__songPreviewPlayer() const;

  constexpr ::UnityW<::GlobalNamespace::SongPreviewPlayer>& __cordl_internal_get__songPreviewPlayer();

  constexpr ::UnityEngine::Coroutine* const& __cordl_internal_get__startFireworksAfterDelayCoroutine() const;

  constexpr ::UnityEngine::Coroutine*& __cordl_internal_get__startFireworksAfterDelayCoroutine();

  constexpr ::GlobalNamespace::IReadonlyBeatmapData* const& __cordl_internal_get__transformedBeatmapData() const;

  constexpr ::GlobalNamespace::IReadonlyBeatmapData*& __cordl_internal_get__transformedBeatmapData();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* const& __cordl_internal_get_continueButtonPressedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>*& __cordl_internal_get_continueButtonPressedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* const& __cordl_internal_get_restartButtonPressedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>*& __cordl_internal_get_restartButtonPressedEvent();

  constexpr void __cordl_internal_set__beatmapKey(::GlobalNamespace::BeatmapKey value);

  constexpr void __cordl_internal_set__beatmapLevel(::GlobalNamespace::BeatmapLevel* value);

  constexpr void __cordl_internal_set__clearedBannerGo(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__clearedPanel(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__comboText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__continueButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__failedBannerGo(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__fireworksController(::UnityW<::GlobalNamespace::FireworksController> value);

  constexpr void __cordl_internal_set__goodCutsPercentageText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__levelBar(::UnityW<::GlobalNamespace::LevelBar> value);

  constexpr void __cordl_internal_set__levelClearedAudioClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__levelCompletionResults(::GlobalNamespace::LevelCompletionResults* value);

  constexpr void __cordl_internal_set__menuDestinationRequest(::GlobalNamespace::MenuDestination* value);

  constexpr void __cordl_internal_set__newHighScore(bool value);

  constexpr void __cordl_internal_set__newHighScoreText(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__practice(bool value);

  constexpr void __cordl_internal_set__rankText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__restartButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__scoreText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__songPreviewPlayer(::UnityW<::GlobalNamespace::SongPreviewPlayer> value);

  constexpr void __cordl_internal_set__startFireworksAfterDelayCoroutine(::UnityEngine::Coroutine* value);

  constexpr void __cordl_internal_set__transformedBeatmapData(::GlobalNamespace::IReadonlyBeatmapData* value);

  constexpr void __cordl_internal_set_continueButtonPressedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* value);

  constexpr void __cordl_internal_set_restartButtonPressedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* value);

  /// @brief Method .ctor, addr 0x5da4004, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_continueButtonPressedEvent, addr 0x5da3550, size 0xc0, virtual false, abstract: false, final false
  inline void add_continueButtonPressedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_restartButtonPressedEvent, addr 0x5da36d0, size 0xc0, virtual false, abstract: false, final false
  inline void add_restartButtonPressedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* value);

  /// @brief Method get_practice, addr 0x5da3850, size 0x8, virtual false, abstract: false, final false
  inline bool get_practice();

  /// [CompilerGenerated]
  /// @brief Method remove_continueButtonPressedEvent, addr 0x5da3610, size 0xc0, virtual false, abstract: false, final false
  inline void remove_continueButtonPressedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_restartButtonPressedEvent, addr 0x5da3790, size 0xc0, virtual false, abstract: false, final false
  inline void remove_restartButtonPressedEvent(::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResultsViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResultsViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResultsViewController(ResultsViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResultsViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResultsViewController(ResultsViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7115 };

  /// [SerializeField]
  /// @brief Field _restartButton, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____restartButton;

  /// [SerializeField]
  /// @brief Field _continueButton, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____continueButton;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _clearedPanel, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____clearedPanel;

  /// [SerializeField]
  /// @brief Field _scoreText, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____scoreText;

  /// [SerializeField]
  /// @brief Field _newHighScoreText, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____newHighScoreText;

  /// [SerializeField]
  /// @brief Field _rankText, offset: 0xa0, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____rankText;

  /// [SerializeField]
  /// @brief Field _goodCutsPercentageText, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____goodCutsPercentageText;

  /// [SerializeField]
  /// @brief Field _comboText, offset: 0xb0, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____comboText;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _clearedBannerGo, offset: 0xb8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____clearedBannerGo;

  /// [SerializeField]
  /// @brief Field _failedBannerGo, offset: 0xc0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____failedBannerGo;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _levelBar, offset: 0xc8, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelBar> ____levelBar;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _levelClearedAudioClip, offset: 0xd0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____levelClearedAudioClip;

  /// [Inject]
  /// @brief Field _fireworksController, offset: 0xd8, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::FireworksController> ____fireworksController;

  /// [Inject]
  /// @brief Field _songPreviewPlayer, offset: 0xe0, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SongPreviewPlayer> ____songPreviewPlayer;

  /// [InjectOptional]
  /// @brief Field _menuDestinationRequest, offset: 0xe8, size: 0x8, def value: None
  ::GlobalNamespace::MenuDestination* ____menuDestinationRequest;

  /// [CompilerGenerated]
  /// @brief Field continueButtonPressedEvent, offset: 0xf0, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* ___continueButtonPressedEvent;

  /// [CompilerGenerated]
  /// @brief Field restartButtonPressedEvent, offset: 0xf8, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ResultsViewController>>* ___restartButtonPressedEvent;

  /// @brief Field _levelCompletionResults, offset: 0x100, size: 0x8, def value: None
  ::GlobalNamespace::LevelCompletionResults* ____levelCompletionResults;

  /// @brief Field _transformedBeatmapData, offset: 0x108, size: 0x8, def value: None
  ::GlobalNamespace::IReadonlyBeatmapData* ____transformedBeatmapData;

  /// @brief Field _beatmapKey, offset: 0x110, size: 0x18, def value: None
  ::GlobalNamespace::BeatmapKey ____beatmapKey;

  /// @brief Field _beatmapLevel, offset: 0x128, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* ____beatmapLevel;

  /// @brief Field _startFireworksAfterDelayCoroutine, offset: 0x130, size: 0x8, def value: None
  ::UnityEngine::Coroutine* ____startFireworksAfterDelayCoroutine;

  /// @brief Field _newHighScore, offset: 0x138, size: 0x1, def value: None
  bool ____newHighScore;

  /// @brief Field _practice, offset: 0x139, size: 0x1, def value: None
  bool ____practice;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____restartButton) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____continueButton) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____clearedPanel) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____scoreText) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____newHighScoreText) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____rankText) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____goodCutsPercentageText) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____comboText) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____clearedBannerGo) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____failedBannerGo) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____levelBar) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____levelClearedAudioClip) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____fireworksController) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____songPreviewPlayer) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____menuDestinationRequest) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ___continueButtonPressedEvent) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ___restartButtonPressedEvent) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____levelCompletionResults) == 0x100, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____transformedBeatmapData) == 0x108, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____beatmapKey) == 0x110, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____beatmapLevel) == 0x128, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____startFireworksAfterDelayCoroutine) == 0x130, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____newHighScore) == 0x138, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ResultsViewController, ____practice) == 0x139, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ResultsViewController) == 0x140, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
