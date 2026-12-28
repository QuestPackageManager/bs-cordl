#pragma once
// IWYU pragma private; include "GlobalNamespace/TransitionTimingSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__EaseType_def.hpp"
#include "GlobalNamespace/zzzz__PersistentScriptableObject_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(TransitionTimingSO)
namespace GlobalNamespace {
struct EaseType;
}
namespace UnityEngine {
class AnimationCurve;
}
// Forward declare root types
namespace GlobalNamespace {
class TransitionTimingSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TransitionTimingSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TransitionTimingSO*, "", "TransitionTimingSO");
// Dependencies EaseType, PersistentScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: TransitionTimingSO
class CORDL_TYPE TransitionTimingSO : public ::GlobalNamespace::PersistentScriptableObject {
public:
  // Declarations
  /// @brief Field _animationCurve, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__animationCurve, put = __cordl_internal_set__animationCurve)) ::UnityEngine::AnimationCurve* _animationCurve;

  /// @brief Field _easeDuration, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__easeDuration, put = __cordl_internal_set__easeDuration)) float_t _easeDuration;

  /// @brief Field _easeType, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__easeType, put = __cordl_internal_set__easeType)) ::GlobalNamespace::EaseType _easeType;

  __declspec(property(get = get_animationCurve)) ::UnityEngine::AnimationCurve* animationCurve;

  __declspec(property(get = get_easeDuration)) float_t easeDuration;

  __declspec(property(get = get_easeType)) ::GlobalNamespace::EaseType easeType;

  static inline ::GlobalNamespace::TransitionTimingSO* New_ctor();

  constexpr ::UnityEngine::AnimationCurve* const& __cordl_internal_get__animationCurve() const;

  constexpr ::UnityEngine::AnimationCurve*& __cordl_internal_get__animationCurve();

  constexpr float_t const& __cordl_internal_get__easeDuration() const;

  constexpr float_t& __cordl_internal_get__easeDuration();

  constexpr ::GlobalNamespace::EaseType const& __cordl_internal_get__easeType() const;

  constexpr ::GlobalNamespace::EaseType& __cordl_internal_get__easeType();

  constexpr void __cordl_internal_set__animationCurve(::UnityEngine::AnimationCurve* value);

  constexpr void __cordl_internal_set__easeDuration(float_t value);

  constexpr void __cordl_internal_set__easeType(::GlobalNamespace::EaseType value);

  /// @brief Method .ctor, addr 0x6891dbc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_animationCurve, addr 0x6891db4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::AnimationCurve* get_animationCurve();

  /// @brief Method get_easeDuration, addr 0x6891dac, size 0x8, virtual false, abstract: false, final false
  inline float_t get_easeDuration();

  /// @brief Method get_easeType, addr 0x6891da4, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::EaseType get_easeType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TransitionTimingSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TransitionTimingSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TransitionTimingSO(TransitionTimingSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TransitionTimingSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TransitionTimingSO(TransitionTimingSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23114 };

  /// [SerializeField]
  /// @brief Field _easeType, offset: 0x18, size: 0x4, def value: None
  ::GlobalNamespace::EaseType ____easeType;

  /// [SerializeField]
  /// @brief Field _easeDuration, offset: 0x1c, size: 0x4, def value: None
  float_t ____easeDuration;

  /// [SerializeField]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _animationCurve, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::AnimationCurve* ____animationCurve;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TransitionTimingSO, ____easeType) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TransitionTimingSO, ____easeDuration) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TransitionTimingSO, ____animationCurve) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TransitionTimingSO) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
