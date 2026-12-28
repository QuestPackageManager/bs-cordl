#pragma once
// IWYU pragma private; include "GlobalNamespace/RotateBySpawnRotation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(RotateBySpawnRotation)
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
class RotateBySpawnRotation;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::RotateBySpawnRotation*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RotateBySpawnRotation*, "", "RotateBySpawnRotation");
// [AddComponentMenu("Beat Saber/Gameplay/RotateBySpawnRotation")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: RotateBySpawnRotation
class CORDL_TYPE RotateBySpawnRotation : public ::UnityEngine::MonoBehaviour {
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

  /// @brief Field _prevRotation, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__prevRotation, put = __cordl_internal_set__prevRotation)) float_t _prevRotation;

  /// @brief Field _smooth, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__smooth, put = __cordl_internal_set__smooth)) float_t _smooth;

  /// @brief Field _targetRotation, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__targetRotation, put = __cordl_internal_set__targetRotation)) float_t _targetRotation;

  /// @brief Field _timeHelper, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  /// @brief Method FixedUpdate, addr 0x5de5a7c, size 0x54, virtual false, abstract: false, final false
  inline void FixedUpdate();

  /// @brief Method HandleSpawnRotationBeatmapEvent, addr 0x5de59d8, size 0xa4, virtual false, abstract: false, final false
  inline void HandleSpawnRotationBeatmapEvent(::GlobalNamespace::BeatmapObjectData* data);

  /// @brief Method LateUpdate, addr 0x5de5ad0, size 0xa4, virtual false, abstract: false, final false
  inline void LateUpdate();

  static inline ::GlobalNamespace::RotateBySpawnRotation* New_ctor();

  /// @brief Method OnDestroy, addr 0x5de59bc, size 0x1c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5de586c, size 0x150, virtual false, abstract: false, final false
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

  /// @brief Method .ctor, addr 0x5de5b74, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RotateBySpawnRotation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RotateBySpawnRotation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RotateBySpawnRotation(RotateBySpawnRotation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RotateBySpawnRotation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RotateBySpawnRotation(RotateBySpawnRotation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6097 };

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
static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____aheadTime) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____smooth) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____beatmapCallbacksController) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____timeHelper) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____beatmapDataCallbackWrapper) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____currentRotation) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____prevRotation) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotateBySpawnRotation, ____targetRotation) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::RotateBySpawnRotation) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
