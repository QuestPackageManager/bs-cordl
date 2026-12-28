#pragma once
// IWYU pragma private; include "GlobalNamespace/SimpleLevelStarter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapCharacteristic_def.hpp"
#include "GlobalNamespace/zzzz__BeatmapDifficulty_def.hpp"
#include "GlobalNamespace/zzzz__GameplayType_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/ResourceManagement/AsyncOperations/zzzz__AsyncOperationHandle_1_def.hpp"
#include "UnityEngine/zzzz__Component_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SimpleLevelStarter)
namespace GlobalNamespace {
class BeatmapLevelSO;
}
namespace GlobalNamespace {
class EnvironmentsListModel;
}
namespace GlobalNamespace {
class GameScenesManager;
}
namespace GlobalNamespace {
class LevelCompletionResults;
}
namespace GlobalNamespace {
class MenuTransitionsHelper;
}
namespace GlobalNamespace {
class PlayerDataModel;
}
namespace GlobalNamespace {
class ScenesTransitionSetupData;
}
namespace GlobalNamespace {
class SimpleLevelStarter__StartLevel_d__16;
}
namespace GlobalNamespace {
class StandardLevelScenesTransitionSetupData;
}
namespace HMUI {
class ButtonBinder;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine::AddressableAssets {
template <typename TObject> class AssetReferenceT_1;
}
namespace UnityEngine::UI {
class Button;
}
namespace Zenject {
class DiContainer;
}
// Forward declare root types
namespace GlobalNamespace {
class SimpleLevelStarter;
}
namespace GlobalNamespace {
class SimpleLevelStarter__StartLevel_d__16;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SimpleLevelStarter*);
MARK_REF_T(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SimpleLevelStarter*, "", "SimpleLevelStarter");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16*, "", "SimpleLevelStarter/<StartLevel>d__16");
// [CompilerGenerated]
// Dependencies System.Object, UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle`1<TObject>
namespace GlobalNamespace {
// Is value type: false
// CS Name: SimpleLevelStarter/<StartLevel>d__16
class CORDL_TYPE SimpleLevelStarter__StartLevel_d__16 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::SimpleLevelStarter> __4__this;

  /// @brief Field <handle>5__2, offset 0x28, size 0x18
  __declspec(property(get = __cordl_internal_get__handle_5__2,
                      put = __cordl_internal_set__handle_5__2)) ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>
      _handle_5__2;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5d528ec, size 0x708, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5d52ff4, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5d52ffc, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5d53034, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5d528e8, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::SimpleLevelStarter> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::SimpleLevelStarter>& __cordl_internal_get___4__this();

  constexpr ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>> const& __cordl_internal_get__handle_5__2() const;

