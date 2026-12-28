#pragma once
// IWYU pragma private; include "GlobalNamespace/EnvironmentSpawnRotation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(EnvironmentSpawnRotation)
namespace GlobalNamespace {
class BeatmapCallbacksController;
}
namespace GlobalNamespace {
class BeatmapDataCallbackWrapper;
}
namespace GlobalNamespace {
class BeatmapObjectData;
}
namespace GlobalNamespace {
class TimeHelper;
}
// Forward declare root types
namespace GlobalNamespace {
class EnvironmentSpawnRotation;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnvironmentSpawnRotation*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentSpawnRotation*, "", "EnvironmentSpawnRotation");
// [AddComponentMenu("Beat Saber/Gameplay/EnvironmentSpawnRotation")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnvironmentSpawnRotation
class CORDL_TYPE EnvironmentSpawnRotation : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _aheadTime, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__aheadTime, put = __cordl_internal_set__aheadTime)) float_t _aheadTime;

  /// @brief Field _beatmapCallbacksController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCallbacksController,
                      put = __cordl_internal_set__beatmapCallbacksController)) ::GlobalNamespace::BeatmapCallbacksController* _beatmapCallbacksController;

  /// @brief Field _beatmapDataCallbackWrapper, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapDataCallbackWrapper,
                      put = __cordl_internal_set__beatmapDataCallbackWrapper)) ::GlobalNamespace::BeatmapDataCallbackWrapper* _beatmapDataCallbackWrapper;

  /// @brief Field _currentRotation, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__currentRotation, put = __cordl_internal_set__currentRotation)) float_t _currentRotation;

  /// @brief Field _numberOfActiveEnvironmentSpawnRotationObjects, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__numberOfActiveEnvironmentSpawnRotationObjects,
                      put = setStaticF__numberOfActiveEnvironmentSpawnRotationObjects)) int32_t _numberOfActiveEnvironmentSpawnRotationObjects;

  /// @brief Field _prevRotation, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__prevRotation, put = __cordl_internal_set__prevRotation)) float_t _prevRotation;

  /// @brief Field _smooth, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__smooth, put = __cordl_internal_set__smooth)) float_t _smooth;

  /// @brief Field _spawnRotationID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__spawnRotationID, put = setStaticF__spawnRotationID)) int32_t _spawnRotationID;

  /// @brief Field _targetRotation, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__targetRotation, put = __cordl_internal_set__targetRotation)) float_t _targetRotation;

  /// @brief Field _timeHelper, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  __declspec(property(get = get_targetRotation)) float_t targetRotation;

  /// @brief Method FixedUpdate, addr 0x5de45c8, size 0x54, virtual false, abstract: false, final false
  inline void FixedUpdate();

  /// @brief Method HandleSpawnRotationBeatmapEvent, addr 0x5de4430, size 0x198, virtual false, abstract: false, final false
  inline void HandleSpawnRotationBeatmapEvent(::GlobalNamespace::BeatmapObjectData* data);

  /// @brief Method LateUpdate, addr 0x5de461c, size 0x18c, virtual false, abstract: false, final false
  inline void LateUpdate();

  static inline ::GlobalNamespace::EnvironmentSpawnRotation* New_ctor();

  /// @brief Method OnDestroy, addr 0x5de4414, size 0x1c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnDisable, addr 0x5de4220, size 0x64, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5de41bc, size 0x64, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method Start, addr 0x5de4284, size 0x190, virtual false, abstract: false, final false
  inline void Start();

  constexpr float_t const& __cordl_internal_get__aheadTime() const;

  constexpr float_t& __cordl_internal_get__aheadTime();

  constexpr ::GlobalNamespace::BeatmapCallbacksController* const& __cordl_internal_get__beatmapCallbacksController() const;

  constexpr ::GlobalNamespace::BeatmapCallbacksController*& __cordl_internal_get__beatmapCallbacksController();

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper* const& __cordl_internal_get__beatmapDataCallbackWrapper() const;

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper*& __cordl_internal_get__beatmapDataCallbackWrapper();

  constexpr float_t const& __cordl_internal_get__currentRotation() const;

  constexpr float_t& __cordl_internal_get__currentRotation();

  constexpr float_t const& __cordl_internal_get__prevRotation() const;

  constexpr float_t& __cordl_internal_get__prevRotation();

  constexpr float_t const& __cordl_internal_get__smooth() const;

  constexpr float_t& __cordl_internal_get__smooth();

  constexpr float_t const& __cordl_internal_get__targetRotation() const;

  constexpr float_t& __cordl_internal_get__targetRotation();

  constexpr ::UnityW<::GlobalNamespace::TimeHelper> const& __cordl_internal_get__timeHelper() const;

  constexpr ::UnityW<::GlobalNamespace::TimeHelper>& __cordl_internal_get__timeHelper();

  constexpr void __cordl_internal_set__aheadTime(float_t value);

  constexpr void __cordl_internal_set__beatmapCallbacksController(::GlobalNamespace::BeatmapCallbacksController* value);

  constexpr void __cordl_internal_set__beatmapDataCallbackWrapper(::GlobalNamespace::BeatmapDataCallbackWrapper* value);

  constexpr void __cordl_internal_set__currentRotation(float_t value);

  constexpr void __cordl_internal_set__prevRotation(float_t value);

  constexpr void __cordl_internal_set__smooth(float_t value);

  constexpr void __cordl_internal_set__targetRotation(float_t value);

  constexpr void __cordl_internal_set__timeHelper(::UnityW<::GlobalNamespace::TimeHelper> value);

  /// @brief Method .ctor, addr 0x5de47a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline int32_t getStaticF__numberOfActiveEnvironmentSpawnRotationObjects();

  static inline int32_t getStaticF__spawnRotationID();

  /// @brief Method get_targetRotation, addr 0x5de41b4, size 0x8, virtual false, abstract: false, final false
  inline float_t get_targetRotation();

  static inline void setStaticF__numberOfActiveEnvironmentSpawnRotationObjects(int32_t value);

  static inline void setStaticF__spawnRotationID(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentSpawnRotation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentSpawnRotation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnvironmentSpawnRotation(EnvironmentSpawnRotation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentSpawnRotation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnvironmentSpawnRotation(EnvironmentSpawnRotation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6088 };

  /// [SerializeField]
  /// @brief Field _aheadTime, offset: 0x20, size: 0x4, def value: None
  float_t ____aheadTime;

  /// [SerializeField]
  /// @brief Field _smooth, offset: 0x24, size: 0x4, def value: None
  float_t ____smooth;

  /// [Inject]
  /// @brief Field _beatmapCallbacksController, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapCallbacksController* ____beatmapCallbacksController;

  /// [Inject]
  /// @brief Field _timeHelper, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TimeHelper> ____timeHelper;

  /// @brief Field _beatmapDataCallbackWrapper, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapDataCallbackWrapper* ____beatmapDataCallbackWrapper;

  /// @brief Field _currentRotation, offset: 0x40, size: 0x4, def value: None
  float_t ____currentRotation;

  /// @brief Field _prevRotation, offset: 0x44, size: 0x4, def value: None
  float_t ____prevRotation;

  /// @brief Field _targetRotation, offset: 0x48, size: 0x4, def value: None
  float_t ____targetRotation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____aheadTime) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____smooth) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____beatmapCallbacksController) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____timeHelper) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____beatmapDataCallbackWrapper) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____currentRotation) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____prevRotation) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentSpawnRotation, ____targetRotation) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnvironmentSpawnRotation) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
