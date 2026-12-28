#pragma once
// IWYU pragma private; include "GlobalNamespace/SetParticleSystemSeed.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SetParticleSystemSeed)
namespace GlobalNamespace {
class DeterminismConfig;
}
namespace UnityEngine {
class ParticleSystem;
}
// Forward declare root types
namespace GlobalNamespace {
class SetParticleSystemSeed;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SetParticleSystemSeed*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SetParticleSystemSeed*, "", "SetParticleSystemSeed");
// [RequireComponent(typeof(UnityEngine.ParticleSystem))]
// [DefaultExecutionOrder(1)]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SetParticleSystemSeed
class CORDL_TYPE SetParticleSystemSeed : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _determinismConfig, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__determinismConfig, put = __cordl_internal_set__determinismConfig)) ::GlobalNamespace::DeterminismConfig* _determinismConfig;

  /// @brief Field _particleSystem, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__particleSystem, put = __cordl_internal_set__particleSystem)) ::UnityW<::UnityEngine::ParticleSystem> _particleSystem;

  /// @brief Field _seed, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__seed, put = __cordl_internal_set__seed)) uint32_t _seed;

  /// @brief Field _useRandom, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__useRandom, put = __cordl_internal_set__useRandom)) bool _useRandom;

  /// @brief Method ApplySeed, addr 0x5dcbfc8, size 0x20, virtual false, abstract: false, final false
  inline void ApplySeed();

  /// @brief Method GetSeed, addr 0x5dcc0b8, size 0x50, virtual false, abstract: false, final false
  inline uint32_t GetSeed();

  /// @brief Method HandleDeterminismSync, addr 0x5dcc108, size 0x20, virtual false, abstract: false, final false
  inline void HandleDeterminismSync(bool _);

  static inline ::GlobalNamespace::SetParticleSystemSeed* New_ctor();

  /// @brief Method OnDestroy, addr 0x5dcbfe8, size 0xd0, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5dcbe3c, size 0x18c, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::GlobalNamespace::DeterminismConfig* const& __cordl_internal_get__determinismConfig() const;

  constexpr ::GlobalNamespace::DeterminismConfig*& __cordl_internal_get__determinismConfig();

  constexpr ::UnityW<::UnityEngine::ParticleSystem> const& __cordl_internal_get__particleSystem() const;

  constexpr ::UnityW<::UnityEngine::ParticleSystem>& __cordl_internal_get__particleSystem();

  constexpr uint32_t const& __cordl_internal_get__seed() const;

  constexpr uint32_t& __cordl_internal_get__seed();

  constexpr bool const& __cordl_internal_get__useRandom() const;

  constexpr bool& __cordl_internal_get__useRandom();

  constexpr void __cordl_internal_set__determinismConfig(::GlobalNamespace::DeterminismConfig* value);

  constexpr void __cordl_internal_set__particleSystem(::UnityW<::UnityEngine::ParticleSystem> value);

  constexpr void __cordl_internal_set__seed(uint32_t value);

  constexpr void __cordl_internal_set__useRandom(bool value);

  /// @brief Method .ctor, addr 0x5dcc128, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SetParticleSystemSeed();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SetParticleSystemSeed", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SetParticleSystemSeed(SetParticleSystemSeed&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SetParticleSystemSeed", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SetParticleSystemSeed(SetParticleSystemSeed const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5931 };

  /// [Inject]
  /// @brief Field _determinismConfig, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::DeterminismConfig* ____determinismConfig;

  /// [SerializeField]
  /// @brief Field _particleSystem, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::ParticleSystem> ____particleSystem;

  /// [SerializeField]
  /// @brief Field _useRandom, offset: 0x30, size: 0x1, def value: None
  bool ____useRandom;

  /// [SerializeField]
  /// [DrawIf("_useRandom", false, (DrawIfAttribute::DisablingType)1)]
  /// @brief Field _seed, offset: 0x34, size: 0x4, def value: None
  uint32_t ____seed;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SetParticleSystemSeed, ____determinismConfig) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SetParticleSystemSeed, ____particleSystem) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SetParticleSystemSeed, ____useRandom) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SetParticleSystemSeed, ____seed) == 0x34, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SetParticleSystemSeed) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