  constexpr ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>& __cordl_internal_get__handle_5__2();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::SimpleLevelStarter> value);

  constexpr void __cordl_internal_set__handle_5__2(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>> value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5d526ac, size 0x8, virtual false, abstract: false, final false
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
  constexpr SimpleLevelStarter__StartLevel_d__16();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SimpleLevelStarter__StartLevel_d__16", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SimpleLevelStarter__StartLevel_d__16(SimpleLevelStarter__StartLevel_d__16&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SimpleLevelStarter__StartLevel_d__16", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SimpleLevelStarter__StartLevel_d__16(SimpleLevelStarter__StartLevel_d__16 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6896 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SimpleLevelStarter> _____4__this;

  /// @brief Field <handle>5__2, offset: 0x28, size: 0x18, def value: None
  ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>> ____handle_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16, ____handle_5__2) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapCharacteristic, BeatmapDifficulty, GameplayType, UnityEngine.Component, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SimpleLevelStarter
class CORDL_TYPE SimpleLevelStarter : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using _StartLevel_d__16 = ::GlobalNamespace::SimpleLevelStarter__StartLevel_d__16;

  /// @brief Field _beatmapCharacteristic, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__beatmapCharacteristic, put = __cordl_internal_set__beatmapCharacteristic)) ::GlobalNamespace::BeatmapCharacteristic _beatmapCharacteristic;

  /// @brief Field _beatmapDifficulty, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__beatmapDifficulty, put = __cordl_internal_set__beatmapDifficulty)) ::GlobalNamespace::BeatmapDifficulty _beatmapDifficulty;

  /// @brief Field _beatmapLevel, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevel,
                      put = __cordl_internal_set__beatmapLevel)) ::UnityEngine::AddressableAssets::AssetReferenceT_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>* _beatmapLevel;

  /// @brief Field _button, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__button, put = __cordl_internal_set__button)) ::UnityW<::UnityEngine::UI::Button> _button;

  /// @brief Field _buttonBinder, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__buttonBinder, put = __cordl_internal_set__buttonBinder)) ::HMUI::ButtonBinder* _buttonBinder;

  /// @brief Field _environmentsListModel, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentsListModel, put = __cordl_internal_set__environmentsListModel)) ::GlobalNamespace::EnvironmentsListModel* _environmentsListModel;

  /// @brief Field _forceOverrideEnvironment, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get__forceOverrideEnvironment, put = __cordl_internal_set__forceOverrideEnvironment)) bool _forceOverrideEnvironment;

  /// @brief Field _gameScenesManager, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__gameScenesManager, put = __cordl_internal_set__gameScenesManager)) ::UnityW<::GlobalNamespace::GameScenesManager> _gameScenesManager;

  /// @brief Field _gameplayType, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__gameplayType, put = __cordl_internal_set__gameplayType)) ::GlobalNamespace::GameplayType _gameplayType;

  /// @brief Field _menuTransitionsHelper, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__menuTransitionsHelper, put = __cordl_internal_set__menuTransitionsHelper)) ::GlobalNamespace::MenuTransitionsHelper* _menuTransitionsHelper;

  /// @brief Field _overrideStrobeFilterSettingsToAllEffects, offset 0x35, size 0x1
  __declspec(property(get = __cordl_internal_get__overrideStrobeFilterSettingsToAllEffects,
                      put = __cordl_internal_set__overrideStrobeFilterSettingsToAllEffects)) bool _overrideStrobeFilterSettingsToAllEffects;

  /// @brief Field _playerDataModel, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__playerDataModel, put = __cordl_internal_set__playerDataModel)) ::UnityW<::GlobalNamespace::PlayerDataModel> _playerDataModel;

  /// @brief Field _prefabBindings, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__prefabBindings, put = __cordl_internal_set__prefabBindings)) ::ArrayW<::UnityW<::UnityEngine::Component>> _prefabBindings;

  /// @brief Field _useTestNoteCutSoundEffects, offset 0x34, size 0x1
  __declspec(property(get = __cordl_internal_get__useTestNoteCutSoundEffects, put = __cordl_internal_set__useTestNoteCutSoundEffects)) bool _useTestNoteCutSoundEffects;

  /// @brief Method Awake, addr 0x5d52538, size 0xc8, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method ButtonPressed, addr 0x5d527f8, size 0x20, virtual false, abstract: false, final false
  inline void ButtonPressed();

  /// @brief Method HandleLevelDidFinish, addr 0x5d52818, size 0x3c, virtual false, abstract: false, final false
  inline void HandleLevelDidFinish(::GlobalNamespace::StandardLevelScenesTransitionSetupData* standardLevelSceneSetupData, ::GlobalNamespace::LevelCompletionResults* levelCompletionResults);

  /// @brief Method InstallEarlyBindings, addr 0x5d526b4, size 0x144, virtual false, abstract: false, final false
  inline void InstallEarlyBindings(::GlobalNamespace::ScenesTransitionSetupData* scenesTransitionSetupData, ::Zenject::DiContainer* container);

  static inline ::GlobalNamespace::SimpleLevelStarter* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d52600, size 0x58, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// [IteratorStateMachine(typeof(SimpleLevelStarter::<StartLevel>d__16))]
  /// @brief Method StartLevel, addr 0x5d52658, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* StartLevel();

  /// [CompilerGenerated]
  /// @brief Method <StartLevel>g__AfterSceneSwitchCallback|16_0, addr 0x5d52858, size 0x90, virtual false, abstract: false, final false
  inline void _StartLevel_g__AfterSceneSwitchCallback_16_0(::Zenject::DiContainer* container);

  constexpr ::GlobalNamespace::BeatmapCharacteristic const& __cordl_internal_get__beatmapCharacteristic() const;

  constexpr ::GlobalNamespace::BeatmapCharacteristic& __cordl_internal_get__beatmapCharacteristic();

  constexpr ::GlobalNamespace::BeatmapDifficulty const& __cordl_internal_get__beatmapDifficulty() const;

  constexpr ::GlobalNamespace::BeatmapDifficulty& __cordl_internal_get__beatmapDifficulty();

  constexpr ::UnityEngine::AddressableAssets::AssetReferenceT_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>* const& __cordl_internal_get__beatmapLevel() const;

  constexpr ::UnityEngine::AddressableAssets::AssetReferenceT_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>*& __cordl_internal_get__beatmapLevel();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__button() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__button();

  constexpr ::HMUI::ButtonBinder* const& __cordl_internal_get__buttonBinder() const;

  constexpr ::HMUI::ButtonBinder*& __cordl_internal_get__buttonBinder();

  constexpr ::GlobalNamespace::EnvironmentsListModel* const& __cordl_internal_get__environmentsListModel() const;

  constexpr ::GlobalNamespace::EnvironmentsListModel*& __cordl_internal_get__environmentsListModel();

  constexpr bool const& __cordl_internal_get__forceOverrideEnvironment() const;

  constexpr bool& __cordl_internal_get__forceOverrideEnvironment();

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager> const& __cordl_internal_get__gameScenesManager() const;

  constexpr ::UnityW<::GlobalNamespace::GameScenesManager>& __cordl_internal_get__gameScenesManager();

  constexpr ::GlobalNamespace::GameplayType const& __cordl_internal_get__gameplayType() const;

  constexpr ::GlobalNamespace::GameplayType& __cordl_internal_get__gameplayType();

  constexpr ::GlobalNamespace::MenuTransitionsHelper* const& __cordl_internal_get__menuTransitionsHelper() const;

  constexpr ::GlobalNamespace::MenuTransitionsHelper*& __cordl_internal_get__menuTransitionsHelper();

  constexpr bool const& __cordl_internal_get__overrideStrobeFilterSettingsToAllEffects() const;

  constexpr bool& __cordl_internal_get__overrideStrobeFilterSettingsToAllEffects();

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel> const& __cordl_internal_get__playerDataModel() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel>& __cordl_internal_get__playerDataModel();

  constexpr ::ArrayW<::UnityW<::UnityEngine::Component>> const& __cordl_internal_get__prefabBindings() const;

  constexpr ::ArrayW<::UnityW<::UnityEngine::Component>>& __cordl_internal_get__prefabBindings();

  constexpr bool const& __cordl_internal_get__useTestNoteCutSoundEffects() const;

  constexpr bool& __cordl_internal_get__useTestNoteCutSoundEffects();

  constexpr void __cordl_internal_set__beatmapCharacteristic(::GlobalNamespace::BeatmapCharacteristic value);

  constexpr void __cordl_internal_set__beatmapDifficulty(::GlobalNamespace::BeatmapDifficulty value);

  constexpr void __cordl_internal_set__beatmapLevel(::UnityEngine::AddressableAssets::AssetReferenceT_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>* value);

  constexpr void __cordl_internal_set__button(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__buttonBinder(::HMUI::ButtonBinder* value);

  constexpr void __cordl_internal_set__environmentsListModel(::GlobalNamespace::EnvironmentsListModel* value);

  constexpr void __cordl_internal_set__forceOverrideEnvironment(bool value);

  constexpr void __cordl_internal_set__gameScenesManager(::UnityW<::GlobalNamespace::GameScenesManager> value);

  constexpr void __cordl_internal_set__gameplayType(::GlobalNamespace::GameplayType value);

  constexpr void __cordl_internal_set__menuTransitionsHelper(::GlobalNamespace::MenuTransitionsHelper* value);

  constexpr void __cordl_internal_set__overrideStrobeFilterSettingsToAllEffects(bool value);

  constexpr void __cordl_internal_set__playerDataModel(::UnityW<::GlobalNamespace::PlayerDataModel> value);

  constexpr void __cordl_internal_set__prefabBindings(::ArrayW<::UnityW<::UnityEngine::Component>> value);

  constexpr void __cordl_internal_set__useTestNoteCutSoundEffects(bool value);

  /// @brief Method .ctor, addr 0x5d52854, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SimpleLevelStarter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SimpleLevelStarter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SimpleLevelStarter(SimpleLevelStarter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SimpleLevelStarter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SimpleLevelStarter(SimpleLevelStarter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6897 };

  /// [SerializeField]
  /// @brief Field _beatmapLevel, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::AddressableAssets::AssetReferenceT_1<::UnityW<::GlobalNamespace::BeatmapLevelSO>>* ____beatmapLevel;

  /// [SerializeField]
  /// @brief Field _gameplayType, offset: 0x28, size: 0x4, def value: None
  ::GlobalNamespace::GameplayType ____gameplayType;

  /// [SerializeField]
  /// @brief Field _beatmapCharacteristic, offset: 0x2c, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapCharacteristic ____beatmapCharacteristic;

  /// [SerializeField]
  /// @brief Field _beatmapDifficulty, offset: 0x30, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapDifficulty ____beatmapDifficulty;

  /// [SerializeField]
  /// @brief Field _useTestNoteCutSoundEffects, offset: 0x34, size: 0x1, def value: None
  bool ____useTestNoteCutSoundEffects;

  /// [SerializeField]
  /// @brief Field _overrideStrobeFilterSettingsToAllEffects, offset: 0x35, size: 0x1, def value: None
  bool ____overrideStrobeFilterSettingsToAllEffects;

  /// [SerializeField]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _prefabBindings, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::UnityW<::UnityEngine::Component>> ____prefabBindings;

  /// [Tooltip("Tread carefully. It forcibly sets the scriptable object to a different environment.")]
  /// [SerializeField]
  /// @brief Field _forceOverrideEnvironment, offset: 0x40, size: 0x1, def value: None
  bool ____forceOverrideEnvironment;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _button, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____button;

  /// [Inject]
  /// @brief Field _menuTransitionsHelper, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::MenuTransitionsHelper* ____menuTransitionsHelper;

  /// [Inject]
  /// @brief Field _gameScenesManager, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameScenesManager> ____gameScenesManager;

  /// [Inject]
  /// @brief Field _playerDataModel, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerDataModel> ____playerDataModel;

  /// [Inject]
  /// @brief Field _environmentsListModel, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentsListModel* ____environmentsListModel;

  /// @brief Field _buttonBinder, offset: 0x70, size: 0x8, def value: None
  ::HMUI::ButtonBinder* ____buttonBinder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____beatmapLevel) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____gameplayType) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____beatmapCharacteristic) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____beatmapDifficulty) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____useTestNoteCutSoundEffects) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____overrideStrobeFilterSettingsToAllEffects) == 0x35, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____prefabBindings) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____forceOverrideEnvironment) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____button) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____menuTransitionsHelper) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____gameScenesManager) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____playerDataModel) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____environmentsListModel) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleLevelStarter, ____buttonBinder) == 0x70, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SimpleLevelStarter) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
