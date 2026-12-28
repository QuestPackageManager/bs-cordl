#pragma once
// IWYU pragma private; include "GlobalNamespace/EnableRendererWithLightId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__LightWithIdMonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(EnableRendererWithLightId)
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class Renderer;
}
// Forward declare root types
namespace GlobalNamespace {
class EnableRendererWithLightId;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnableRendererWithLightId*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnableRendererWithLightId*, "", "EnableRendererWithLightId");
// Dependencies LightWithIdMonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnableRendererWithLightId
class CORDL_TYPE EnableRendererWithLightId : public ::GlobalNamespace::LightWithIdMonoBehaviour {
public:
  // Declarations
  /// @brief Field _hideAlphaRangeMax, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__hideAlphaRangeMax, put = __cordl_internal_set__hideAlphaRangeMax)) float_t _hideAlphaRangeMax;

  /// @brief Field _hideAlphaRangeMin, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__hideAlphaRangeMin, put = __cordl_internal_set__hideAlphaRangeMin)) float_t _hideAlphaRangeMin;

  /// @brief Field _renderer, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__renderer, put = __cordl_internal_set__renderer)) ::UnityW<::UnityEngine::Renderer> _renderer;

  /// @brief Method ColorWasSet, addr 0x5ca179c, size 0x3c, virtual true, abstract: false, final false
  inline void ColorWasSet(::UnityEngine::Color color);

  static inline ::GlobalNamespace::EnableRendererWithLightId* New_ctor();

  constexpr float_t const& __cordl_internal_get__hideAlphaRangeMax() const;

  constexpr float_t& __cordl_internal_get__hideAlphaRangeMax();

  constexpr float_t const& __cordl_internal_get__hideAlphaRangeMin() const;

  constexpr float_t& __cordl_internal_get__hideAlphaRangeMin();

  constexpr ::UnityW<::UnityEngine::Renderer> const& __cordl_internal_get__renderer() const;

  constexpr ::UnityW<::UnityEngine::Renderer>& __cordl_internal_get__renderer();

  constexpr void __cordl_internal_set__hideAlphaRangeMax(float_t value);

  constexpr void __cordl_internal_set__hideAlphaRangeMin(float_t value);

  constexpr void __cordl_internal_set__renderer(::UnityW<::UnityEngine::Renderer> value);

  /// @brief Method .ctor, addr 0x5ca17d8, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnableRendererWithLightId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnableRendererWithLightId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnableRendererWithLightId(EnableRendererWithLightId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnableRendererWithLightId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnableRendererWithLightId(EnableRendererWithLightId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19920 };

  /// [SerializeField]
  /// @brief Field _renderer, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Renderer> ____renderer;

  /// [SerializeField]
  /// @brief Field _hideAlphaRangeMin, offset: 0x48, size: 0x4, def value: None
  float_t ____hideAlphaRangeMin;

  /// [SerializeField]
  /// @brief Field _hideAlphaRangeMax, offset: 0x4c, size: 0x4, def value: None
  float_t ____hideAlphaRangeMax;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnableRendererWithLightId, ____renderer) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnableRendererWithLightId, ____hideAlphaRangeMin) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnableRendererWithLightId, ____hideAlphaRangeMax) == 0x4c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnableRendererWithLightId) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
