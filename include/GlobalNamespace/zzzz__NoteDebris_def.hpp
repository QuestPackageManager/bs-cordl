#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteDebris.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "Zenject/zzzz__MonoMemoryPool_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(NoteDebris)
namespace GlobalNamespace {
class ColorManager;
}
namespace GlobalNamespace {
struct ColorType;
}
namespace GlobalNamespace {
template <typename T> class ILazyCopyHashSet_1;
}
namespace GlobalNamespace {
class INoteDebrisDidFinishEvent;
}
namespace GlobalNamespace {
template <typename T> class LazyCopyHashSet_1;
}
namespace GlobalNamespace {
class MaterialPropertyBlockController;
}
namespace GlobalNamespace {
class NoteDebrisPhysics;
}
namespace GlobalNamespace {
class NoteDebris_Pool;
}
namespace UnityEngine {
class AnimationCurve;
}
namespace UnityEngine {
class Mesh;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteDebris;
}
namespace GlobalNamespace {
class NoteDebris_Pool;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteDebris*);
MARK_REF_T(::GlobalNamespace::NoteDebris_Pool*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteDebris*, "", "NoteDebris");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteDebris_Pool*, "", "NoteDebris/Pool");
// Dependencies Zenject.MonoMemoryPool`1<TValue>
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteDebris/Pool
class CORDL_TYPE NoteDebris_Pool : public ::Zenject::MonoMemoryPool_1<::UnityW<::GlobalNamespace::NoteDebris>> {
public:
  // Declarations
  static inline ::GlobalNamespace::NoteDebris_Pool* New_ctor();

  /// @brief Method .ctor, addr 0x5d0ce78, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteDebris_Pool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteDebris_Pool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteDebris_Pool(NoteDebris_Pool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteDebris_Pool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteDebris_Pool(NoteDebris_Pool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5803 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NoteDebris_Pool) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/NoteDebris")]
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteDebris
class CORDL_TYPE NoteDebris : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using Pool = ::GlobalNamespace::NoteDebris_Pool;

  /// @brief Field _centroidComputationMesh, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__centroidComputationMesh, put = __cordl_internal_set__centroidComputationMesh)) ::UnityW<::UnityEngine::Mesh> _centroidComputationMesh;

  /// @brief Field _colorID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__colorID, put = setStaticF__colorID)) int32_t _colorID;

  /// @brief Field _colorManager, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__colorManager, put = __cordl_internal_set__colorManager)) ::GlobalNamespace::ColorManager* _colorManager;

  /// @brief Field _cutPlaneID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__cutPlaneID, put = setStaticF__cutPlaneID)) int32_t _cutPlaneID;

  /// @brief Field _cutoutCurve, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__cutoutCurve, put = __cordl_internal_set__cutoutCurve)) ::UnityEngine::AnimationCurve* _cutoutCurve;

  /// @brief Field _cutoutPropertyID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__cutoutPropertyID, put = setStaticF__cutoutPropertyID)) int32_t _cutoutPropertyID;

  /// @brief Field _cutoutTexOffsetID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__cutoutTexOffsetID, put = setStaticF__cutoutTexOffsetID)) int32_t _cutoutTexOffsetID;

