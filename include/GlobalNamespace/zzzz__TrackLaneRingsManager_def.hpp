#pragma once
// IWYU pragma private; include "GlobalNamespace/TrackLaneRingsManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__EnvironmentContext_def.hpp"
#include "GlobalNamespace/zzzz__TrackLaneRing_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(TrackLaneRingsManager)
namespace GlobalNamespace {
class AudioTimeSyncController;
}
namespace GlobalNamespace {
class TimeHelper;
}
namespace GlobalNamespace {
class TrackLaneRing;
}
namespace Zenject {
class DiContainer;
}
// Forward declare root types
namespace GlobalNamespace {
class TrackLaneRingsManager;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TrackLaneRingsManager*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TrackLaneRingsManager*, "", "TrackLaneRingsManager");
// [DefaultExecutionOrder(-2)]
// [AddComponentMenu("Beat Saber/Gameplay/TrackLaneRingsManager")]
// Dependencies EnvironmentContext, TrackLaneRing, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: TrackLaneRingsManager
class CORDL_TYPE TrackLaneRingsManager : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_Rings)) ::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>> Rings;

  /// @brief Field _audioTimeSyncController, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSyncController, put = __cordl_internal_set__audioTimeSyncController)) ::UnityW<::GlobalNamespace::AudioTimeSyncController>
      _audioTimeSyncController;

  /// @brief Field _container, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__container, put = __cordl_internal_set__container)) ::Zenject::DiContainer* _container;

  /// @brief Field _environmentContext, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__environmentContext, put = __cordl_internal_set__environmentContext)) ::GlobalNamespace::EnvironmentContext _environmentContext;

  /// @brief Field _ringCount, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__ringCount, put = __cordl_internal_set__ringCount)) int32_t _ringCount;

  /// @brief Field _ringPositionStep, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__ringPositionStep, put = __cordl_internal_set__ringPositionStep)) float_t _ringPositionStep;

  /// @brief Field _rings, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__rings, put = __cordl_internal_set__rings)) ::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>> _rings;

  /// @brief Field _spawnAsChildren, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__spawnAsChildren, put = __cordl_internal_set__spawnAsChildren)) bool _spawnAsChildren;

  /// @brief Field _timeHelper, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  /// @brief Field _trackLaneRingPrefab, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__trackLaneRingPrefab, put = __cordl_internal_set__trackLaneRingPrefab)) ::UnityW<::GlobalNamespace::TrackLaneRing> _trackLaneRingPrefab;

  __declspec(property(get = get_ringPositionStep)) float_t ringPositionStep;

  /// @brief Method FixedUpdate, addr 0x5de8150, size 0x68, virtual false, abstract: false, final false
  inline void FixedUpdate();

  /// @brief Method LateUpdate, addr 0x5de81b8, size 0x88, virtual false, abstract: false, final false
  inline void LateUpdate();

  static inline ::GlobalNamespace::TrackLaneRingsManager* New_ctor();

  /// @brief Method OnDrawGizmosSelected, addr 0x5de8240, size 0x348, virtual false, abstract: false, final false
  inline void OnDrawGizmosSelected();

  /// @brief Method Start, addr 0x5de7e8c, size 0x2c4, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController> const& __cordl_internal_get__audioTimeSyncController() const;

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController>& __cordl_internal_get__audioTimeSyncController();

  constexpr ::Zenject::DiContainer* const& __cordl_internal_get__container() const;

  constexpr ::Zenject::DiContainer*& __cordl_internal_get__container();

  constexpr ::GlobalNamespace::EnvironmentContext const& __cordl_internal_get__environmentContext() const;

  constexpr ::GlobalNamespace::EnvironmentContext& __cordl_internal_get__environmentContext();

  constexpr int32_t const& __cordl_internal_get__ringCount() const;

  constexpr int32_t& __cordl_internal_get__ringCount();

  constexpr float_t const& __cordl_internal_get__ringPositionStep() const;

  constexpr float_t& __cordl_internal_get__ringPositionStep();

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>> const& __cordl_internal_get__rings() const;

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>>& __cordl_internal_get__rings();

  constexpr bool const& __cordl_internal_get__spawnAsChildren() const;

  constexpr bool& __cordl_internal_get__spawnAsChildren();

  constexpr ::UnityW<::GlobalNamespace::TimeHelper> const& __cordl_internal_get__timeHelper() const;

  constexpr ::UnityW<::GlobalNamespace::TimeHelper>& __cordl_internal_get__timeHelper();

  constexpr ::UnityW<::GlobalNamespace::TrackLaneRing> const& __cordl_internal_get__trackLaneRingPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::TrackLaneRing>& __cordl_internal_get__trackLaneRingPrefab();

  constexpr void __cordl_internal_set__audioTimeSyncController(::UnityW<::GlobalNamespace::AudioTimeSyncController> value);

  constexpr void __cordl_internal_set__container(::Zenject::DiContainer* value);

  constexpr void __cordl_internal_set__environmentContext(::GlobalNamespace::EnvironmentContext value);

  constexpr void __cordl_internal_set__ringCount(int32_t value);

  constexpr void __cordl_internal_set__ringPositionStep(float_t value);

  constexpr void __cordl_internal_set__rings(::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>> value);

  constexpr void __cordl_internal_set__spawnAsChildren(bool value);

  constexpr void __cordl_internal_set__timeHelper(::UnityW<::GlobalNamespace::TimeHelper> value);

  constexpr void __cordl_internal_set__trackLaneRingPrefab(::UnityW<::GlobalNamespace::TrackLaneRing> value);

  /// @brief Method .ctor, addr 0x5de8588, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Rings, addr 0x5de7e84, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>> get_Rings();

  /// @brief Method get_ringPositionStep, addr 0x5de7e7c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_ringPositionStep();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TrackLaneRingsManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TrackLaneRingsManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TrackLaneRingsManager(TrackLaneRingsManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TrackLaneRingsManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TrackLaneRingsManager(TrackLaneRingsManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6111 };

  /// [SerializeField]
  /// @brief Field _trackLaneRingPrefab, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TrackLaneRing> ____trackLaneRingPrefab;

  /// [SerializeField]
  /// @brief Field _ringCount, offset: 0x28, size: 0x4, def value: None
  int32_t ____ringCount;

  /// [SerializeField]
  /// @brief Field _ringPositionStep, offset: 0x2c, size: 0x4, def value: None
  float_t ____ringPositionStep;

  /// [SerializeField]
  /// @brief Field _spawnAsChildren, offset: 0x30, size: 0x1, def value: None
  bool ____spawnAsChildren;

  /// [Inject]
  /// @brief Field _container, offset: 0x38, size: 0x8, def value: None
  ::Zenject::DiContainer* ____container;

  /// [Inject]
  /// @brief Field _timeHelper, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TimeHelper> ____timeHelper;

  /// [InjectOptional]
  /// @brief Field _environmentContext, offset: 0x48, size: 0x4, def value: None
  ::GlobalNamespace::EnvironmentContext ____environmentContext;

  /// [InjectOptional]
  /// @brief Field _audioTimeSyncController, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AudioTimeSyncController> ____audioTimeSyncController;

  /// @brief Field _rings, offset: 0x58, size: 0x8, def value: None
  ::ArrayW<::UnityW<::GlobalNamespace::TrackLaneRing>> ____rings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____trackLaneRingPrefab) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____ringCount) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____ringPositionStep) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____spawnAsChildren) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____container) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____timeHelper) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____environmentContext) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____audioTimeSyncController) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TrackLaneRingsManager, ____rings) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TrackLaneRingsManager) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
