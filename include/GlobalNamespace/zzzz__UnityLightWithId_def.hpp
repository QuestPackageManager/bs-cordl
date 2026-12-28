#pragma once
// IWYU pragma private; include "GlobalNamespace/UnityLightWithId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__LightWithIdMonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(UnityLightWithId)
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class Light;
}
// Forward declare root types
namespace GlobalNamespace {
class UnityLightWithId;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::UnityLightWithId*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnityLightWithId*, "", "UnityLightWithId");
// Dependencies LightWithIdMonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnityLightWithId
class CORDL_TYPE UnityLightWithId : public ::GlobalNamespace::LightWithIdMonoBehaviour {
public:
  // Declarations
  /// @brief Field _intensity, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__intensity, put = __cordl_internal_set__intensity)) float_t _intensity;

  /// @brief Field _light, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__light, put = __cordl_internal_set__light)) ::UnityW<::UnityEngine::Light> _light;

  /// @brief Field _minAlpha, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__minAlpha, put = __cordl_internal_set__minAlpha)) float_t _minAlpha;

  __declspec(property(get = get_color)) ::UnityEngine::Color color;

  /// @brief Method ColorWasSet, addr 0x5ca5d20, size 0x4c, virtual true, abstract: false, final false
  inline void ColorWasSet(::UnityEngine::Color color);

  static inline ::GlobalNamespace::UnityLightWithId* New_ctor();

  constexpr float_t const& __cordl_internal_get__intensity() const;

  constexpr float_t& __cordl_internal_get__intensity();

  constexpr ::UnityW<::UnityEngine::Light> const& __cordl_internal_get__light() const;

  constexpr ::UnityW<::UnityEngine::Light>& __cordl_internal_get__light();

  constexpr float_t const& __cordl_internal_get__minAlpha() const;

  constexpr float_t& __cordl_internal_get__minAlpha();

  constexpr void __cordl_internal_set__intensity(float_t value);

  constexpr void __cordl_internal_set__light(::UnityW<::UnityEngine::Light> value);

  constexpr void __cordl_internal_set__minAlpha(float_t value);

  /// @brief Method .ctor, addr 0x5ca5d6c, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_color, addr 0x5ca5d08, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_color();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityLightWithId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityLightWithId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityLightWithId(UnityLightWithId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityLightWithId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityLightWithId(UnityLightWithId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19957 };

  /// [SerializeField]
  /// @brief Field _light, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Light> ____light;

  /// [SerializeField]
  /// @brief Field _intensity, offset: 0x48, size: 0x4, def value: None
  float_t ____intensity;

  /// [SerializeField]
  /// @brief Field _minAlpha, offset: 0x4c, size: 0x4, def value: None
  float_t ____minAlpha;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::UnityLightWithId, ____light) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnityLightWithId, ____intensity) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnityLightWithId, ____minAlpha) == 0x4c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::UnityLightWithId) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
