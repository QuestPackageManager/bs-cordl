#pragma once
// IWYU pragma private; include "GlobalNamespace/LightPairSinMoveEventEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BasicBeatmapEventType_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(LightPairSinMoveEventEffect)
namespace GlobalNamespace {
class BasicBeatmapEventData;
}
namespace GlobalNamespace {
class BeatmapCallbacksController;
}
namespace GlobalNamespace {
class BeatmapDataCallbackWrapper;
}
namespace GlobalNamespace {
class IAudioTimeSource;
}
namespace GlobalNamespace {
class IRandom;
}
namespace GlobalNamespace {
class LightPairSinMoveEventEffect_MovementData;
}
namespace GlobalNamespace {
class TimeHelper;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class LightPairSinMoveEventEffect;
}
namespace GlobalNamespace {
class LightPairSinMoveEventEffect_MovementData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightPairSinMoveEventEffect*);
MARK_REF_T(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightPairSinMoveEventEffect*, "", "LightPairSinMoveEventEffect");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData*, "", "LightPairSinMoveEventEffect/MovementData");
// Dependencies System.Object, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightPairSinMoveEventEffect/MovementData
class CORDL_TYPE LightPairSinMoveEventEffect_MovementData : public ::System::Object {
public:
  // Declarations
  /// @brief Field enabled, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_enabled, put = __cordl_internal_set_enabled)) bool enabled;

  /// @brief Field movementValue, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get_movementValue, put = __cordl_internal_set_movementValue)) float_t movementValue;

  /// @brief Field side, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get_side, put = __cordl_internal_set_side)) float_t side;

  /// @brief Field speed, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_speed, put = __cordl_internal_set_speed)) float_t speed;

  /// @brief Field startMovementValue, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_startMovementValue, put = __cordl_internal_set_startMovementValue)) float_t startMovementValue;

  /// @brief Field startPosition, offset 0x18, size 0xc
  __declspec(property(get = __cordl_internal_get_startPosition, put = __cordl_internal_set_startPosition)) ::UnityEngine::Vector3 startPosition;

  /// @brief Field transform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_transform, put = __cordl_internal_set_transform)) ::UnityW<::UnityEngine::Transform> transform;

  static inline ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* New_ctor();

  constexpr bool const& __cordl_internal_get_enabled() const;

  constexpr bool& __cordl_internal_get_enabled();

  constexpr float_t const& __cordl_internal_get_movementValue() const;

  constexpr float_t& __cordl_internal_get_movementValue();

  constexpr float_t const& __cordl_internal_get_side() const;

  constexpr float_t& __cordl_internal_get_side();

  constexpr float_t const& __cordl_internal_get_speed() const;

  constexpr float_t& __cordl_internal_get_speed();

  constexpr float_t const& __cordl_internal_get_startMovementValue() const;

  constexpr float_t& __cordl_internal_get_startMovementValue();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_startPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_startPosition();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get_transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get_transform();

  constexpr void __cordl_internal_set_enabled(bool value);

  constexpr void __cordl_internal_set_movementValue(float_t value);

  constexpr void __cordl_internal_set_side(float_t value);

  constexpr void __cordl_internal_set_speed(float_t value);

  constexpr void __cordl_internal_set_startMovementValue(float_t value);

  constexpr void __cordl_internal_set_startPosition(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_transform(::UnityW<::UnityEngine::Transform> value);

  /// @brief Method .ctor, addr 0x5ddc0cc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightPairSinMoveEventEffect_MovementData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightPairSinMoveEventEffect_MovementData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightPairSinMoveEventEffect_MovementData(LightPairSinMoveEventEffect_MovementData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightPairSinMoveEventEffect_MovementData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightPairSinMoveEventEffect_MovementData(LightPairSinMoveEventEffect_MovementData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6045 };

  /// @brief Field enabled, offset: 0x10, size: 0x1, def value: None
  bool ___enabled;

  /// @brief Field speed, offset: 0x14, size: 0x4, def value: None
  float_t ___speed;

  /// @brief Field startPosition, offset: 0x18, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___startPosition;

  /// @brief Field transform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ___transform;

  /// @brief Field startMovementValue, offset: 0x30, size: 0x4, def value: None
  float_t ___startMovementValue;

  /// @brief Field movementValue, offset: 0x34, size: 0x4, def value: None
  float_t ___movementValue;

  /// @brief Field side, offset: 0x38, size: 0x4, def value: None
  float_t ___side;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___enabled) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___speed) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___startPosition) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___transform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___startMovementValue) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___movementValue) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData, ___side) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/LightPairSinMoveEventEffect")]