  /// @brief Field _didFinishEvent, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__didFinishEvent,
                      put = __cordl_internal_set__didFinishEvent)) ::GlobalNamespace::LazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>* _didFinishEvent;

  /// @brief Field _elapsedTime, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__elapsedTime, put = __cordl_internal_set__elapsedTime)) float_t _elapsedTime;

  /// @brief Field _lifeTime, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get__lifeTime, put = __cordl_internal_set__lifeTime)) float_t _lifeTime;

  /// @brief Field _materialPropertyBlockController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__materialPropertyBlockController,
                      put = __cordl_internal_set__materialPropertyBlockController)) ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>
      _materialPropertyBlockController;

  /// @brief Field _maxCutPointCenterDistance, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__maxCutPointCenterDistance, put = __cordl_internal_set__maxCutPointCenterDistance)) float_t _maxCutPointCenterDistance;

  /// @brief Field _meshTransform, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__meshTransform, put = __cordl_internal_set__meshTransform)) ::UnityW<::UnityEngine::Transform> _meshTransform;

  /// @brief Field _meshVertices, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__meshVertices, put = setStaticF__meshVertices)) ::ArrayW<::UnityEngine::Vector3> _meshVertices;

  /// @brief Field _physics, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__physics, put = __cordl_internal_set__physics)) ::UnityW<::GlobalNamespace::NoteDebrisPhysics> _physics;

  __declspec(property(get = get_didFinishEvent)) ::GlobalNamespace::ILazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>* didFinishEvent;

  /// @brief Method Awake, addr 0x5d0c404, size 0x9c, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method Init, addr 0x5d0c704, size 0x5b8, virtual false, abstract: false, final false
  inline void Init(::GlobalNamespace::ColorType colorType, ::UnityEngine::Vector3 notePos, ::UnityEngine::Quaternion noteRot, ::UnityEngine::Vector3 noteMoveVec, ::UnityEngine::Vector3 noteScale,
                   ::UnityEngine::Vector3 positionOffset, ::UnityEngine::Quaternion rotationOffset, ::UnityEngine::Vector3 cutPoint, ::UnityEngine::Vector3 cutNormal, ::UnityEngine::Vector3 force,
                   ::UnityEngine::Vector3 torque, float_t lifeTime, ::UnityEngine::Vector3 cutoutOffset, bool forceOnlySimplePhysics);

  static inline ::GlobalNamespace::NoteDebris* New_ctor();

  /// @brief Method Update, addr 0x5d0c4a0, size 0x264, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::UnityEngine::Mesh> const& __cordl_internal_get__centroidComputationMesh() const;

  constexpr ::UnityW<::UnityEngine::Mesh>& __cordl_internal_get__centroidComputationMesh();

  constexpr ::GlobalNamespace::ColorManager* const& __cordl_internal_get__colorManager() const;

  constexpr ::GlobalNamespace::ColorManager*& __cordl_internal_get__colorManager();

  constexpr ::UnityEngine::AnimationCurve* const& __cordl_internal_get__cutoutCurve() const;

  constexpr ::UnityEngine::AnimationCurve*& __cordl_internal_get__cutoutCurve();

  constexpr ::GlobalNamespace::LazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>* const& __cordl_internal_get__didFinishEvent() const;

  constexpr ::GlobalNamespace::LazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>*& __cordl_internal_get__didFinishEvent();

  constexpr float_t const& __cordl_internal_get__elapsedTime() const;

  constexpr float_t& __cordl_internal_get__elapsedTime();

  constexpr float_t const& __cordl_internal_get__lifeTime() const;

  constexpr float_t& __cordl_internal_get__lifeTime();

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> const& __cordl_internal_get__materialPropertyBlockController() const;

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>& __cordl_internal_get__materialPropertyBlockController();

  constexpr float_t const& __cordl_internal_get__maxCutPointCenterDistance() const;

  constexpr float_t& __cordl_internal_get__maxCutPointCenterDistance();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__meshTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__meshTransform();

  constexpr ::UnityW<::GlobalNamespace::NoteDebrisPhysics> const& __cordl_internal_get__physics() const;

  constexpr ::UnityW<::GlobalNamespace::NoteDebrisPhysics>& __cordl_internal_get__physics();

  constexpr void __cordl_internal_set__centroidComputationMesh(::UnityW<::UnityEngine::Mesh> value);

  constexpr void __cordl_internal_set__colorManager(::GlobalNamespace::ColorManager* value);

  constexpr void __cordl_internal_set__cutoutCurve(::UnityEngine::AnimationCurve* value);

  constexpr void __cordl_internal_set__didFinishEvent(::GlobalNamespace::LazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>* value);

  constexpr void __cordl_internal_set__elapsedTime(float_t value);

  constexpr void __cordl_internal_set__lifeTime(float_t value);

  constexpr void __cordl_internal_set__materialPropertyBlockController(::UnityW<::GlobalNamespace::MaterialPropertyBlockController> value);

  constexpr void __cordl_internal_set__maxCutPointCenterDistance(float_t value);

  constexpr void __cordl_internal_set__meshTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__physics(::UnityW<::GlobalNamespace::NoteDebrisPhysics> value);

  /// @brief Method .ctor, addr 0x5d0ccbc, size 0xb0, virtual false, abstract: false, final false
  inline void _ctor();

  static inline int32_t getStaticF__colorID();

  static inline int32_t getStaticF__cutPlaneID();

  static inline int32_t getStaticF__cutoutPropertyID();

  static inline int32_t getStaticF__cutoutTexOffsetID();

  static inline ::ArrayW<::UnityEngine::Vector3> getStaticF__meshVertices();

  /// @brief Method get_didFinishEvent, addr 0x5d0c3fc, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ILazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>* get_didFinishEvent();

  static inline void setStaticF__colorID(int32_t value);

  static inline void setStaticF__cutPlaneID(int32_t value);

  static inline void setStaticF__cutoutPropertyID(int32_t value);

  static inline void setStaticF__cutoutTexOffsetID(int32_t value);

  static inline void setStaticF__meshVertices(::ArrayW<::UnityEngine::Vector3> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteDebris();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteDebris", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteDebris(NoteDebris&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteDebris", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteDebris(NoteDebris const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5804 };

  /// [SerializeField]
  /// @brief Field _meshTransform, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____meshTransform;

  /// [SerializeField]
  /// @brief Field _physics, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::NoteDebrisPhysics> ____physics;

  /// [SerializeField]
  /// @brief Field _materialPropertyBlockController, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> ____materialPropertyBlockController;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _cutoutCurve, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::AnimationCurve* ____cutoutCurve;

  /// [SerializeField]
  /// @brief Field _maxCutPointCenterDistance, offset: 0x40, size: 0x4, def value: None
  float_t ____maxCutPointCenterDistance;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _centroidComputationMesh, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> ____centroidComputationMesh;

  /// [Inject]
  /// @brief Field _colorManager, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::ColorManager* ____colorManager;

  /// @brief Field _elapsedTime, offset: 0x58, size: 0x4, def value: None
  float_t ____elapsedTime;

  /// @brief Field _lifeTime, offset: 0x5c, size: 0x4, def value: None
  float_t ____lifeTime;

  /// @brief Field _didFinishEvent, offset: 0x60, size: 0x8, def value: None
  ::GlobalNamespace::LazyCopyHashSet_1<::GlobalNamespace::INoteDebrisDidFinishEvent*>* ____didFinishEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteDebris, ____meshTransform) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____physics) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____materialPropertyBlockController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____cutoutCurve) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____maxCutPointCenterDistance) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____centroidComputationMesh) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____colorManager) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____elapsedTime) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____lifeTime) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteDebris, ____didFinishEvent) == 0x60, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteDebris) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
