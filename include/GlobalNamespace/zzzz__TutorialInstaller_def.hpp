#pragma once
// IWYU pragma private; include "GlobalNamespace/TutorialInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(TutorialInstaller)
namespace GlobalNamespace {
class EffectPoolsManualInstaller;
}
namespace GlobalNamespace {
class EnvironmentSceneSetupData;
}
namespace GlobalNamespace {
class EnvironmentsListModel;
}
namespace GlobalNamespace {
class GameplayAdditionalInformationSetupData;
}
namespace GlobalNamespace {
class PlayerHeightDetector;
}
namespace GlobalNamespace {
class TutorialSceneSetupData;
}
namespace UnityEngine {
class AudioClip;
}
// Forward declare root types
namespace GlobalNamespace {
class TutorialInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TutorialInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TutorialInstaller*, "", "TutorialInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: TutorialInstaller
class CORDL_TYPE TutorialInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Field _audioClip, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__audioClip, put = __cordl_internal_set__audioClip)) ::UnityW<::UnityEngine::AudioClip> _audioClip;

  /// @brief Field _effectPoolsManualInstaller, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__effectPoolsManualInstaller, put = __cordl_internal_set__effectPoolsManualInstaller)) ::UnityW<::GlobalNamespace::EffectPoolsManualInstaller>
      _effectPoolsManualInstaller;

  /// @brief Field _environmentSceneSetupData, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentSceneSetupData,
                      put = __cordl_internal_set__environmentSceneSetupData)) ::GlobalNamespace::EnvironmentSceneSetupData* _environmentSceneSetupData;

  /// @brief Field _environmentsList, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentsList, put = __cordl_internal_set__environmentsList)) ::GlobalNamespace::EnvironmentsListModel* _environmentsList;

  /// @brief Field _gameplayAdditionalInformationSetupData, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayAdditionalInformationSetupData,
                      put = __cordl_internal_set__gameplayAdditionalInformationSetupData)) ::GlobalNamespace::GameplayAdditionalInformationSetupData* _gameplayAdditionalInformationSetupData;

  /// @brief Field _playerHeightDetectorPrefab, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__playerHeightDetectorPrefab, put = __cordl_internal_set__playerHeightDetectorPrefab)) ::UnityW<::GlobalNamespace::PlayerHeightDetector>
      _playerHeightDetectorPrefab;

  /// @brief Field _sceneSetupData, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__sceneSetupData, put = __cordl_internal_set__sceneSetupData)) ::GlobalNamespace::TutorialSceneSetupData* _sceneSetupData;

  /// @brief Field _songBPM, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__songBPM, put = __cordl_internal_set__songBPM)) float_t _songBPM;

  /// @brief Method InstallBindings, addr 0x5e3f7bc, size 0x11a4, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::TutorialInstaller* New_ctor();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__audioClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__audioClip();

  constexpr ::UnityW<::GlobalNamespace::EffectPoolsManualInstaller> const& __cordl_internal_get__effectPoolsManualInstaller() const;

  constexpr ::UnityW<::GlobalNamespace::EffectPoolsManualInstaller>& __cordl_internal_get__effectPoolsManualInstaller();

  constexpr ::GlobalNamespace::EnvironmentSceneSetupData* const& __cordl_internal_get__environmentSceneSetupData() const;

  constexpr ::GlobalNamespace::EnvironmentSceneSetupData*& __cordl_internal_get__environmentSceneSetupData();

  constexpr ::GlobalNamespace::EnvironmentsListModel* const& __cordl_internal_get__environmentsList() const;

  constexpr ::GlobalNamespace::EnvironmentsListModel*& __cordl_internal_get__environmentsList();

  constexpr ::GlobalNamespace::GameplayAdditionalInformationSetupData* const& __cordl_internal_get__gameplayAdditionalInformationSetupData() const;

  constexpr ::GlobalNamespace::GameplayAdditionalInformationSetupData*& __cordl_internal_get__gameplayAdditionalInformationSetupData();

  constexpr ::UnityW<::GlobalNamespace::PlayerHeightDetector> const& __cordl_internal_get__playerHeightDetectorPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerHeightDetector>& __cordl_internal_get__playerHeightDetectorPrefab();

  constexpr ::GlobalNamespace::TutorialSceneSetupData* const& __cordl_internal_get__sceneSetupData() const;

  constexpr ::GlobalNamespace::TutorialSceneSetupData*& __cordl_internal_get__sceneSetupData();

  constexpr float_t const& __cordl_internal_get__songBPM() const;

  constexpr float_t& __cordl_internal_get__songBPM();

  constexpr void __cordl_internal_set__audioClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__effectPoolsManualInstaller(::UnityW<::GlobalNamespace::EffectPoolsManualInstaller> value);

  constexpr void __cordl_internal_set__environmentSceneSetupData(::GlobalNamespace::EnvironmentSceneSetupData* value);

  constexpr void __cordl_internal_set__environmentsList(::GlobalNamespace::EnvironmentsListModel* value);

  constexpr void __cordl_internal_set__gameplayAdditionalInformationSetupData(::GlobalNamespace::GameplayAdditionalInformationSetupData* value);

  constexpr void __cordl_internal_set__playerHeightDetectorPrefab(::UnityW<::GlobalNamespace::PlayerHeightDetector> value);

  constexpr void __cordl_internal_set__sceneSetupData(::GlobalNamespace::TutorialSceneSetupData* value);

  constexpr void __cordl_internal_set__songBPM(float_t value);

  /// @brief Method .ctor, addr 0x5e40960, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TutorialInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TutorialInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TutorialInstaller(TutorialInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TutorialInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TutorialInstaller(TutorialInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6441 };

  /// [SerializeField]
  /// @brief Field _audioClip, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____audioClip;

  /// [SerializeField]
  /// @brief Field _songBPM, offset: 0x30, size: 0x4, def value: None
  float_t ____songBPM;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _playerHeightDetectorPrefab, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerHeightDetector> ____playerHeightDetectorPrefab;

  /// [SerializeField]
  /// @brief Field _effectPoolsManualInstaller, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::EffectPoolsManualInstaller> ____effectPoolsManualInstaller;

  /// [Inject]
  /// @brief Field _sceneSetupData, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::TutorialSceneSetupData* ____sceneSetupData;

  /// [Inject]
  /// @brief Field _environmentSceneSetupData, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentSceneSetupData* ____environmentSceneSetupData;

  /// [Inject]
  /// @brief Field _gameplayAdditionalInformationSetupData, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::GameplayAdditionalInformationSetupData* ____gameplayAdditionalInformationSetupData;

  /// [Inject]
  /// @brief Field _environmentsList, offset: 0x60, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentsListModel* ____environmentsList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____audioClip) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____songBPM) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____playerHeightDetectorPrefab) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____effectPoolsManualInstaller) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____sceneSetupData) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____environmentSceneSetupData) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____gameplayAdditionalInformationSetupData) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialInstaller, ____environmentsList) == 0x60, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TutorialInstaller) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
