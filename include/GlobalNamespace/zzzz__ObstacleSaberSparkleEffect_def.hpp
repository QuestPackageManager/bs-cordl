#pragma once
// IWYU pragma private; include "GlobalNamespace/ObstacleSaberSparkleEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__ParticleSystem_def.hpp"
CORDL_MODULE_EXPORT(ObstacleSaberSparkleEffect)
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class ParticleSystem;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class ObstacleSaberSparkleEffect;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ObstacleSaberSparkleEffect*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ObstacleSaberSparkleEffect*, "", "ObstacleSaberSparkleEffect");
// [AddComponentMenu("Beat Saber/Gameplay/ObstacleSaberSparkleEffect")]
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.ParticleSystem::EmissionModule
namespace GlobalNamespace {
// Is value type: false
// CS Name: ObstacleSaberSparkleEffect
class CORDL_TYPE ObstacleSaberSparkleEffect : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _burnParticleSystem, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__burnParticleSystem, put = __cordl_internal_set__burnParticleSystem)) ::UnityW<::UnityEngine::ParticleSystem> _burnParticleSystem;

  /// @brief Field _burnParticleSystemEmissionModule, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__burnParticleSystemEmissionModule,
                      put = __cordl_internal_set__burnParticleSystemEmissionModule)) ::UnityEngine::ParticleSystem_EmissionModule _burnParticleSystemEmissionModule;

  /// @brief Field _sparkleParticleSystem, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__sparkleParticleSystem, put = __cordl_internal_set__sparkleParticleSystem)) ::UnityW<::UnityEngine::ParticleSystem> _sparkleParticleSystem;

  /// @brief Field _sparkleParticleSystemEmissionModule, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__sparkleParticleSystemEmissionModule,
                      put = __cordl_internal_set__sparkleParticleSystemEmissionModule)) ::UnityEngine::ParticleSystem_EmissionModule _sparkleParticleSystemEmissionModule;

  __declspec(property(put = set_color)) ::UnityEngine::Color color;

  /// @brief Method Awake, addr 0x5ddddd4, size 0x88, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method IsEmitting, addr 0x5ddded4, size 0x3c, virtual false, abstract: false, final false
  inline bool IsEmitting();

  static inline ::GlobalNamespace::ObstacleSaberSparkleEffect* New_ctor();

  /// @brief Method SetPositionAndRotation, addr 0x5ddde5c, size 0x78, virtual false, abstract: false, final false
  inline void SetPositionAndRotation(::UnityEngine::Vector3 pos, ::UnityEngine::Quaternion rot);

  /// @brief Method StartEmission, addr 0x5dddf10, size 0xa0, virtual false, abstract: false, final false
  inline void StartEmission();

  /// @brief Method StopEmission, addr 0x5dddfb0, size 0xc4, virtual false, abstract: false, final false
  inline void StopEmission();

  constexpr ::UnityW<::UnityEngine::ParticleSystem> const& __cordl_internal_get__burnParticleSystem() const;

  constexpr ::UnityW<::UnityEngine::ParticleSystem>& __cordl_internal_get__burnParticleSystem();

  constexpr ::UnityEngine::ParticleSystem_EmissionModule const& __cordl_internal_get__burnParticleSystemEmissionModule() const;

  constexpr ::UnityEngine::ParticleSystem_EmissionModule& __cordl_internal_get__burnParticleSystemEmissionModule();

  constexpr ::UnityW<::UnityEngine::ParticleSystem> const& __cordl_internal_get__sparkleParticleSystem() const;

  constexpr ::UnityW<::UnityEngine::ParticleSystem>& __cordl_internal_get__sparkleParticleSystem();

  constexpr ::UnityEngine::ParticleSystem_EmissionModule const& __cordl_internal_get__sparkleParticleSystemEmissionModule() const;

  constexpr ::UnityEngine::ParticleSystem_EmissionModule& __cordl_internal_get__sparkleParticleSystemEmissionModule();

  constexpr void __cordl_internal_set__burnParticleSystem(::UnityW<::UnityEngine::ParticleSystem> value);

  constexpr void __cordl_internal_set__burnParticleSystemEmissionModule(::UnityEngine::ParticleSystem_EmissionModule value);

  constexpr void __cordl_internal_set__sparkleParticleSystem(::UnityW<::UnityEngine::ParticleSystem> value);

  constexpr void __cordl_internal_set__sparkleParticleSystemEmissionModule(::UnityEngine::ParticleSystem_EmissionModule value);

  /// @brief Method .ctor, addr 0x5dde074, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method set_color, addr 0x5dddd2c, size 0xa8, virtual false, abstract: false, final false
  inline void set_color(::UnityEngine::Color value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ObstacleSaberSparkleEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ObstacleSaberSparkleEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ObstacleSaberSparkleEffect(ObstacleSaberSparkleEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ObstacleSaberSparkleEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ObstacleSaberSparkleEffect(ObstacleSaberSparkleEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6051 };

  /// [SerializeField]
  /// @brief Field _sparkleParticleSystem, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::ParticleSystem> ____sparkleParticleSystem;

  /// [SerializeField]
  /// @brief Field _burnParticleSystem, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::ParticleSystem> ____burnParticleSystem;

  /// @brief Field _sparkleParticleSystemEmissionModule, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::ParticleSystem_EmissionModule ____sparkleParticleSystemEmissionModule;

  /// @brief Field _burnParticleSystemEmissionModule, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::ParticleSystem_EmissionModule ____burnParticleSystemEmissionModule;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ObstacleSaberSparkleEffect, ____sparkleParticleSystem) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleSaberSparkleEffect, ____burnParticleSystem) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleSaberSparkleEffect, ____sparkleParticleSystemEmissionModule) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleSaberSparkleEffect, ____burnParticleSystemEmissionModule) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ObstacleSaberSparkleEffect) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
