#pragma once
// IWYU pragma private; include "GlobalNamespace/SpawnLaserAnimation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SpawnLaserAnimation)
namespace GlobalNamespace {
class TubeBloomPrePassLight;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class SpawnLaserAnimation;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SpawnLaserAnimation*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SpawnLaserAnimation*, "", "SpawnLaserAnimation");
// [ExecuteAlways]
// [AddComponentMenu("Beat Saber/Gameplay/SpawnLaserAnimation")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SpawnLaserAnimation
class CORDL_TYPE SpawnLaserAnimation : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _alphaMultiplier, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__alphaMultiplier, put = __cordl_internal_set__alphaMultiplier)) float_t _alphaMultiplier;

  /// @brief Field _centerDistance, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__centerDistance, put = __cordl_internal_set__centerDistance)) float_t _centerDistance;

  /// @brief Field _centerThresholdTransform, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__centerThresholdTransform, put = __cordl_internal_set__centerThresholdTransform)) ::UnityW<::UnityEngine::Transform> _centerThresholdTransform;

  /// @brief Field _horizontalLasersTransform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__horizontalLasersTransform, put = __cordl_internal_set__horizontalLasersTransform)) ::UnityW<::UnityEngine::Transform> _horizontalLasersTransform;

  /// @brief Field _initialized, offset 0x50, size 0x1
  __declspec(property(get = __cordl_internal_get__initialized, put = __cordl_internal_set__initialized)) bool _initialized;

  /// @brief Field _laserLength, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__laserLength, put = __cordl_internal_set__laserLength)) float_t _laserLength;

  /// @brief Field _leftHorizontalLaser, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__leftHorizontalLaser, put = __cordl_internal_set__leftHorizontalLaser)) ::UnityW<::GlobalNamespace::TubeBloomPrePassLight> _leftHorizontalLaser;

  /// @brief Field _normalizedDistance, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__normalizedDistance, put = __cordl_internal_set__normalizedDistance)) float_t _normalizedDistance;

  /// @brief Field _rightHorizontalLaser, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__rightHorizontalLaser, put = __cordl_internal_set__rightHorizontalLaser)) ::UnityW<::GlobalNamespace::TubeBloomPrePassLight> _rightHorizontalLaser;

  /// @brief Method InitIfNeeded, addr 0x5dcc3d8, size 0xc4, virtual false, abstract: false, final false
  inline void InitIfNeeded();

  /// @brief Method LateUpdate, addr 0x5dcc49c, size 0xf0, virtual false, abstract: false, final false
  inline void LateUpdate();

  static inline ::GlobalNamespace::SpawnLaserAnimation* New_ctor();

  constexpr float_t const& __cordl_internal_get__alphaMultiplier() const;

  constexpr float_t& __cordl_internal_get__alphaMultiplier();

  constexpr float_t const& __cordl_internal_get__centerDistance() const;

  constexpr float_t& __cordl_internal_get__centerDistance();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__centerThresholdTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__centerThresholdTransform();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__horizontalLasersTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__horizontalLasersTransform();

  constexpr bool const& __cordl_internal_get__initialized() const;

  constexpr bool& __cordl_internal_get__initialized();

  constexpr float_t const& __cordl_internal_get__laserLength() const;

  constexpr float_t& __cordl_internal_get__laserLength();

  constexpr ::UnityW<::GlobalNamespace::TubeBloomPrePassLight> const& __cordl_internal_get__leftHorizontalLaser() const;

  constexpr ::UnityW<::GlobalNamespace::TubeBloomPrePassLight>& __cordl_internal_get__leftHorizontalLaser();

  constexpr float_t const& __cordl_internal_get__normalizedDistance() const;

  constexpr float_t& __cordl_internal_get__normalizedDistance();

  constexpr ::UnityW<::GlobalNamespace::TubeBloomPrePassLight> const& __cordl_internal_get__rightHorizontalLaser() const;

  constexpr ::UnityW<::GlobalNamespace::TubeBloomPrePassLight>& __cordl_internal_get__rightHorizontalLaser();

  constexpr void __cordl_internal_set__alphaMultiplier(float_t value);

  constexpr void __cordl_internal_set__centerDistance(float_t value);

  constexpr void __cordl_internal_set__centerThresholdTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__horizontalLasersTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__initialized(bool value);

  constexpr void __cordl_internal_set__laserLength(float_t value);

  constexpr void __cordl_internal_set__leftHorizontalLaser(::UnityW<::GlobalNamespace::TubeBloomPrePassLight> value);

  constexpr void __cordl_internal_set__normalizedDistance(float_t value);

  constexpr void __cordl_internal_set__rightHorizontalLaser(::UnityW<::GlobalNamespace::TubeBloomPrePassLight> value);

  /// @brief Method .ctor, addr 0x5dcc58c, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpawnLaserAnimation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SpawnLaserAnimation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SpawnLaserAnimation(SpawnLaserAnimation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SpawnLaserAnimation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SpawnLaserAnimation(SpawnLaserAnimation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5933 };

  /// [SerializeField]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _centerThresholdTransform, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____centerThresholdTransform;

  /// [SerializeField]
  /// @brief Field _horizontalLasersTransform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____horizontalLasersTransform;

  /// [SerializeField]
  /// @brief Field _leftHorizontalLaser, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TubeBloomPrePassLight> ____leftHorizontalLaser;

  /// [SerializeField]
  /// @brief Field _rightHorizontalLaser, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TubeBloomPrePassLight> ____rightHorizontalLaser;

  /// [HideInInspector]
  /// @brief Field _normalizedDistance, offset: 0x40, size: 0x4, def value: None
  float_t ____normalizedDistance;

  /// [HideInInspector]
  /// @brief Field _alphaMultiplier, offset: 0x44, size: 0x4, def value: None
  float_t ____alphaMultiplier;

  /// [HideInInspector]
  /// @brief Field _laserLength, offset: 0x48, size: 0x4, def value: None
  float_t ____laserLength;

  /// @brief Field _centerDistance, offset: 0x4c, size: 0x4, def value: None
  float_t ____centerDistance;

  /// @brief Field _initialized, offset: 0x50, size: 0x1, def value: None
  bool ____initialized;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____centerThresholdTransform) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____horizontalLasersTransform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____leftHorizontalLaser) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____rightHorizontalLaser) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____normalizedDistance) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____alphaMultiplier) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____laserLength) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____centerDistance) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SpawnLaserAnimation, ____initialized) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SpawnLaserAnimation) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
