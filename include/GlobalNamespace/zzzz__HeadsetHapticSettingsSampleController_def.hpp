#pragma once
// IWYU pragma private; include "GlobalNamespace/HeadsetHapticSettingsSampleController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(HeadsetHapticSettingsSampleController)
namespace BeatSaber::Haptics {
class HapticFeedbackManager;
}
namespace BeatSaber::Haptics {
class HapticPresetSO;
}
namespace GlobalNamespace {
class FormattedFloatListSettingsController;
}
// Forward declare root types
namespace GlobalNamespace {
class HeadsetHapticSettingsSampleController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::HeadsetHapticSettingsSampleController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::HeadsetHapticSettingsSampleController*, "", "HeadsetHapticSettingsSampleController");
// [RequireComponent(typeof(FormattedFloatListSettingsController))]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: HeadsetHapticSettingsSampleController
class CORDL_TYPE HeadsetHapticSettingsSampleController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _formattedFloatListSettingsController, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__formattedFloatListSettingsController,
                      put = __cordl_internal_set__formattedFloatListSettingsController)) ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController>
      _formattedFloatListSettingsController;

  /// @brief Field _hapticFeedbackManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__hapticFeedbackManager, put = __cordl_internal_set__hapticFeedbackManager)) ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager>
      _hapticFeedbackManager;

  /// @brief Field _hapticSampleDuration, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__hapticSampleDuration, put = __cordl_internal_set__hapticSampleDuration)) float_t _hapticSampleDuration;

  /// @brief Field _hapticSamplePlayDelay, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__hapticSamplePlayDelay, put = __cordl_internal_set__hapticSamplePlayDelay)) float_t _hapticSamplePlayDelay;

  /// @brief Field _headHapticPreset, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__headHapticPreset, put = __cordl_internal_set__headHapticPreset)) ::UnityW<::BeatSaber::Haptics::HapticPresetSO> _headHapticPreset;

  /// @brief Field _nextHapticSamplePlayTime, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__nextHapticSamplePlayTime, put = __cordl_internal_set__nextHapticSamplePlayTime)) float_t _nextHapticSamplePlayTime;

  /// @brief Field _nextHapticSamplePlayTimeEnd, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__nextHapticSamplePlayTimeEnd, put = __cordl_internal_set__nextHapticSamplePlayTimeEnd)) float_t _nextHapticSamplePlayTimeEnd;

  /// @brief Method HandleHapticSettingValueDidChange, addr 0x5e56328, size 0x74, virtual false, abstract: false, final false
  inline void HandleHapticSettingValueDidChange(::GlobalNamespace::FormattedFloatListSettingsController* controller, float_t newValue);

  static inline ::GlobalNamespace::HeadsetHapticSettingsSampleController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e561ac, size 0xd8, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5e56110, size 0x9c, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x5e56284, size 0xa4, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> const& __cordl_internal_get__formattedFloatListSettingsController() const;

  constexpr ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController>& __cordl_internal_get__formattedFloatListSettingsController();

  constexpr ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager> const& __cordl_internal_get__hapticFeedbackManager() const;

  constexpr ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager>& __cordl_internal_get__hapticFeedbackManager();

  constexpr float_t const& __cordl_internal_get__hapticSampleDuration() const;

  constexpr float_t& __cordl_internal_get__hapticSampleDuration();

  constexpr float_t const& __cordl_internal_get__hapticSamplePlayDelay() const;

  constexpr float_t& __cordl_internal_get__hapticSamplePlayDelay();

  constexpr ::UnityW<::BeatSaber::Haptics::HapticPresetSO> const& __cordl_internal_get__headHapticPreset() const;

  constexpr ::UnityW<::BeatSaber::Haptics::HapticPresetSO>& __cordl_internal_get__headHapticPreset();

  constexpr float_t const& __cordl_internal_get__nextHapticSamplePlayTime() const;

  constexpr float_t& __cordl_internal_get__nextHapticSamplePlayTime();

  constexpr float_t const& __cordl_internal_get__nextHapticSamplePlayTimeEnd() const;

  constexpr float_t& __cordl_internal_get__nextHapticSamplePlayTimeEnd();

  constexpr void __cordl_internal_set__formattedFloatListSettingsController(::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> value);

  constexpr void __cordl_internal_set__hapticFeedbackManager(::UnityW<::BeatSaber::Haptics::HapticFeedbackManager> value);

  constexpr void __cordl_internal_set__hapticSampleDuration(float_t value);

  constexpr void __cordl_internal_set__hapticSamplePlayDelay(float_t value);

  constexpr void __cordl_internal_set__headHapticPreset(::UnityW<::BeatSaber::Haptics::HapticPresetSO> value);

  constexpr void __cordl_internal_set__nextHapticSamplePlayTime(float_t value);

  constexpr void __cordl_internal_set__nextHapticSamplePlayTimeEnd(float_t value);

  /// @brief Method .ctor, addr 0x5e5639c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HeadsetHapticSettingsSampleController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HeadsetHapticSettingsSampleController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HeadsetHapticSettingsSampleController(HeadsetHapticSettingsSampleController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HeadsetHapticSettingsSampleController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HeadsetHapticSettingsSampleController(HeadsetHapticSettingsSampleController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6532 };

  /// [SerializeField]
  /// @brief Field _formattedFloatListSettingsController, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::FormattedFloatListSettingsController> ____formattedFloatListSettingsController;

  /// [SerializeField]
  /// @brief Field _hapticSamplePlayDelay, offset: 0x28, size: 0x4, def value: None
  float_t ____hapticSamplePlayDelay;

  /// [SerializeField]
  /// @brief Field _hapticSampleDuration, offset: 0x2c, size: 0x4, def value: None
  float_t ____hapticSampleDuration;

  /// [SerializeField]
  /// @brief Field _headHapticPreset, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::BeatSaber::Haptics::HapticPresetSO> ____headHapticPreset;

  /// [Inject]
  /// @brief Field _hapticFeedbackManager, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager> ____hapticFeedbackManager;

  /// @brief Field _nextHapticSamplePlayTime, offset: 0x40, size: 0x4, def value: None
  float_t ____nextHapticSamplePlayTime;

  /// @brief Field _nextHapticSamplePlayTimeEnd, offset: 0x44, size: 0x4, def value: None
  float_t ____nextHapticSamplePlayTimeEnd;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____formattedFloatListSettingsController) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____hapticSamplePlayDelay) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____hapticSampleDuration) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____headHapticPreset) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____hapticFeedbackManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____nextHapticSamplePlayTime) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HeadsetHapticSettingsSampleController, ____nextHapticSamplePlayTimeEnd) == 0x44, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::HeadsetHapticSettingsSampleController) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
