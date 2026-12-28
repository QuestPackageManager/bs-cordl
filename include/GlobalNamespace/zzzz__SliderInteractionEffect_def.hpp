#pragma once
// IWYU pragma private; include "GlobalNamespace/SliderInteractionEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SliderInteractionEffect)
namespace GlobalNamespace {
struct ColorType;
}
namespace GlobalNamespace {
class SliderInteractionManager;
}
// Forward declare root types
namespace GlobalNamespace {
class SliderInteractionEffect;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SliderInteractionEffect*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SliderInteractionEffect*, "", "SliderInteractionEffect");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SliderInteractionEffect
class CORDL_TYPE SliderInteractionEffect : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _sliderInteractionManager, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__sliderInteractionManager, put = __cordl_internal_set__sliderInteractionManager)) ::UnityW<::GlobalNamespace::SliderInteractionManager>
      _sliderInteractionManager;

  __declspec(property(get = get_colorType)) ::GlobalNamespace::ColorType colorType;

  __declspec(property(get = get_saberInteractionParam)) float_t saberInteractionParam;

  /// @brief Method EndEffect, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void EndEffect();

  /// @brief Method HandleAllSliderWereRemovedFromActiveSliders, addr 0x5dba26c, size 0xc, virtual false, abstract: false, final false
  inline void HandleAllSliderWereRemovedFromActiveSliders(::GlobalNamespace::SliderInteractionManager* sliderInteractionManager);

  /// @brief Method HandleSliderWasAddedToActiveSliders, addr 0x5dba260, size 0xc, virtual false, abstract: false, final false
  inline void HandleSliderWasAddedToActiveSliders(::GlobalNamespace::SliderInteractionManager* sliderInteractionManager, float_t saberInteractionParam);

  static inline ::GlobalNamespace::SliderInteractionEffect* New_ctor();

  /// @brief Method OnDestroy, addr 0x5db9ff4, size 0xec, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5db92f0, size 0xec, virtual true, abstract: false, final false
  inline void Start();

  /// @brief Method StartEffect, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void StartEffect(float_t saberInteractionParam);

  constexpr ::UnityW<::GlobalNamespace::SliderInteractionManager> const& __cordl_internal_get__sliderInteractionManager() const;

  constexpr ::UnityW<::GlobalNamespace::SliderInteractionManager>& __cordl_internal_get__sliderInteractionManager();

  constexpr void __cordl_internal_set__sliderInteractionManager(::UnityW<::GlobalNamespace::SliderInteractionManager> value);

  /// @brief Method .ctor, addr 0x5db956c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_colorType, addr 0x5db93dc, size 0x18, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorType get_colorType();

  /// @brief Method get_saberInteractionParam, addr 0x5db94cc, size 0x18, virtual false, abstract: false, final false
  inline float_t get_saberInteractionParam();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SliderInteractionEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SliderInteractionEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SliderInteractionEffect(SliderInteractionEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SliderInteractionEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SliderInteractionEffect(SliderInteractionEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5850 };

  /// [SerializeField]
  /// @brief Field _sliderInteractionManager, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SliderInteractionManager> ____sliderInteractionManager;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SliderInteractionEffect, ____sliderInteractionManager) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SliderInteractionEffect) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
