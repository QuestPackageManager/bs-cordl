#pragma once
// IWYU pragma private; include "GlobalNamespace/ColliderEventEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__FloatFxGroupEffectTarget_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ColliderEventEffect)
namespace GlobalNamespace {
class EnvironmentCollisionRepository;
}
namespace UnityEngine {
class Collider;
}
// Forward declare root types
namespace GlobalNamespace {
class ColliderEventEffect;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColliderEventEffect*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColliderEventEffect*, "", "ColliderEventEffect");
// Dependencies FloatFxGroupEffectTarget
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColliderEventEffect
class CORDL_TYPE ColliderEventEffect : public ::GlobalNamespace::FloatFxGroupEffectTarget {
public:
  // Declarations
  /// @brief Field _effectCollider, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__effectCollider, put = __cordl_internal_set__effectCollider)) ::UnityW<::UnityEngine::Collider> _effectCollider;

  /// @brief Field _environmentCollisionRepository, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentCollisionRepository,
                      put = __cordl_internal_set__environmentCollisionRepository)) ::GlobalNamespace::EnvironmentCollisionRepository* _environmentCollisionRepository;

  /// @brief Field _value, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__value, put = __cordl_internal_set__value)) float_t _value;

  __declspec(property(get = get_effectCollider)) ::UnityW<::UnityEngine::Collider> effectCollider;

  __declspec(property(get = get_value)) float_t value;

  static inline ::GlobalNamespace::ColliderEventEffect* New_ctor();

  /// @brief Method SetValue, addr 0x5de04a8, size 0x8, virtual true, abstract: false, final false
  inline void SetValue(int32_t groupId, int32_t elementId, float_t value);

  /// @brief Method Start, addr 0x5de0414, size 0x18, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method TriggerValue, addr 0x5de04b0, size 0x8, virtual true, abstract: false, final false
  inline void TriggerValue(int32_t groupId, int32_t elementId, float_t value);

  constexpr ::UnityW<::UnityEngine::Collider> const& __cordl_internal_get__effectCollider() const;

  constexpr ::UnityW<::UnityEngine::Collider>& __cordl_internal_get__effectCollider();

  constexpr ::GlobalNamespace::EnvironmentCollisionRepository* const& __cordl_internal_get__environmentCollisionRepository() const;

  constexpr ::GlobalNamespace::EnvironmentCollisionRepository*& __cordl_internal_get__environmentCollisionRepository();

  constexpr float_t const& __cordl_internal_get__value() const;

  constexpr float_t& __cordl_internal_get__value();

  constexpr void __cordl_internal_set__effectCollider(::UnityW<::UnityEngine::Collider> value);

  constexpr void __cordl_internal_set__environmentCollisionRepository(::GlobalNamespace::EnvironmentCollisionRepository* value);

  constexpr void __cordl_internal_set__value(float_t value);

  /// @brief Method .ctor, addr 0x5de04b8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_effectCollider, addr 0x5de0404, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_effectCollider();

  /// @brief Method get_value, addr 0x5de040c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_value();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColliderEventEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColliderEventEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColliderEventEffect(ColliderEventEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColliderEventEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColliderEventEffect(ColliderEventEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6062 };

  /// [SerializeField]
  /// @brief Field _effectCollider, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Collider> ____effectCollider;

  /// [SerializeField]
  /// @brief Field _value, offset: 0x28, size: 0x4, def value: None
  float_t ____value;

  /// [Inject]
  /// @brief Field _environmentCollisionRepository, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentCollisionRepository* ____environmentCollisionRepository;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColliderEventEffect, ____effectCollider) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColliderEventEffect, ____value) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColliderEventEffect, ____environmentCollisionRepository) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColliderEventEffect) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