// Dependencies BasicBeatmapEventType, UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightPairSinMoveEventEffect
class CORDL_TYPE LightPairSinMoveEventEffect : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using MovementData = ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData;

  /// @brief Field _audioTimeSource, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSource, put = __cordl_internal_set__audioTimeSource)) ::GlobalNamespace::IAudioTimeSource* _audioTimeSource;

  /// @brief Field _beatmapCallbacksController, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCallbacksController,
                      put = __cordl_internal_set__beatmapCallbacksController)) ::GlobalNamespace::BeatmapCallbacksController* _beatmapCallbacksController;

  /// @brief Field _beatmapDataCallbackWrapper, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapDataCallbackWrapper,
                      put = __cordl_internal_set__beatmapDataCallbackWrapper)) ::GlobalNamespace::BeatmapDataCallbackWrapper* _beatmapDataCallbackWrapper;

  /// @brief Field _endPositionOffset, offset 0x40, size 0xc
  __declspec(property(get = __cordl_internal_get__endPositionOffset, put = __cordl_internal_set__endPositionOffset)) ::UnityEngine::Vector3 _endPositionOffset;

  /// @brief Field _eventL, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__eventL, put = __cordl_internal_set__eventL)) ::GlobalNamespace::BasicBeatmapEventType _eventL;

  /// @brief Field _eventR, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__eventR, put = __cordl_internal_set__eventR)) ::GlobalNamespace::BasicBeatmapEventType _eventR;

  /// @brief Field _movementDataL, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__movementDataL, put = __cordl_internal_set__movementDataL)) ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* _movementDataL;

  /// @brief Field _movementDataR, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__movementDataR, put = __cordl_internal_set__movementDataR)) ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* _movementDataR;

  /// @brief Field _overrideRandomValues, offset 0x2c, size 0x1
  __declspec(property(get = __cordl_internal_get__overrideRandomValues, put = __cordl_internal_set__overrideRandomValues)) bool _overrideRandomValues;

  /// @brief Field _random, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__random, put = __cordl_internal_set__random)) ::GlobalNamespace::IRandom* _random;

  /// @brief Field _randomGenerationFrameNum, offset 0x90, size 0x4
  __declspec(property(get = __cordl_internal_get__randomGenerationFrameNum, put = __cordl_internal_set__randomGenerationFrameNum)) int32_t _randomGenerationFrameNum;

  /// @brief Field _randomStartOffset, offset 0x94, size 0x4
  __declspec(property(get = __cordl_internal_get__randomStartOffset, put = __cordl_internal_set__randomStartOffset)) float_t _randomStartOffset;

  /// @brief Field _startPositionOffset, offset 0x34, size 0xc
  __declspec(property(get = __cordl_internal_get__startPositionOffset, put = __cordl_internal_set__startPositionOffset)) ::UnityEngine::Vector3 _startPositionOffset;

  /// @brief Field _startValueOffset, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__startValueOffset, put = __cordl_internal_set__startValueOffset)) float_t _startValueOffset;

  /// @brief Field _switchOverrideRandomValuesEvent, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__switchOverrideRandomValuesEvent,
                      put = __cordl_internal_set__switchOverrideRandomValuesEvent)) ::GlobalNamespace::BasicBeatmapEventType _switchOverrideRandomValuesEvent;

  /// @brief Field _timeHelper, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  /// @brief Field _transformL, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__transformL, put = __cordl_internal_set__transformL)) ::UnityW<::UnityEngine::Transform> _transformL;

  /// @brief Field _transformR, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__transformR, put = __cordl_internal_set__transformR)) ::UnityW<::UnityEngine::Transform> _transformR;

  /// @brief Method HandleBeatmapEvent, addr 0x5ddc2c8, size 0x18c, virtual false, abstract: false, final false
  inline void HandleBeatmapEvent(::GlobalNamespace::BasicBeatmapEventData* basicBeatmapEventData);

  static inline ::GlobalNamespace::LightPairSinMoveEventEffect* New_ctor();

  /// @brief Method OnDestroy, addr 0x5ddc2ac, size 0x1c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5ddbddc, size 0x2f0, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x5ddc0d0, size 0x1dc, virtual false, abstract: false, final false
  inline void Update();

  /// @brief Method UpdateMovementData, addr 0x5ddc454, size 0x140, virtual false, abstract: false, final false
  inline void UpdateMovementData(int32_t beatmapEventDataValue, ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* movementData, float_t movementValueOffset);

  constexpr ::GlobalNamespace::IAudioTimeSource* const& __cordl_internal_get__audioTimeSource() const;

  constexpr ::GlobalNamespace::IAudioTimeSource*& __cordl_internal_get__audioTimeSource();

  constexpr ::GlobalNamespace::BeatmapCallbacksController* const& __cordl_internal_get__beatmapCallbacksController() const;

  constexpr ::GlobalNamespace::BeatmapCallbacksController*& __cordl_internal_get__beatmapCallbacksController();

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper* const& __cordl_internal_get__beatmapDataCallbackWrapper() const;

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper*& __cordl_internal_get__beatmapDataCallbackWrapper();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__endPositionOffset() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__endPositionOffset();

  constexpr ::GlobalNamespace::BasicBeatmapEventType const& __cordl_internal_get__eventL() const;

  constexpr ::GlobalNamespace::BasicBeatmapEventType& __cordl_internal_get__eventL();

  constexpr ::GlobalNamespace::BasicBeatmapEventType const& __cordl_internal_get__eventR() const;

  constexpr ::GlobalNamespace::BasicBeatmapEventType& __cordl_internal_get__eventR();

  constexpr ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* const& __cordl_internal_get__movementDataL() const;

  constexpr ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData*& __cordl_internal_get__movementDataL();

  constexpr ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* const& __cordl_internal_get__movementDataR() const;

  constexpr ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData*& __cordl_internal_get__movementDataR();

  constexpr bool const& __cordl_internal_get__overrideRandomValues() const;

  constexpr bool& __cordl_internal_get__overrideRandomValues();

  constexpr ::GlobalNamespace::IRandom* const& __cordl_internal_get__random() const;

  constexpr ::GlobalNamespace::IRandom*& __cordl_internal_get__random();

  constexpr int32_t const& __cordl_internal_get__randomGenerationFrameNum() const;

  constexpr int32_t& __cordl_internal_get__randomGenerationFrameNum();

  constexpr float_t const& __cordl_internal_get__randomStartOffset() const;

  constexpr float_t& __cordl_internal_get__randomStartOffset();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__startPositionOffset() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__startPositionOffset();

  constexpr float_t const& __cordl_internal_get__startValueOffset() const;

  constexpr float_t& __cordl_internal_get__startValueOffset();

  constexpr ::GlobalNamespace::BasicBeatmapEventType const& __cordl_internal_get__switchOverrideRandomValuesEvent() const;

  constexpr ::GlobalNamespace::BasicBeatmapEventType& __cordl_internal_get__switchOverrideRandomValuesEvent();

  constexpr ::UnityW<::GlobalNamespace::TimeHelper> const& __cordl_internal_get__timeHelper() const;

  constexpr ::UnityW<::GlobalNamespace::TimeHelper>& __cordl_internal_get__timeHelper();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__transformL() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__transformL();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__transformR() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__transformR();

  constexpr void __cordl_internal_set__audioTimeSource(::GlobalNamespace::IAudioTimeSource* value);

  constexpr void __cordl_internal_set__beatmapCallbacksController(::GlobalNamespace::BeatmapCallbacksController* value);

  constexpr void __cordl_internal_set__beatmapDataCallbackWrapper(::GlobalNamespace::BeatmapDataCallbackWrapper* value);

  constexpr void __cordl_internal_set__endPositionOffset(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__eventL(::GlobalNamespace::BasicBeatmapEventType value);

  constexpr void __cordl_internal_set__eventR(::GlobalNamespace::BasicBeatmapEventType value);

  constexpr void __cordl_internal_set__movementDataL(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* value);

  constexpr void __cordl_internal_set__movementDataR(::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* value);

  constexpr void __cordl_internal_set__overrideRandomValues(bool value);

  constexpr void __cordl_internal_set__random(::GlobalNamespace::IRandom* value);

  constexpr void __cordl_internal_set__randomGenerationFrameNum(int32_t value);

  constexpr void __cordl_internal_set__randomStartOffset(float_t value);

  constexpr void __cordl_internal_set__startPositionOffset(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__startValueOffset(float_t value);

  constexpr void __cordl_internal_set__switchOverrideRandomValuesEvent(::GlobalNamespace::BasicBeatmapEventType value);

  constexpr void __cordl_internal_set__timeHelper(::UnityW<::GlobalNamespace::TimeHelper> value);

  constexpr void __cordl_internal_set__transformL(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__transformR(::UnityW<::UnityEngine::Transform> value);

  /// @brief Method .ctor, addr 0x5ddc594, size 0x24, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightPairSinMoveEventEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightPairSinMoveEventEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightPairSinMoveEventEffect(LightPairSinMoveEventEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightPairSinMoveEventEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightPairSinMoveEventEffect(LightPairSinMoveEventEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6046 };

  /// @brief Field kSpeedMultiplier offset 0xffffffff size 0x4
  static constexpr float_t kSpeedMultiplier{ static_cast<float_t>(1.0f) };

  /// [SerializeField]
  /// @brief Field _eventL, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::BasicBeatmapEventType ____eventL;

  /// [SerializeField]
  /// @brief Field _eventR, offset: 0x24, size: 0x4, def value: None
  ::GlobalNamespace::BasicBeatmapEventType ____eventR;

  /// [SerializeField]
  /// @brief Field _switchOverrideRandomValuesEvent, offset: 0x28, size: 0x4, def value: None
  ::GlobalNamespace::BasicBeatmapEventType ____switchOverrideRandomValuesEvent;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _overrideRandomValues, offset: 0x2c, size: 0x1, def value: None
  bool ____overrideRandomValues;

  /// [SerializeField]
  /// [Tooltip("Range 0 - 1")]
  /// @brief Field _startValueOffset, offset: 0x30, size: 0x4, def value: None
  float_t ____startValueOffset;

  /// [SerializeField]
  /// @brief Field _startPositionOffset, offset: 0x34, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____startPositionOffset;

  /// [SerializeField]
  /// @brief Field _endPositionOffset, offset: 0x40, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____endPositionOffset;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _transformL, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____transformL;

  /// [SerializeField]
  /// @brief Field _transformR, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____transformR;

  /// [Inject]
  /// @brief Field _beatmapCallbacksController, offset: 0x60, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapCallbacksController* ____beatmapCallbacksController;

  /// [Inject]
  /// @brief Field _audioTimeSource, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::IAudioTimeSource* ____audioTimeSource;

  /// [Inject]
  /// @brief Field _random, offset: 0x70, size: 0x8, def value: None
  ::GlobalNamespace::IRandom* ____random;

  /// [Inject]
  /// @brief Field _timeHelper, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TimeHelper> ____timeHelper;

  /// @brief Field _movementDataL, offset: 0x80, size: 0x8, def value: None
  ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* ____movementDataL;

  /// @brief Field _movementDataR, offset: 0x88, size: 0x8, def value: None
  ::GlobalNamespace::LightPairSinMoveEventEffect_MovementData* ____movementDataR;

  /// @brief Field _randomGenerationFrameNum, offset: 0x90, size: 0x4, def value: None
  int32_t ____randomGenerationFrameNum;

  /// @brief Field _randomStartOffset, offset: 0x94, size: 0x4, def value: None
  float_t ____randomStartOffset;

  /// @brief Field _beatmapDataCallbackWrapper, offset: 0x98, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapDataCallbackWrapper* ____beatmapDataCallbackWrapper;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____eventL) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____eventR) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____switchOverrideRandomValuesEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____overrideRandomValues) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____startValueOffset) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____startPositionOffset) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____endPositionOffset) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____transformL) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____transformR) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____beatmapCallbacksController) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____audioTimeSource) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____random) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____timeHelper) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____movementDataL) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____movementDataR) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____randomGenerationFrameNum) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____randomStartOffset) == 0x94, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightPairSinMoveEventEffect, ____beatmapDataCallbackWrapper) == 0x98, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LightPairSinMoveEventEffect) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
